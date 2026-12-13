class DZE_Item_Kit_Tent: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_TENT_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_TENT_DESC";
	model = "\dayz_equip\models\tentbag_gear.p3d";
	picture = "\dayz_equip\textures\equip_tentbag_ca.paa";
	count = 1;
	type = 256;

	class ItemActions {
		class Build {
			text = "$STR_PITCH_TENT";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_TentStorage";
			require[] = {};
		};
		class Crafting {
			text = "$STR_EPOCH_PLAYER_271";
			script = ";['Crafting','CfgMagazines', _id] spawn player_craftItem;";
			neednearby[] = {"workshop"};
			requiretools[] = {"DZE_Tool_Toolbox","DZE_Tool_Knife"};
			output[] = {{"DZE_Item_Kit_Net_Forest",1}};
			input[] = {{"DZE_Item_Kit_Tent",2},{"DZE_Item_Metal_Tent_Poles",2}};
		};
	};
};

class DZE_Item_Kit_Tent_Winter: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_TENT_WINTER_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_TENT_WINTER_DESC";
	model = "\dayz_equip\models\tentbag_gear.p3d";
	picture = "\dayz_equip\textures\equip_tentbag_ca.paa";
	count = 1;
	type = 256;

	class ItemActions {
		class Build {
			text = "$STR_PITCH_TENT";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_TentStorageWinter";
			require[] = {};
		};
		class Crafting {
			text = "$STR_EPOCH_PLAYER_272";
			script = ";['Crafting','CfgMagazines', _id] spawn player_craftItem;";
			neednearby[] = {"workshop"};
			requiretools[] = {"DZE_Tool_Toolbox","DZE_Tool_Knife"};
			output[] = {{"DZE_Item_Kit_Net_Winter",1}};
			input[] = {{"DZE_Item_Kit_Tent_Winter",2},{"DZE_Item_Metal_Tent_Poles",2}};
		};
	};
};

class DZE_Item_Kit_Tent_Dome: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_TENT_DOME_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_TENT_DOME_DESC";
	model = "\dayz_equip\models\tentbag_gear.p3d";
	picture = "\dayz_equip\textures\equip_tentbag_ca.paa";
	count = 1;
	type = 256;

	class ItemActions {
		class Build {
			text = "$STR_PITCH_DOME_TENT";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_DomeTentStorage";
			require[] = {};
		};
		class Crafting1 {
			text = "$STR_EPOCH_PLAYER_271";
			script = ";['Crafting1','CfgMagazines', _id] spawn player_craftItem;";
			neednearby[] = {"workshop"};
			requiretools[] = {"DZE_Tool_Toolbox","DZE_Tool_Knife"};
			output[] = {{"DZE_Item_Kit_Net_Forest",1}};
			input[] = {{"DZE_Item_Kit_Tent_Dome",2},{"DZE_Item_Metal_Tent_Poles",2}};
		};
	};
};

class DZE_Item_Kit_Tent_Dome_Winter: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_TENT_DOME_WINTER_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_TENT_DOME_WINTER_DESC";
	model = "\dayz_equip\models\tentbag_gear.p3d";
	picture = "\dayz_equip\textures\equip_tentbag_ca.paa";
	count = 1;
	type = 256;

	class ItemActions {
		class Build {
			text = "$STR_PITCH_TENT";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_WinterDomeTentStorage";
			require[] = {};
		};
		class Crafting {
			text = "$STR_EPOCH_PLAYER_272";
			script = ";['Crafting','CfgMagazines', _id] spawn player_craftItem;";
			neednearby[] = {"workshop"};
			requiretools[] = {"DZE_Tool_Toolbox","DZE_Tool_Knife"};
			output[] = {{"DZE_Item_Kit_Net_Winter",1}};
			input[] = {{"DZE_Item_Kit_Tent_Dome_Winter",2},{"DZE_Item_Metal_Tent_Poles",2}};
		};
	};
};

class DZE_Item_Kit_Tent_Desert: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_TENT_DESERT_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_TENT_DESERT_DESC";
	model = "\dayz_equip\models\tentbag_gear.p3d";
	picture = "\dayz_equip\textures\equip_tentbag_ca.paa";
	count = 1;
	type = 256;

	class ItemActions {
		class Build {
			text = "$STR_PITCH_DESERT_TENT";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_DesertTentStorage";
			require[] = {};
		};
		class Crafting {
			text = "$STR_EPOCH_PLAYER_270";
			script = ";['Crafting','CfgMagazines', _id] spawn player_craftItem;";
			neednearby[] = {"workshop"};
			requiretools[] = {"DZE_Tool_Toolbox","DZE_Tool_Knife"};
			output[] = {{"DZE_Item_Kit_Net_Desert",1}};
			input[] = {{"DZE_Item_Kit_Tent_Desert",2},{"DZE_Item_Metal_Tent_Poles",2}};
		};
	};
};