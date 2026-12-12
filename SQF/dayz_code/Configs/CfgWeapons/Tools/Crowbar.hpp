class DZE_Tool_Crowbar : ItemCore {
	scope = 2;
	displayName = "$STR_DZE_TOOL_CROWBAR_NAME";
	descriptionShort = "$STR_DZE_TOOL_CROWBAR_DESC";
	model = "\dayz_equip\models\crowbar.p3d";
	picture = "\z\addons\dayz_communityassets\pictures\equip_crowbar_CA.paa";
	DZE_brokenItem = "DZE_Tool_Crowbar_Bent";
	DZE_swappedItem = "DZE_Melee_Crowbar";

	class ItemActions {
		class Toolbelt {
			text = "$STR_ACTIONS_RFROMTB";
			script = "spawn DZE_fnc_addToolbelt;";
			use[] = {
				"DZE_Tool_Crowbar"
			};
			output[] = {
				"DZE_Melee_Crowbar"
			};
		};

		class ToBack {
			text = "$STR_ACTIONS_2BACK";
			script = "spawn DZE_fnc_addToBack;";
			use[] = {
				"DZE_Tool_Crowbar"
			};
			output[] = {
				"DZE_Melee_Crowbar"
			};
		};
	};
};

class DZE_Tool_Crowbar_Bent : ItemCore {
	scope = 2;
	displayName = "$STR_DZE_TOOL_CROWBAR_BENT_NAME";
	descriptionShort = "$STR_DZE_TOOL_CROWBAR_BENT_DESC";
	model = "\dayz_equip\models\crowbar.p3d";
	picture = "\dayz_epoch_c\icons\tools\ItemCrowbarBroken.paa";

	class ItemActions {
		class Repair {
			text = "$STR_ACTIONS_FIX_CROWBAR";
			script = ";['Repair','CfgWeapons', _id] spawn player_craftItem;";
			neednearby[] = {"fire"};
			requiretools[] = {"DZE_Tool_Toolbox"};
			output[] = {};
			outputweapons[] = {"DZE_Tool_Crowbar"};
			input[] = {{"DZE_Item_Metal_Parts",1}};
			inputweapons[] = {"DZE_Tool_Crowbar_Bent"};
		};
	};
};
