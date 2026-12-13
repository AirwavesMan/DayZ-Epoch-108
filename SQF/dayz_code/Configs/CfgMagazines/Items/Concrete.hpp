class DZE_Item_Conc_Stone: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_CONC_STONE_NAME"; //"Rough Stone"
	descriptionShort = "$STR_DZE_ITEM_CONC_STONE_DESC"; //"Rough Stone"
	picture = "\z\addons\dayz_buildings\equip\rocks.paa";
	model = "z\addons\dayz_buildings\models\rocks.p3d";
	count = 1;
	type = 256;

	class ItemActions {
		class Crafting {
			text = "$STR_EPOCH_ACTION_CONCRETE_BLOCK";
			script = ";['Crafting','CfgMagazines', _id] spawn player_craftItem;";
			neednearby[] = {"workshop"};
			requiretools[] = {"DZE_Tool_Toolbox","DZE_Tool_Etool"};
			output[] = {{"DZE_Item_Conc_ConcreteBlock",1}};
			input[] = {{"DZE_Item_Conc_Stone",6},{"DZE_Item_Conc_CementBag",1}};
		};
		class Crafting1 {
			text = "$STR_BLD_name_WoodenFence_1_foundation";
			script = ";['Crafting1','CfgMagazines', _id] spawn player_craftItem;";
			neednearby[] = {"workshop"};
			requiretools[] = {"DZE_Tool_Toolbox"};
			output[] = {{"DZE_Item_Kit_WoodFence_Foundation",1}};
			input[] = {{"DZE_Item_Conc_Stone",8},{"DZE_Item_Conc_MortarBucket",1},{"DZE_Item_Wood_Plank",1}};
		};
		class Crafting2 {
			text = "$STR_BLD_name_MetalFence_1_foundation";
			script = ";['Crafting2','CfgMagazines', _id] spawn player_craftItem;";
			neednearby[] = {"workshop"};
			requiretools[] = {"DZE_Tool_Toolbox"};
			output[] = {{"DZE_Item_Kit_MetalFence_Foundation",1}};
			input[] = {{"DZE_Item_Conc_Stone",8},{"DZE_Item_Conc_MortarBucket",1},{"DZE_Item_Metal_Steel_Beam",1}};
		};
		class Crafting3 {
			text = "$STR_EPOCH_ACTION_CRAFT_CNC_BARRIER";
			script = ";['Crafting3','CfgMagazines', _id] spawn player_craftItem;";
			neednearby[] = {"workshop"};
			requiretools[] = {"DZE_Tool_Toolbox","DZE_Tool_Etool"};
			output[] = {{"DZE_Item_Kit_Concrete_Barrier",1}};
			input[] = {{"DZE_Item_Conc_CementBag",3},{"DZE_Item_Conc_Stone",2},{"DZE_Item_Kit_Wire",1}};
		};
		class Crafting4 {
			text = "$STR_EPOCH_ACTION_CRAFT_DRAGONTEETH";
			script = ";['Crafting4','CfgMagazines', _id] spawn player_craftItem;";
			neednearby[] = {"workshop"};
			requiretools[] = {"DZE_Tool_Toolbox","DZE_Tool_Sledge"};
			output[] = {{"DZE_Item_Kit_Dragonteeth",1}};
			input[] = {{"DZE_Item_Kit_Concrete_Wall",1},{"DZE_Item_Conc_Stone",6},{"DZE_Item_Conc_CementBag",4}};
		};
		class Crafting5 {
			text = "$STR_EPOCH_ACTION_CRAFT_DRAGONTEETH_BIG";
			script = ";['Crafting5','CfgMagazines', _id] spawn player_craftItem;";
			neednearby[] = {"workshop"};
			requiretools[] = {"DZE_Tool_Toolbox","DZE_Tool_Sledge"};
			output[] = {{"DZE_Item_Kit_Dragonteeth_Big",1}};
			input[] = {{"DZE_Item_Kit_Dragonteeth",1},{"DZE_Item_Conc_Stone",6},{"DZE_Item_Conc_CementBag",4}};
		};
	};
};

class DZE_Item_Conc_ConcreteBlock: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_CONC_CONCRETEBLOCK_NAME"; //"Concrete Block"
	descriptionShort = "$STR_DZE_ITEM_CONC_CONCRETEBLOCK_DESC"; //"Concrete Block"
	picture = "\z\addons\dayz_buildings\equip\concreteblock.paa";
	model = "z\addons\dayz_buildings\models\concreteblock.p3d";
	count = 1;
	type = 256;

	class ItemActions {
		class Crafting {
			text = "$STR_EPOCH_ACTION_CONCRETE_BUNKER";
			script = ";['Crafting','CfgMagazines', _id] spawn player_craftItem;";
			neednearby[] = {"workshop"};
			requiretools[] = {"DZE_Tool_Toolbox"};
			output[] = {{"DZE_Item_Kit_Cinder_Bunker",1}};
			input[] = {{"DZE_Item_Kit_Full_Cinder_Wall",3},{"DZE_Item_Conc_ConcreteBlock",5},{"DZE_Item_Metal_Sheet",3},{"DZE_Item_Metal_Screws",1}};
		};
	};
};

class DZE_Item_Conc_CinderBlocks: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_CONC_CINDERBLOCKS_NAME";
	descriptionShort = "$STR_DZE_ITEM_CONC_CINDERBLOCKS_DESC";
	model = "\z\addons\dayz_epoch\models\cinder_stack.p3d";
	picture = "\z\addons\dayz_epoch\pictures\epuip_cinder_blocks_CA.paa";
	count = 1;
	type = 256;

	class ItemActions {
		class Crafting {
			text = "$STR_EPOCH_PLAYER_252";
			script = ";['Crafting','CfgMagazines', _id] spawn player_craftItem;";
			neednearby[] = {"workshop"};
			requiretools[] = {"DZE_Tool_Toolbox"};
			output[] = {{"DZE_Item_Kit_Half_Cinder_Wall",1}};
			input[] = {{"DZE_Item_Conc_CinderBlocks",3},{"DZE_Item_Conc_MortarBucket",1}};
		};
		class Crafting1 {
			text = "$STR_EPOCH_PLAYER_252_1";
			script = ";['Crafting1','CfgMagazines', _id] spawn player_craftItem;";
			neednearby[] = {"workshop"};
			requiretools[] = {"DZE_Tool_Toolbox"};
			output[] = {{"DZE_Item_Kit_Full_Cinder_Wall",1}};
			input[] = {{"DZE_Item_Conc_CinderBlocks",7},{"DZE_Item_Conc_MortarBucket",2}};
		};
		class Crafting2 {
			text = "$STR_EPOCH_PLAYER_239_1_3";
			script = ";['Crafting2','CfgMagazines', _id] spawn player_craftItem;";
			neednearby[] = {"workshop"};
			requiretools[] = {"DZE_Tool_Toolbox"};
			output[] = {{"DZE_Item_Kit_CinderWall_Window",1}};
			input[] = {{"DZE_Item_Conc_CinderBlocks",5},{"DZE_Item_Conc_MortarBucket",1},{"DZE_Item_Kit_TankTrap",1},{"DZE_Item_Metal_Pole",1}};
		};
		class Crafting3 {
			text = "$STR_EPOCH_PLAYER_234";
			script = ";['Crafting3','CfgMagazines', _id] spawn player_craftItem;";
			neednearby[] = {"workshop"};
			requiretools[] = {"DZE_Tool_Toolbox"};
			output[] = {{"DZE_Item_Kit_Cinder_Door_Frame",1}};
			input[] = {{"DZE_Item_Conc_CinderBlocks",4},{"DZE_Item_Conc_MortarBucket",1},{"DZE_Item_Kit_TankTrap",1}};
		};
		class Crafting4 {
			text = "$STR_EPOCH_PLAYER_253";
			script = ";['Crafting4','CfgMagazines', _id] spawn player_craftItem;";
			neednearby[] = {"workshop"};
			requiretools[] = {"DZE_Tool_Toolbox"};
			output[] = {{"DZE_Item_Kit_Cinder_Garage_Frame",1}};
			input[] = {{"DZE_Item_Conc_CinderBlocks",3},{"DZE_Item_Conc_MortarBucket",1},{"DZE_Item_Kit_TankTrap",1}};
		};
		class Crafting5 {
			text = "$STR_EPOCH_PLAYER_253_1_1";
			script = ";['Crafting5','CfgMagazines', _id] spawn player_craftItem;";
			neednearby[] = {"workshop"};
			requiretools[] = {"DZE_Tool_Toolbox"};
			output[] = {{"DZE_Item_Kit_Cinder_Garage_Top_Open_Frame",1}};
			input[] = {{"DZE_Item_Conc_CinderBlocks",4},{"DZE_Item_Conc_MortarBucket",1}};
		};
		class Crafting6 {
			text = "$STR_EPOCH_PLAYER_253_1";
			script = ";['Crafting6','CfgMagazines', _id] spawn player_craftItem;";
			neednearby[] = {"workshop"};
			requiretools[] = {"DZE_Tool_Toolbox"};
			output[] = {{"DZE_Item_Kit_Cinder_Gate_Frame",1}};
			input[] = {{"DZE_Item_Conc_CinderBlocks",8},{"DZE_Item_Conc_MortarBucket",4}};
		};
	};
};

class DZE_Item_Conc_MortarBucket: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_CONC_MORTARBUCKET_NAME";
	descriptionShort = "$STR_DZE_ITEM_CONC_MORTARBUCKET_DESC";
	model = "\z\addons\dayz_epoch\models\mortar.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_mortar_CA.paa";
	count = 1;
	type = 256;
};

class DZE_Item_Conc_Brick: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_CONC_BRICK_NAME";
	descriptionShort = "$STR_DZE_ITEM_CONC_BRICK_DESC";
	model = "\z\addons\dayz_communityassets\models\brick.p3d";
	picture = "\z\addons\dayz_communityassets\pictures\equip_brick.paa";
	count = 1;
};

class DZE_Item_Conc_CementBag: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_CONC_CEMENTBAG_NAME";
	descriptionShort = "$STR_DZE_ITEM_CONC_CEMENTBAG_DESC";
	picture = "\dayz_epoch_c\icons\equipment\ItemCementBag.paa";
	model = "\z\addons\dayz_epoch_w\items\cement_bag.p3d";
	count = 1;

	class ItemActions {
		class Crafting {
			text = "$STR_EPOCH_ACTION_CONCRETE_BLOCK";
			script = ";['Crafting','CfgMagazines', _id] spawn player_craftItem;";
			neednearby[] = {"workshop"};
			requiretools[] = {"DZE_Tool_Toolbox","DZE_Tool_Etool"};
			output[] = {{"DZE_Item_Conc_ConcreteBlock",1}};
			input[] = {{"DZE_Item_Conc_Stone",6},{"DZE_Item_Conc_CementBag",1}};
		};
		class Crafting1 {
			text = "$STR_EPOCH_ACTION_CRAFT_CNC_BARRIER";
			script = ";['Crafting1','CfgMagazines', _id] spawn player_craftItem;";
			neednearby[] = {"workshop"};
			requiretools[] = {"DZE_Tool_Toolbox","DZE_Tool_Etool"};
			output[] = {{"DZE_Item_Kit_Concrete_Barrier",1}};
			input[] = {{"DZE_Item_Conc_CementBag",3},{"DZE_Item_Conc_Stone",2},{"DZE_Item_Kit_Wire",1}};
		};
		class Crafting2 {
			text = "$STR_EPOCH_ACTION_CRAFT_CONCRETE_WALL";
			script = ";['Crafting2','CfgMagazines', _id] spawn player_craftItem;";
			neednearby[] = {"workshop"};
			requiretools[] = {"DZE_Tool_Toolbox","DZE_Tool_Sledge"};
			output[] = {{"DZE_Item_Kit_Concrete_Wall",1}};
			input[] = {{"DZE_Item_Kit_Concrete_Barrier",5},{"DZE_Item_Conc_CementBag",2}};
		};
		class Crafting3 {
			text = "$STR_EPOCH_ACTION_CRAFT_CONCRETE_PIPE";
			script = ";['Crafting3','CfgMagazines', _id] spawn player_craftItem;";
			neednearby[] = {"workshop"};
			requiretools[] = {"DZE_Tool_Toolbox","DZE_Tool_Sledge"};
			output[] = {{"DZE_Item_Kit_Concrete_Pipe",1}};
			input[] = {{"DZE_Item_Kit_Concrete_Barrier",6},{"DZE_Item_Conc_CementBag",2}};
		};
		class Crafting4 {
			text = "$STR_EPOCH_ACTION_CRAFT_DRAGONTEETH";
			script = ";['Crafting4','CfgMagazines', _id] spawn player_craftItem;";
			neednearby[] = {"workshop"};
			requiretools[] = {"DZE_Tool_Toolbox","DZE_Tool_Sledge"};
			output[] = {{"DZE_Item_Kit_Dragonteeth",1}};
			input[] = {{"DZE_Item_Kit_Concrete_Wall",1},{"DZE_Item_Conc_Stone",6},{"DZE_Item_Conc_CementBag",4}};
		};
		class Crafting5 {
			text = "$STR_EPOCH_ACTION_CRAFT_DRAGONTEETH_BIG";
			script = ";['Crafting5','CfgMagazines', _id] spawn player_craftItem;";
			neednearby[] = {"workshop"};
			requiretools[] = {"DZE_Tool_Toolbox","DZE_Tool_Sledge"};
			output[] = {{"DZE_Item_Kit_Dragonteeth_Big",1}};
			input[] = {{"DZE_Item_Kit_Dragonteeth",1},{"DZE_Item_Conc_Stone",6},{"DZE_Item_Conc_CementBag",4}};
		};
	};
};