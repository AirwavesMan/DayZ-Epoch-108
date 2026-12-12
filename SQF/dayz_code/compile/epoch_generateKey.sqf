/*
	- Generates key
	- Attempts to add to toolbelt	
	Usage: _result = call epoch_generateKey;
	Returns array:
	[bool, string]
	[(key added successfully or not), DZE_Key_<Color>_<Number> class name]
*/

private ["_isKeyOK","_keyColor","_keyNumber","_keySelected"];

// First select key color
_keyColor = DZE_keyColors call BIS_fnc_selectRandom;

// then select number from 1 - 2500
_keyNumber = (floor(random 2500)) + 1;

// Combine to key (eg.DZE_Key_Yellow_2494) classname
_keySelected = format['DZE_Key_%1_%2',_keyColor,_keyNumber];

_isKeyOK = isClass(configFile >> "CfgWeapons" >> _keySelected);

//Remove melee magazines (BIS_fnc_invAdd fix)
call DZE_fnc_removeMeleeMagazines;
_isOk = [player,_keySelected] call BIS_fnc_invAdd;
call DZE_fnc_ensureMeleeMagazine;
[(_isOk && _isKeyOK),_keySelected]
