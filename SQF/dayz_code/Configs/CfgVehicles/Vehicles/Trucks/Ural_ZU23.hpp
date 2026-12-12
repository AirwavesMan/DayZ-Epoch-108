class Ural_Base_withTurret: Truck {
	class Turrets;
};
class Ural_ZU23_Base: Ural_Base_withTurret {
	class Turrets;
};
class Ural_ZU23_CDF: Ural_ZU23_Base {
	class AnimationSources;
	class Turrets: Turrets {
		class MainTurret;
	};
};
class DZE_Veh_Ural_ZU23_CDF: Ural_ZU23_CDF {
	scope = 2;
	displayName = "$STR_DZE_VEH_URAL_ZU23_CDF_NAME";
	descriptionShort = "$STR_DZE_VEH_URAL_ZU23_CDF_DESC";
	vehicleClass = "DZE Vehicles Trucks";

	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_NORMAL
	supplyRadius = 2.6;


	class AnimationSources: AnimationSources {
		class fire_anim {
			source = "reload";
			weapon = "DZE_WepVeh_2A14";
		};
	};
	class Upgrades {
		DZE_Item_Upgrade_TruckORP[] = {"DZE_Veh_Ural_ZU23_CDF_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",6},{"DZE_Item_Metal_Screws",2}}};
	};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_2A14"};
			magazines[] = {"DZE_Mag_40Rnd_23mm_AZP85", "DZE_Mag_40Rnd_23mm_AZP85", "DZE_Mag_40Rnd_23mm_AZP85", "DZE_Mag_40Rnd_23mm_AZP85", "DZE_Mag_40Rnd_23mm_AZP85", "DZE_Mag_40Rnd_23mm_AZP85", "DZE_Mag_40Rnd_23mm_AZP85", "DZE_Mag_40Rnd_23mm_AZP85", "DZE_Mag_40Rnd_23mm_AZP85", "DZE_Mag_40Rnd_23mm_AZP85"};
		};
	};
};

class DZE_Veh_Ural_ZU23_CDF_1: DZE_Veh_Ural_ZU23_CDF {
	displayName = "$STR_DZE_VEH_URAL_ZU23_CDF_1_NAME";
	original = "DZE_Veh_Ural_ZU23_CDF";
	maxSpeed = 100; //base 80
	terrainCoef = 1.8;  // base 2.0
	// Inherits turnCoef = 5 from Truck.

	class Upgrades {
		DZE_Item_Upgrade_TruckAVE[] = {"DZE_Veh_Ural_ZU23_CDF_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckAVE",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_Ural_ZU23_CDF_2: DZE_Veh_Ural_ZU23_CDF_1 {
	displayName = "$STR_DZE_VEH_URAL_ZU23_CDF_2_NAME";
	armor = 70; //base 32
	damageResistance = 0.0255; // base 0.00243

	class Upgrades {
		DZE_Item_Upgrade_TruckLRK[] = {"DZE_Veh_Ural_ZU23_CDF_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_Ural_ZU23_CDF_3: DZE_Veh_Ural_ZU23_CDF_2 {
	displayName = "$STR_DZE_VEH_URAL_ZU23_CDF_3_NAME";
	transportMaxWeapons = 100;
	transportMaxMagazines = 400;
	transportMaxBackpacks = 16;

	class Upgrades {
		DZE_Item_Upgrade_TruckTNK[] = {"DZE_Veh_Ural_ZU23_CDF_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckTNK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Parts_Fueltank",3},{"DZE_Item_Barrel_Fuel",2}}};
	};
};

class DZE_Veh_Ural_ZU23_CDF_4: DZE_Veh_Ural_ZU23_CDF_3 {
	displayName = "$STR_DZE_VEH_URAL_ZU23_CDF_4_NAME";
	fuelCapacity = 615;

	class Upgrades {};
};

class Ural_ZU23_INS: Ural_ZU23_Base {
	class AnimationSources;
	class Turrets: Turrets {
		class MainTurret;
	};
};
class DZE_Veh_Ural_ZU23_INS: Ural_ZU23_INS {
	scope = 2;
	displayName = "$STR_DZE_VEH_URAL_ZU23_INS_NAME";
	descriptionShort = "$STR_DZE_VEH_URAL_ZU23_INS_DESC";
	vehicleClass = "DZE Vehicles Trucks";

	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_NORMAL
	supplyRadius = 2.6;


	class AnimationSources: AnimationSources {
		class fire_anim {
			source = "reload";
			weapon = "DZE_WepVeh_2A14";
		};
	};
	class Upgrades {
		DZE_Item_Upgrade_TruckORP[] = {"DZE_Veh_Ural_ZU23_INS_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",6},{"DZE_Item_Metal_Screws",2}}};
	};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_2A14"};
			magazines[] = {"DZE_Mag_40Rnd_23mm_AZP85", "DZE_Mag_40Rnd_23mm_AZP85", "DZE_Mag_40Rnd_23mm_AZP85", "DZE_Mag_40Rnd_23mm_AZP85", "DZE_Mag_40Rnd_23mm_AZP85", "DZE_Mag_40Rnd_23mm_AZP85", "DZE_Mag_40Rnd_23mm_AZP85", "DZE_Mag_40Rnd_23mm_AZP85", "DZE_Mag_40Rnd_23mm_AZP85", "DZE_Mag_40Rnd_23mm_AZP85"};
		};
	};
};

class DZE_Veh_Ural_ZU23_INS_1: DZE_Veh_Ural_ZU23_INS {
	displayName = "$STR_DZE_VEH_URAL_ZU23_INS_1_NAME";
	original = "DZE_Veh_Ural_ZU23_INS";
	maxSpeed = 100; //base 80
	terrainCoef = 1.8;  // base 2.0
	// Inherits turnCoef = 5 from Truck.

	class Upgrades {
		DZE_Item_Upgrade_TruckAVE[] = {"DZE_Veh_Ural_ZU23_INS_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckAVE",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_Ural_ZU23_INS_2: DZE_Veh_Ural_ZU23_INS_1 {
	displayName = "$STR_DZE_VEH_URAL_ZU23_INS_2_NAME";
	armor = 70; //base 32
	damageResistance = 0.0255; // base 0.00243

	class Upgrades {
		DZE_Item_Upgrade_TruckLRK[] = {"DZE_Veh_Ural_ZU23_INS_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_Ural_ZU23_INS_3: DZE_Veh_Ural_ZU23_INS_2 {
	displayName = "$STR_DZE_VEH_URAL_ZU23_INS_3_NAME";
	transportMaxWeapons = 100;
	transportMaxMagazines = 400;
	transportMaxBackpacks = 16;

	class Upgrades {
		DZE_Item_Upgrade_TruckTNK[] = {"DZE_Veh_Ural_ZU23_INS_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckTNK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Parts_Fueltank",3},{"DZE_Item_Barrel_Fuel",2}}};
	};
};

class DZE_Veh_Ural_ZU23_INS_4: DZE_Veh_Ural_ZU23_INS_3 {
	displayName = "$STR_DZE_VEH_URAL_ZU23_INS_4_NAME";
	fuelCapacity = 615;

	class Upgrades {};
};

class Ural_ZU23_Gue: Ural_ZU23_Base {
	class AnimationSources;
	class Turrets: Turrets {
		class MainTurret;
	};
};
class DZE_Veh_Ural_ZU23_GUE: Ural_ZU23_Gue {
	scope = 2;
	displayName = "$STR_DZE_VEH_URAL_ZU23_GUE_NAME";
	descriptionShort = "$STR_DZE_VEH_URAL_ZU23_GUE_DESC";
	vehicleClass = "DZE Vehicles Trucks";

	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_NORMAL
	supplyRadius = 2.6;


	class AnimationSources: AnimationSources {
		class fire_anim {
			source = "reload";
			weapon = "DZE_WepVeh_2A14";
		};
	};
	class Upgrades {
		DZE_Item_Upgrade_TruckORP[] = {"DZE_Veh_Ural_ZU23_GUE_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",6},{"DZE_Item_Metal_Screws",2}}};
	};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_2A14"};
			magazines[] = {"DZE_Mag_40Rnd_23mm_AZP85", "DZE_Mag_40Rnd_23mm_AZP85", "DZE_Mag_40Rnd_23mm_AZP85", "DZE_Mag_40Rnd_23mm_AZP85", "DZE_Mag_40Rnd_23mm_AZP85", "DZE_Mag_40Rnd_23mm_AZP85", "DZE_Mag_40Rnd_23mm_AZP85", "DZE_Mag_40Rnd_23mm_AZP85", "DZE_Mag_40Rnd_23mm_AZP85", "DZE_Mag_40Rnd_23mm_AZP85"};
		};
	};
};

class DZE_Veh_Ural_ZU23_GUE_1: DZE_Veh_Ural_ZU23_GUE {
	displayName = "$STR_DZE_VEH_URAL_ZU23_GUE_1_NAME";
	original = "DZE_Veh_Ural_ZU23_GUE";
	maxSpeed = 100; //base 80
	terrainCoef = 1.8;  // base 2.0
	// Inherits turnCoef = 5 from Truck.

	class Upgrades {
		DZE_Item_Upgrade_TruckAVE[] = {"DZE_Veh_Ural_ZU23_GUE_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckAVE",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_Ural_ZU23_GUE_2: DZE_Veh_Ural_ZU23_GUE_1 {
	displayName = "$STR_DZE_VEH_URAL_ZU23_GUE_2_NAME";
	armor = 70; //base 32
	damageResistance = 0.0255; // base 0.00243

	class Upgrades {
		DZE_Item_Upgrade_TruckLRK[] = {"DZE_Veh_Ural_ZU23_GUE_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_Ural_ZU23_GUE_3: DZE_Veh_Ural_ZU23_GUE_2 {
	displayName = "$STR_DZE_VEH_URAL_ZU23_GUE_3_NAME";
	transportMaxWeapons = 100;
	transportMaxMagazines = 400;
	transportMaxBackpacks = 16;

	class Upgrades {
		DZE_Item_Upgrade_TruckTNK[] = {"DZE_Veh_Ural_ZU23_GUE_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckTNK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Parts_Fueltank",3},{"DZE_Item_Barrel_Fuel",2}}};
	};
};

class DZE_Veh_Ural_ZU23_GUE_4: DZE_Veh_Ural_ZU23_GUE_3 {
	displayName = "$STR_DZE_VEH_URAL_ZU23_GUE_4_NAME";
	fuelCapacity = 615;

	class Upgrades {};
};

class Ural_ZU23_TK_EP1: Ural_ZU23_Base {
	class AnimationSources;
	class Turrets: Turrets {
		class MainTurret;
	};
};
class DZE_Veh_Ural_ZU23_TK: Ural_ZU23_TK_EP1 {
	scope = 2;
	displayName = "$STR_DZE_VEH_URAL_ZU23_TK_NAME";
	descriptionShort = "$STR_DZE_VEH_URAL_ZU23_TK_DESC";
	vehicleClass = "DZE Vehicles Trucks";

	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_NORMAL
	supplyRadius = 2.6;


	class AnimationSources: AnimationSources {
		class fire_anim {
			source = "reload";
			weapon = "DZE_WepVeh_2A14";
		};
	};
	class Upgrades {
		DZE_Item_Upgrade_TruckORP[] = {"DZE_Veh_Ural_ZU23_TK_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",6},{"DZE_Item_Metal_Screws",2}}};
	};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_2A14"};
			magazines[] = {"DZE_Mag_40Rnd_23mm_AZP85", "DZE_Mag_40Rnd_23mm_AZP85", "DZE_Mag_40Rnd_23mm_AZP85", "DZE_Mag_40Rnd_23mm_AZP85", "DZE_Mag_40Rnd_23mm_AZP85", "DZE_Mag_40Rnd_23mm_AZP85", "DZE_Mag_40Rnd_23mm_AZP85", "DZE_Mag_40Rnd_23mm_AZP85", "DZE_Mag_40Rnd_23mm_AZP85", "DZE_Mag_40Rnd_23mm_AZP85"};
		};
	};
};

class DZE_Veh_Ural_ZU23_TK_1: DZE_Veh_Ural_ZU23_TK {
	displayName = "$STR_DZE_VEH_URAL_ZU23_TK_1_NAME";
	original = "DZE_Veh_Ural_ZU23_TK";
	maxSpeed = 100; //base 80
	terrainCoef = 1.8;  // base 2.0
	// Inherits turnCoef = 5 from Truck.

	class Upgrades {
		DZE_Item_Upgrade_TruckAVE[] = {"DZE_Veh_Ural_ZU23_TK_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckAVE",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_Ural_ZU23_TK_2: DZE_Veh_Ural_ZU23_TK_1 {
	displayName = "$STR_DZE_VEH_URAL_ZU23_TK_2_NAME";
	armor = 70; //base 32
	damageResistance = 0.0255; // base 0.00243

	class Upgrades {
		DZE_Item_Upgrade_TruckLRK[] = {"DZE_Veh_Ural_ZU23_TK_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_Ural_ZU23_TK_3: DZE_Veh_Ural_ZU23_TK_2 {
	displayName = "$STR_DZE_VEH_URAL_ZU23_TK_3_NAME";
	transportMaxWeapons = 100;
	transportMaxMagazines = 400;
	transportMaxBackpacks = 16;

	class Upgrades {
		DZE_Item_Upgrade_TruckTNK[] = {"DZE_Veh_Ural_ZU23_TK_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckTNK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Parts_Fueltank",3},{"DZE_Item_Barrel_Fuel",2}}};
	};
};

class DZE_Veh_Ural_ZU23_TK_4: DZE_Veh_Ural_ZU23_TK_3 {
	displayName = "$STR_DZE_VEH_URAL_ZU23_TK_4_NAME";
	fuelCapacity = 615;

	class Upgrades {};
};

class Ural_ZU23_TK_GUE_EP1: Ural_ZU23_Base {
	class AnimationSources;
	class Turrets: Turrets {
		class MainTurret;
	};
};
class DZE_Veh_Ural_ZU23_TK_GUE: Ural_ZU23_TK_GUE_EP1 {
	scope = 2;
	displayName = "$STR_DZE_VEH_URAL_ZU23_TK_GUE_NAME";
	descriptionShort = "$STR_DZE_VEH_URAL_ZU23_TK_GUE_DESC";
	vehicleClass = "DZE Vehicles Trucks";

	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_NORMAL
	supplyRadius = 2.6;


	class AnimationSources: AnimationSources {
		class fire_anim {
			source = "reload";
			weapon = "DZE_WepVeh_2A14";
		};
	};
	class Upgrades {
		DZE_Item_Upgrade_TruckORP[] = {"DZE_Veh_Ural_ZU23_TK_GUE_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",6},{"DZE_Item_Metal_Screws",2}}};
	};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_2A14"};
			magazines[] = {"DZE_Mag_40Rnd_23mm_AZP85", "DZE_Mag_40Rnd_23mm_AZP85", "DZE_Mag_40Rnd_23mm_AZP85", "DZE_Mag_40Rnd_23mm_AZP85", "DZE_Mag_40Rnd_23mm_AZP85", "DZE_Mag_40Rnd_23mm_AZP85", "DZE_Mag_40Rnd_23mm_AZP85", "DZE_Mag_40Rnd_23mm_AZP85", "DZE_Mag_40Rnd_23mm_AZP85", "DZE_Mag_40Rnd_23mm_AZP85"};
		};
	};
};

class DZE_Veh_Ural_ZU23_TK_GUE_1: DZE_Veh_Ural_ZU23_TK_GUE {
	displayName = "$STR_DZE_VEH_URAL_ZU23_TK_GUE_1_NAME";
	original = "DZE_Veh_Ural_ZU23_TK_GUE";
	maxSpeed = 100; //base 80
	terrainCoef = 1.8;  // base 2.0
	// Inherits turnCoef = 5 from Truck.

	class Upgrades {
		DZE_Item_Upgrade_TruckAVE[] = {"DZE_Veh_Ural_ZU23_TK_GUE_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckAVE",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_Ural_ZU23_TK_GUE_2: DZE_Veh_Ural_ZU23_TK_GUE_1 {
	displayName = "$STR_DZE_VEH_URAL_ZU23_TK_GUE_2_NAME";
	armor = 70; //base 32
	damageResistance = 0.0255; // base 0.00243

	class Upgrades {
		DZE_Item_Upgrade_TruckLRK[] = {"DZE_Veh_Ural_ZU23_TK_GUE_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_Ural_ZU23_TK_GUE_3: DZE_Veh_Ural_ZU23_TK_GUE_2 {
	displayName = "$STR_DZE_VEH_URAL_ZU23_TK_GUE_3_NAME";
	transportMaxWeapons = 100;
	transportMaxMagazines = 400;
	transportMaxBackpacks = 16;

	class Upgrades {
		DZE_Item_Upgrade_TruckTNK[] = {"DZE_Veh_Ural_ZU23_TK_GUE_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckTNK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Parts_Fueltank",3},{"DZE_Item_Barrel_Fuel",2}}};
	};
};

class DZE_Veh_Ural_ZU23_TK_GUE_4: DZE_Veh_Ural_ZU23_TK_GUE_3 {
	displayName = "$STR_DZE_VEH_URAL_ZU23_TK_GUE_4_NAME";
	fuelCapacity = 615;

	class Upgrades {};
};
