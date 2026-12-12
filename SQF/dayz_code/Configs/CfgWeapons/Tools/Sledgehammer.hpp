class DZE_Tool_Sledge : ItemCore { // Epoch class
	scope = 2;
	displayName = "$STR_DZE_TOOL_SLEDGE_NAME";
	descriptionShort = "$STR_DZE_TOOL_SLEDGE_DESC";
	model = "\z\addons\dayz_epoch\models\sledge_mag.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_sledge_CA.paa";
	DZE_brokenItem = "DZE_Tool_Sledge_Broken";
	DZE_swappedItem = "DZE_Melee_Sledge";

	class ItemActions {
		class ToBack {
			text = "$STR_ACTIONS_2BACK";
			script = "spawn DZE_fnc_addToBack;";
			use[] = {"DZE_Tool_Sledge"};
			output[] = {"DZE_Melee_Sledge"};
		};

		class Toolbelt {
			text = "$STR_ACTIONS_RFROMTB";
			script = "spawn DZE_fnc_addToolbelt;";
			use[] = {"DZE_Tool_Sledge"};
			output[] = {"DZE_Melee_Sledge"};
		};
	};
};

class DZE_Tool_Sledge_Broken : ItemCore {
	scope = 2;
	displayName = "$STR_DZE_TOOL_SLEDGE_BROKEN_NAME";
	descriptionShort = "$STR_DZE_TOOL_SLEDGE_BROKEN_DESC";
	model = "\z\addons\dayz_epoch\models\sledge_mag.p3d";
	picture = "\dayz_epoch_c\icons\tools\ItemSledge1Broken.paa";

	class ItemActions {
		class Repair {
			text = "$STR_ACTIONS_FIX_SLEDGE_HAMMER";
			script = ";['Repair','CfgWeapons', _id] spawn player_craftItem;";
			neednearby[] = {};
			requiretools[] = {};
			output[] = {};
			outputweapons[] = {"DZE_Tool_Sledge"};
			input[] = {{"DZE_Item_Plastic_Duct_Tape",1},{"DZE_Item_Tool_SledgeHandle",1}};
			inputweapons[] = {"DZE_Tool_Sledge_Broken"};
		};
	};
};
