class DZE_Item_Parts_FuelTank: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_PARTS_FUELTANK_NAME";
	descriptionShort = "$STR_DZE_ITEM_PARTS_FUELTANK_DESC";
	model = "\dayz_equip\models\fueltank.p3d";
	picture = "\dayz_equip\textures\equip_fueltank_ca.paa";
	count = 1;
	type = 256;

	class ItemActions {
		class Crafting {
			text = "$STR_EPOCH_PLAYER_212";
			script = ";['Crafting','CfgMagazines', _id] spawn player_craftItem;";
			neednearby[] = {"workshop"};
			requiretools[] = {"DZE_Tool_Toolbox","DZE_Tool_Crowbar"};
			output[] = {{"DZE_Item_Metal_Parts",1}};
			input[] = {{"DZE_Item_Parts_FuelTank",1}};
		};
	};
};

class DZE_Item_Parts_Wheel: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_PARTS_WHEEL_NAME";
	descriptionShort = "$STR_DZE_ITEM_PARTS_WHEEL_DESC";
	model = "\dayz_equip\models\wheel.p3d";
	picture = "\dayz_equip\textures\equip_wheel_ca.paa";
	count = 1;
	type = 256;
};

class DZE_Item_Parts_Engine: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_PARTS_ENGINE_NAME";
	descriptionShort = "$STR_DZE_ITEM_PARTS_ENGINE_DESC";
	model = "\dayz_equip\models\engine.p3d";
	picture = "\dayz_equip\textures\equip_engine_ca.paa";
	count = 1;
	type = 256;

	class ItemActions {
		class Crafting {
			text = "$STR_EPOCH_PLAYER_212";
			script = ";['Crafting','CfgMagazines', _id] spawn player_craftItem;";
			neednearby[] = {"workshop"};
			requiretools[] = {"DZE_Tool_Toolbox","DZE_Tool_Crowbar"};
			output[] = {{"DZE_Item_Metal_Parts",2}};
			input[] = {{"DZE_Item_Parts_Engine",1}};
		};
	};
};

class DZE_Item_Parts_VRotor: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_PARTS_VROTOR_NAME";
	descriptionShort = "$STR_DZE_ITEM_PARTS_VROTOR_DESC";
	model = "\dayz_equip\models\vrotor.p3d";
	picture = "\dayz_equip\textures\equip_vrotor_ca.paa";
	count = 1;
	type = 256;

	class ItemActions {
		class Crafting {
			text = "$STR_EPOCH_PLAYER_212";
			script = ";['Crafting','CfgMagazines', _id] spawn player_craftItem;";
			neednearby[] = {"workshop"};
			requiretools[] = {"DZE_Tool_Toolbox","DZE_Tool_Crowbar"};
			output[] = {{"DZE_Item_Metal_Parts",3}};
			input[] = {{"DZE_Item_Parts_VRotor",1}};
		};
	};
};

class DZE_Item_Parts_Glass: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_PARTS_GLASS_NAME";
	descriptionShort = "$STR_DZE_ITEM_PARTS_GLASS_DESC";
	model = "\dayz_equip\models\carglass.p3d";
	picture = "\dayz_equip\textures\equip_carglass_ca.paa";
	count = 1;
	type = 256;

	class ItemActions {
		class Crafting {
			text = "$STR_EPOCH_ACTION_GLASS_FLOOR_QUARTER";
			script = ";['Crafting','CfgMagazines', _id] spawn player_craftItem;";
			neednearby[] = {"workshop"};
			requiretools[] = {"DZE_Tool_Toolbox","DZE_Tool_Crowbar"};
			output[] = {{"DZE_Item_Kit_Glass_Floor_Quarter",1}};
			input[] = {{"DZE_Item_Metal_Pole",8},{"DZE_Item_Parts_Glass",4}};
		};
	};
};

class DZE_Item_Parts_FuelTankBroken: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_PARTS_FUELTANKBROKEN_NAME";
	descriptionShort = "$STR_DZE_ITEM_PARTS_FUELTANKBROKEN_DESC";
	model = "\dayz_equip\models\fueltank.p3d";
	picture = "\dayz_epoch_c\icons\vehicleparts\equip_fueltank_broken_ca";
	count = 1;
	type = 256;

	class ItemActions {
		class Crafting {
			text = "$STR_EPOCH_PLAYER_212";
			script = ";['Crafting','CfgMagazines', _id] spawn player_craftItem;";
			neednearby[] = {"workshop"};
			requiretools[] = {"DZE_Tool_Toolbox","DZE_Tool_Crowbar"};
			output[] = {{"DZE_Item_Metal_Parts",1}};
			input[] = {{"DZE_Item_Parts_FuelTankBroken",1}};
		};
	};
};

class DZE_Item_Parts_WheelBroken: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_PARTS_WHEELBROKEN_NAME";
	descriptionShort = "$STR_DZE_ITEM_PARTS_WHEELBROKEN_DESC";
	model = "\dayz_equip\models\wheel.p3d";
	picture = "\dayz_epoch_c\icons\vehicleparts\equip_wheel_broken_ca.paa";
	count = 1;
	type = 256;
};

class DZE_Item_Parts_EngineBroken: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_PARTS_ENGINEBROKEN_NAME";
	descriptionShort = "$STR_DZE_ITEM_PARTS_ENGINEBROKEN_DESC";
	model = "\dayz_equip\models\engine.p3d";
	picture = "\dayz_epoch_c\icons\vehicleparts\equip_engine_broken_ca.paa";
	count = 1;
	type = 256;

	class ItemActions {
		class Crafting {
			text = "$STR_EPOCH_PLAYER_212";
			script = ";['Crafting','CfgMagazines', _id] spawn player_craftItem;";
			neednearby[] = {"workshop"};
			requiretools[] = {"DZE_Tool_Toolbox","DZE_Tool_Crowbar"};
			output[] = {{"DZE_Item_Metal_Parts",2}};
			input[] = {{"DZE_Item_Parts_EngineBroken",1}};
		};
	};
};

class DZE_Item_Parts_VRotorBroken: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_PARTS_VROTORBROKEN_NAME";
	descriptionShort = "$STR_DZE_ITEM_PARTS_VROTORBROKEN_DESC";
	model = "\dayz_equip\models\vrotor.p3d";
	picture = "\dayz_epoch_c\icons\vehicleparts\equip_vrotor_broken_ca.paa";
	count = 1;
	type = 256;

	class ItemActions {
		class Crafting {
			text = "$STR_EPOCH_PLAYER_212";
			script = ";['Crafting','CfgMagazines', _id] spawn player_craftItem;";
			neednearby[] = {"workshop"};
			requiretools[] = {"DZE_Tool_Toolbox","DZE_Tool_Crowbar"};
			output[] = {{"DZE_Item_Metal_Parts",3}};
			input[] = {{"DZE_Item_Parts_VRotorBroken",1}};
		};
	};
};

class DZE_Item_Parts_GlassBroken: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_PARTS_GLASSBROKEN_NAME";
	descriptionShort = "$STR_DZE_ITEM_PARTS_GLASSBROKEN_DESC";
	model = "\dayz_equip\models\carglass.p3d";
	picture = "\dayz_epoch_c\icons\vehicleparts\equip_carglass_broken_CA.paa";
	count = 1;
	type = 256;
};



// DZE_Item_Metal_Parts can be found under Items\Metal.hpp