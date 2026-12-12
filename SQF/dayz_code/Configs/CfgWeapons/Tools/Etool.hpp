class DZE_Tool_Etool : ItemCore {
	scope = 2;
	displayName = "$STR_DZE_TOOL_ETOOL_NAME";
	descriptionShort = "$STR_DZE_TOOL_ETOOL_DESC";
	model = "\dayz_equip\models\etool.p3d";
	picture = "\dayz_equip\textures\equip_etool_ca.paa";
};

class DZE_Tool_Etool_Broken : ItemCore {
	scope = 2;
	displayName = "$STR_DZE_TOOL_ETOOL_BROKEN_NAME";
	descriptionShort = "$STR_DZE_TOOL_ETOOL_BROKEN_DESC";
	model = "\dayz_equip\models\etool.p3d";
	picture = "\dayz_epoch_c\icons\tools\ItemEtoolBroken.paa";

	class ItemActions {
		class Repair {
			text = "$STR_ACTIONS_FIX_ETOOL";
			script = ";['Repair','CfgWeapons', _id] spawn player_craftItem;";
			neednearby[] = {};
			requiretools[] = {};
			output[] = {};
			outputweapons[] = {"DZE_Tool_Etool"};
			input[] = {{"DZE_Item_Plastic_Duct_Tape",1},{"DZE_Item_Tool_Lever",1}};
			inputweapons[] = {"DZE_Tool_Etool_Broken"};
		};
	};
};