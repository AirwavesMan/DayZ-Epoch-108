class DZE_Item_Tool_Lever: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_TOOL_LEVER_NAME";
	descriptionShort = "$STR_DZE_ITEM_TOOL_LEVER_DESC";
	picture = "\dayz_equip\textures\equip_lever.paa";
	model = "\z\addons\dayz_epoch_w\magazine\dze_handle.p3d";
	count = 1;
	type = 256;
};

class DZE_Item_Tool_SledgeHead: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_TOOL_SLEDGEHEAD_NAME";
	descriptionShort = "$STR_DZE_ITEM_TOOL_SLEDGEHEAD_DESC";
	model = "\z\addons\dayz_epoch\models\sledge_head.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_sledge_head_ca.paa";
	count = 1;
	type = 256;

	class ItemActions {
		class Crafting {
			text = "$STR_EPOCH_PLAYER_275";
			script = ";['Crafting','CfgMagazines', _id] spawn player_craftItem;";
			neednearby[] = {"workshop"};
			requiretools[] = {"DZE_Tool_Toolbox"};
			output[] = {};
			outputweapons[] = {"DZE_Tool_Sledge"};
			input[] = {{"DZE_Item_Tool_SledgeHead",1},{"DZE_Item_Tool_SledgeHandle",1}};
		};
	};
};

class DZE_Item_Tool_SledgeHandle: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_TOOL_SLEDGEHANDLE_NAME";
	descriptionShort = "$STR_DZE_ITEM_TOOL_SLEDGEHANDLE_DESC";
	model = "\z\addons\dayz_epoch\models\sledge_handle.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_sledge_handle_ca.paa";
	count = 1;
	type = 256;

	class ItemActions {
		class Crafting {
			text = "$STR_EPOCH_PLAYER_275";
			script = ";['Crafting','CfgMagazines', _id] spawn player_craftItem;";
			neednearby[] = {"workshop"};
			requiretools[] = {"DZE_Tool_Toolbox"};
			output[] = {};
			outputweapons[] = {"DZE_Tool_Sledge"};
			input[] = {{"DZE_Item_Tool_SledgeHead",1},{"DZE_Item_Tool_SledgeHandle",1}};
		};
	};
};

class DZE_Item_Tool_Crossbow_Kit: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_TOOL_CROSSBOW_KIT_NAME";
	descriptionShort = "$STR_DZE_ITEM_TOOL_CROSSBOW_KIT_DESC";
	model = "\z\addons\community_crossbow\models\Crossbow_kit.p3d";
	picture = "\z\addons\community_crossbow\textures\Crossbow_kit.paa";
	count = 1;
	type = 256;

	class ItemActions {
		class Crafting {
			text = "$STR_CRAFTING_CROSSBOW";
			script = ";['Crafting','CfgMagazines', _id] spawn player_craftItem;";
			neednearby[] = {"workshop"};
			requiretools[] = {"DZE_Tool_Toolbox","DZE_Tool_Knife"};
			output[] = {};
			outputweapons[] = {"DZE_Wep_Crossbow"};
			input[] = {{"DZE_Item_Tool_Crossbow_Kit",1},{"DZE_Item_Tool_Crossbow_Stock",1}};
		};
	};
};

class DZE_Item_Tool_Crossbow_Stock: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_TOOL_CROSSBOW_STOCK_NAME";
	descriptionShort = "$STR_DZE_ITEM_TOOL_CROSSBOW_STOCK_DESC";
	model = "z\addons\community_crossbow\models\crossbow_stock.p3d";
	picture = "\z\addons\community_crossbow\icons\crossbow_stock.paa";
	count = 1;
	type = 256;

	class ItemActions {
		class Crafting {
			text = "$STR_CRAFTING_CROSSBOW";
			script = ";['Crafting','CfgMagazines', _id] spawn player_craftItem;";
			neednearby[] = {"workshop"};
			requiretools[] = {"DZE_Tool_Toolbox","DZE_Tool_Knife"};
			output[] = {};
			outputweapons[] = {"DZE_Wep_Crossbow"};
			input[] = {{"DZE_Item_Tool_Crossbow_Kit",1},{"DZE_Item_Tool_Crossbow_Stock",1}};
		};
	};
};