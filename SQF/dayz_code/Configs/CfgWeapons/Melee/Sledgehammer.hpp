class DZE_Melee_Sledge : DZE_Melee_Weapon_Base {
	scope = 2;
	displayName = "$STR_DZE_WEP_MELEE_SLEDGE_NAME";
	descriptionShort = "$STR_DZE_WEP_MELEE_SLEDGE_DESC";
	model = "\z\addons\dayz_epoch\models\sledge_weaponized";
	picture = "\z\addons\dayz_epoch\pictures\equip_sledge_CA.paa"; // todo icon
	droppeditem = "DZE_Tool_Sledge";
	magazines[] = {"DZE_Mag_Melee_Sledge"};
	
	class ItemActions {
		class Toolbelt {
			text = "$STR_ACTIONS_2TB";
			script = "spawn DZE_fnc_addToolbelt;";
			use[] = {"DZE_Melee_Sledge"};
			output[] = {"DZE_Tool_Sledge"};
		};
		
		class Drop {
			text = "$STR_ACTIONS_DROP";
			script = "spawn player_dropWeapon;";
			use[] = {"DZE_Mag_Melee_Sledge"};
		};
	};
	class Library {
		libTextDesc = "$STR_DZE_WEP_MELEE_SLEDGE_DESC";
	};
};
