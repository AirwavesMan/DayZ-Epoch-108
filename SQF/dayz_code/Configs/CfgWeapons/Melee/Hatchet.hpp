class DZE_Melee_Hatchet : DZE_Melee_Weapon_Base {
	scope = 2;	
	displayName = "$STR_DZE_WEP_MELEE_HATCHET_NAME";
	descriptionShort = "$STR_DZE_WEP_MELEE_HATCHET_DESC";
	model = "\dayz_weapons\models\Hatchet_weaponized";
	picture = "\dayz_equip\textures\equip_hatchet_CA.paa";
	droppeditem = "DZE_Tool_Hatchet";
	magazines[] = {"DZE_Mag_Melee_Hatchet"};
	
	class ItemActions {
		class Toolbelt {
			text = "$STR_ACTIONS_2TB";
			script = "spawn DZE_fnc_addToolbelt";
			use[] = {"DZE_Melee_Hatchet"};
			output[] = {"DZE_Tool_Hatchet"};
		};
		
		class Drop {
			text = "$STR_ACTIONS_DROP";
			script = "spawn player_dropWeapon;";
			use[] = {"DZE_Mag_Melee_Hatchet"};
		};
	};
	
	class Library {
		libTextDesc = "$STR_EQUIP_DESC_HATCHET";
	};
};
