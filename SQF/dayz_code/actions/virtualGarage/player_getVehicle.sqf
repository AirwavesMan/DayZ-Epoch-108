// Developed by [GZA] David for German Zombie Apocalypse Servers (https://zombieapo.eu/)
// Rewritten by salival (https://github.com/oiad)
//#define DEBUG_PLAYER_GET_VEHICLE

#ifdef DEBUG_PLAYER_GET_VEHICLE
	diag_log format ['[Client Debug]: [player_getVehicle]: Function called with arguments: %1',_this];
#endif

private ["_backPack","_baseCheck","_charID","_dir","_heliPad","_inventory","_isNearBase","_keyID","_keyName","_location","_sign","_vehicle"];

closeDialog 0;
_vehicle = (call compile format["%1",lbData[2802,(lbCurSel 2802)]]);

if (vg_removeKey && {_vehicle select 3 != 0} && {({getNumber (configFile >> "CfgWeapons" >> _x >> "type") == 131072} count (weapons player)) == 12}) exitWith {localize "str_epoch_player_107" call DZE_fnc_rollingMessages;};

_dir = round(random 360);
_backPack = [];

_baseCheck = [player,false] call DZE_fnc_findBases;
_isNearBase = (_baseCheck select 1) > 0;

_heliPad = nearestObjects [if (_isNearBase) then {_baseCheck select 2} else {player},DZE_heliPads,if (_isNearBase) then {DZE_maintainRange} else {Z_VehicleDistance}];
if (count _heliPad < 1) exitWith {localize "STR_CL_VG_NEED_HELIPAD" call DZE_fnc_rollingMessages;};

_location = [(_heliPad select 0)] call FNC_GetPos;
_sign = "Sign_arrow_down_large_EP1" createVehicleLocal [0,0,0];
_sign setPos _location;

if (surfaceIsWater _location && {count (_location nearEntities ["Ship",8]) > 0}) then {
	deleteVehicle _sign;
	localize "STR_EPOCH_TRADE_OBSTRUCTED" call DZE_fnc_rollingMessages;
} else {
	[_vehicle select 1,_sign] call fn_waitForObject;
};

PVDZE_spawnVehicle = [[_dir,_location],player,_vehicle select 0];
publicVariableServer "PVDZE_spawnVehicle";

waitUntil {!isNil "PVDZE_spawnVehicleResult"};

if (PVDZE_spawnVehicleResult != "0") then {
	_keyID = "";
	_charID = parseNumber PVDZE_spawnVehicleResult;
	if ((_charID > 0) && (_charID <= 2500)) then {_keyID = format['DZE_Key_Green_%1',_charID];};
	if ((_charID > 2500) && (_charID <= 5000)) then {_keyID = format['DZE_Key_Red_%1',_charID-2500];};
	if ((_charID > 5000) && (_charID <= 7500)) then {_keyID = format['DZE_Key_Blue_%1',_charID-5000];};
	if ((_charID > 7500) && (_charID <= 10000)) then {_keyID = format['DZE_Key_Yellow_%1',_charID-7500];};
	if ((_charID > 10000) && (_charID <= 12500)) then {_keyID = format['DZE_Key_Black_%1',_charID-10000];};
	_keyName = getText(configFile >> "CfgWeapons" >> _keyID >> "displayName");

	if (vg_removeKey) then {
		_inventory = weapons player;
		dayz_myBackpack = unitBackpack player;
		if (!isNull dayz_myBackpack) then {_backPack = (getWeaponCargo dayz_myBackpack) select 0;};
		if (_keyID in (_inventory+_backPack)) then {
			if (_keyID in _inventory) then {format[localize "STR_CL_VG_IN_INVENTORY",_keyName] call DZE_fnc_rollingMessages;};
			if (_keyID in _backPack) then {format[localize "STR_CL_VG_IN_BACKPACK",_keyName] call DZE_fnc_rollingMessages;};
		} else {
			player addWeapon _keyID;
			format[localize "STR_CL_VG_ADDED_INVENTORY",_keyName] call DZE_fnc_rollingMessages;
		};
	};
};

PVDZE_spawnVehicle = nil;
PVDZE_spawnVehicleResult = nil;
vg_vehicleList = nil;

localize "STR_CL_VG_VEHICLE_SPAWNED" call DZE_fnc_rollingMessages;
