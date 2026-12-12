class DZE_Tool_Hatchet : ItemCore {
	scope = 2;
	displayName = "$STR_DZE_TOOL_HATCHET_NAME";
	descriptionShort = "$STR_DZE_TOOL_HATCHET_DESC";
	model = "\dayz_equip\models\hatchet.p3d";
	picture = "\dayz_equip\textures\equip_hatchet_CA.paa";
	DZE_brokenItem = "DZE_Tool_Hatchet_Broken";
	DZE_swappedItem = "DZE_Melee_Hatchet";


	class ItemActions {
		class ToBack {
			text = "$STR_ACTIONS_2BACK";
			script = "spawn DZE_fnc_addToBack;";
			use[] = {"DZE_Tool_Hatchet"};
			output[] = {"DZE_Melee_Hatchet"};
		};

		class Toolbelt {
			text = "$STR_ACTIONS_RFROMTB";
			script = "spawn DZE_fnc_addToolbelt;";
			use[] = {"DZE_Tool_Hatchet"};
			output[] = {"DZE_Melee_Hatchet"};
		};
	};
};

class DZE_Tool_Hatchet_Broken : ItemCore {
	scope = 2;
	displayName = "$STR_DZE_TOOL_HATCHET_BROKEN_NAME";
	descriptionShort = "$STR_DZE_TOOL_HATCHET_BROKEN_DESC";
	picture = "\dayz_epoch_c\icons\tools\ItemHatchetBroken.paa";
	model = "\dayz_equip\models\hatchet.p3d";

	class ItemActions {
		class Repair {
			text = "$STR_ACTIONS_FIX_HATCHET";
			script = ";['Repair','CfgWeapons', _id] spawn player_craftItem;";
			neednearby[] = {};
			requiretools[] = {};
			output[] = {};
			outputweapons[] = {"DZE_Tool_Hatchet"};
			input[] = {{"DZE_Item_Plastic_Duct_Tape",1},{"DZE_Item_Tool_Lever",1}};
			inputweapons[] = {"DZE_Tool_Hatchet_Broken"};
		};
	};
};

class DZE_Tool_Hatchet_Blunt : ItemCore {
	scope = 2;
	displayName = "$STR_DZE_TOOL_HATCHET_BLUNT_NAME";
	descriptionShort = "$STR_DZE_TOOL_HATCHET_BLUNT_DESC";
	picture = "\dayz_epoch_c\icons\tools\ItemHatchetBroken.paa";
	model = "\dayz_equip\models\hatchet.p3d";

	class ItemActions {
		class SharpenHatchet {
			text = "$STR_ACTIONS_SHARPEN_HATCHET";
			script = "; ['DZE_Tool_Hatchet_Blunt','DZE_Tool_Hatchet'] spawn DZE_fnc_sharpenTool;";
		};
	};
};
