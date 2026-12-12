class DZE_Tool_Pickaxe : ItemCore {
	scope = 2;
	displayName = "$STR_DZE_TOOL_PICKAXE_NAME";
	descriptionShort = "$STR_DZE_TOOL_PICKAXE_DESC";
	model = "z\addons\dayz_communityweapons\models\pickaxe\pickaxe.p3d";
	picture = "\z\addons\dayz_communityweapons\models\pickaxe\pickaxe.paa";
	DZE_brokenItem = "DZE_Tool_Pickaxe_Broken";

	class ItemActions {
		class Use {
			text = "$STR_ACTIONS_MINE_STONE";
			script = "spawn player_mineStone;";
		};
	};
};

class DZE_Tool_Pickaxe_Broken : ItemCore {
	scope = 2;
	displayName = "$STR_DZE_TOOL_PICKAXE_BROKEN_NAME";
	descriptionShort = "$STR_DZE_TOOL_PICKAXE_BROKEN_DESC";
	model = "z\addons\dayz_communityweapons\models\pickaxe\pickaxe.p3d";
	picture = "\dayz_epoch_c\icons\tools\ItemPickaxeBroken.paa";

	class ItemActions {
		class Repair {
			text = "$STR_ACTIONS_FIX_PICKAXE";
			script = ";['Repair','CfgWeapons', _id] spawn player_craftItem;";
			neednearby[] = {};
			requiretools[] = {};
			output[] = {};
			outputweapons[] = {"DZE_Tool_Pickaxe"};
			input[] = {{"DZE_Item_Plastic_Duct_Tape",1},{"DZE_Item_Tool_Lever",1}};
			inputweapons[] = {"DZE_Tool_Pickaxe_Broken"};
		};
	};
};
