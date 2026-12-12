class DZE_Tool_Machete : ItemCore {
	scope = 2;
	displayName = "$STR_DZE_TOOL_MACHETE_NAME";
	descriptionShort = "$STR_DZE_TOOL_MACHETE_DESC";
	model = "\z\addons\dayz_communityassets\models\machete.p3d";
	picture = "\z\addons\dayz_communityassets\pictures\equip_machete_CA.paa";
	
	class ItemActions {
		class Toolbelt {
			text = "$STR_ACTIONS_RFROMTB";
			script = "spawn DZE_fnc_addToolbelt;";
			use[] = {"DZE_Tool_Machete"};
			output[] = {"DZE_Melee_Machete"};
		};
		
		class ToBack {
			text = "$STR_ACTIONS_2BACK";
			script = "spawn DZE_fnc_addToBack;";
			use[] = {"DZE_Tool_Machete"};
			output[] = {"DZE_Melee_Machete"};
		};
	};
};

class DZE_Tool_Machete_Broken : ItemCore {
	scope = 2;
	displayName = "$STR_DZE_TOOL_MACHETE_BROKEN_NAME";
	descriptionShort = "$STR_DZE_TOOL_MACHETE_BROKEN_DESC";
	model = "\z\addons\dayz_communityassets\models\machete.p3d";
	picture = "\dayz_epoch_c\icons\tools\ItemMacheteBroken.paa";
};
