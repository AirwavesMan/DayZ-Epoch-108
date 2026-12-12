if (dayz_actionInProgress) exitWith { localize "str_player_actionslimit" call DZE_fnc_rollingMessages; };
dayz_actionInProgress = true;

private ["_item","_config","_onLadder","_consume","_bag","_droppedType"];

disableSerialization;
_item = _this;
_config = configFile >> "CfgWeapons" >> _item;
_droppedType = getText (_config >> "droppeditem");

//Make sure the player still has the tool this script was spawned with
if ((dayz_onBack != _item && carryClick) or (!(player hasWeapon _item) && !carryClick)) exitWith {
	format[localize "str_player_30",getText (_config >> "displayName")] call DZE_fnc_rollingMessages;
	dayz_actionInProgress = false;
};

_onLadder = (getNumber (configFile >> "CfgMovesMaleSdr" >> "States" >> (animationState player) >> "onLadder")) == 1;
if (_onLadder) exitWith {dayz_actionInProgress = false; localize "str_player_21" call DZE_fnc_rollingMessages; };

call gear_ui_init;

_consume = ([] + getArray (_config >> "magazines")) select 0;

if (_item == dayz_onBack && carryClick) then {
	call {
		if (dayZ_onBack == "DZE_Melee_Hatchet") exitWith {_item = "DZE_Tool_Hatchet"; dayz_onBack = ""; player setVariable ["dayz_onBack",dayz_onBack,true];};
		if (dayZ_onBack == "DZE_Melee_Crowbar") exitWith {_item = "DZE_Tool_Crowbar"; dayz_onBack = "";player setVariable ["dayz_onBack",dayz_onBack,true];};
		if (dayZ_onBack == "DZE_Melee_Machete") exitWith {_item = "DZE_Tool_Machete"; dayz_onBack = "";player setVariable ["dayz_onBack",dayz_onBack,true];};
		if (dayZ_onBack == "DZE_Melee_Sledge") exitWith {_item = "DZE_Tool_Sledge"; dayz_onBack = "";player setVariable ["dayz_onBack",dayz_onBack,true];};
	};
	carryClick = false;
	((findDisplay 106) displayCtrl 1209) ctrlSetText "";
} else {
	player removeMagazines _consume;
	player removeWeapon _item;
	_item = if (_droppedType == "") then {_this} else {_droppedType};
};

if (_item == 'DZE_Melee_Machete') then {_item = 'DZE_Tool_Machete'};
if (_item in ['DZE_Tool_Hatchet','DZE_Tool_Crowbar','DZE_Tool_Machete','DZE_Tool_Sledge']) exitWith {
	[_item,2,1] call fn_dropItem;
	dayz_actionInProgress = false;
};

[format["WeaponHolder_%1",_item],objNull] call fn_waitForObject;

_bag = createVehicle [format["WeaponHolder_%1",_item],getPosATL player,[], 1, "CAN_COLLIDE"];
_bag modelToWorld getPosATL player;
_bag setDir (getDir player);
dayz_actionInProgress = false;