class DZE_Item_Kit_FireBarrel: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_FIREBARREL_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_FIREBARREL_DESC";
	model = "\z\addons\dayz_epoch\models\supply_crate.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_wooden_crate_ca.paa";
	count = 1;
	type = 256;

	class ItemActions {
		class Build {
			text = "$STR_ACTIONS_BUILD";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_FireBarrel";
			require[] = {"DZE_Tool_Toolbox"};
		};
	};
};

class DZE_Item_Kit_WorkBench_Epoch: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_WORKBENCH_EPOCH_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_WORKBENCH_EPOCH_DESC";
	model = "\z\addons\dayz_epoch\models\supply_crate.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_wooden_crate_ca.paa";
	count = 1;
	type = 256;

	class ItemActions {
		class Build {
			text = "$STR_ACTIONS_BUILD";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_WorkBench";
			require[] = {"DZE_Tool_Toolbox"};
		};
	};
};

// DayZ Mod workbench


// DayZ Mod workbench
class DZE_Item_Kit_WorkBench: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_WORKBENCH_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_WORKBENCH_DESC";
	model = "z\addons\dayz_buildings\models\workbench_flat.p3d";
	picture = "\z\addons\dayz_buildings\equip\item_workbench.paa";
	count = 1;
	type = 256;

	class ItemActions {
		class Build {
			text = "$STR_ACTIONS_BUILD";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_WorkBench";
			require[] = {"DZE_Tool_Toolbox"};
		};
	};
};

class DZE_Item_Kit_Wood_Ramp: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_WOOD_RAMP_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_WOOD_RAMP_DESC";
	model = "\z\addons\dayz_epoch\models\supply_crate.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_wooden_crate_ca.paa";
	count = 1;
	type = 256;

	class ItemActions {
		class Build {
			text = "$STR_ACTIONS_BUILD";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_WoodRamp";
			require[] = {"DZE_Tool_Etool","DZE_Tool_Toolbox"};
		};
	};
};

class DZE_Item_Kit_Plot_Pole: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_PLOT_POLE_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_PLOT_POLE_DESC";
	model = "\z\addons\dayz_epoch\models\supply_crate.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_wooden_crate_ca.paa";
	count = 1;
	type = 256;

	class ItemActions {
		class Build {
			text = "$STR_ACTIONS_BUILD";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_Plastic_Pole_EP1";
			require[] = {"DZE_Tool_Etool","DZE_Tool_Toolbox"};
		};
	};
};

class DZE_Item_Kit_Metal_Panel: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_METAL_PANEL_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_METAL_PANEL_DESC";
	model = "\z\addons\dayz_epoch\models\supply_crate.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_wooden_crate_ca.paa";
	count = 1;
	type = 256;

	class ItemActions {
		class Build {
			text = "$STR_ACTIONS_BUILD";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_MetalPanel";
			require[] = {"DZE_Tool_Etool","DZE_Tool_Toolbox"};
		};
	};
};

class DZE_Item_Kit_Corrugated: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_CORRUGATED_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_CORRUGATED_DESC";
	model = "\z\addons\dayz_epoch\models\supply_crate.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_wooden_crate_ca.paa";
	count = 1;
	type = 256;

	class ItemActions {
		class Build {
			text = "$STR_EPOCH_PLAYER_214";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_Fence_corrugated";
			require[] = {"DZE_Tool_Etool","DZE_Tool_Toolbox"};
		};
		class Crafting {
			text = "$STR_EPOCH_PLAYER_215";
			script = ";['Crafting','CfgMagazines', _id] spawn player_craftItem;";
			neednearby[] = {"workshop"};
			requiretools[] = {"DZE_Tool_Toolbox","DZE_Tool_Handsaw"};
			output[] = {{"DZE_Item_Kit_Wooden_Shed",1}};
			input[] = {{"DZE_Item_Kit_Corrugated",2},{"DZE_Item_Wood_Plywood",4},{"DZE_Item_Wood_Lumber",4}};
		};
		class Crafting1 {
			text = "$STR_EPOCH_PLAYER_217";
			script = ";['Crafting1','CfgMagazines', _id] spawn player_craftItem;";
			neednearby[] = {"workshop"};
			requiretools[] = {"DZE_Tool_Toolbox","DZE_Tool_Handsaw"};
			output[] = {{"DZE_Item_Kit_Outhouse",1}};
			input[] = {{"DZE_Item_Kit_Corrugated",1},{"DZE_Item_Wood_Plywood",3},{"DZE_Item_Wood_Lumber",3},{"DZE_Item_Trash_Toiletpaper",1}};
		};
		class Crafting2 {
			text = "$STR_EPOCH_PLAYER_216";
			script = ";['Crafting2','CfgMagazines', _id] spawn player_craftItem;";
			neednearby[] = {"workshop"};
			requiretools[] = {"DZE_Tool_Toolbox","DZE_Tool_Crowbar","DZE_Tool_Handsaw"};
			output[] = {{"DZE_Item_Kit_Storage_Shed",1}};
			input[] = {{"DZE_Item_Kit_Corrugated",4},{"DZE_Item_Wood_Plywood",2},{"DZE_Item_Wood_Lumber",2}};
		};
	};
};

class DZE_Item_Kit_Wire: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_WIRE_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_WIRE_DESC";
	model = "\dayz_equip\models\Fence_wire_kit.p3d";
	picture = "\dayz_equip\textures\equip_fencewire_kit_CA.paa";
	count = 1;
	type = 256;

	class ItemActions {
		class Build {
			text = "$STR_ACTION_BUILD";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_Fort_RazorWire"; // vanilla uses Wire_cat1
			byPass = "byPassRoadCheck";
			require[] = {"DZE_Tool_Toolbox"};
			consume[] = {"DZE_Item_Kit_Wire"};
		};
		class Crafting {
			text = "$STR_ACTION_CRAFT_FORT_WIRE";
			script = ";['Crafting','CfgMagazines', _id] spawn player_craftItem;";
			neednearby[] = {};
			requiretools[] = {"DZE_Tool_Toolbox"};
			output[] = {{"DZE_Item_Kit_Fortified_Wire",1}};
			input[] = {{"DZE_Item_Kit_Wire",1},{"DZE_Item_Kit_TankTrap",2}};
		};
		class Crafting1 {
			text = "$STR_EPOCH_ACTION_CRAFT_BARBED_GATE";
			script = ";['Crafting1','CfgMagazines', _id] spawn player_craftItem;";
			neednearby[] = {"workshop"};
			requiretools[] = {"DZE_Tool_Toolbox"};
			output[] = {{"DZE_Item_Kit_Barbed_Gate",1}};
			input[] = {{"DZE_Item_Kit_Wire",1},{"DZE_Item_Kit_TankTrap",2},{"DZE_Item_Metal_Pole",2}};
		};
	};
};

class DZE_Item_Kit_Fortified_Wire: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_FORTIFIED_WIRE_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_FORTIFIED_WIRE_DESC";
	model = "\z\addons\dayz_epoch\models\supply_crate.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_wooden_crate_ca.paa";
	count = 1;
	type = 256;

	class ItemActions {
		class Build {
			text = "$STR_ACTION_BUILD_FORT_WIRE";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_FortifiedWire";
			byPass = "byPassRoadCheck";
			require[] = {"DZE_Tool_Toolbox"};
			consume[] = {"DZE_Item_Kit_Fortified_Wire"};
		};
	};
};

class DZE_Item_Kit_TankTrap: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_TANKTRAP_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_TANKTRAP_DESC";
	model = "\dayz_equip\models\tank_trap_kit.p3d";
	picture = "\dayz_equip\textures\equip_tanktrap_kit_CA.paa";
	count = 1;
	type = 256;

	class ItemActions {
		class Build {
			text = "$STR_ACTION_BUILD";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_Hedgehog";
			byPass = "byPassRoadCheck";
			require[] = {"DZE_Tool_Toolbox"};
			consume[] = {"DZE_Item_Kit_TankTrap"};
		};
		class Crafting {
			text = "$STR_ACTION_CRAFT_FORT_WIRE";
			script = ";['Crafting','CfgMagazines', _id] spawn player_craftItem;";
			neednearby[] = {};
			requiretools[] = {"DZE_Tool_Toolbox"};
			output[] = {{"DZE_Item_Kit_Fortified_Wire",1}};
			input[] = {{"DZE_Item_Kit_TankTrap",2},{"DZE_Item_Kit_Wire",1}};
		};
		class Crafting1 {
			text = "$STR_EPOCH_ACTION_CRAFT_BARBED_GATE";
			script = ";['Crafting1','CfgMagazines', _id] spawn player_craftItem;";
			neednearby[] = {"workshop"};
			requiretools[] = {"DZE_Tool_Toolbox"};
			output[] = {{"DZE_Item_Kit_Barbed_Gate",1}};
			input[] = {{"DZE_Item_Kit_Wire",1},{"DZE_Item_Kit_TankTrap",2},{"DZE_Item_Metal_Pole",2}};
		};
	};
};

class DZE_Item_Kit_Barbed_Gate: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_BARBED_GATE_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_BARBED_GATE_DESC";
	model = "\z\addons\dayz_epoch\models\supply_crate.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_wooden_crate_ca.paa";
	count = 1;
	type = 256;

	class ItemActions {
		class Build {
			text = "$STR_EPOCH_ACTION_BUILD_BARBED_GATE";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_BarbedGate";
			require[] = {"DZE_Tool_Toolbox"};
			consume[] = {"DZE_Item_Kit_Barbed_Gate"};
		};
	};
};

class DZE_Item_Kit_Generator: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_GENERATOR_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_GENERATOR_DESC";
	model = "\dayz_equip\models\generator_gear.p3d";
	picture = "\dayz_equip\textures\equip_generator_ca.paa";
	count = 1;
	type = 256;

	class ItemActions {
		class Build {
			text = "$STR_ACTION_BUILD";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_Generator";
			require[] = {"DZE_Tool_Toolbox"};
			consume[] = {"DZE_Item_Kit_Generator"};
		};
	};
};

class DZE_Item_Kit_Fuel_Pump: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_FUEL_PUMP_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_FUEL_PUMP_DESC";
	model = "\z\addons\dayz_epoch\models\supply_crate.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_wooden_crate_ca.paa";
	count = 1;
	type = 256;

	class ItemActions {
		class Build {
			text = "$STR_ACTIONS_BUILD";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_FuelPump";
			require[] = {"DZE_Tool_Etool","DZE_Tool_Toolbox"};
		};
	};
};

class DZE_Item_Kit_Light_Pole: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_LIGHT_POLE_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_LIGHT_POLE_DESC";
	model = "\z\addons\dayz_epoch\models\supply_crate.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_wooden_crate_ca.paa";
	count = 1;
	type = 256;

	class ItemActions {
		class Build {
			text = "$STR_ACTIONS_BUILD";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_LightPole";
			require[] = {"DZE_Tool_Etool","DZE_Tool_Toolbox"};
		};
	};
};

class DZE_Item_Kit_Deer_Stand: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_DEER_STAND_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_DEER_STAND_DESC";
	model = "\z\addons\dayz_epoch\models\supply_crate.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_wooden_crate_ca.paa";
	count = 1;
	type = 256;

	class ItemActions {
		class Build {
			text = "$STR_ACTIONS_BUILD";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_DeerStand";
			require[] = {"DZE_Tool_Etool","DZE_Tool_Toolbox"};
		};
	};
};

class DZE_Item_Kit_M240_Nest: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_M240_NEST_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_M240_NEST_DESC";
	model = "\z\addons\dayz_epoch\models\supply_crate.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_wooden_crate_ca.paa";
	count = 1;
	type = 256;

	class ItemActions {
		class Build {
			text = "$STR_ACTIONS_BUILD";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_Static_M240Nest";
			require[] = {"DZE_Tool_Etool","DZE_Tool_Toolbox"};
		};
	};
};

class DZE_Item_Kit_PK_Nest: DZE_Item_Kit_M240_Nest {
	displayName = "$STR_DZE_ITEM_KIT_PK_NEST_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_PK_NEST_DESC";
	class ItemActions: ItemActions {
		class Build: Build {
			create = "DZE_Static_PKNest";
		};
	};
};

class DZE_Item_Kit_Rusty_Gate: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_RUSTY_GATE_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_RUSTY_GATE_DESC";
	model = "\z\addons\dayz_epoch\models\supply_crate.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_wooden_crate_ca.paa";
	count = 1;
	type = 256;

	class ItemActions {
		class Build {
			text = "$STR_ACTIONS_BUILD";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_MetalGate";
			require[] = {"DZE_Tool_Etool","DZE_Tool_Toolbox"};
		};
	};
};

class DZE_Item_Kit_Stick_Fence: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_STICK_FENCE_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_STICK_FENCE_DESC";
	model = "\z\addons\dayz_epoch\models\supply_crate.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_wooden_crate_ca.paa";
	count = 1;
	type = 256;

	class ItemActions {
		class Build {
			text = "$STR_ACTIONS_BUILD";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_StickFence";
			require[] = {"DZE_Tool_Etool","DZE_Tool_Toolbox"};
		};
	};
};

class DZE_Item_Kit_Sun_Shade: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_SUN_SHADE_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_SUN_SHADE_DESC";
	model = "\z\addons\dayz_epoch\models\supply_crate.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_wooden_crate_ca.paa";
	count = 1;
	type = 256;

	class ItemActions {
		class Build {
			text = "$STR_ACTIONS_BUILD";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_CanvasHut";
			require[] = {"DZE_Tool_Toolbox"};
		};
	};
};

class DZE_Item_Kit_Park_Bench: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_PARK_BENCH_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_PARK_BENCH_DESC";
	model = "\z\addons\dayz_epoch\models\supply_crate.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_wooden_crate_ca.paa";
	count = 1;
	type = 256;

	class ItemActions {
		class Build {
			text = "$STR_ACTIONS_BUILD";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_ParkBench";
			require[] = {"DZE_Tool_Toolbox"};
		};
	};
};

class DZE_Item_Kit_Scaffolding: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_SCAFFOLDING_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_SCAFFOLDING_DESC";
	model = "\z\addons\dayz_epoch\models\supply_crate.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_wooden_crate_ca.paa";
	count = 1;
	type = 256;

	class ItemActions {
		class Build {
			text = "$STR_ACTIONS_BUILD";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_Scaffolding";
			require[] = {"DZE_Tool_Etool","DZE_Tool_Toolbox"};
		};
	};
};

class DZE_Item_Kit_Notebook: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_NOTEBOOK_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_NOTEBOOK_DESC";
	model = "\z\addons\dayz_epoch\models\supply_crate.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_wooden_crate_ca.paa";
	count = 1;
	type = 256;

	class ItemActions {
		class Build {
			text = "$STR_ACTIONS_BUILD";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_Notebook";
			require[] = {};
		};
	};
};

class DZE_Item_Kit_Water_Pump: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_WATER_PUMP_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_WATER_PUMP_DESC";
	model = "\z\addons\dayz_epoch\models\supply_crate.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_wooden_crate_ca.paa";
	count = 1;
	type = 256;

	class ItemActions {
		class Build {
			text = "$STR_ACTIONS_BUILD";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_Water_Pump";
			require[] = {"DZE_Tool_Toolbox"};
		};
	};
};

class DZE_Item_Kit_Greenhouse: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_GREENHOUSE_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_GREENHOUSE_DESC";
	model = "\z\addons\dayz_epoch\models\supply_crate.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_wooden_crate_ca.paa";
	count = 1;
	type = 256;

	class ItemActions {
		class Build {
			text = "$STR_ACTIONS_BUILD";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_Greenhouse";
			require[] = {"DZE_Tool_Toolbox"};
		};
	};
};

class DZE_Item_Kit_Bed: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_BED_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_BED_DESC";
	model = "\z\addons\dayz_epoch\models\supply_crate.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_wooden_crate_ca.paa";
	count = 1;
	type = 256;

	class ItemActions {
		class Build {
			text = "$STR_ACTIONS_BUILD";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_Bed";
			require[] = {"DZE_Tool_Toolbox"};
		};
	};
};

class DZE_Item_Kit_Table: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_TABLE_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_TABLE_DESC";
	model = "\z\addons\dayz_epoch\models\supply_crate.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_wooden_crate_ca.paa";
	count = 1;
	type = 256;

	class ItemActions {
		class Build {
			text = "$STR_ACTIONS_BUILD";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_Table";
			require[] = {"DZE_Tool_Toolbox"};
		};
	};
};

class DZE_Item_Kit_Office_Chair: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_OFFICE_CHAIR_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_OFFICE_CHAIR_DESC";
	model = "\z\addons\dayz_epoch\models\supply_crate.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_wooden_crate_ca.paa";
	count = 1;
	type = 256;

	class ItemActions {
		class Build {
			text = "$STR_ACTIONS_BUILD";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_Office_Chair";
			require[] = {"DZE_Tool_Toolbox"};
		};
	};
};

class DZE_Item_Kit_Garage_Green: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_GARAGE_GREEN_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_GARAGE_GREEN_DESC";
	model = "\z\addons\dayz_epoch\models\supply_crate.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_wooden_crate_ca.paa";
	count = 1;
	type = 256;

	class ItemActions {
		class Build {
			text = "$STR_ACTIONS_BUILD";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_Garage_Green";
			require[] = {"DZE_Tool_Toolbox"};
		};
	};
};

class DZE_Item_Kit_Garage_White: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_GARAGE_WHITE_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_GARAGE_WHITE_DESC";
	model = "\z\addons\dayz_epoch\models\supply_crate.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_wooden_crate_ca.paa";
	count = 1;
	type = 256;

	class ItemActions {
		class Build {
			text = "$STR_ACTIONS_BUILD";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_Garage_White";
			require[] = {"DZE_Tool_Toolbox"};
		};
	};
};

class DZE_Item_Kit_Garage_Brown: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_GARAGE_BROWN_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_GARAGE_BROWN_DESC";
	model = "\z\addons\dayz_epoch\models\supply_crate.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_wooden_crate_ca.paa";
	count = 1;
	type = 256;

	class ItemActions {
		class Build {
			text = "$STR_ACTIONS_BUILD";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_Garage_Brown";
			require[] = {"DZE_Tool_Toolbox"};
		};
	};
};

class DZE_Item_Kit_Garage_Grey: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_GARAGE_GREY_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_GARAGE_GREY_DESC";
	model = "\z\addons\dayz_epoch\models\supply_crate.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_wooden_crate_ca.paa";
	count = 1;
	type = 256;

	class ItemActions {
		class Build {
			text = "$STR_ACTIONS_BUILD";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_Garage_Grey";
			require[] = {"DZE_Tool_Toolbox"};
		};
	};
};

class DZE_Item_Kit_Helipad_Civil: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_HELIPAD_CIVIL_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_HELIPAD_CIVIL_DESC";
	model = "\z\addons\dayz_epoch\models\supply_crate.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_wooden_crate_ca.paa";
	count = 1;
	type = 256;

	class ItemActions {
		class Build {
			text = "$STR_ACTIONS_BUILD";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_Helipad_Civil";
			require[] = {"DZE_Tool_Toolbox"};
		};
	};
};

class DZE_Item_Kit_Helipad_Rescue: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_HELIPAD_RESCUE_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_HELIPAD_RESCUE_DESC";
	model = "\z\addons\dayz_epoch\models\supply_crate.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_wooden_crate_ca.paa";
	count = 1;
	type = 256;

	class ItemActions {
		class Build {
			text = "$STR_ACTIONS_BUILD";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_Helipad_Rescue";
			require[] = {"DZE_Tool_Toolbox"};
		};
	};
};

class DZE_Item_Kit_Helipad_Army: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_HELIPAD_ARMY_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_HELIPAD_ARMY_DESC";
	model = "\z\addons\dayz_epoch\models\supply_crate.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_wooden_crate_ca.paa";
	count = 1;
	type = 256;

	class ItemActions {
		class Build {
			text = "$STR_ACTIONS_BUILD";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_Helipad_Army";
			require[] = {"DZE_Tool_Toolbox"};
		};
	};
};

class DZE_Item_Kit_Helipad_Cross: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_HELIPAD_CROSS_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_HELIPAD_CROSS_DESC";
	model = "\z\addons\dayz_epoch\models\supply_crate.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_wooden_crate_ca.paa";
	count = 1;
	type = 256;

	class ItemActions {
		class Build {
			text = "$STR_ACTIONS_BUILD";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_Helipad_Cross";
			require[] = {"DZE_Tool_Toolbox"};
		};
	};
};

class DZE_Item_Kit_Helipad_Parkborder: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_HELIPAD_PARKBORDER_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_HELIPAD_PARKBORDER_DESC";
	model = "\z\addons\dayz_epoch\models\supply_crate.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_wooden_crate_ca.paa";
	count = 1;
	type = 256;

	class ItemActions {
		class Build {
			text = "$STR_ACTIONS_BUILD";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_Helipad_ParkBorder";
			require[] = {"DZE_Tool_Toolbox"};
		};
	};
};

class DZE_Item_Kit_CCTV: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_CCTV_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_CCTV_DESC";
	model = "\z\addons\dayz_epoch\models\supply_crate.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_wooden_crate_ca.paa";
	count = 1;
	type = 256;

	class ItemActions {
		class Build {
			text = "$STR_ACTIONS_BUILD";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_CCTV";
			require[] = {"DZE_Tool_Toolbox"};
		};
	};
};

class DZE_Item_Kit_Concrete_Barrier: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_CONCRETE_BARRIER_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_CONCRETE_BARRIER_DESC";
	model = "\z\addons\dayz_epoch\models\supply_crate.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_wooden_crate_ca.paa";
	count = 1;
	type = 256;

	class ItemActions {
		class Build {
			text = "$STR_EPOCH_ACTION_BUILD_CNC_BARRIER";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_ConcreteBarrier";
			require[] = {"DZE_Tool_Toolbox"};
		};
		class Crafting {
			text = "$STR_EPOCH_ACTION_CRAFT_CNC_BARRIER_STRIPED";
			script = ";['Crafting','CfgMagazines', _id] spawn player_craftItem;";
			neednearby[] = {};
			requiretools[] = {};
			output[] = {{"DZE_Item_Kit_Concrete_Barrier_Striped",1}};
			input[] = {{"DZE_Item_Kit_Concrete_Barrier",1}};
		};
		class Crafting1 {
			text = "$STR_EPOCH_ACTION_CRAFT_CONCRETE_WALL";
			script = ";['Crafting1','CfgMagazines', _id] spawn player_craftItem;";
			neednearby[] = {"workshop"};
			requiretools[] = {"DZE_Tool_Toolbox","DZE_Tool_Sledge"};
			output[] = {{"DZE_Item_Kit_Concrete_Wall",1}};
			input[] = {{"DZE_Item_Kit_Concrete_Barrier",5},{"DZE_Item_Conc_CementBag",2}};
		};
		class Crafting2 {
			text = "$STR_EPOCH_ACTION_CRAFT_CONCRETE_PIPE";
			script = ";['Crafting2','CfgMagazines', _id] spawn player_craftItem;";
			neednearby[] = {"workshop"};
			requiretools[] = {"DZE_Tool_Toolbox","DZE_Tool_Sledge"};
			output[] = {{"DZE_Item_Kit_Concrete_Pipe",1}};
			input[] = {{"DZE_Item_Kit_Concrete_Barrier",6},{"DZE_Item_Conc_CementBag",2}};
		};
	};
};

class DZE_Item_Kit_Concrete_Barrier_Striped: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_CONCRETE_BARRIER_STRIPED_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_CONCRETE_BARRIER_STRIPED_DESC";
	model = "\z\addons\dayz_epoch\models\supply_crate.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_wooden_crate_ca.paa";
	count = 1;
	type = 256;

	class ItemActions {
		class Build {
			text = "$STR_EPOCH_ACTION_BUILD_CNC_BARRIER_STRIPED";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_ConcreteBarrierStriped";
			require[] = {"DZE_Tool_Toolbox"};
		};
		class Crafting {
			text = "$STR_EPOCH_ACTION_CRAFT_CNC_BARRIER";
			script = ";['Crafting','CfgMagazines', _id] spawn player_craftItem;";
			neednearby[] = {};
			requiretools[] = {};
			output[] = {{"DZE_Item_Kit_Concrete_Barrier",1}};
			input[] = {{"DZE_Item_Kit_Concrete_Barrier_Striped",1}};
		};
	};
};

class DZE_Item_Kit_Concrete_Wall: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_CONCRETE_WALL_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_CONCRETE_WALL_DESC";
	model = "\z\addons\dayz_epoch\models\supply_crate.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_wooden_crate_ca.paa";
	count = 1;
	type = 256;

	class ItemActions {
		class Build {
			text = "$STR_EPOCH_ACTION_BUILD_CONCRETE_WALL";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_ConcreteWall";
			require[] = {"DZE_Tool_Toolbox"};
		};
		class Crafting {
			text = "$STR_EPOCH_ACTION_CRAFT_DRAGONTEETH";
			script = ";['Crafting','CfgMagazines', _id] spawn player_craftItem;";
			neednearby[] = {"workshop"};
			requiretools[] = {"DZE_Tool_Toolbox","DZE_Tool_Sledge"};
			output[] = {{"DZE_Item_Kit_Dragonteeth",1}};
			input[] = {{"DZE_Item_Kit_Concrete_Wall",1},{"DZE_Item_Conc_Stone",6},{"DZE_Item_Conc_CementBag",4}};
		};
	};
};

class DZE_Item_Kit_Concrete_Pipe: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_CONCRETE_PIPE_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_CONCRETE_PIPE_DESC";
	model = "\z\addons\dayz_epoch\models\supply_crate.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_wooden_crate_ca.paa";
	count = 1;
	type = 256;

	class ItemActions {
		class Build {
			text = "$STR_EPOCH_ACTION_BUILD_CONCRETE_PIPE";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_ConcretePipe";
			require[] = {"DZE_Tool_Toolbox"};
		};
	};
};

class DZE_Item_Kit_Dragonteeth: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_DRAGONTEETH_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_DRAGONTEETH_DESC";
	model = "\z\addons\dayz_epoch\models\supply_crate.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_wooden_crate_ca.paa";
	count = 1;
	type = 256;

	class ItemActions {
		class Build {
			text = "$STR_EPOCH_ACTION_BUILD_DRAGONTEETH";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_DragonTeeth";
			require[] = {"DZE_Tool_Toolbox"};
		};
		class Crafting {
			text = "$STR_EPOCH_ACTION_CRAFT_DRAGONTEETH_BIG";
			script = ";['Crafting','CfgMagazines', _id] spawn player_craftItem;";
			neednearby[] = {"workshop"};
			requiretools[] = {"DZE_Tool_Toolbox","DZE_Tool_Sledge"};
			output[] = {{"DZE_Item_Kit_Dragonteeth_Big",1}};
			input[] = {{"DZE_Item_Kit_Dragonteeth",1},{"DZE_Item_Conc_Stone",6},{"DZE_Item_Conc_CementBag",4}};
		};
	};
};

class DZE_Item_Kit_Dragonteeth_Big: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_DRAGONTEETH_BIG_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_DRAGONTEETH_BIG_DESC";
	model = "\z\addons\dayz_epoch\models\supply_crate.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_wooden_crate_ca.paa";
	count = 1;
	type = 256;

	class ItemActions {
		class Build {
			text = "$STR_EPOCH_ACTION_BUILD_DRAGONTEETH_BIG";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_DragonTeethBig";
			require[] = {"DZE_Tool_Toolbox"};
		};
	};
};

class DZE_Item_Kit_Simple_Footbridge: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_SIMPLE_FOOTBRIDGE_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_SIMPLE_FOOTBRIDGE_DESC";
	model = "\z\addons\dayz_epoch\models\supply_crate.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_wooden_crate_ca.paa";
	count = 1;
	type = 256;

	class ItemActions {
		class Build {
			text = "$STR_EPOCH_ACTION_BUILD_SIMPLE_FOOTBRIDGE";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_SimpleFootbridge";
			require[] = {};
		};
	};
};

class DZE_Item_Kit_Wooden_Footbridge: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_WOODEN_FOOTBRIDGE_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_WOODEN_FOOTBRIDGE_DESC";
	model = "\z\addons\dayz_epoch\models\supply_crate.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_wooden_crate_ca.paa";
	count = 1;
	type = 256;

	class ItemActions {
		class Build {
			text = "$STR_EPOCH_ACTION_BUILD_WOODEN_FOOTBRIDGE";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_WoodenFootbridge";
			require[] = {"DZE_Tool_Toolbox"};
		};
	};
};

class DZE_Item_Kit_Windbreak: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_WINDBREAK_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_WINDBREAK_DESC";
	model = "\z\addons\dayz_epoch\models\supply_crate.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_wooden_crate_ca.paa";
	count = 1;
	type = 256;

	class ItemActions {

		class Build {
			text = "$STR_EPOCH_ACTION_BUILD_WINDBREAK";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_Windbreak";
			require[] = {"DZE_Tool_Toolbox"};
		};
	};
};

class DZE_Item_Kit_Metal_Container_1a: CA_Magazine { // red
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_METAL_CONTAINER_1A_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_METAL_CONTAINER_1A_DESC";
	model = "\z\addons\dayz_epoch\models\supply_crate.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_wooden_crate_ca.paa";
	count = 1;
	type = 256;

	class ItemActions {

		class Build {
			text = "$STR_EPOCH_ACTION_BUILD_METAL_CONTAINER_1A";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_MetalContainer1A";
			require[] = {"DZE_Tool_Toolbox"};
		};
		class Crafting {
			text = "$STR_EPOCH_ACTION_CRAFT_METAL_CONTAINER_1B"; // craft green
			script = ";['Crafting','CfgMagazines', _id] spawn player_craftItem;";
			neednearby[] = {};
			requiretools[] = {};
			output[] = {{"DZE_Item_Kit_Metal_Container_1b",1}};
			input[] = {{"DZE_Item_Kit_Metal_Container_1a",1}};
		};
		class Crafting1 {
			text = "$STR_EPOCH_ACTION_CRAFT_METAL_CONTAINER_1G"; // craft white
			script = ";['Crafting1','CfgMagazines', _id] spawn player_craftItem;";
			neednearby[] = {};
			requiretools[] = {};
			output[] = {{"DZE_Item_Kit_Metal_Container_1g",1}};
			input[] = {{"DZE_Item_Kit_Metal_Container_1a",1}};
		};
		class Crafting2 {
			text = "$STR_EPOCH_ACTION_CRAFT_METAL_CONTAINER_2D"; // craft 2x red
			script = ";['Crafting2','CfgMagazines', _id] spawn player_craftItem;";
			neednearby[] = {};
			requiretools[] = {"DZE_Tool_Toolbox"};
			output[] = {{"DZE_Item_Kit_Metal_Container_2d",1}};
			input[] = {{"DZE_Item_Kit_Metal_Container_1a",2}};
		};
	};
};

class DZE_Item_Kit_Metal_Container_1b: CA_Magazine { // green
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_METAL_CONTAINER_1B_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_METAL_CONTAINER_1B_DESC";
	model = "\z\addons\dayz_epoch\models\supply_crate.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_wooden_crate_ca.paa";
	count = 1;
	type = 256;

	class ItemActions {

		class Build {
			text = "$STR_EPOCH_ACTION_BUILD_METAL_CONTAINER_1B";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_MetalContainer1B";
			require[] = {"DZE_Tool_Toolbox"};
		};
		class Crafting {
			text = "$STR_EPOCH_ACTION_CRAFT_METAL_CONTAINER_1A"; // craft red
			script = ";['Crafting','CfgMagazines', _id] spawn player_craftItem;";
			neednearby[] = {};
			requiretools[] = {};
			output[] = {{"DZE_Item_Kit_Metal_Container_1a",1}};
			input[] = {{"DZE_Item_Kit_Metal_Container_1b",1}};
		};
		class Crafting1 {
			text = "$STR_EPOCH_ACTION_CRAFT_METAL_CONTAINER_1G"; // craft white
			script = ";['Crafting1','CfgMagazines', _id] spawn player_craftItem;";
			neednearby[] = {};
			requiretools[] = {};
			output[] = {{"DZE_Item_Kit_Metal_Container_1g",1}};
			input[] = {{"DZE_Item_Kit_Metal_Container_1b",1}};
		};
	};
};

class DZE_Item_Kit_Metal_Container_1g: CA_Magazine { // white
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_METAL_CONTAINER_1G_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_METAL_CONTAINER_1G_DESC";
	model = "\z\addons\dayz_epoch\models\supply_crate.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_wooden_crate_ca.paa";
	count = 1;
	type = 256;

	class ItemActions {

		class Build {
			text = "$STR_EPOCH_ACTION_BUILD_METAL_CONTAINER_1G";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_MetalContainer1G";
			require[] = {"DZE_Tool_Toolbox"};
		};
		class Crafting {
			text = "$STR_EPOCH_ACTION_CRAFT_METAL_CONTAINER_1A"; // craft red
			script = ";['Crafting','CfgMagazines', _id] spawn player_craftItem;";
			neednearby[] = {};
			requiretools[] = {};
			output[] = {{"DZE_Item_Kit_Metal_Container_1a",1}};
			input[] = {{"DZE_Item_Kit_Metal_Container_1g",1}};
		};
		class Crafting1 {
			text = "$STR_EPOCH_ACTION_CRAFT_METAL_CONTAINER_1B"; // craft green
			script = ";['Crafting1','CfgMagazines', _id] spawn player_craftItem;";
			neednearby[] = {};
			requiretools[] = {};
			output[] = {{"DZE_Item_Kit_Metal_Container_1b",1}};
			input[] = {{"DZE_Item_Kit_Metal_Container_1g",1}};
		};
	};
};

class DZE_Item_Kit_Metal_Container_2d: CA_Magazine { // 2x red
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_METAL_CONTAINER_2D_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_METAL_CONTAINER_2D_DESC";
	model = "\z\addons\dayz_epoch\models\supply_crate.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_wooden_crate_ca.paa";
	count = 1;
	type = 256;

	class ItemActions {

		class Build {
			text = "$STR_EPOCH_ACTION_BUILD_METAL_CONTAINER_2D";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_MetalContainer2D";
			require[] = {"DZE_Tool_Toolbox"};
		};
	};
};

class DZE_Item_Kit_Compost_Barrel_Empty: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_COMPOST_BARREL_EMPTY_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_COMPOST_BARREL_EMPTY_DESC";
	model = "\z\addons\dayz_epoch\models\supply_crate.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_wooden_crate_ca.paa";
	count = 1;
	type = 256;

	class ItemActions {
		class Build {
			text = "$STR_EPOCH_BUILD_COMPOST_BARREL";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_Compost_Barrel_Empty";
			require[] = {};
		};
	};
};

class DZE_Item_Kit_Compost_Barrel_Full: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_COMPOST_BARREL_FULL_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_COMPOST_BARREL_FULL_DESC";
	model = "\z\addons\dayz_epoch\models\supply_crate.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_wooden_crate_ca.paa";
	count = 1;
	type = 256;

	class ItemActions {
		class Build {
			text = "$STR_EPOCH_BUILD_COMPOST_BARREL";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_Compost_Barrel_Full";
			require[] = {"DZE_Tool_Shovel"};
		};
	};
};

class DZE_Item_Kit_Boggle: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_BOGGLE_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_BOGGLE_DESC";
	model = "\z\addons\dayz_epoch\models\supply_crate.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_wooden_crate_ca.paa";
	count = 1;
	type = 256;

	class ItemActions {
		class Build {
			text = "$STR_ACTIONS_BUILD";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_Boggle";
			require[] = {"DZE_Tool_Toolbox"};
		};
	};
};

class DZE_Item_Kit_Satellite_Dish: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_SATELLITE_DISH_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_SATELLITE_DISH_DESC";
	model = "\z\addons\dayz_epoch\models\supply_crate.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_wooden_crate_ca.paa";
	count = 1;
	type = 256;

	class ItemActions {
		class Build {
			text = "$STR_ACTIONS_BUILD";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_Satellite_Dish";
			require[] = {"DZE_Tool_Toolbox"};
		};
	};
};

class DZE_Item_Kit_FuelTank: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_FUELTANK_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_FUELTANK_DESC";
	model = "\z\addons\dayz_epoch\models\supply_crate.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_wooden_crate_ca.paa";
	count = 1;
	type = 256;

	class ItemActions {
		class Build {
			text = "$STR_ACTIONS_BUILD";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_Fueltank";
			require[] = {"DZE_Tool_Toolbox"};
		};
	};
};

class DZE_Item_Kit_WaterTank: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_WATERTANK_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_WATERTANK_DESC";
	model = "\z\addons\dayz_epoch\models\supply_crate.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_wooden_crate_ca.paa";
	count = 1;
	type = 256;

	class ItemActions {
		class Build {
			text = "$STR_ACTIONS_BUILD";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_Watertank";
			require[] = {"DZE_Tool_Toolbox"};
		};
	};
};

class DZE_Item_Kit_WaterTower: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_WATERTOWER_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_WATERTOWER_DESC";
	model = "\z\addons\dayz_epoch\models\supply_crate.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_wooden_crate_ca.paa";
	count = 1;
	type = 256;

	class ItemActions {
		class Build {
			text = "$STR_ACTIONS_BUILD";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_Watertower";
			require[] = {"DZE_Tool_Toolbox"};
		};
	};
};