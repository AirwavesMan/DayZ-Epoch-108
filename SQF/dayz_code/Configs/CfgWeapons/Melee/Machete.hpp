class DZE_Melee_Machete: DZE_Melee_Weapon_Base {
	scope = 2;	
	displayName = "$STR_DZE_WEP_MELEE_MACHETE_NAME";
	descriptionShort = "$STR_DZE_WEP_MELEE_MACHETE_DESC";
	model = "\z\addons\dayz_communityassets\models\machete_weaponized.p3d";
	picture = "\z\addons\dayz_communityassets\pictures\equip_machete_CA.paa";
	droppeditem = "DZE_Melee_Machete";
	magazines[] = {"DZE_Mag_Melee_Machete"};
	
	class ItemActions {
		class Toolbelt {
			text = "$STR_ACTIONS_2TB";
			script = "spawn DZE_fnc_addToolbelt;";
			use[] = {"DZE_Melee_Machete"};
			output[] = {"DZE_Tool_Machete"};
		};
		
		class Drop {
			text = "$STR_ACTIONS_DROP";
			script = "spawn player_dropWeapon;";
			use[] = {"DZE_Mag_Melee_Machete"};
		};
	};
	
	class Library {
		libTextDesc = "$STR_EQUIP_DESC_MACHETE";
	};
};	
