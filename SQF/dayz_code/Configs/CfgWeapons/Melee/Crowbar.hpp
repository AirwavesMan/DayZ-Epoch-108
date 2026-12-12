class DZE_Melee_Crowbar : DZE_Melee_Weapon_Base {
	scope = 2;	
	displayName = "$STR_DZE_WEP_MELEE_CROWBAR_NAME";
	descriptionShort = "$STR_DZE_WEP_MELEE_CROWBAR_DESC";
	model = "\dayz_weapons\models\crowbar_weaponized";
	picture = "\dayz_weapons\textures\equip_crowbar_CA.paa";
	droppeditem = "DZE_Tool_Crowbar";
	magazines[] = {"DZE_Mag_Melee_Crowbar"};
	
	class ItemActions {
		class Toolbelt {
			text = "$STR_ACTIONS_2TB";
			script = "spawn DZE_fnc_addToolbelt";
			use[] = {"DZE_Melee_Crowbar"};
			output[] = {"DZE_Tool_Crowbar"};
		};
		
		class Drop {
			text = "$STR_ACTIONS_DROP";
			script = "spawn player_dropWeapon;";
			use[] = {"DZE_Mag_Melee_Crowbar"};
		};
	};
	
	class Library {
		libTextDesc = "$STR_EQUIP_DESC_CROWBAR";
	};
};
