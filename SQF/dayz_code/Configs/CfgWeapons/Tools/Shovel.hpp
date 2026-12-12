class DZE_Tool_Shovel : ItemCore {
	scope = 2;
	displayName = "$STR_DZE_TOOL_SHOVEL_NAME";
	descriptionShort = "$STR_DZE_TOOL_SHOVEL_DESC";
	model = "\z\addons\dayz_communityassets\models\shovel.p3d";
	picture = "\dayz_epoch_c\icons\tools\ItemShovel.paa";
};

class DZE_Tool_Shovel_Broken : ItemCore {
	scope = 2;
	displayName = "$STR_DZE_TOOL_SHOVEL_BROKEN_NAME";
	descriptionShort = "$STR_DZE_TOOL_SHOVEL_BROKEN_DESC";
	model = "\z\addons\dayz_communityassets\models\shovel.p3d";
	picture = "\dayz_epoch_c\icons\tools\ItemShovelBroken.paa";

	class ItemActions {
		class Repair {
			text = "$STR_ACTIONS_FIX_SHOVEL";
			script = ";['Repair','CfgWeapons', _id] spawn player_craftItem;";
			neednearby[] = {};
			requiretools[] = {};
			output[] = {};
			outputweapons[] = {"DZE_Tool_Shovel"};
			input[] = {{"DZE_Item_Plastic_Duct_Tape",1},{"DZE_Item_Tool_Lever",1}};
			inputweapons[] = {"DZE_Tool_Shovel_Broken"};
		};
	};
};