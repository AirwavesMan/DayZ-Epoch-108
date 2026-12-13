scriptName "Functions\misc\fn_selfActions.sqf";
/***********************************************************
	ADD ACTIONS FOR SELF
	- Function
	- [] call fnc_usec_selfActions;
************************************************************/
//#define DEBUG_FN_SELF_ACTIONS
#define DZE_REMOVE_ACTION(TARGET,ACTION) if (ACTION >= 0) then {TARGET removeAction ACTION; ACTION = -1}
#define DZE_REMOVE_ACTIONS(TARGET,ACTIONS) if (count ACTIONS > 0) then {{TARGET removeAction _x} count ACTIONS; ACTIONS = []}

#ifdef DEBUG_FN_SELF_ACTIONS
	diag_log format ['[Client Debug]: [fn_selfActions]: Function called with arguments: %1',_this];
#endif

local _vehicle = vehicle player;
local _inVehicle = (_vehicle != player);
local _cursorTarget = cursorTarget;
local _primaryWeapon = primaryWeapon player;
local _currentWeapon = currentWeapon player;
local _onLadder = (getNumber (configFile >> "CfgMovesMaleSdr" >> "States" >> (animationState player) >> "onLadder")) == 1;
local _canDo = (!r_drag_sqf && !r_player_unconscious && !_onLadder);
local _playerUID = getPlayerUID player;
local _isPZombie = player isKindOf 'PZombie_VB';
local _nearLight = objNull;
local _canPickLight = false;
local _isMan = _cursorTarget isKindOf "Man"; //includes animals and zombies
local _targetDistance = player distance _cursorTarget;
local _isClose = _targetDistance < 3;
local _ownerID = _cursorTarget getVariable ["ownerPUID","0"];
local _dogHandle = player getVariable ["dogID",0];
local _text = "";

if (!dayz_hasLight && !_isPZombie) then {
	_nearLight = nearestObject [player,'LitObject'];
};

if (!isNull _nearLight) then {
	if (_nearLight distance player < 4) then {
		_canPickLight = isNull (_nearLight getVariable ["owner",objNull]);
	};
};

//Grab Flare
if (_canPickLight && !dayz_hasLight && !_isPZombie) then {
	if (s_player_grabflare < 0) then {
		_text = getText (configFile >> "CfgAmmo" >> (typeOf _nearLight) >> "displayName");
		s_player_grabflare = player addAction [format[localize "str_actions_medical_15",_text], "\z\addons\dayz_code\actions\flare_pickup.sqf",_nearLight, 1, false, true];
		s_player_removeflare = player addAction [format[localize "str_actions_medical_17",_text], "\z\addons\dayz_code\actions\flare_remove.sqf",_nearLight, 1, false, true];
	};
} else {
	DZE_REMOVE_ACTION(player,s_player_grabflare);
	DZE_REMOVE_ACTION(player,s_player_removeflare);
};

if (s_player_equip_carry < 0) then {
	if (dayz_onBack != "" && !_inVehicle && _canDo) then {
		dz_plr_carryActionItem = dayz_onBack;
		_text = getText (configFile >> "CfgWeapons" >> dz_plr_carryActionItem >> "displayName");
		s_player_equip_carry = player addAction [format [localize "STR_ACTIONS_WEAPON", _text],"\z\addons\dayz_code\actions\player_switchWeapon_action.sqf",nil, 0.5, false, true];
	};
} else {
	if (dayz_onBack != dz_plr_carryActionItem || _inVehicle || !_canDo) then {
		DZE_REMOVE_ACTION(player,s_player_equip_carry);
	};
};

//fishing
if ((_currentWeapon in Dayz_fishingItems) && !dayz_fishingInprogress && !_inVehicle && !dayz_isSwimming) then {
	if (s_player_fishing < 0) then {
		s_player_fishing = player addAction [localize "STR_ACTION_CAST", "\z\addons\dayz_code\actions\player_goFishing.sqf",player, 0.5, false, true];
	};
} else {
	DZE_REMOVE_ACTION(player,s_player_fishing);
};
if ((_primaryWeapon in Dayz_fishingItems) && !dayz_fishingInprogress && _inVehicle && {driver _vehicle != player}) then {
	if (s_player_fishing_veh < 0) then {
		s_player_fishing_veh = _vehicle addAction [localize "STR_ACTION_CAST", "\z\addons\dayz_code\actions\player_goFishing.sqf",_vehicle, 0.5, false, true];
	};
} else {
	DZE_REMOVE_ACTION(DZE_myVehicle,s_player_fishing_veh);
};

/* //Allows drinking from hands at ponds and ambient wells, but may negatively impact performance
if (_canDo && !_inVehicle && !dayz_isSwimming && ((call fn_nearWaterHole) select 0)) then {
	if (s_player_Drinkfromhands < 0) then {
		s_player_Drinkfromhands = player addAction [localize "STR_ACTIONS_DRINK2", "\z\addons\dayz_code\actions\water_fill.sqf","hands", 0.5, false, true];
	};
} else {
	DZE_REMOVE_ACTION(player,s_player_Drinkfromhands);
};
*/

if (_inVehicle) then {
	DZE_myVehicle = _vehicle;
	local _vehicleOwnerID = _vehicle getVariable ['CharacterID','0'];
	if ((_vehicleOwnerID != "0") && _canDo) then {
		if (s_player_lockUnlockInside_ctrl < 0) then {
			local _totalKeys = call epoch_tempKeys;
			local _temp_keys = _totalKeys select 0;
			local _temp_keys_names = _totalKeys select 1;
			local _hasKey = _vehicleOwnerID in _temp_keys;
			local _oldOwner = (_vehicleOwnerID == _playerUID);
			local _unlock = -1;
			local _lock = -1;

			_text = getText (configFile >> "CfgVehicles" >> (typeOf DZE_myVehicle) >> "displayName");
			if (locked DZE_myVehicle) then {
				if (_hasKey || _oldOwner) then {
					_unlock = DZE_myVehicle addAction [format[localize "STR_EPOCH_ACTIONS_UNLOCK",_text], "\z\addons\dayz_code\actions\unlock_veh.sqf",[DZE_myVehicle,(_temp_keys_names select (_temp_keys find _vehicleOwnerID))], 2, false, true];
					s_player_lockUnlockInside set [count s_player_lockUnlockInside,_unlock];
					s_player_lockUnlockInside_ctrl = 1;
				} else {
					if ('DZE_Item_Misc_HotwireKit' in (magazines player)) then {
						_unlock = DZE_myVehicle addAction [format[localize "STR_EPOCH_ACTIONS_HOTWIRE",_text], "\z\addons\dayz_code\actions\hotwire_veh.sqf",DZE_myVehicle, 2, true, true];
					} else {
						_unlock = DZE_myVehicle addAction [format["<t color='#ff0000'>%1</t>",localize "STR_EPOCH_ACTIONS_VEHLOCKED"], "",DZE_myVehicle, 2, true, true];
					};
					s_player_lockUnlockInside set [count s_player_lockUnlockInside,_unlock];
					s_player_lockUnlockInside_ctrl = 1;
				};
			} else {
				if (_hasKey || _oldOwner) then {
					_lock = DZE_myVehicle addAction [format[localize "STR_EPOCH_ACTIONS_LOCK",_text], "\z\addons\dayz_code\actions\lock_veh.sqf",DZE_myVehicle, 1, false, true];
					s_player_lockUnlockInside set [count s_player_lockUnlockInside,_lock];
					s_player_lockUnlockInside_ctrl = 1;
				};
			};
		};
	} else {
		DZE_REMOVE_ACTIONS(DZE_myVehicle,s_player_lockUnlockInside);
		s_player_lockUnlockInside_ctrl = -1;
	};

	//Allows to open garage doors from the vehicle, but may negatively impact performance
	if (DZE_GarageDoor_Opener) then {
		if (driver DZE_myVehicle == player) then {
			local _doors = nearestObjects [DZE_myVehicle,DZE_GarageDoors,DZE_GarageDoor_Radius];
			if (count _doors > 0) then {
				if (s_player_gdoor_opener_ctrl < 0) then {
					local _hasAccess = [player,_doors select 0] call DZE_fnc_checkAccess;
					if (_hasAccess select 2) then {
						local _door = DZE_myVehicle addAction [format ['<t color=''#0059FF''>%1</t>',localize 'STR_CL_GDO_GARAGE'],'\z\addons\dayz_code\functions\build\lockUnlock\DZE_fnc_garageDoorOpener.sqf',_doors select 0,1,false,true];
						s_player_gdoor_opener set [count s_player_gdoor_opener,_door];
						s_player_gdoor_opener_ctrl = 1;
					};
				};
			} else {
				DZE_REMOVE_ACTIONS(DZE_myVehicle,s_player_gdoor_opener);
				s_player_gdoor_opener_ctrl = -1;
			};
		} else {
			DZE_REMOVE_ACTIONS(DZE_myVehicle,s_player_gdoor_opener);
			s_player_gdoor_opener_ctrl = -1;
		};
	};
} else {
	DZE_REMOVE_ACTIONS(DZE_myVehicle,s_player_lockUnlockInside);
	s_player_lockUnlockInside_ctrl = -1;
	DZE_REMOVE_ACTIONS(DZE_myVehicle,s_player_gdoor_opener);
	s_player_gdoor_opener_ctrl = -1;
};

local _isAirVehicle = (DZE_HeliLift || DZE_HaloJump) && {_inVehicle && {_vehicle isKindOf 'Air'}};
local _airVehicleHeight = 0;
if (_isAirVehicle) then {_airVehicleHeight = (([_vehicle] call FNC_getPos) select 2);};

if (DZE_HeliLift) then {
	local _hasAttached = false;
	if (_isAirVehicle) then {_hasAttached = _vehicle getVariable['hasAttached',false];};
	if (_isAirVehicle && {_airVehicleHeight < 30} && {speed _vehicle < 5} && {typeName _hasAttached == 'OBJECT'}) then {
		if (s_player_heli_detach < 0) then {
			dayz_myLiftVehicle = _vehicle;
			s_player_heli_detach = dayz_myLiftVehicle addAction [localize "STR_EPOCH_ACTIONS_DETACHVEHICLE","\z\addons\dayz_code\actions\player_heliDetach.sqf",[dayz_myLiftVehicle,_hasAttached],2,false,true];
		};
	} else {
		DZE_REMOVE_ACTION(dayz_myLiftVehicle,s_player_heli_detach);
	};
};

if (DZE_HaloJump) then {
	if (_isAirVehicle && {_airVehicleHeight > 400}) then {
		if (s_halo_action < 0) then {
			DZE_myHaloVehicle = _vehicle;
			s_halo_action = DZE_myHaloVehicle addAction [localize "STR_EPOCH_ACTIONS_HALO","\z\addons\dayz_code\actions\halo_jump.sqf",[],2,false,true];
		};
	} else {
		DZE_REMOVE_ACTION(DZE_myHaloVehicle,s_halo_action);
	};
};

if (DZE_NameTags > 0) then {
	if (s_player_showname < 0 && !_isPZombie) then {
		if (DZE_NameTags < 2) then {
			s_player_showname = 1;
			player setVariable["DZE_display_name",true,true];
		} else {
			s_player_showname = player addAction [localize "STR_EPOCH_ACTIONS_NAMEYES", "\z\addons\dayz_code\actions\display_name.sqf",true, 0, true, false];
			s_player_showname1 = player addAction [localize "STR_EPOCH_ACTIONS_NAMENO", "\z\addons\dayz_code\actions\display_name.sqf",false, 0, true, false];
		};
	};
};

if (_isPZombie) then {
	if (s_player_attack < 0) then {
		s_player_attack = player addAction [localize "STR_EPOCH_ACTIONS_ATTACK", "\z\addons\dayz_code\actions\pzombie\pz_attack.sqf", _cursorTarget, 6, false, true];
	};
	if (s_player_callzombies < 0) then {
		s_player_callzombies = player addAction [localize "STR_EPOCH_ACTIONS_RAISEHORDE", "\z\addons\dayz_code\actions\pzombie\call_zombies.sqf",player, 5, true, false];
	};
	if (s_player_pzombiesvision < 0) then {
		s_player_pzombiesvision = player addAction [localize "STR_EPOCH_ACTIONS_NIGHTVIS", "\z\addons\dayz_code\actions\pzombie\pz_vision.sqf", [], 4, false, true, "nightVision", "_this == _target"];
	};
	if (!isNull _cursorTarget && _isClose) then {
		local _isHarvested = _cursorTarget getVariable["meatHarvested",false];
		local _isZombieTarget = _cursorTarget isKindOf 'zZombie_base';
		if (!alive _cursorTarget && _isMan && !_isZombieTarget && !_isHarvested) then {
			if (s_player_pzombiesfeed < 0) then {
				s_player_pzombiesfeed = player addAction [localize "STR_EPOCH_ACTIONS_FEED", "\z\addons\dayz_code\actions\pzombie\pz_feed.sqf",_cursorTarget, 3, true, false];
			};
		} else {
			DZE_REMOVE_ACTION(player,s_player_pzombiesfeed);
		};
	} else {
		DZE_REMOVE_ACTION(player,s_player_pzombiesfeed);
	};
};

// Cursor target actions
local _distance = floor(_targetDistance * 100) / 100;		// truncate to 2 decimal places for stationary objects
local _isVehicle = !isNull _cursorTarget && {_cursorTarget isKindOf 'AllVehicles'};
if (_isVehicle) then {_distance = floor _targetDistance};	// truncate to 0 decimal places for jittery vehicles
local _noChange = ((_cursorTarget == DZE_prevTarget) && (_distance == DZE_prevDistance));
local _canUseTargetActions = !isNull _cursorTarget && _noChange && !_inVehicle && !_isPZombie && _canDo;
local _typeOfCursorTarget = '';
local _allowedDistance = 0;

if (_canUseTargetActions) then {
	_typeOfCursorTarget = typeOf _cursorTarget;

	if (_distance <= 9) then {
		// Increase distance only if AIR, SHIP or TANK
		_allowedDistance = [5,9] select ((_typeOfCursorTarget in DZE_largeObjects) || {_isVehicle && {_cursorTarget isKindOf 'Air' || {_cursorTarget isKindOf 'Ship' || {_cursorTarget isKindOf 'Tank'}}}});
	};

	_canUseTargetActions = _distance <= _allowedDistance;
};

if (_canUseTargetActions) then {

	DZE_cursorTarget = _cursorTarget;
	DZE_cursorClass  = _typeOfCursorTarget;

	local _isPlayer = isPlayer _cursorTarget;
	local _isBicycle = _cursorTarget isKindOf "Bicycle";
	local _isGenerator = _typeOfCursorTarget == 'DZE_Generator';
	local _isLocked = locked _cursorTarget;
	local _isFuel = false;
	local _magazinesPlayer = magazines player;
	local _hasBarrel = 'DZE_Item_Barrel_Fuel' in _magazinesPlayer;
	local _hasFuel20 = 'DZE_Item_JerryCan_Fuel' in _magazinesPlayer;
	local _hasFuel5 = 'DZE_Item_Can_Fuel' in _magazinesPlayer;
	local _hasEmptyFuelCan = (('DZE_Item_JerryCan_Empty' in _magazinesPlayer) || ('DZE_Item_Can_Empty' in _magazinesPlayer) || ('DZE_Item_Barrel_Empty' in _magazinesPlayer));
	local _itemsPlayer = items player;
	local _hasToolbox = "DZE_Tool_Toolbox" in _itemsPlayer;
	local _hasKeymakerskit = "DZE_Tool_KeyKit" in _itemsPlayer;
	local _isAlive = alive _cursorTarget;
	local _targetConfig = configFile >> 'CfgVehicles' >> _typeOfCursorTarget;
	local _text = getText (_targetConfig >> 'displayName');
	local _isPlant = _typeOfCursorTarget in Dayz_plants;
	local _isInfectedTent = _typeOfCursorTarget in ['IC_DomeTent','IC_Tent'];
	local _istypeTent = _typeOfCursorTarget in DZE_Tents || _cursorTarget isKindOf 'IC_Tent';
	local _characterID = _cursorTarget getVariable ["CharacterID","0"];
	local _isOwner = _ownerID == _playerUID;
	local _hasAccess = []; // Reused by all access-dependent actions in this scheduler pass.
	local _isAnimal = _cursorTarget isKindOf "Animal";
	local _isZombie = _cursorTarget isKindOf "zZombie_base";
	local _isBloodsucker = _cursorTarget isKindOf "z_bloodsucker";
	local _isDog = (_cursorTarget isKindOf "Pastor" || _cursorTarget isKindOf "Fin");
	local _isModular = _cursorTarget isKindOf 'DZE_Modular_Base' || {_typeOfCursorTarget in DZE_modularDoors};
	local _player_deleteBuild = false;
	local _isStash = _typeOfCursorTarget in DZE_Stashes;
	local _isLockedDoor = _typeOfCursorTarget in DZE_DoorsLocked;
	local _isStatic = _typeOfCursorTarget in DZE_StaticWeapons;
	local _isLockedStorage = _typeOfCursorTarget in DZE_LockedStorage;
	local _isUnlockedStorage = _typeOfCursorTarget in DZE_UnLockedStorage;
	local _isLegacyGateAction = _typeOfCursorTarget in DZE_LockedGates;
	local _isDoorActionObject = _cursorTarget isKindOf 'DZE_ModularDoor_Base' || {_cursorTarget isKindOf 'DZE_WoodGate'} || {_cursorTarget isKindOf 'DZE_MetalGate'} || {_isLegacyGateAction};
	local _doorActionDistance = [3,7] select (_typeOfCursorTarget in ['DZE_Metal_Drawbridge','DZE_Metal_DrawbridgeLocked']);

	// Door actions
	if (_isDoorActionObject && {_distance <= _doorActionDistance}) then {
		local _doorConfig = _targetConfig;

		// Cache static door config data on the local object.
		local _doorActionData = _cursorTarget getVariable ['DZE_doorActionData',[]];
		if (count _doorActionData == 0) then {
			local _configuredDoorAnimations = _cursorTarget call DZE_fnc_getDoorAnimations;
			local _configuredDoorLockAnimation = 'Open_latch';
			if (isClass (_doorConfig >> 'AnimationSources' >> 'Open_hinge')) then {_configuredDoorLockAnimation = 'Open_hinge';};
			_doorActionData = [_configuredDoorAnimations,_configuredDoorLockAnimation];
			_cursorTarget setVariable ['DZE_doorActionData',_doorActionData,false];
		};

		local _doorAnimations = _doorActionData select 0;
		local _doorLockAnimation = _doorActionData select 1;
		local _doorActionStates = [_cursorTarget,_doorAnimations,_doorLockAnimation] call DZE_fnc_getDoorActionStates;
		local _doorOpenAllowed = _doorActionStates select 0;
		local _doorCloseAllowed = _doorActionStates select 1;
		local _doorLockAllowed = _doorActionStates select 2;
		local _doorUnlockAllowed = _doorActionStates select 3;
		local _doorCodeAllowed = _doorActionStates select 4;

		local _doorActionPath = '\z\addons\dayz_code\functions\build\lockUnlock\DZE_fnc_doorAction.sqf';
		local _doorActionPriority = [0,6] select _isLegacyGateAction;

		if (_doorOpenAllowed) then {
			if (DZE_openDoorAction < 0) then {DZE_openDoorAction = player addAction [getText (_doorConfig >> 'DZE_doorOpenText'),_doorActionPath,[_cursorTarget,'OPEN',_doorAnimations,_doorLockAnimation,_isLegacyGateAction],_doorActionPriority,false,true];};
		} else {
			DZE_REMOVE_ACTION(player,DZE_openDoorAction);
		};
		if (_doorCloseAllowed) then {
			if (DZE_closeDoorAction < 0) then {DZE_closeDoorAction = player addAction [getText (_doorConfig >> 'DZE_doorCloseText'),_doorActionPath,[_cursorTarget,'CLOSE',_doorAnimations,_doorLockAnimation,_isLegacyGateAction],_doorActionPriority,false,true];};
		} else {
			DZE_REMOVE_ACTION(player,DZE_closeDoorAction);
		};
		if (_doorLockAllowed) then {
			if (DZE_lockDoorAction < 0) then {DZE_lockDoorAction = player addAction [getText (_doorConfig >> 'DZE_doorLockText'),_doorActionPath,[_cursorTarget,'LOCK',_doorAnimations,_doorLockAnimation,_isLegacyGateAction],_doorActionPriority,false,true];};
		} else {
			DZE_REMOVE_ACTION(player,DZE_lockDoorAction);
		};
		if (_doorUnlockAllowed) then {
			if (DZE_unlockDoorAction < 0) then {DZE_unlockDoorAction = player addAction [getText (_doorConfig >> 'DZE_doorUnlockText'),_doorActionPath,[_cursorTarget,'UNLOCK',_doorAnimations,_doorLockAnimation,_isLegacyGateAction],_doorActionPriority,false,true];};
		} else {
			DZE_REMOVE_ACTION(player,DZE_unlockDoorAction);
		};
		if (_doorCodeAllowed) then {
			if (DZE_enterDoorCodeAction < 0) then {DZE_enterDoorCodeAction = player addAction [getText (_doorConfig >> 'DZE_doorUnlockText'),_doorActionPath,[_cursorTarget,'ENTER_CODE',_doorAnimations,_doorLockAnimation,_isLegacyGateAction],_doorActionPriority,false,true];};
		} else {
			DZE_REMOVE_ACTION(player,DZE_enterDoorCodeAction);
		};
	} else {
		DZE_REMOVE_ACTION(player,DZE_openDoorAction);
		DZE_REMOVE_ACTION(player,DZE_closeDoorAction);
		DZE_REMOVE_ACTION(player,DZE_lockDoorAction);
		DZE_REMOVE_ACTION(player,DZE_unlockDoorAction);
		DZE_REMOVE_ACTION(player,DZE_enterDoorCodeAction);
	};

	// Highlight Lootpile
	if (_typeOfCursorTarget isKindof 'WeaponHolder' && {DZE_LOOT_TEXT && {!DZE_key_highlightText}}) then {_cursorTarget call DZE_fnc_lootText};

	//fuel tanks
	if (_hasEmptyFuelCan) then {
		{
			if (_cursorTarget isKindOf _x) exitWith {_isFuel = true;};
		} count dayz_fuelsources;
	};

	//remove gathered plant if empty
	if (_isPlant) then {
		_cursorTarget call player_gather;
	};

	//flip vehicle
	if (_isVehicle && !_isMan && _isAlive && {!(canMove _cursorTarget)} && {_targetDistance >= 2} && {(count (crew _cursorTarget))== 0} && {((vectorUp _cursorTarget) select 2) < 0.5}) then {
		if (s_player_flipveh < 0) then {
			s_player_flipveh = player addAction [format[localize "str_actions_flipveh",_text], "\z\addons\dayz_code\actions\player_flipvehicle.sqf",_cursorTarget, 1, true, true];
		};
	} else {
		DZE_REMOVE_ACTION(player,s_player_flipveh);
	};

	//Allow player to fill Fuel can
	if (_hasEmptyFuelCan && _isFuel && _isAlive) then {
		if (s_player_fillfuel < 0) then {
			s_player_fillfuel = player addAction [localize "str_actions_self_10", "\z\addons\dayz_code\actions\jerry_fill.sqf",_cursorTarget, 1, false, true];
		};
	} else {
		DZE_REMOVE_ACTION(player,s_player_fillfuel);
	};

	if (_isVehicle && {!_isMan && _isAlive}) then {
		local _isDisallowRefuel = _isBicycle || _isStatic;
		local _fuelLevel = fuel _cursorTarget;
		local _canRefuel = _fuelLevel < 1 && !_isDisallowRefuel;
		//Allow player to fill vehicle 210L
		if (_hasBarrel && _canRefuel) then {
			if (s_player_fillfuel210 < 0) then {
				s_player_fillfuel210 = player addAction [format[localize "str_actions_medical_10",_text,"210"], "\z\addons\dayz_code\actions\refuel.sqf",['DZE_Item_Barrel_Fuel',_cursorTarget], 0, true, true];
			};
		} else {
			DZE_REMOVE_ACTION(player,s_player_fillfuel210);
		};

		//Allow player to fill vehicle 20L
		if (_hasFuel20 && _canRefuel) then {
			if (s_player_fillfuel20 < 0) then {
				s_player_fillfuel20 = player addAction [format[localize "str_actions_medical_10",_text,"20"], "\z\addons\dayz_code\actions\refuel.sqf",['DZE_Item_JerryCan_Fuel',_cursorTarget], 0, true, true];
			};
		} else {
			DZE_REMOVE_ACTION(player,s_player_fillfuel20);
		};

		//Allow player to fill vehicle 5L
		if (_hasFuel5 && _canRefuel) then {
			if (s_player_fillfuel5 < 0) then {
				s_player_fillfuel5 = player addAction [format[localize "str_actions_medical_10",_text,"5"], "\z\addons\dayz_code\actions\refuel.sqf",['DZE_Item_Can_Fuel',_cursorTarget], 0, true, true];
			};
		} else {
			DZE_REMOVE_ACTION(player,s_player_fillfuel5);
		};

		//Allow player to siphon vehicles
		if (_hasEmptyFuelCan && !_isBicycle && {_fuelLevel > 0}) then {
			if (s_player_siphonfuel < 0) then {
				s_player_siphonfuel = player addAction [format[localize "str_siphon_start"], "\z\addons\dayz_code\actions\siphonFuel.sqf",_cursorTarget, 0, true, true];
			};
		} else {
			DZE_REMOVE_ACTION(player,s_player_siphonfuel);
		};
	} else {
		DZE_REMOVE_ACTION(player,s_player_fillfuel210);
		DZE_REMOVE_ACTION(player,s_player_fillfuel20);
		DZE_REMOVE_ACTION(player,s_player_fillfuel5);
		DZE_REMOVE_ACTION(player,s_player_siphonfuel);
	};

	// Add one fuel action for each distinct inventory magazine with a configured burn timer.
	local _fireUsesFuel = getNumber (_targetConfig >> 'DZE_fireUseFuel') == 1;
	if (_fireUsesFuel && _isAlive) then {
		local _fireFuelMagazines = [];
		local _fireFuelMagazine = '';
		{
			_fireFuelMagazine = _x;
			if (getNumber (configFile >> 'CfgMagazines' >> _fireFuelMagazine >> 'DZE_burnTimer') > 0 && {!(_fireFuelMagazine in _fireFuelMagazines)}) then {
				_fireFuelMagazines set [count _fireFuelMagazines,_fireFuelMagazine];
			};
		} forEach _magazinesPlayer;

		// Include fuel stored in the player's backpack without using the fireplace inventory.
		local _fireFuelBackpack = unitBackpack player;
		if (!isNull _fireFuelBackpack) then {
			local _fireFuelBackpackCargo = getMagazineCargo _fireFuelBackpack;
			local _fireFuelMagazineCount = 0;

			{
				_fireFuelMagazine = _x;
				_fireFuelMagazineCount = (_fireFuelBackpackCargo select 1) select _forEachIndex;

				if (_fireFuelMagazineCount > 0 && {getNumber (configFile >> 'CfgMagazines' >> _fireFuelMagazine >> 'DZE_burnTimer') > 0} && {!(_fireFuelMagazine in _fireFuelMagazines)}) then {
					_fireFuelMagazines set [count _fireFuelMagazines,_fireFuelMagazine];
				};
			} forEach (_fireFuelBackpackCargo select 0);
		};

		if (count _fireFuelMagazines > 0) then {
			if (_cursorTarget != DZE_fireFuelTarget || {str _fireFuelMagazines != str DZE_fireFuelMagazines}) then {
				DZE_REMOVE_ACTIONS(player,s_player_fireFuelActions);
				local _fireFuelName = '';
				local _fireFuelAction = -1;

				{
					_fireFuelMagazine = _x;
					_fireFuelName = getText (configFile >> 'CfgMagazines' >> _fireFuelMagazine >> 'displayName');
					_fireFuelAction = player addAction [format [localize 'STR_FIREPLACE_ADD_FUEL',_fireFuelName],'\z\addons\dayz_code\functions\actions\fire\DZE_fnc_addFireFuel.sqf',[_cursorTarget,_fireFuelMagazine],3,true,true];
					s_player_fireFuelActions set [count s_player_fireFuelActions,_fireFuelAction];
				} forEach _fireFuelMagazines;

				DZE_fireFuelTarget = _cursorTarget;
				DZE_fireFuelMagazines = _fireFuelMagazines;
			};
		} else {
			DZE_REMOVE_ACTIONS(player,s_player_fireFuelActions);
			DZE_fireFuelTarget = objNull;
			DZE_fireFuelMagazines = [];
		};
	} else {
		DZE_REMOVE_ACTIONS(player,s_player_fireFuelActions);
		DZE_fireFuelTarget = objNull;
		DZE_fireFuelMagazines = [];
	};

	// Fireplace Actions Check
	local _isInflamed = getNumber (_targetConfig >> 'DZE_isFireplace') == 1 && {_cursorTarget call DZE_fnc_isInflamed};
	if (_isInflamed) then {
		local _hasRawMeat = {_x in Dayz_meatraw} count _magazinesPlayer > 0;
		local _hasUnboiledWater = {_x in DZE_unboiledWater} count _magazinesPlayer > 0;
		local _hasFrozenFoods = {_x in DZE_frozenFoods} count _magazinesPlayer > 0;

		// Cook Meat
		if (_hasRawMeat && !a_player_cooking) then {
			if (s_player_cook < 0) then {
				s_player_cook = player addAction [localize "str_actions_self_05", "\z\addons\dayz_code\actions\cook.sqf", _cursorTarget, 3, true, true];
			};
		} else {
			DZE_REMOVE_ACTION(player,s_player_cook);
		};
		// Boil Water
		if (_hasUnboiledWater && !a_player_boil) then {
			if (s_player_boil < 0) then {
				s_player_boil = player addAction [localize "str_actions_boilwater", "\z\addons\dayz_code\actions\boil.sqf", _cursorTarget, 3, true, true];
			};
		} else {
			DZE_REMOVE_ACTION(player,s_player_boil);
		};
		// Thaw Frozen Food
		if (_hasFrozenFoods && !a_player_thaw) then {
			if (s_player_thaw < 0) then {
				s_player_thaw = player addAction [localize "STR_ACTIONS_THAW_FROZEN", "\z\addons\dayz_code\actions\thaw.sqf", _cursorTarget, 3, true, true];
			};
		} else {
			DZE_REMOVE_ACTION(player,s_player_thaw);
		};
	} else {
		DZE_REMOVE_ACTION(player,s_player_cook);
		DZE_REMOVE_ACTION(player,s_player_boil);
		DZE_REMOVE_ACTION(player,s_player_thaw);
	};

	// Remove Object
	local _removeObjectConfig = _targetConfig >> 'RemoveObject';
	local _restrict = _typeOfCursorTarget in DZE_restrictRemoval;
	local _isPublicRemoval = !_restrict && {_typeOfCursorTarget in DZE_Removable_Debris || {_typeOfCursorTarget in DZE_isRemovable}};
	local _requiresRemovalAccess = _restrict || _isModular || _isStatic || {_typeOfCursorTarget in DZE_isDestroyableStorage};
	local _isTentRemoval = _istypeTent && isClass _removeObjectConfig && (_isOwner || _isInfectedTent);
	local _isRemovalCandidate = _isTentRemoval || _isPublicRemoval || _requiresRemovalAccess;

	if (_isRemovalCandidate && {['',getArray (_removeObjectConfig >> 'DZE_neededTools'),'none',true] call DZE_fnc_requiredItemsCheck}) then {
		// Tents, wrecks and explicitly removable objects do not require base access.
		_player_deleteBuild = _isTentRemoval || _isPublicRemoval;

		// Lockable storage requires its combination or owner; other restricted objects use base access.
		if (!_player_deleteBuild && _requiresRemovalAccess) then {
			if (_isUnlockedStorage) then {
				_player_deleteBuild = _characterID == dayz_combination || _isOwner;
			} else {
				if (count _hasAccess == 0) then {_hasAccess = [player,_cursorTarget] call DZE_fnc_checkAccess;};
				_player_deleteBuild = _hasAccess select 2 || ((_isStash || _typeOfCursorTarget in ['DZE_WorkBench','DZE_FuelPump','DZE_Generator']) && _hasAccess select 0);
			};
		};
	};

	if (_player_deleteBuild) then {
		if (s_player_deleteBuild < 0) then {
			s_player_deleteBuild = player addAction [format [localize 'STR_BUILD_REMOVE_ACTION',_text],'\z\addons\dayz_code\functions\build\remove\DZE_fnc_removeObject.sqf',_cursorTarget,-3,false,true];
		};
	} else {
		DZE_REMOVE_ACTION(player,s_player_deleteBuild);
	};

	// Tent actions
	if (_istypeTent) then {
		local _hasIgnitors = {_x in DZE_Matchboxes} count _itemsPlayer > 0;
		if ((_hasFuel20 || _hasFuel5 || _hasBarrel) && _hasIgnitors) then {
			if (s_player_destroytent < 0) then {
				s_player_destroytent = player addAction [localize "str_actions_self_destroytent", "\z\addons\dayz_code\actions\player_destroyTent.sqf",_cursorTarget, 0, false, true];
			};
		} else {
			DZE_REMOVE_ACTION(player,s_player_destroytent);
		};
		//sleep
		if (s_player_sleep < 0) then {
			s_player_sleep = player addAction [localize "str_actions_self_sleep", "\z\addons\dayz_code\actions\player_sleep.sqf",_cursorTarget, 0, false, true];
		};
	} else {
		DZE_REMOVE_ACTION(player,s_player_destroytent);
		DZE_REMOVE_ACTION(player,s_player_sleep);
	};

	//Study Body
	if (_cursorTarget getVariable["bodyName",""] != "") then {
		if (s_player_studybody < 0) then {
			s_player_studybody = player addAction [localize "str_action_studybody", "\z\addons\dayz_code\actions\study_body.sqf",_cursorTarget, 0, false, true];
		};
	} else {
		DZE_REMOVE_ACTION(player,s_player_studybody);
	};

	#include "\z\addons\dayz_code\functions\include\defines.hpp"
	// Take Backpack
	if (_cursorTarget isKindOf 'Bag_Base_EP1') then {
		if (s_player_takeBackpack < 0) then {

			local _newMax = getMaxMagazines(_typeOfCursorTarget);
			local _action = format ['%1 (%2)', format [localize 'str_init_take', _text], [_newMax, format [TEXT_RED, _newMax]] select (_newMax < getMaxMagazines(typeOf unitBackpack player))];

			s_player_takeBackpack = player addAction [_action, '\z\addons\dayz_code\functions\actions\DZE_fnc_actionTakeBackpack.sqf', _cursorTarget, 0, false, true];
		};
	} else {
		DZE_REMOVE_ACTION(player,s_player_takeBackpack);
	};

/*
	//Carbomb
	local _hasCarBomb = 'DZE_Item_Expl_CarBomb' in _magazinesPlayer;
	if (((_cursorTarget isKindOf "Car") || (_cursorTarget isKindOf "Air") || (_cursorTarget isKindOf "Motorcycle")) && _hasCarBomb) then {
		if (s_player_attach_bomb < 0) then {
			s_player_attach_bomb = player addAction [localize "str_bombAttach", "\z\addons\dayz_code\actions\player_attach_bomb.sqf",_cursorTarget, 3, true, true];
		};
	} else {
			DZE_REMOVE_ACTION(player,s_player_attach_bomb);
	};
	*/
	//Repairing Vehicles
	local _canRepairVehicle = _isVehicle && {!_isMan && _hasToolbox && !_isStatic && _isAlive};
	if (_canRepairVehicle) then {
		if (dayz_myCursorTarget != _cursorTarget) then {
			DZE_REMOVE_ACTIONS(dayz_myCursorTarget,s_player_repairActions);
			s_player_repair_crtl = -1;
			dayz_myCursorTarget = _cursorTarget;
		};
		if (s_player_repair_crtl < 0) then {
			local _menu = dayz_myCursorTarget addAction [localize "str_actions_repairveh", "\z\addons\dayz_code\actions\repair_vehicle.sqf",_cursorTarget, 0, true, false];
			if (!_isBicycle) then { //Bike wheels should not give full size tires. Also model does not update to show removed wheels.
				local _menu1 = -1;
				if (!DZE_salvageLocked) then {
					if (!_isLocked) then {
						_menu1 = dayz_myCursorTarget addAction [localize "str_actions_salvageveh", "\z\addons\dayz_code\actions\salvage_vehicle.sqf",_cursorTarget, 0, true, false];
						s_player_repairActions set [count s_player_repairActions,_menu1];
					};
				} else {
					_menu1 = dayz_myCursorTarget addAction [localize "str_actions_salvageveh", "\z\addons\dayz_code\actions\salvage_vehicle.sqf",_cursorTarget, 0, true, false];
					s_player_repairActions set [count s_player_repairActions,_menu1];
				};
			};
			s_player_repairActions set [count s_player_repairActions,_menu];
			s_player_repair_crtl = 1;
		};
	} else {
		DZE_REMOVE_ACTIONS(dayz_myCursorTarget,s_player_repairActions);
		s_player_repair_crtl = -1;
		dayz_myCursorTarget = objNull;
	};

	if (_typeOfCursorTarget == DZE_Territory_Marker && {speed player <= 1}) then {
		if (s_player_baseManagement < 0 || s_player_base_boundary < 0) then {
			if (count _hasAccess == 0) then {_hasAccess = [player,_cursorTarget] call DZE_fnc_checkAccess;};
			local _allowed = ((_hasAccess select 2) || {_hasAccess select 3});
			if (s_player_baseManagement < 0 && _allowed) then {
				s_player_baseManagement = player addAction [format ['<t color=''#b3e6ff''>%1</t>',localize 'STR_BASE_MANAGEMENT_ACTION'],'\z\addons\dayz_code\functions\base\baseManagement\DZE_fnc_baseManagement.sqf',_cursorTarget,5,false];
			};
			if (s_player_base_boundary < 0 && {_allowed || (_hasAccess select 1)}) then {
				s_player_base_boundary = player addAction [localize 'STR_BASE_MANAGEMENT_SHOW_BOUNDARY','\z\addons\dayz_code\functions\base\baseManagement\DZE_fnc_baseToggleMarkers.sqf',_cursorTarget,1,false];
			};
		};
	} else {
		DZE_REMOVE_ACTION(player,s_player_baseManagement);
		DZE_REMOVE_ACTION(player,s_player_base_boundary);
	};

	if (DZE_HeliLift) then {
		local _liftHeli = objNull;
		local _found = false;
		local _allowTow = false;
		{
			if (_cursorTarget isKindOf _x) exitWith {_allowTow = true;};
		} count DZE_HeliAllowToTow;
		if (_allowTow && {count (crew _cursorTarget) > 0}) then {_allowTow = false;};

		if (_allowTow) then {
			local _posL = [0,0,0];
			local _posC = [_cursorTarget] call FNC_getPos;
			local _height = 0;
			local _hasLiftAttached = false;
			{
				_posL = [_x] call FNC_getPos;
				_height = (_posL select 2) - (_posC select 2);
				_hasLiftAttached = _x getVariable['hasAttached',false];
				if ((_height < 15) && {_height > 5} && {typeName _hasLiftAttached != 'OBJECT'} && {abs ((_posL select 0) - (_posC select 0)) < 10} && {abs ((_posL select 1) - (_posC select 1)) < 10}) exitWith {
					_liftHeli = _x;
					_found = true;
				};
			} count (player nearEntities [DZE_HeliAllowTowFrom,15]);
		};

		local _attached = _cursorTarget getVariable["attached",false];
		if (_found && _allowTow && !_isLocked && {typeName _attached != "OBJECT"}) then {
			if (s_player_heli_lift < 0) then {
				s_player_heli_lift = player addAction [localize "STR_EPOCH_ACTIONS_ATTACHTOHELI", "\z\addons\dayz_code\actions\player_heliLift.sqf",[_liftHeli,_cursorTarget], -10, false, true];
			};
		} else {
			DZE_REMOVE_ACTION(player,s_player_heli_lift);
		};
	};

	// Allow Owner to lock and unlock vehicle
	local _player_lockUnlock_crtl = _isAlive && _isVehicle && _characterID != '0' && !_isMan;
	if (_player_lockUnlock_crtl) then {
		if (s_player_lockUnlock_crtl < 0) then {
			local _totalKeys = call epoch_tempKeys;
			local _temp_keys = _totalKeys select 0;
			local _temp_keys_names = _totalKeys select 1;
			local _hasKey = _characterID in _temp_keys;
			local _oldOwner = (_characterID == _playerUID);
			local _unlock = -1;
			local _lock = -1;

			if (_isLocked) then {
				if (_hasKey || _oldOwner) then {
					_unlock = player addAction [format[localize "STR_EPOCH_ACTIONS_UNLOCK",_text], "\z\addons\dayz_code\actions\unlock_veh.sqf",[_cursorTarget,(_temp_keys_names select (_temp_keys find _characterID))], 2, true, true];
					s_player_lockunlock set [count s_player_lockunlock,_unlock];
					s_player_lockUnlock_crtl = 1;
				} else {
					if ('DZE_Item_Misc_HotwireKit' in _magazinesPlayer) then {
						_unlock = player addAction [format[localize "STR_EPOCH_ACTIONS_HOTWIRE",_text], "\z\addons\dayz_code\actions\hotwire_veh.sqf",_cursorTarget, 2, true, true];
					} else {
						_unlock = player addAction [format["<t color='#ff0000'>%1</t>",localize "STR_EPOCH_ACTIONS_VEHLOCKED"], "",_cursorTarget, 2, false, true];
					};
					s_player_lockunlock set [count s_player_lockunlock,_unlock];
					s_player_lockUnlock_crtl = 1;
				};
			} else {
				if (_hasKey || _oldOwner) then {
					_lock = player addAction [format[localize "STR_EPOCH_ACTIONS_LOCK",_text], "\z\addons\dayz_code\actions\lock_veh.sqf",_cursorTarget, 1, true, true];
					s_player_lockunlock set [count s_player_lockunlock,_lock];
					s_player_lockUnlock_crtl = 1;
				};
			};
		};
		if (DZE_VehicleKey_Changer && {s_player_copyToKey < 0}) then {
			local _isHotwired = _cursorTarget getVariable ['hotwired',false];
			local _canChangeKey = _isHotwired;
			if (!_canChangeKey && _hasKeymakerskit && !_isLocked) then {
				local _keyChangerKeys = (call epoch_tempKeys) select 0;
				_canChangeKey = _characterID in _keyChangerKeys && {count _keyChangerKeys > 1};
			};
			if (_canChangeKey) then {
				s_player_copyToKey = player addAction [format ['<t color=''#0059FF''>%1</t>',localize 'STR_CL_VKC_CHANGE_ACTION'],'\z\addons\dayz_code\actions\vkc\vehicleKeyChanger.sqf',[_cursorTarget,_characterID,['change','claim'] select _isHotwired],5,false,true];
			};
		};
	} else {
		DZE_REMOVE_ACTIONS(player,s_player_lockunlock);
		s_player_lockUnlock_crtl = -1;
		DZE_REMOVE_ACTION(player,s_player_copyToKey);
	};

	if (DZE_Hide_Body && {_isMan && !_isAlive}) then {
		if (s_player_hide_body < 0) then {
			s_player_hide_body = player addAction [localize "str_action_hide_body", "\z\addons\dayz_code\actions\hide_body.sqf",_cursorTarget, 1, true, true];
		};
	} else {
		DZE_REMOVE_ACTION(player,s_player_hide_body);
	};

	// gear access on surrendered player
	if (_isPlayer && _isAlive && {_cursorTarget getVariable ["DZE_Surrendered",false]}) then {
		if (s_player_SurrenderedGear < 0) then {
			s_player_SurrenderedGear = player addAction [localize "STR_UI_GEAR", "\z\addons\dayz_code\actions\surrender_gear.sqf",_cursorTarget, 1, true, true];
		};
	} else {
		DZE_REMOVE_ACTION(player,s_player_SurrenderedGear);
	};

	// Allow manage door
	if (DZE_doorManagement && _isLockedDoor) then {
		if (s_player_manageDoor < 0) then {
			// Check player access
			if (count _hasAccess == 0) then {_hasAccess = [player,_cursorTarget] call DZE_fnc_checkAccess;};
			if ((_hasAccess select 2) || {_hasAccess select 4} || {_hasAccess select 5}) then {
				s_player_manageDoor = player addAction [format ['<t color=''#b3e6ff''>%1</t>',localize 'STR_EPOCH_ACTIONS_MANAGEDOOR'],'\z\addons\dayz_code\functions\base\doorManagement\DZE_fnc_doorManagement.sqf',_cursorTarget,5,false];
			};
		};
	} else {
		DZE_REMOVE_ACTION(player,s_player_manageDoor);
	};

	//Allow owner to unlock vault
	if (DZE_storageManagement && _isClose && _isOwner && {_isLockedStorage || _isUnlockedStorage}) then {
		if (DZE_storageManagementAction < 0) then {
			DZE_storageManagementAction = player addAction [format ['<t color=''#b3e6ff''>%1</t>',localize 'STR_STORAGE_MANAGEMENT_TITLE'],'\z\addons\dayz_code\functions\base\storageManagement\DZE_fnc_storageManagement.sqf',_cursorTarget,5,false];
		};
	} else {
		DZE_REMOVE_ACTION(player,DZE_storageManagementAction);
	};
	
	local _storageFriend = DZE_storageManagement && {{(_x select 0) == _playerUID} count (_cursorTarget getVariable ['storageFriends',[]]) > 0};
	if (_isClose && !keypadCancel && {(_typeOfCursorTarget in (DZE_LockedStorage + DZE_UnLockedStorage)) && {_characterID != "0"}}) then {
		// Rebuild the action when synchronized permissions switch between keypad and direct opening.
		local _storageActionState = if (_isLockedStorage && {_characterID == dayz_combination || _isOwner || _storageFriend}) then {2} else {1};
		if (s_player_unlockvault > 0 && {s_player_unlockvault != _storageActionState}) then {
			DZE_REMOVE_ACTIONS(player,s_player_combi);
			s_player_unlockvault = -1;
		};
		if (s_player_unlockvault < 0) then {
			local _combi = -1;
			if (_isLockedStorage) then {
				if (_storageActionState == 2) then {
					_combi = player addAction [format[localize "STR_EPOCH_ACTIONS_OPEN",_text], '\z\addons\dayz_code\functions\build\lockUnlock\DZE_fnc_unlockStorage.sqf',_cursorTarget, 0, false, true];
					s_player_combi set [count s_player_combi,_combi];
				} else {
					_combi = player addAction [format [localize 'STR_EPOCH_ACTIONS_UNLOCK',_text],'\z\addons\dayz_code\functions\build\lockUnlock\DZE_fnc_storageEnterCode.sqf',_cursorTarget,0,false,true];
					s_player_combi set [count s_player_combi,_combi];
				};
				s_player_unlockvault = _storageActionState;
			} else {
				if ((_characterID != dayz_combination) && !_isOwner) then {
					_combi = player addAction [localize 'STR_EPOCH_ACTIONS_RECOMBO','\z\addons\dayz_code\functions\build\lockUnlock\DZE_fnc_storageEnterCode.sqf',_cursorTarget,0,false,true];
					s_player_combi set [count s_player_combi,_combi];
					s_player_unlockvault = 1;
				};
			};
		};
	} else {
		DZE_REMOVE_ACTIONS(player,s_player_combi);
		s_player_unlockvault = -1;
	};

	// Unlocked storage actions
	if (_isClose && !keypadCancel && {_isUnlockedStorage && {_characterID != '0'} && {_characterID == dayz_combination || _isOwner}}) then {
		if (s_player_lockvault < 0) then {
			s_player_lockvault = player addAction [format[localize 'STR_EPOCH_ACTIONS_LOCK',_text], '\z\addons\dayz_code\functions\build\lockUnlock\DZE_fnc_lockStorage.sqf',_cursorTarget, 0, false, true];
		};
		if (s_player_changeVaultCode < 0 && (_characterID == dayz_combination || _isOwner)) then {
			s_player_changeVaultCode = player addAction [format[localize "STR_BUILD_CHANGE_CODE_ACTION",_text], "\z\addons\dayz_code\functions\build\DZE_fnc_changeCode.sqf",_cursorTarget, 0, false, true];
		};
	} else {
		DZE_REMOVE_ACTION(player,s_player_lockvault);
		DZE_REMOVE_ACTION(player,s_player_changeVaultCode);
	};

	//Player Deaths
	if (_typeOfCursorTarget == "Info_Board_EP1") then {
		if (s_player_information < 0) then {
			s_player_information = player addAction [localize "STR_EPOCH_ACTIONS_MURDERS", "\z\addons\dayz_code\actions\list_playerDeaths.sqf",[], 7, false, true];
		};
	} else {
		DZE_REMOVE_ACTION(player,s_player_information);
	};

	//Fuel Pump
	if (_typeOfCursorTarget in dayz_fuelpumparray) then {
		if (s_player_fuelauto < 0) then {
			local _findNearestGen = {((alive _x) && (_x getVariable ['GeneratorRunning',false]))} count (([player] call FNC_getPos) nearObjects ['DZE_Generator',30]);
			if (_findNearestGen > 0) then {
				s_player_fuelauto = player addAction [localize "STR_EPOCH_ACTIONS_FILLVEH", "\z\addons\dayz_code\actions\fill_nearestVehicle.sqf",[1,_cursorTarget], 0, false, true];
			} else {
				s_player_fuelauto = player addAction [format["<t color='#ff0000'>%1</t>",localize "STR_EPOCH_ACTIONS_NEEDPOWER"], "",[], 0, false, true];
			};
		};
	} else {
		DZE_REMOVE_ACTION(player,s_player_fuelauto);
	};

	//Fuel Pump on truck
	if (_isAlive && {_typeOfCursorTarget in DZE_fueltruckarray}) then {
		if (s_player_fuelauto2 < 0) then {
			if (isEngineOn _cursorTarget) then {
				s_player_fuelauto2 = player addAction [localize "STR_EPOCH_ACTIONS_FILLVEH", "\z\addons\dayz_code\actions\fill_nearestVehicle.sqf",[2,_cursorTarget ], 0, false, true];
			} else {
				s_player_fuelauto2 = player addAction [format["<t color='#ff0000'>%1</t>",localize "STR_EPOCH_ACTIONS_NEEDPOWER"], "",[], 0, false, true];
			};
		};
	} else {
		DZE_REMOVE_ACTION(player,s_player_fuelauto2);
	};

	// inplace upgrade tool
	local _isUpgradeObject = (_cursorTarget isKindOf 'DZE_Modular_Base' || {_cursorTarget isKindOf 'DZE_Housebase'} || {_cursorTarget isKindOf 'DZE_Storage_Base'} || {_typeOfCursorTarget in DZE_UpgradableStorage}) && {!(_typeOfCursorTarget in DZE_DisableUpgrade)};
	local _upgrade = [];
	if (_isUpgradeObject) then {_upgrade = getArray (_targetConfig >> 'DZE_upgradeBuilding');};
	if (_isUpgradeObject && {count _upgrade > 0}) then {
		if ((s_player_lastTarget select 0) != _cursorTarget) then {
			DZE_REMOVE_ACTION(player,s_player_upgrade_build);
		};
		if (s_player_upgrade_build < 0) then {
			if (count _hasAccess == 0) then {_hasAccess = [player,_cursorTarget] call DZE_fnc_checkAccess;};
			if ((_hasAccess select 2) || ((_hasAccess select 0) && (_typeOfCursorTarget isKindOf 'DZE_Storage_Base' || _isLockedStorage))) then {
				s_player_lastTarget set [0,_cursorTarget];
				s_player_upgrade_build = player addAction [format[localize "STR_BUILD_UPGRADE_ACTION",_text], "\z\addons\dayz_code\functions\build\DZE_fnc_upgradeObject.sqf",_cursorTarget, -1, false, true];
			};
		};
	} else {
		DZE_REMOVE_ACTION(player,s_player_upgrade_build);
	};

	// downgrade system
	if (DZE_Lock_Door == _characterID && !keypadCancel) then {
		if (_isLockedDoor && {!(_typeOfCursorTarget in DZE_LockedGates)}) then {
			if ((s_player_lastTarget select 1) != _cursorTarget) then {
				DZE_REMOVE_ACTION(player,s_player_downgrade_build);
			};
			if (s_player_downgrade_build < 0) then {
				if (count _hasAccess == 0) then {_hasAccess = [player,_cursorTarget] call DZE_fnc_checkAccess;};
				if (_hasAccess select 2) then {
					s_player_lastTarget set [1,_cursorTarget];
					s_player_downgrade_build = player addAction [format[localize "STR_BUILD_DOWNGRADE_REMOVE_LOCK_ACTION",_text], "\z\addons\dayz_code\functions\build\DZE_fnc_downgradeObject.sqf",_cursorTarget, -2, false, true];
				};
			};
		};
		if (s_player_changeDoorCode < 0 && _isLockedDoor) then {
			s_player_changeDoorCode = player addAction [format[localize "STR_BUILD_CHANGE_CODE_ACTION",_text], "\z\addons\dayz_code\functions\build\DZE_fnc_changeCode.sqf",_cursorTarget, 0, false, true];
		};
	} else {
		DZE_REMOVE_ACTION(player,s_player_downgrade_build);
		DZE_REMOVE_ACTION(player,s_player_changeDoorCode);
	};

	//Start Generator
	if (_isGenerator) then {
		if (s_player_fillgen < 0) then {
			// check if not running
			if (_cursorTarget getVariable ["GeneratorRunning", false]) then {
				s_player_fillgen = player addAction [localize "STR_EPOCH_ACTIONS_GENERATOR1", "\z\addons\dayz_code\actions\stopGenerator.sqf",_cursorTarget, 0, false, true];
			} else {
				// check if not filled and player has jerry.
				if (_cursorTarget getVariable ["GeneratorFilled", false]) then {
					s_player_fillgen = player addAction [localize "STR_EPOCH_ACTIONS_GENERATOR2", "\z\addons\dayz_code\actions\fill_startGenerator.sqf",_cursorTarget, 0, false, true];
				} else {
					if (_hasFuel20 || _hasFuel5 || _hasBarrel) then {
						s_player_fillgen = player addAction [localize "STR_EPOCH_ACTIONS_GENERATOR3", "\z\addons\dayz_code\actions\fill_startGenerator.sqf",_cursorTarget, 0, false, true];
					};
				};
			};
		};
	} else {
		DZE_REMOVE_ACTION(player,s_player_fillgen);
	};

	if (DZE_VehicleKey_Changer) then {
		if (_hasKeymakerskit && _isVehicle && !_isMan && _isAlive && {_characterID == "0"}) then {
			if (s_player_claimVehicle < 0) then {
				local _claimKeys = (call epoch_tempKeys) select 0;
				if (count _claimKeys > 0) then {
					s_player_claimVehicle = player addAction [format["<t color='#0059FF'>%1</t>",format[localize "STR_CL_VKC_CLAIM_ACTION",_text]],"\z\addons\dayz_code\actions\vkc\vehicleKeyChanger.sqf",[_cursorTarget,_characterID,"claim"],5,false,true];
				};
			};
		} else {
			DZE_REMOVE_ACTION(player,s_player_claimVehicle);
		};
	};

	if (!_isAlive && _isMan && !_isZombie && !_isBloodsucker && !_isAnimal) then {
		if (DZE_Take_Clothes) then {
			if (!(_cursorTarget getVariable["clothesTaken",false]) && {_typeOfCursorTarget in AllPlayers} && {!(_typeOfCursorTarget in DZE_Disable_Take_Clothes)}) then {
				if (s_player_clothes < 0) then {
					s_player_clothes = player addAction [format["<t color='#0059FF'>%1</t>",localize "STR_CL_TC_TAKE_CLOTHES"],"\z\addons\dayz_code\actions\takeClothes.sqf",_cursorTarget,0, false,true];
				};
			} else {
				DZE_REMOVE_ACTION(player,s_player_clothes);
			};
		};

		if (DZE_Bury_Body) then {
			local _hasShovel = ("DZE_Tool_Etool" in _itemsPlayer || "DZE_Tool_Shovel" in _itemsPlayer);
			if (_hasShovel && !(_cursorTarget getVariable ["bodyButchered",false])) then {
				if (s_player_bury_human < 0) then {
					s_player_bury_human = player addAction [format["<t color='#0059FF'>%1</t>",localize "STR_CL_BA_BURY"],"\z\addons\dayz_code\actions\buryActions.sqf",[_cursorTarget,"bury"],0,false,true];
				};
			} else {
				DZE_REMOVE_ACTION(player,s_player_bury_human);
			};
		};

		if (DZE_Butcher_Body) then {
			if (({_x in ["DZE_Tool_Knife","DZE_Tool_Knife_5","DZE_Tool_Knife_4","DZE_Tool_Knife_3","DZE_Tool_Knife_2","DZE_Tool_Knife_1"]} count _itemsPlayer > 0) && !(_cursorTarget getVariable ["bodyButchered",false])) then {
				if (s_player_butcher_human < 0) then {
					s_player_butcher_human = player addAction [format["<t color='#0059FF'>%1</t>",localize "STR_CL_BA_BUTCHER"],"\z\addons\dayz_code\actions\buryActions.sqf",[_cursorTarget,"butcher"],0,false,true];
				};
			} else {
				DZE_REMOVE_ACTION(player,s_player_butcher_human);
			};
		};
	};

	if (DZE_Virtual_Garage) then {
		if (_typeOfCursorTarget in vg_List) then {
			if (s_garage_dialog < 0) then {
				if (count _hasAccess == 0) then {_hasAccess = [player,_cursorTarget] call DZE_fnc_checkAccess;};
				local _baseCheck = [player, false] call DZE_fnc_findBases;
				local _isNearBase = ((_baseCheck select 1) > 0);

				if ((_isNearBase && {_hasAccess select 2}) || !_isNearBase) then {
					s_garage_dialog = player addAction [format["<t color='#0059FF'>%1</t>",localize "STR_CL_VG_VIRTUAL_GARAGE"],"\z\addons\dayz_code\actions\virtualGarage\virtualGarage.sqf",_cursorTarget,3,false,true];
				};
			};
		} else {
			DZE_REMOVE_ACTION(player,s_garage_dialog);
		};
	};

	// ZSC
	if (Z_singleCurrency) then {
		if (_isMan && !_isAlive && {(!_isAnimal && !_isZombie && !_isBloodsucker) || (_isZombie && ZSC_ZombieCoins select 0)}) then {
			if (s_player_checkWallet < 0) then {
				s_player_checkWallet = player addAction [format["<t color='#0059FF'>%1</t>",localize "STR_CL_ZSC_CHECK_WALLET"],"\z\addons\dayz_code\actions\zsc\checkWallet.sqf",_cursorTarget,0,false,true];
			};
		} else {
			DZE_REMOVE_ACTION(player,s_player_checkWallet);
		};

		if (!_isLocked && !_isLockedStorage && {_typeOfCursorTarget in DZE_MoneyStorageClasses}) then {
			if (s_bank_dialog < 0) then {
				s_bank_dialog = player addAction [format["<t color='#0059FF'>%1</t>",localize "STR_CL_ZSC_ACCESS_BANK"],"\z\addons\dayz_code\actions\zsc\bankDialog.sqf",_cursorTarget,1,true,true];
			};
		} else {
			DZE_REMOVE_ACTION(player,s_bank_dialog);
		};
		if (ZSC_VehicleMoneyStorage) then {
			if (_isVehicle && !_isMan && !_isLocked && _isAlive && !_isBicycle && !_isStatic) then {
				if (s_bank_dialog3 < 0) then {
					s_bank_dialog3 = player addAction [format["<t color='#0059FF'>%1</t>",localize "STR_CL_ZSC_ACCESS_BANK"],"\z\addons\dayz_code\actions\zsc\vehDialog.sqf",_cursorTarget,1,true,true];
				};
			} else {
				DZE_REMOVE_ACTION(player,s_bank_dialog3);
			};
		};
		if (_isAlive && _isPlayer && {_typeOfCursorTarget in AllPlayers}) then {
			if (s_givemoney_dialog < 0) then {
				s_givemoney_dialog = player addAction [format["<t color='#0059FF'>%1</t>",format [localize "STR_CL_ZSC_TRADE_COINS",CurrencyName,_cursorTarget call DZE_fnc_getNamePlayer]],"\z\addons\dayz_code\actions\zsc\givePlayer.sqf",_cursorTarget,3,true,true];
			};
		} else {
			DZE_REMOVE_ACTION(player,s_givemoney_dialog);
		};
		if (Z_globalBanking) then {
			if (_isMan && !_isPlayer && {_typeOfCursorTarget in ZSC_bankTraders}) then {
				if (s_bank_dialog1 < 0) then {
					s_bank_dialog1 = player addAction [format["<t color='#0059FF'>%1</t>",localize "STR_CL_ZSC_BANK_TELLER"],"\z\addons\dayz_code\actions\zsc\atmDialog.sqf",_cursorTarget,3,true,true];
				};
			} else {
				DZE_REMOVE_ACTION(player,s_bank_dialog1);
			};
			if (_typeOfCursorTarget in ZSC_bankObjects) then {
				if (s_bank_dialog2 < 0) then {
					s_bank_dialog2 = player addAction [format["<t color='#0059FF'>%1</t>",localize "STR_CL_ZSC_BANK_ATM"],"\z\addons\dayz_code\actions\zsc\atmDialog.sqf",_cursorTarget,3,true,true];
				};
			} else {
				DZE_REMOVE_ACTION(player,s_bank_dialog2);
			};
		};
	};

	// All Traders
	if (_isMan && !_isPlayer && {_typeOfCursorTarget in serverTraders}) then {
		if (s_player_parts_crtl < 0) then {
			local _humanity = player getVariable ["humanity",0];
			local _traderMenu = call compile format["menu_%1;",_typeOfCursorTarget];
			local _low_high = localize "STR_EPOCH_ACTIONS_HUMANITY_LOW";
			local _humanity_logic = false;
			if ((_traderMenu select 2) == "friendly") then {
				_humanity_logic = (_humanity < DZE_Bandit);
			};
			if ((_traderMenu select 2) == "hostile") then {
				_low_high = localize "STR_EPOCH_ACTIONS_HUMANITY_HIGH";
				_humanity_logic = (_humanity > DZE_Bandit);
			};
			if ((_traderMenu select 2) == "hero") then {
				_humanity_logic = (_humanity < DZE_Hero);
			};
			if (_humanity_logic) then {
				local _cancel = player addAction [format[localize "STR_EPOCH_ACTIONS_HUMANITY",_low_high], "","", 0, true, false];
				s_player_parts set [count s_player_parts,_cancel];
			} else {
				local _buy = -1;
				local _itemName1 = '';
				local _itemName2 = '';
				{
					_itemName2 = getText (configFile >> 'CfgMagazines' >> (_x select 1) >> 'displayName');
					if (_x select 1 in ['DZE_Item_DogTag_Bandit','DZE_Item_DogTag_Hero']) then {
						_buy = player addAction [format[localize "STR_EPOCH_TRADER_CATEGORY_TRADE_ITEMS",(_x select 3),_itemName2,(_x select 4),localize "str_actions_stats_hm"], "\z\addons\dayz_code\actions\trade_items_wo_db.sqf",[(_x select 0),(_x select 1),(_x select 2),(_x select 3),(_x select 4)],1, true, true];
					} else {
						_itemName1 = getText (configFile >> 'CfgMagazines' >> (_x select 0) >> 'displayName');
						_buy = player addAction [format[localize "STR_EPOCH_TRADER_CATEGORY_TRADE_ITEMS",(_x select 3),_itemName2,(_x select 2),_itemName1], "\z\addons\dayz_code\actions\trade_items_wo_db.sqf",[(_x select 0),(_x select 1),(_x select 2),(_x select 3),(_x select 4)],1, true, true];
					};
					s_player_parts set [count s_player_parts,_buy];
				} count (_traderMenu select 1);
				local _buyV = player addAction [localize "STR_EPOCH_PLAYER_289", "\z\addons\dayz_code\actions\AdvancedTrading\init.sqf",(_traderMenu select 0), 999, true, false];
				s_player_parts set [count s_player_parts,_buyV];
			};
			s_player_parts_crtl = 1;
		};
	} else {
		DZE_REMOVE_ACTIONS(player,s_player_parts);
		s_player_parts_crtl = -1;
	};

	//Dog
	if (dayz_tameDogs) then {
		local _hasRawMeat = {_x in Dayz_meatraw} count _magazinesPlayer > 0;

		if (_isDog && {_hasRawMeat && _isAlive && {_ownerID == '0'} && {_dogHandle == 0}}) then {
			if (s_player_tamedog < 0) then {
				s_player_tamedog = player addAction [localize "str_actions_tamedog", "\z\addons\dayz_code\actions\dog\tame_dog.sqf", _cursorTarget, 1, false, true];
			};
		} else {
			DZE_REMOVE_ACTION(player,s_player_tamedog);
		};
		if (_isDog && _isAlive && _isOwner) then {
			local _hasbottleitem = ({_x in ['DZE_Item_WaterBottle','DZE_Item_WaterBottle_Infected','DZE_Item_WaterBottle_Safe','DZE_Item_WaterBottle_Boiled','DZE_Item_WaterBottle_PET','DZE_Item_WaterBottle_PET_Infected','DZE_Item_WaterBottle_PET_Safe','DZE_Item_WaterBottle_PET_Boiled']} count _magazinesPlayer) > 0;

			if (_hasRawMeat) then {
				if (s_player_feeddog < 0) then {
					s_player_feeddog = player addAction [localize 'str_actions_feeddog','\z\addons\dayz_code\actions\dog\feed.sqf',[_dogHandle,0],0,false,true];
				};
			} else {
				DZE_REMOVE_ACTION(player,s_player_feeddog);
			};
			if (_hasbottleitem) then {
				if (s_player_waterdog < 0) then {
					s_player_waterdog = player addAction [localize 'str_actions_waterdog','\z\addons\dayz_code\actions\dog\feed.sqf',[_dogHandle,1],0,false,true];
				};
			} else {
				DZE_REMOVE_ACTION(player,s_player_waterdog);
			};
			if (s_player_staydog < 0) then {
				if (_dogHandle getFSMVariable "_actionLieDown") then { _text = "str_actions_liedog"; } else { _text = "str_actions_sitdog"; };
				s_player_staydog = player addAction [localize _text,"\z\addons\dayz_code\actions\dog\stay.sqf", _dogHandle, 5, false, true];
			};
			if (s_player_trackdog < 0) then {
				s_player_trackdog = player addAction [localize "str_actions_trackdog","\z\addons\dayz_code\actions\dog\track.sqf", _dogHandle, 4, false, true];
			};
			if (s_player_barkdog < 0) then {
				s_player_barkdog = player addAction [localize "str_actions_barkdog","\z\addons\dayz_code\actions\dog\speak.sqf", _cursorTarget, 3, false, true];
			};
			if (s_player_warndog < 0) then {
				local _warn = _dogHandle getFSMVariable "_watchDog";
				if (_warn) then { _text = localize "str_epoch_player_247"; _warn = false; } else { _text = localize "str_epoch_player_248"; _warn = true; };
				s_player_warndog = player addAction [format[localize "str_actions_warndog",_text],"\z\addons\dayz_code\actions\dog\warn.sqf",[_dogHandle, _warn], 2, false, true];
			};
			if (s_player_followdog < 0) then {
				s_player_followdog = player addAction [localize "str_actions_followdog","\z\addons\dayz_code\actions\dog\follow.sqf",[_dogHandle,true], 6, false, true];
			};
		} else {
			DZE_REMOVE_ACTION(player,s_player_feeddog);
			DZE_REMOVE_ACTION(player,s_player_waterdog);
			DZE_REMOVE_ACTION(player,s_player_staydog);
			DZE_REMOVE_ACTION(player,s_player_trackdog);
			DZE_REMOVE_ACTION(player,s_player_barkdog);
			DZE_REMOVE_ACTION(player,s_player_warndog);
			DZE_REMOVE_ACTION(player,s_player_followdog);
		};
	};
} else {
	DZE_prevDistance = _distance;
	if (DZE_cursorClass != '') then {
		DZE_cursorTarget = objNull;
		DZE_cursorClass  = '';
		DZE_REMOVE_ACTION(player,DZE_openDoorAction);
		DZE_REMOVE_ACTION(player,DZE_closeDoorAction);
		DZE_REMOVE_ACTION(player,DZE_lockDoorAction);
		DZE_REMOVE_ACTION(player,DZE_unlockDoorAction);
		DZE_REMOVE_ACTION(player,DZE_enterDoorCodeAction);
		//Engineering
		DZE_REMOVE_ACTION(player,s_player_base_boundary);
		DZE_REMOVE_ACTION(player,s_player_baseManagement);
		DZE_REMOVE_ACTION(player,DZE_storageManagementAction);
		DZE_REMOVE_ACTIONS(dayz_myCursorTarget,s_player_repairActions);
		s_player_repair_crtl = -1;
		dayz_myCursorTarget = objNull;
		DZE_REMOVE_ACTION(player,s_player_flipveh);
		DZE_REMOVE_ACTION(player,s_player_sleep);
		DZE_REMOVE_ACTION(player,s_player_deleteBuild);
		DZE_REMOVE_ACTION(player,s_player_cook);
		DZE_REMOVE_ACTION(player,s_player_boil);
		DZE_REMOVE_ACTION(player,s_player_thaw);
		DZE_REMOVE_ACTIONS(player,s_player_fireFuelActions);
		DZE_fireFuelTarget = objNull;
		DZE_fireFuelMagazines = [];
		DZE_REMOVE_ACTION(player,s_player_fillfuel);
		DZE_REMOVE_ACTION(player,s_player_studybody);
		//fuel
		DZE_REMOVE_ACTION(player,s_player_fillfuel210);
		DZE_REMOVE_ACTION(player,s_player_fillfuel20);
		DZE_REMOVE_ACTION(player,s_player_fillfuel5);
		//Allow player to siphon vehicle fuel
		DZE_REMOVE_ACTION(player,s_player_siphonfuel);
		//Allow player to gather
		DZE_REMOVE_ACTION(player,s_player_gather);
		DZE_REMOVE_ACTION(player,s_player_destroytent);
		// player removeAction s_player_attach_bomb;
		//  s_player_attach_bomb = -1;
		DZE_REMOVE_ACTIONS(player,s_player_combi);
		s_player_lastTarget = [objNull,objNull];
		DZE_REMOVE_ACTIONS(player,s_player_parts);
		s_player_parts_crtl = -1;
		DZE_REMOVE_ACTIONS(player,s_player_lockunlock);
		s_player_lockUnlock_crtl = -1;
		DZE_REMOVE_ACTION(player,s_player_SurrenderedGear);
		DZE_REMOVE_ACTION(player,s_player_tamedog);
		DZE_REMOVE_ACTION(player,s_player_feeddog);
		DZE_REMOVE_ACTION(player,s_player_waterdog);
		DZE_REMOVE_ACTION(player,s_player_staydog);
		DZE_REMOVE_ACTION(player,s_player_trackdog);
		DZE_REMOVE_ACTION(player,s_player_barkdog);
		DZE_REMOVE_ACTION(player,s_player_warndog);
		DZE_REMOVE_ACTION(player,s_player_followdog);
		s_player_unlockvault = -1;
		DZE_REMOVE_ACTION(player,s_player_lockvault);
		DZE_REMOVE_ACTION(player,s_player_information);
		DZE_REMOVE_ACTION(player,s_player_fillgen);
		DZE_REMOVE_ACTION(player,s_player_upgrade_build);
		DZE_REMOVE_ACTION(player,s_player_downgrade_build);
		DZE_REMOVE_ACTION(player,s_player_fuelauto);
		DZE_REMOVE_ACTION(player,s_player_fuelauto2);
		DZE_REMOVE_ACTION(player,s_player_manageDoor);
		DZE_REMOVE_ACTION(player,s_player_hide_body);
		DZE_REMOVE_ACTION(player,s_player_changeDoorCode);
		DZE_REMOVE_ACTION(player,s_player_changeVaultCode);
		DZE_REMOVE_ACTION(player,s_givemoney_dialog);
		DZE_REMOVE_ACTION(player,s_bank_dialog);
		DZE_REMOVE_ACTION(player,s_bank_dialog1);
		DZE_REMOVE_ACTION(player,s_bank_dialog2);
		DZE_REMOVE_ACTION(player,s_bank_dialog3);
		DZE_REMOVE_ACTION(player,s_player_checkWallet);
		DZE_REMOVE_ACTION(player,s_player_clothes);
		DZE_REMOVE_ACTION(player,s_player_bury_human);
		DZE_REMOVE_ACTION(player,s_player_butcher_human);
		DZE_REMOVE_ACTION(player,s_player_copyToKey);
		DZE_REMOVE_ACTION(player,s_player_claimVehicle);
		DZE_REMOVE_ACTION(player,s_garage_dialog);
		DZE_REMOVE_ACTION(player,s_player_takeBackpack);
	};
};

//Dog actions on player self
if (_dogHandle > 0) then {
	local _dog = _dogHandle getFSMVariable "_dog";
	local _myCharID = player getVariable ['CharacterID','0'];
	if (!isNil '_dog' && {_canDo && !_inVehicle && {alive _dog} && {!(_ownerID in [_myCharID,_playerUID])}}) then {
		if (s_player_movedog < 0) then {
			s_player_movedog = player addAction [localize 'str_actions_movedog','\z\addons\dayz_code\actions\dog\move.sqf',_dogHandle,1,false,true];
		};
		if (s_player_speeddog < 0) then {
			_text = localize "str_epoch_player_249";
			local _speed = 0;
			if (_dog getVariable ['currentSpeed',1] == 0) then {_speed = 1; _text = localize 'str_epoch_player_250';};
			s_player_speeddog = player addAction [format[localize 'str_actions_speeddog',_text],'\z\addons\dayz_code\actions\dog\speed.sqf',[_dogHandle,_speed],0,false,true];
		};
		if (s_player_calldog < 0) then {
			s_player_calldog = player addAction [localize 'str_actions_calldog','\z\addons\dayz_code\actions\dog\follow.sqf',[_dogHandle,true],2,false,true];
		};
	} else {
		DZE_REMOVE_ACTION(player,s_player_movedog);
		DZE_REMOVE_ACTION(player,s_player_speeddog);
		DZE_REMOVE_ACTION(player,s_player_calldog);
	};
} else {
	DZE_REMOVE_ACTION(player,s_player_movedog);
	DZE_REMOVE_ACTION(player,s_player_speeddog);
	DZE_REMOVE_ACTION(player,s_player_calldog);
};

DZE_prevTarget = _cursorTarget;
//Monitor
player setVariable ["selfActions", diag_ticktime, false];
