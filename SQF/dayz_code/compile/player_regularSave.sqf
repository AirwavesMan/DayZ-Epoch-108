/*
    File: player_regularSave.sqf
    Organisation Author: DayZMod Team
	
    Email: N/A
    Creation date: 2020-12-30 17:20:00
    Last modified time: 2021-04-16 09:20:00
    Description:
        Requests a simple save for the player object. Does not save the ammo count but it does not interrupt actions like shooting.
    Example:
        call player_regularSave;
    Return:
        Nothing
*/

local _magazineArray = (magazines player) - ['DZE_Mag_CSGAS','DZE_Mag_Melee_Hatchet','DZE_Mag_Melee_Crowbar','DZE_Mag_Melee_Machete','DZE_Mag_Melee_Bat','DZE_Mag_Melee_BatBarbed','DZE_Mag_Melee_BatNails','DZE_Mag_Melee_Fishing','DZE_Mag_Melee_Sledge'];

PVDZ_plr_Save = [player,_magazineArray];
publicVariableServer "PVDZ_plr_Save";