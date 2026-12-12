class Ural_INS;
class DZE_Veh_Ural_INS: Ural_INS {
	displayName = "$STR_DZE_VEH_URAL_INS_NAME";
	descriptionShort = "$STR_DZE_VEH_URAL_INS_DESC";
	vehicleClass = "DZE Vehicles Trucks";

	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_NORMAL
	supplyRadius = 2.6;


	class Upgrades {
		DZE_Item_Upgrade_TruckORP[] = {"DZE_Veh_Ural_INS_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",6},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_Ural_INS_1: DZE_Veh_Ural_INS {
	displayName = "$STR_DZE_VEH_URAL_INS_1_NAME";
	original = "DZE_Veh_Ural_INS";
	maxSpeed = 100; //base 80
	terrainCoef = 1.8;  // base 2.0
	// Inherits turnCoef = 5 from Truck.

	class Upgrades {
		DZE_Item_Upgrade_TruckAVE[] = {"DZE_Veh_Ural_INS_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckAVE",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_Ural_INS_2: DZE_Veh_Ural_INS_1 {
	displayName = "$STR_DZE_VEH_URAL_INS_2_NAME";
	armor = 70; //base 32
	damageResistance = 0.0255; // base 0.00243

	class Upgrades {
		DZE_Item_Upgrade_TruckLRK[] = {"DZE_Veh_Ural_INS_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_Ural_INS_3: DZE_Veh_Ural_INS_2 {
	displayName = "$STR_DZE_VEH_URAL_INS_3_NAME";
	transportMaxWeapons = 100;
	transportMaxMagazines = 400;
	transportMaxBackpacks = 16;

	class Upgrades {
		DZE_Item_Upgrade_TruckTNK[] = {"DZE_Veh_Ural_INS_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckTNK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Parts_Fueltank",3},{"DZE_Item_Barrel_Fuel",2}}};
	};
};

class DZE_Veh_Ural_INS_4: DZE_Veh_Ural_INS_3 {
	displayName = "$STR_DZE_VEH_URAL_INS_4_NAME";
	fuelCapacity = 615;

	class Upgrades {};
};

class DZE_Veh_Ural_Rusty: Ural_INS {
	displayName = "$STR_DZE_VEH_URAL_RUSTY_NAME";
	descriptionShort = "$STR_DZE_VEH_URAL_RUSTY_DESC";
	vehicleClass = "DZE Vehicles Trucks";

	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_NORMAL
	hiddenSelectionsTextures[] = {"\dayz_epoch_c\skins\ural\ural_kabina_wrecked_co.paa","dayz_epoch_c\skins\ural\ural_plachta_wrecked_co.paa"};
	supplyRadius = 2.6;


	class Upgrades {
		DZE_Item_Upgrade_TruckORP[] = {"DZE_Veh_Ural_Rusty_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",6},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_Ural_Rusty_1: DZE_Veh_Ural_Rusty {
	displayName = "$STR_DZE_VEH_URAL_RUSTY_1_NAME";
	original = "DZE_Veh_Ural_Rusty";
	maxSpeed = 100; //base 80
	terrainCoef = 1.8;  // base 2.0
	// Inherits turnCoef = 5 from Truck.

	class Upgrades {
		DZE_Item_Upgrade_TruckAVE[] = {"DZE_Veh_Ural_Rusty_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckAVE",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_Ural_Rusty_2: DZE_Veh_Ural_Rusty_1 {
	displayName = "$STR_DZE_VEH_URAL_RUSTY_2_NAME";
	armor = 70; //base 32
	damageResistance = 0.0255; // base 0.00243

	class Upgrades {
		DZE_Item_Upgrade_TruckLRK[] = {"DZE_Veh_Ural_Rusty_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_Ural_Rusty_3: DZE_Veh_Ural_Rusty_2 {
	displayName = "$STR_DZE_VEH_URAL_RUSTY_3_NAME";
	transportMaxWeapons = 100;
	transportMaxMagazines = 400;
	transportMaxBackpacks = 16;

	class Upgrades {
		DZE_Item_Upgrade_TruckTNK[] = {"DZE_Veh_Ural_Rusty_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckTNK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Parts_Fueltank",3},{"DZE_Item_Barrel_Fuel",2}}};
	};
};

class DZE_Veh_Ural_Rusty_4: DZE_Veh_Ural_Rusty_3 {
	displayName = "$STR_DZE_VEH_URAL_RUSTY_4_NAME";
	fuelCapacity = 615;

	class Upgrades {};
};

class Ural_CDF;
class DZE_Veh_Ural_CDF: Ural_CDF {
	displayName = "$STR_DZE_VEH_URAL_CDF_NAME";
	descriptionShort = "$STR_DZE_VEH_URAL_CDF_DESC";
	vehicleClass = "DZE Vehicles Trucks";

	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_NORMAL
	supplyRadius = 2.6;


	class Upgrades {
		DZE_Item_Upgrade_TruckORP[] = {"DZE_Veh_Ural_CDF_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",6},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_Ural_CDF_1: DZE_Veh_Ural_CDF {
	displayName = "$STR_DZE_VEH_URAL_CDF_1_NAME";
	original = "DZE_Veh_Ural_CDF";
	maxSpeed = 100; //base 80
	terrainCoef = 1.8;  // base 2.0
	// Inherits turnCoef = 5 from Truck.

	class Upgrades {
		DZE_Item_Upgrade_TruckAVE[] = {"DZE_Veh_Ural_CDF_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckAVE",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_Ural_CDF_2: DZE_Veh_Ural_CDF_1 {
	displayName = "$STR_DZE_VEH_URAL_CDF_2_NAME";
	armor = 70; //base 32
	damageResistance = 0.0255; // base 0.00243

	class Upgrades {
		DZE_Item_Upgrade_TruckLRK[] = {"DZE_Veh_Ural_CDF_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_Ural_CDF_3: DZE_Veh_Ural_CDF_2 {
	displayName = "$STR_DZE_VEH_URAL_CDF_3_NAME";
	transportMaxWeapons = 100;
	transportMaxMagazines = 400;
	transportMaxBackpacks = 16;

	class Upgrades {
		DZE_Item_Upgrade_TruckTNK[] = {"DZE_Veh_Ural_CDF_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckTNK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Parts_Fueltank",3},{"DZE_Item_Barrel_Fuel",2}}};
	};
};

class DZE_Veh_Ural_CDF_4: DZE_Veh_Ural_CDF_3 {
	displayName = "$STR_DZE_VEH_URAL_CDF_4_NAME";
	fuelCapacity = 615;

	class Upgrades {};
};

class UralOpen_CDF;
class DZE_Veh_Ural_Open_CDF: UralOpen_CDF {
	displayName = "$STR_DZE_VEH_URAL_OPEN_CDF_NAME";
	descriptionShort = "$STR_DZE_VEH_URAL_OPEN_CDF_DESC";
	vehicleClass = "DZE Vehicles Trucks";

	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_NORMAL
	supplyRadius = 2.6;


	class Upgrades {
		DZE_Item_Upgrade_TruckORP[] = {"DZE_Veh_Ural_Open_CDF_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",6},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_Ural_Open_CDF_1: DZE_Veh_Ural_Open_CDF {
	displayName = "$STR_DZE_VEH_URAL_OPEN_CDF_1_NAME";
	original = "DZE_Veh_Ural_Open_CDF";
	maxSpeed = 100; //base 80
	terrainCoef = 1.8;  // base 2.0
	// Inherits turnCoef = 5 from Truck.

	class Upgrades {
		DZE_Item_Upgrade_TruckAVE[] = {"DZE_Veh_Ural_Open_CDF_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckAVE",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_Ural_Open_CDF_2: DZE_Veh_Ural_Open_CDF_1 {
	displayName = "$STR_DZE_VEH_URAL_OPEN_CDF_2_NAME";
	armor = 70; //base 32
	damageResistance = 0.0255; // base 0.00243

	class Upgrades {
		DZE_Item_Upgrade_TruckLRK[] = {"DZE_Veh_Ural_Open_CDF_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_Ural_Open_CDF_3: DZE_Veh_Ural_Open_CDF_2 {
	displayName = "$STR_DZE_VEH_URAL_OPEN_CDF_3_NAME";
	transportMaxWeapons = 100;
	transportMaxMagazines = 400;
	transportMaxBackpacks = 16;

	class Upgrades {
		DZE_Item_Upgrade_TruckTNK[] = {"DZE_Veh_Ural_Open_CDF_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckTNK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Parts_Fueltank",3},{"DZE_Item_Barrel_Fuel",2}}};
	};
};

class DZE_Veh_Ural_Open_CDF_4: DZE_Veh_Ural_Open_CDF_3 {
	displayName = "$STR_DZE_VEH_URAL_OPEN_CDF_4_NAME";
	fuelCapacity = 615;

	class Upgrades {};
};

class Ural_TK_CIV_EP1;
class DZE_Veh_Ural_TK: Ural_TK_CIV_EP1 {
	displayName = "$STR_DZE_VEH_URAL_TK_NAME";
	descriptionShort = "$STR_DZE_VEH_URAL_TK_DESC";
	vehicleClass = "DZE Vehicles Trucks";

	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_NORMAL
	supplyRadius = 2.6;


	class Upgrades {
		DZE_Item_Upgrade_TruckORP[] = {"DZE_Veh_Ural_TK_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",6},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_Ural_TK_1: DZE_Veh_Ural_TK {
	displayName = "$STR_DZE_VEH_URAL_TK_1_NAME";
	original = "DZE_Veh_Ural_TK";
	maxSpeed = 100; //base 80
	terrainCoef = 1.8;  // base 2.0
	// Inherits turnCoef = 5 from Truck.

	class Upgrades {
		DZE_Item_Upgrade_TruckAVE[] = {"DZE_Veh_Ural_TK_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckAVE",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_Ural_TK_2: DZE_Veh_Ural_TK_1 {
	displayName = "$STR_DZE_VEH_URAL_TK_2_NAME";
	armor = 70; //base 32
	damageResistance = 0.0255; // base 0.00243

	class Upgrades {
		DZE_Item_Upgrade_TruckLRK[] = {"DZE_Veh_Ural_TK_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_Ural_TK_3: DZE_Veh_Ural_TK_2 {
	displayName = "$STR_DZE_VEH_URAL_TK_3_NAME";
	transportMaxWeapons = 100;
	transportMaxMagazines = 400;
	transportMaxBackpacks = 16;

	class Upgrades {
		DZE_Item_Upgrade_TruckTNK[] = {"DZE_Veh_Ural_TK_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckTNK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Parts_Fueltank",3},{"DZE_Item_Barrel_Fuel",2}}};
	};
};

class DZE_Veh_Ural_TK_4: DZE_Veh_Ural_TK_3 {
	displayName = "$STR_DZE_VEH_URAL_TK_4_NAME";
	fuelCapacity = 615;

	class Upgrades {};
};

class Ural_UN_EP1;
class DZE_Veh_Ural_UN: Ural_UN_EP1 {
	displayName = "$STR_DZE_VEH_URAL_UN_NAME";
	descriptionShort = "$STR_DZE_VEH_URAL_UN_DESC";
	vehicleClass = "DZE Vehicles Trucks";

	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_NORMAL
	supplyRadius = 2.6;


	class Upgrades {
		DZE_Item_Upgrade_TruckORP[] = {"DZE_Veh_Ural_UN_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",6},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_Ural_UN_1: DZE_Veh_Ural_UN {
	displayName = "$STR_DZE_VEH_URAL_UN_1_NAME";
	original = "DZE_Veh_Ural_UN";
	maxSpeed = 100; //base 80
	terrainCoef = 1.8;  // base 2.0
	// Inherits turnCoef = 5 from Truck.

	class Upgrades {
		DZE_Item_Upgrade_TruckAVE[] = {"DZE_Veh_Ural_UN_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckAVE",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_Ural_UN_2: DZE_Veh_Ural_UN_1 {
	displayName = "$STR_DZE_VEH_URAL_UN_2_NAME";
	armor = 70; //base 32
	damageResistance = 0.0255; // base 0.00243

	class Upgrades {
		DZE_Item_Upgrade_TruckLRK[] = {"DZE_Veh_Ural_UN_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_Ural_UN_3: DZE_Veh_Ural_UN_2 {
	displayName = "$STR_DZE_VEH_URAL_UN_3_NAME";
	transportMaxWeapons = 100;
	transportMaxMagazines = 400;
	transportMaxBackpacks = 16;

	class Upgrades {
		DZE_Item_Upgrade_TruckTNK[] = {"DZE_Veh_Ural_UN_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckTNK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Parts_Fueltank",3},{"DZE_Item_Barrel_Fuel",2}}};
	};
};

class DZE_Veh_Ural_UN_4: DZE_Veh_Ural_UN_3 {
	displayName = "$STR_DZE_VEH_URAL_UN_4_NAME";
	fuelCapacity = 615;

	class Upgrades {};
};

class UralCivil;
class DZE_Veh_Ural_Civil: UralCivil {
	displayName = "$STR_DZE_VEH_URAL_CIVIL_NAME";
	descriptionShort = "$STR_DZE_VEH_URAL_CIVIL_DESC";
	vehicleClass = "DZE Vehicles Trucks";

	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_NORMAL
	supplyRadius = 2.6;


	class Upgrades {
		DZE_Item_Upgrade_TruckORP[] = {"DZE_Veh_Ural_Civil_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",6},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_Ural_Civil_1: DZE_Veh_Ural_Civil {
	displayName = "$STR_DZE_VEH_URAL_CIVIL_1_NAME";
	original = "DZE_Veh_Ural_Civil";
	maxSpeed = 100; //base 80
	terrainCoef = 1.8;  // base 2.0
	// Inherits turnCoef = 5 from Truck.

	class Upgrades {
		DZE_Item_Upgrade_TruckAVE[] = {"DZE_Veh_Ural_Civil_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckAVE",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_Ural_Civil_2: DZE_Veh_Ural_Civil_1 {
	displayName = "$STR_DZE_VEH_URAL_CIVIL_2_NAME";
	armor = 70; //base 32
	damageResistance = 0.0255; // base 0.00243

	class Upgrades {
		DZE_Item_Upgrade_TruckLRK[] = {"DZE_Veh_Ural_Civil_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_Ural_Civil_3: DZE_Veh_Ural_Civil_2 {
	displayName = "$STR_DZE_VEH_URAL_CIVIL_3_NAME";
	transportMaxWeapons = 100;
	transportMaxMagazines = 400;
	transportMaxBackpacks = 16;

	class Upgrades {
		DZE_Item_Upgrade_TruckTNK[] = {"DZE_Veh_Ural_Civil_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckTNK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Parts_Fueltank",3},{"DZE_Item_Barrel_Fuel",2}}};
	};
};

class DZE_Veh_Ural_Civil_4: DZE_Veh_Ural_Civil_3 {
	displayName = "$STR_DZE_VEH_URAL_CIVIL_4_NAME";
	fuelCapacity = 615;

	class Upgrades {};
};

class UralCivil2;
class DZE_Veh_Ural_Open_Civil: UralCivil2 {
	displayName = "$STR_DZE_VEH_URAL_OPEN_CIVIL_NAME";
	descriptionShort = "$STR_DZE_VEH_URAL_OPEN_CIVIL_DESC";
	picture = "\Ca\wheeled\data\ico\Ural_Open_CA.paa";
	vehicleClass = "DZE Vehicles Trucks";

	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_NORMAL
	supplyRadius = 2.6;


	class Upgrades {
		DZE_Item_Upgrade_TruckORP[] = {"DZE_Veh_Ural_Open_Civil_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",6},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_Ural_Open_Civil_1: DZE_Veh_Ural_Open_Civil {
	displayName = "$STR_DZE_VEH_URAL_OPEN_CIVIL_1_NAME";
	original = "DZE_Veh_Ural_Open_Civil";
	maxSpeed = 100; //base 80
	terrainCoef = 1.8;  // base 2.0
	// Inherits turnCoef = 5 from Truck.

	class Upgrades {
		DZE_Item_Upgrade_TruckAVE[] = {"DZE_Veh_Ural_Open_Civil_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckAVE",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_Ural_Open_Civil_2: DZE_Veh_Ural_Open_Civil_1 {
	displayName = "$STR_DZE_VEH_URAL_OPEN_CIVIL_2_NAME";
	armor = 70; //base 32
	damageResistance = 0.0255; // base 0.00243

	class Upgrades {
		DZE_Item_Upgrade_TruckLRK[] = {"DZE_Veh_Ural_Open_Civil_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_Ural_Open_Civil_3: DZE_Veh_Ural_Open_Civil_2 {
	displayName = "$STR_DZE_VEH_URAL_OPEN_CIVIL_3_NAME";
	transportMaxWeapons = 100;
	transportMaxMagazines = 400;
	transportMaxBackpacks = 16;

	class Upgrades {
		DZE_Item_Upgrade_TruckTNK[] = {"DZE_Veh_Ural_Open_Civil_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckTNK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Parts_Fueltank",3},{"DZE_Item_Barrel_Fuel",2}}};
	};
};

class DZE_Veh_Ural_Open_Civil_4: DZE_Veh_Ural_Open_Civil_3 {
	displayName = "$STR_DZE_VEH_URAL_OPEN_CIVIL_4_NAME";
	fuelCapacity = 615;

	class Upgrades {};
};

class UralSupply_TK_EP1;
class DZE_Veh_Ural_Supply_TK: UralSupply_TK_EP1 {
	displayName = "$STR_DZE_VEH_URAL_SUPPLY_TK_NAME";
	descriptionShort = "$STR_DZE_VEH_URAL_SUPPLY_TK_DESC";
	vehicleClass = "DZE Vehicles Trucks";

	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_NORMAL
	supplyRadius = 2.6;


	class Upgrades {
		DZE_Item_Upgrade_TruckORP[] = {"DZE_Veh_Ural_Supply_TK_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",6},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_Ural_Supply_TK_1: DZE_Veh_Ural_Supply_TK {
	displayName = "$STR_DZE_VEH_URAL_SUPPLY_TK_1_NAME";
	original = "DZE_Veh_Ural_Supply_TK";
	maxSpeed = 100; //base 80
	terrainCoef = 1.8;  // base 2.0
	// Inherits turnCoef = 5 from Truck.

	class Upgrades {
		DZE_Item_Upgrade_TruckAVE[] = {"DZE_Veh_Ural_Supply_TK_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckAVE",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_Ural_Supply_TK_2: DZE_Veh_Ural_Supply_TK_1 {
	displayName = "$STR_DZE_VEH_URAL_SUPPLY_TK_2_NAME";
	armor = 70; //base 32
	damageResistance = 0.0255; // base 0.00243

	class Upgrades {
		DZE_Item_Upgrade_TruckLRK[] = {"DZE_Veh_Ural_Supply_TK_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_Ural_Supply_TK_3: DZE_Veh_Ural_Supply_TK_2 {
	displayName = "$STR_DZE_VEH_URAL_SUPPLY_TK_3_NAME";
	transportMaxWeapons = 100;
	transportMaxMagazines = 400;
	transportMaxBackpacks = 16;

	class Upgrades {
		DZE_Item_Upgrade_TruckTNK[] = {"DZE_Veh_Ural_Supply_TK_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckTNK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Parts_Fueltank",3},{"DZE_Item_Barrel_Fuel",2}}};
	};
};

class DZE_Veh_Ural_Supply_TK_4: DZE_Veh_Ural_Supply_TK_3 {
	displayName = "$STR_DZE_VEH_URAL_SUPPLY_TK_4_NAME";
	fuelCapacity = 615;

	class Upgrades {};
};

class UralRefuel_TK_EP1;
class DZE_Veh_Ural_Fuel_Woodland: UralRefuel_TK_EP1 {
	displayName = "$STR_DZE_VEH_URAL_FUEL_WOODLAND_NAME";
	descriptionShort = "$STR_DZE_VEH_URAL_FUEL_WOODLAND_DESC";
	vehicleClass = "DZE Vehicles Trucks";

	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_NORMAL
	transportMaxWeapons = 10;
	transportMaxMagazines = 50;
	transportMaxBackpacks = 5;
	transportFuel = 0; //Required to disable A2 built in auto refuel for fuel trucks
	fuelCapacity = 10000;
	supplyRadius = 2.6;


	class Upgrades {
		DZE_Item_Upgrade_TruckORP[] = {"DZE_Veh_Ural_Fuel_Woodland_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",6},{"DZE_Item_Metal_Screws",2}}};
	};
};
class DZE_Veh_Ural_Fuel_Woodland_1: DZE_Veh_Ural_Fuel_Woodland {
	displayName = "$STR_DZE_VEH_URAL_FUEL_WOODLAND_1_NAME";
	original = "DZE_Veh_Ural_Fuel_Woodland";
	maxSpeed = 100; //base 80
	terrainCoef = 1.8;  // base 2.0
	// Inherits turnCoef = 5 from Truck.

	class Upgrades {
		DZE_Item_Upgrade_TruckAVE[] = {"DZE_Veh_Ural_Fuel_Woodland_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckAVE",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",4}}};
	};
};
class DZE_Veh_Ural_Fuel_Woodland_2: DZE_Veh_Ural_Fuel_Woodland_1 {
	displayName = "$STR_DZE_VEH_URAL_FUEL_WOODLAND_2_NAME";
	armor = 70; //base 32
	damageResistance = 0.0255; // base 0.00243

	class Upgrades {
		DZE_Item_Upgrade_TruckLRK[] = {"DZE_Veh_Ural_Fuel_Woodland_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};
class DZE_Veh_Ural_Fuel_Woodland_3: DZE_Veh_Ural_Fuel_Woodland_2 {
	displayName = "$STR_DZE_VEH_URAL_FUEL_WOODLAND_3_NAME";
	transportMaxWeapons = 20;
	transportMaxMagazines = 100;
	transportMaxBackpacks = 10;

	class Upgrades {
		DZE_Item_Upgrade_TruckTNK[] = {"DZE_Veh_Ural_Fuel_Woodland_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckTNK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Parts_Fueltank",2},{"DZE_Item_Barrel_Fuel",6}}};
	};
};
class DZE_Veh_Ural_Fuel_Woodland_4: DZE_Veh_Ural_Fuel_Woodland_3 {
	displayName = "$STR_DZE_VEH_URAL_FUEL_WOODLAND_4_NAME";
	fuelCapacity = 20000;

	class Upgrades {};
};

class UralRefuel_CDF;
class DZE_Veh_Ural_Fuel_CDF: UralRefuel_CDF {
	displayName = "$STR_DZE_VEH_URAL_FUEL_CDF_NAME";
	descriptionShort = "$STR_DZE_VEH_URAL_FUEL_CDF_DESC";
	vehicleClass = "DZE Vehicles Trucks";

	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_NORMAL
	transportMaxWeapons = 10;
	transportMaxMagazines = 50;
	transportMaxBackpacks = 5;
	transportFuel = 0; //Required to disable A2 built in auto refuel for fuel trucks
	fuelCapacity = 10000;
	supplyRadius = 2.6;


	class Upgrades {
		DZE_Item_Upgrade_TruckORP[] = {"DZE_Veh_Ural_Fuel_CDF_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",6},{"DZE_Item_Metal_Screws",2}}};
	};
};
class DZE_Veh_Ural_Fuel_CDF_1: DZE_Veh_Ural_Fuel_CDF {
	displayName = "$STR_DZE_VEH_URAL_FUEL_CDF_1_NAME";
	original = "DZE_Veh_Ural_Fuel_CDF";
	maxSpeed = 100; //base 80
	terrainCoef = 1.8;  // base 2.0
	// Inherits turnCoef = 5 from Truck.

	class Upgrades {
		DZE_Item_Upgrade_TruckAVE[] = {"DZE_Veh_Ural_Fuel_CDF_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckAVE",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",4}}};
	};
};
class DZE_Veh_Ural_Fuel_CDF_2: DZE_Veh_Ural_Fuel_CDF_1 {
	displayName = "$STR_DZE_VEH_URAL_FUEL_CDF_2_NAME";
	armor = 70; //base 32
	damageResistance = 0.0255; // base 0.00243

	class Upgrades {
		DZE_Item_Upgrade_TruckLRK[] = {"DZE_Veh_Ural_Fuel_CDF_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};
class DZE_Veh_Ural_Fuel_CDF_3: DZE_Veh_Ural_Fuel_CDF_2 {
	displayName = "$STR_DZE_VEH_URAL_FUEL_CDF_3_NAME";
	transportMaxWeapons = 20;
	transportMaxMagazines = 100;
	transportMaxBackpacks = 10;

	class Upgrades {
		DZE_Item_Upgrade_TruckTNK[] = {"DZE_Veh_Ural_Fuel_CDF_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckTNK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Parts_Fueltank",2},{"DZE_Item_Barrel_Fuel",6}}};
	};
};
class DZE_Veh_Ural_Fuel_CDF_4: DZE_Veh_Ural_Fuel_CDF_3 {
	displayName = "$STR_DZE_VEH_URAL_FUEL_CDF_4_NAME";
	fuelCapacity = 20000;

	class Upgrades {};
};

class UralReammo_CDF;
class DZE_Veh_Ural_WeaponTransport_Woodland: UralReammo_CDF {
	displayName = "$STR_DZE_VEH_URAL_WEAPONTRANSPORT_WOODLAND_NAME";
	descriptionShort = "$STR_DZE_VEH_URAL_WEAPONTRANSPORT_WOODLAND_DESC";
	vehicleClass = "DZE Vehicles Trucks";

	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_NORMAL
	transportMaxWeapons = 75;
	transportMaxMagazines = 100;
	transportMaxBackpacks = 8;
	transportAmmo = 0;
	supplyRadius = 2.6;


	class Upgrades {
		DZE_Item_Upgrade_TruckORP[] = {"DZE_Veh_Ural_WeaponTransport_Woodland_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",6},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_Ural_WeaponTransport_Woodland_1: DZE_Veh_Ural_WeaponTransport_Woodland {
	displayName = "$STR_DZE_VEH_URAL_WEAPONTRANSPORT_WOODLAND_1_NAME";
	original = "DZE_Veh_Ural_WeaponTransport_Woodland";
	maxSpeed = 100;
	terrainCoef = 1.8;
	// Inherits turnCoef = 5 from Truck.

	class Upgrades {
		DZE_Item_Upgrade_TruckAVE[] = {"DZE_Veh_Ural_WeaponTransport_Woodland_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckAVE",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_Ural_WeaponTransport_Woodland_2: DZE_Veh_Ural_WeaponTransport_Woodland_1 {
	displayName = "$STR_DZE_VEH_URAL_WEAPONTRANSPORT_WOODLAND_2_NAME";
	armor = 70;
	damageResistance = 0.0255;

	class Upgrades {
		DZE_Item_Upgrade_TruckLRK[] = {"DZE_Veh_Ural_WeaponTransport_Woodland_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",6},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_Ural_WeaponTransport_Woodland_3: DZE_Veh_Ural_WeaponTransport_Woodland_2 {
	displayName = "$STR_DZE_VEH_URAL_WEAPONTRANSPORT_WOODLAND_3_NAME";
	transportMaxWeapons = 150;
	transportMaxMagazines = 200;
	transportMaxBackpacks = 16;

	class Upgrades {
		DZE_Item_Upgrade_TruckTNK[] = {"DZE_Veh_Ural_WeaponTransport_Woodland_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckTNK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Parts_Fueltank",3},{"DZE_Item_Barrel_Fuel",2}}};
	};
};

class DZE_Veh_Ural_WeaponTransport_Woodland_4: DZE_Veh_Ural_WeaponTransport_Woodland_3 {
	displayName = "$STR_DZE_VEH_URAL_WEAPONTRANSPORT_WOODLAND_4_NAME";
	fuelCapacity = 615;

	class Upgrades {};
};

class UralRepair_CDF;
class DZE_Veh_Ural_MaterialTransport_Woodland: UralRepair_CDF {
	displayName = "$STR_DZE_VEH_URAL_MATERIALTRANSPORT_WOODLAND_NAME";
	descriptionShort = "$STR_DZE_VEH_URAL_MATERIALTRANSPORT_WOODLAND_DESC";
	vehicleClass = "DZE Vehicles Trucks";

	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_NORMAL
	transportMaxWeapons = 25;
	transportMaxMagazines = 300;
	transportMaxBackpacks = 8;
	transportRepair = 0;
	supplyRadius = 2.6;


	class Upgrades {
		DZE_Item_Upgrade_TruckORP[] = {"DZE_Veh_Ural_MaterialTransport_Woodland_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",6},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_Ural_MaterialTransport_Woodland_1: DZE_Veh_Ural_MaterialTransport_Woodland {
	displayName = "$STR_DZE_VEH_URAL_MATERIALTRANSPORT_WOODLAND_1_NAME";
	original = "DZE_Veh_Ural_MaterialTransport_Woodland";
	maxSpeed = 100;
	terrainCoef = 1.8;
	// Inherits turnCoef = 5 from Truck.

	class Upgrades {
		DZE_Item_Upgrade_TruckAVE[] = {"DZE_Veh_Ural_MaterialTransport_Woodland_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckAVE",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_Ural_MaterialTransport_Woodland_2: DZE_Veh_Ural_MaterialTransport_Woodland_1 {
	displayName = "$STR_DZE_VEH_URAL_MATERIALTRANSPORT_WOODLAND_2_NAME";
	armor = 70;
	damageResistance = 0.0255;

	class Upgrades {
		DZE_Item_Upgrade_TruckLRK[] = {"DZE_Veh_Ural_MaterialTransport_Woodland_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Kit_WoodCrate",6},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_Ural_MaterialTransport_Woodland_3: DZE_Veh_Ural_MaterialTransport_Woodland_2 {
	displayName = "$STR_DZE_VEH_URAL_MATERIALTRANSPORT_WOODLAND_3_NAME";
	transportMaxWeapons = 50;
	transportMaxMagazines = 600;
	transportMaxBackpacks = 16;

	class Upgrades {
		DZE_Item_Upgrade_TruckTNK[] = {"DZE_Veh_Ural_MaterialTransport_Woodland_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckTNK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Parts_Fueltank",3},{"DZE_Item_Barrel_Fuel",2}}};
	};
};

class DZE_Veh_Ural_MaterialTransport_Woodland_4: DZE_Veh_Ural_MaterialTransport_Woodland_3 {
	displayName = "$STR_DZE_VEH_URAL_MATERIALTRANSPORT_WOODLAND_4_NAME";
	fuelCapacity = 615;

	class Upgrades {};
};

class UralRefuel_INS;
class DZE_Veh_Ural_Fuel_INS: UralRefuel_INS {
	displayName = "$STR_DZE_VEH_URAL_FUEL_INS_NAME";
	descriptionShort = "$STR_DZE_VEH_URAL_FUEL_INS_DESC";
	vehicleClass = "DZE Vehicles Trucks";

	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_NORMAL
	transportMaxWeapons = 10;
	transportMaxMagazines = 50;
	transportMaxBackpacks = 5;
	transportFuel = 0; //Required to disable A2 built in auto refuel for fuel trucks
	fuelCapacity = 10000;
	supplyRadius = 2.6;


	class Upgrades {
		DZE_Item_Upgrade_TruckORP[] = {"DZE_Veh_Ural_Fuel_INS_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",6},{"DZE_Item_Metal_Screws",2}}};
	};
};
class DZE_Veh_Ural_Fuel_INS_1: DZE_Veh_Ural_Fuel_INS {
	displayName = "$STR_DZE_VEH_URAL_FUEL_INS_1_NAME";
	original = "DZE_Veh_Ural_Fuel_INS";
	maxSpeed = 100; //base 80
	terrainCoef = 1.8;  // base 2.0
	// Inherits turnCoef = 5 from Truck.

	class Upgrades {
		DZE_Item_Upgrade_TruckAVE[] = {"DZE_Veh_Ural_Fuel_INS_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckAVE",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",4}}};
	};
};
class DZE_Veh_Ural_Fuel_INS_2: DZE_Veh_Ural_Fuel_INS_1 {
	displayName = "$STR_DZE_VEH_URAL_FUEL_INS_2_NAME";
	armor = 70; //base 32
	damageResistance = 0.0255; // base 0.00243

	class Upgrades {
		DZE_Item_Upgrade_TruckLRK[] = {"DZE_Veh_Ural_Fuel_INS_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};
class DZE_Veh_Ural_Fuel_INS_3: DZE_Veh_Ural_Fuel_INS_2 {
	displayName = "$STR_DZE_VEH_URAL_FUEL_INS_3_NAME";
	transportMaxWeapons = 20;
	transportMaxMagazines = 100;
	transportMaxBackpacks = 10;

	class Upgrades {
		DZE_Item_Upgrade_TruckTNK[] = {"DZE_Veh_Ural_Fuel_INS_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckTNK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Parts_Fueltank",2},{"DZE_Item_Barrel_Fuel",6}}};
	};
};
class DZE_Veh_Ural_Fuel_INS_4: DZE_Veh_Ural_Fuel_INS_3 {
	displayName = "$STR_DZE_VEH_URAL_FUEL_INS_4_NAME";
	fuelCapacity = 20000;

	class Upgrades {};
};

class UralReammo_INS;
class DZE_Veh_Ural_WeaponTransport_INS: UralReammo_INS {
	displayName = "$STR_DZE_VEH_URAL_WEAPONTRANSPORT_INS_NAME";
	descriptionShort = "$STR_DZE_VEH_URAL_WEAPONTRANSPORT_INS_DESC";
	vehicleClass = "DZE Vehicles Trucks";

	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_NORMAL
	transportMaxWeapons = 75;
	transportMaxMagazines = 100;
	transportMaxBackpacks = 8;
	transportAmmo = 0;
	supplyRadius = 2.6;


	class Upgrades {
		DZE_Item_Upgrade_TruckORP[] = {"DZE_Veh_Ural_WeaponTransport_INS_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",6},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_Ural_WeaponTransport_INS_1: DZE_Veh_Ural_WeaponTransport_INS {
	displayName = "$STR_DZE_VEH_URAL_WEAPONTRANSPORT_INS_1_NAME";
	original = "DZE_Veh_Ural_WeaponTransport_INS";
	maxSpeed = 100;
	terrainCoef = 1.8;
	// Inherits turnCoef = 5 from Truck.

	class Upgrades {
		DZE_Item_Upgrade_TruckAVE[] = {"DZE_Veh_Ural_WeaponTransport_INS_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckAVE",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_Ural_WeaponTransport_INS_2: DZE_Veh_Ural_WeaponTransport_INS_1 {
	displayName = "$STR_DZE_VEH_URAL_WEAPONTRANSPORT_INS_2_NAME";
	armor = 70;
	damageResistance = 0.0255;

	class Upgrades {
		DZE_Item_Upgrade_TruckLRK[] = {"DZE_Veh_Ural_WeaponTransport_INS_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",6},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_Ural_WeaponTransport_INS_3: DZE_Veh_Ural_WeaponTransport_INS_2 {
	displayName = "$STR_DZE_VEH_URAL_WEAPONTRANSPORT_INS_3_NAME";
	transportMaxWeapons = 150;
	transportMaxMagazines = 200;
	transportMaxBackpacks = 16;

	class Upgrades {
		DZE_Item_Upgrade_TruckTNK[] = {"DZE_Veh_Ural_WeaponTransport_INS_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckTNK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Parts_Fueltank",3},{"DZE_Item_Barrel_Fuel",2}}};
	};
};

class DZE_Veh_Ural_WeaponTransport_INS_4: DZE_Veh_Ural_WeaponTransport_INS_3 {
	displayName = "$STR_DZE_VEH_URAL_WEAPONTRANSPORT_INS_4_NAME";
	fuelCapacity = 615;

	class Upgrades {};
};

class UralRepair_INS;
class DZE_Veh_Ural_MaterialTransport_INS: UralRepair_INS {
	displayName = "$STR_DZE_VEH_URAL_MATERIALTRANSPORT_INS_NAME";
	descriptionShort = "$STR_DZE_VEH_URAL_MATERIALTRANSPORT_INS_DESC";
	vehicleClass = "DZE Vehicles Trucks";

	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_NORMAL
	transportMaxWeapons = 25;
	transportMaxMagazines = 300;
	transportMaxBackpacks = 8;
	transportRepair = 0;
	supplyRadius = 2.6;


	class Upgrades {
		DZE_Item_Upgrade_TruckORP[] = {"DZE_Veh_Ural_MaterialTransport_INS_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",6},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_Ural_MaterialTransport_INS_1: DZE_Veh_Ural_MaterialTransport_INS {
	displayName = "$STR_DZE_VEH_URAL_MATERIALTRANSPORT_INS_1_NAME";
	original = "DZE_Veh_Ural_MaterialTransport_INS";
	maxSpeed = 100;
	terrainCoef = 1.8;
	// Inherits turnCoef = 5 from Truck.

	class Upgrades {
		DZE_Item_Upgrade_TruckAVE[] = {"DZE_Veh_Ural_MaterialTransport_INS_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckAVE",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_Ural_MaterialTransport_INS_2: DZE_Veh_Ural_MaterialTransport_INS_1 {
	displayName = "$STR_DZE_VEH_URAL_MATERIALTRANSPORT_INS_2_NAME";
	armor = 70;
	damageResistance = 0.0255;

	class Upgrades {
		DZE_Item_Upgrade_TruckLRK[] = {"DZE_Veh_Ural_MaterialTransport_INS_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Kit_WoodCrate",6},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_Ural_MaterialTransport_INS_3: DZE_Veh_Ural_MaterialTransport_INS_2 {
	displayName = "$STR_DZE_VEH_URAL_MATERIALTRANSPORT_INS_3_NAME";
	transportMaxWeapons = 50;
	transportMaxMagazines = 600;
	transportMaxBackpacks = 16;

	class Upgrades {
		DZE_Item_Upgrade_TruckTNK[] = {"DZE_Veh_Ural_MaterialTransport_INS_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckTNK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Parts_Fueltank",3},{"DZE_Item_Barrel_Fuel",2}}};
	};
};

class DZE_Veh_Ural_MaterialTransport_INS_4: DZE_Veh_Ural_MaterialTransport_INS_3 {
	displayName = "$STR_DZE_VEH_URAL_MATERIALTRANSPORT_INS_4_NAME";
	fuelCapacity = 615;

	class Upgrades {};
};

class DZE_Veh_Ural_Winter: DZE_Veh_Ural_INS {
	displayName = "$STR_DZE_VEH_URAL_WINTER_NAME";
	descriptionShort = "$STR_DZE_VEH_URAL_WINTER_DESC";
	hiddenSelectionsTextures[] = {"\dayz_epoch_c\skins\ural\ural_winter_co.paa","\dayz_epoch_c\skins\ural\ural_plachta_winter_co.paa"};

	class Upgrades {
		DZE_Item_Upgrade_TruckORP[] = {"DZE_Veh_Ural_Winter_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",6},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_Ural_Winter_1: DZE_Veh_Ural_Winter {
	displayName = "$STR_DZE_VEH_URAL_WINTER_1_NAME";
	original = "DZE_Veh_Ural_Winter";
	maxSpeed = 100; //base 80
	terrainCoef = 1.8;  // base 2.0
	// Inherits turnCoef = 5 from Truck.

	class Upgrades {
		DZE_Item_Upgrade_TruckAVE[] = {"DZE_Veh_Ural_Winter_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckAVE",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_Ural_Winter_2: DZE_Veh_Ural_Winter_1 {
	displayName = "$STR_DZE_VEH_URAL_WINTER_2_NAME";
	armor = 70; //base 32
	damageResistance = 0.0255; // base 0.00243

	class Upgrades {
		DZE_Item_Upgrade_TruckLRK[] = {"DZE_Veh_Ural_Winter_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_Ural_Winter_3: DZE_Veh_Ural_Winter_2 {
	displayName = "$STR_DZE_VEH_URAL_WINTER_3_NAME";
	transportMaxWeapons = 100;
	transportMaxMagazines = 400;
	transportMaxBackpacks = 16;

	class Upgrades {
		DZE_Item_Upgrade_TruckTNK[] = {"DZE_Veh_Ural_Winter_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckTNK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Parts_Fueltank",3},{"DZE_Item_Barrel_Fuel",2}}};
	};
};

class DZE_Veh_Ural_Winter_4: DZE_Veh_Ural_Winter_3 {
	displayName = "$STR_DZE_VEH_URAL_WINTER_4_NAME";
	fuelCapacity = 615;

	class Upgrades {};
};

class DZE_Veh_Ural_Open_Winter: DZE_Veh_Ural_Open_CDF {
	displayName = "$STR_DZE_VEH_URAL_OPEN_WINTER_NAME";
	descriptionShort = "$STR_DZE_VEH_URAL_OPEN_WINTER_DESC";
	hiddenSelectionsTextures[] = {"\dayz_epoch_c\skins\ural\ural_winter_co.paa","\dayz_epoch_c\skins\ural\ural_open_winter_co.paa"};

	class Upgrades {
		DZE_Item_Upgrade_TruckORP[] = {"DZE_Veh_Ural_Open_Winter_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",6},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_Ural_Open_Winter_1: DZE_Veh_Ural_Open_Winter {
	displayName = "$STR_DZE_VEH_URAL_OPEN_WINTER_1_NAME";
	original = "DZE_Veh_Ural_Open_Winter";
	maxSpeed = 100; //base 80
	terrainCoef = 1.8;  // base 2.0
	// Inherits turnCoef = 5 from Truck.

	class Upgrades {
		DZE_Item_Upgrade_TruckAVE[] = {"DZE_Veh_Ural_Open_Winter_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckAVE",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_Ural_Open_Winter_2: DZE_Veh_Ural_Open_Winter_1 {
	displayName = "$STR_DZE_VEH_URAL_OPEN_WINTER_2_NAME";
	armor = 70; //base 32
	damageResistance = 0.0255; // base 0.00243

	class Upgrades {
		DZE_Item_Upgrade_TruckLRK[] = {"DZE_Veh_Ural_Open_Winter_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_Ural_Open_Winter_3: DZE_Veh_Ural_Open_Winter_2 {
	displayName = "$STR_DZE_VEH_URAL_OPEN_WINTER_3_NAME";
	transportMaxWeapons = 100;
	transportMaxMagazines = 400;
	transportMaxBackpacks = 16;

	class Upgrades {
		DZE_Item_Upgrade_TruckTNK[] = {"DZE_Veh_Ural_Open_Winter_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckTNK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Parts_Fueltank",3},{"DZE_Item_Barrel_Fuel",2}}};
	};
};

class DZE_Veh_Ural_Open_Winter_4: DZE_Veh_Ural_Open_Winter_3 {
	displayName = "$STR_DZE_VEH_URAL_OPEN_WINTER_4_NAME";
	fuelCapacity = 615;

	class Upgrades {};
};

class DZE_Veh_Ural_Fuel_Winter: DZE_Veh_Ural_Fuel_Woodland {
	displayName = "$STR_DZE_VEH_URAL_FUEL_WINTER_NAME";
	descriptionShort = "$STR_DZE_VEH_URAL_FUEL_WINTER_DESC";
	hiddenSelectionsTextures[] = {"\dayz_epoch_c\skins\ural\ural_winter_co.paa","\dayz_epoch_c\skins\ural\ural_open_winter_co.paa","\dayz_epoch_c\skins\ural\ural_fuel_winter_co.paa"};

	class Upgrades {
		DZE_Item_Upgrade_TruckORP[] = {"DZE_Veh_Ural_Fuel_Winter_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",6},{"DZE_Item_Metal_Screws",2}}};
	};
};
class DZE_Veh_Ural_Fuel_Winter_1: DZE_Veh_Ural_Fuel_Winter {
	displayName = "$STR_DZE_VEH_URAL_FUEL_WINTER_1_NAME";
	original = "DZE_Veh_Ural_Fuel_Winter";
	maxSpeed = 100; //base 80
	terrainCoef = 1.8;  // base 2.0
	// Inherits turnCoef = 5 from Truck.

	class Upgrades {
		DZE_Item_Upgrade_TruckAVE[] = {"DZE_Veh_Ural_Fuel_Winter_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckAVE",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",4}}};
	};
};
class DZE_Veh_Ural_Fuel_Winter_2: DZE_Veh_Ural_Fuel_Winter_1 {
	displayName = "$STR_DZE_VEH_URAL_FUEL_WINTER_2_NAME";
	armor = 70; //base 32
	damageResistance = 0.0255; // base 0.00243

	class Upgrades {
		DZE_Item_Upgrade_TruckLRK[] = {"DZE_Veh_Ural_Fuel_Winter_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};
class DZE_Veh_Ural_Fuel_Winter_3: DZE_Veh_Ural_Fuel_Winter_2 {
	displayName = "$STR_DZE_VEH_URAL_FUEL_WINTER_3_NAME";
	transportMaxWeapons = 100;
	transportMaxMagazines = 400;
	transportMaxBackpacks = 16;

	class Upgrades {
		DZE_Item_Upgrade_TruckTNK[] = {"DZE_Veh_Ural_Fuel_Winter_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckTNK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Parts_Fueltank",2},{"DZE_Item_Barrel_Fuel",6}}};
	};
};
class DZE_Veh_Ural_Fuel_Winter_4: DZE_Veh_Ural_Fuel_Winter_3 {
	displayName = "$STR_DZE_VEH_URAL_FUEL_WINTER_4_NAME";
	fuelCapacity = 20000;

	class Upgrades {};
};

class DZE_Veh_Ural_WeaponTransport_Winter: DZE_Veh_Ural_WeaponTransport_Woodland {
	displayName = "$STR_DZE_VEH_URAL_WEAPONTRANSPORT_WINTER_NAME";
	descriptionShort = "$STR_DZE_VEH_URAL_WEAPONTRANSPORT_WINTER_DESC";
	hiddenSelectionsTextures[] = {"\dayz_epoch_c\skins\ural\ural_winter_co.paa","\dayz_epoch_c\skins\ural\ural_plachta_winter_co.paa"};

	class Upgrades {
		DZE_Item_Upgrade_TruckORP[] = {"DZE_Veh_Ural_WeaponTransport_Winter_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",6},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_Ural_WeaponTransport_Winter_1: DZE_Veh_Ural_WeaponTransport_Winter {
	displayName = "$STR_DZE_VEH_URAL_WEAPONTRANSPORT_WINTER_1_NAME";
	original = "DZE_Veh_Ural_WeaponTransport_Winter";
	maxSpeed = 100;
	terrainCoef = 1.8;
	// Inherits turnCoef = 5 from Truck.

	class Upgrades {
		DZE_Item_Upgrade_TruckAVE[] = {"DZE_Veh_Ural_WeaponTransport_Winter_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckAVE",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_Ural_WeaponTransport_Winter_2: DZE_Veh_Ural_WeaponTransport_Winter_1 {
	displayName = "$STR_DZE_VEH_URAL_WEAPONTRANSPORT_WINTER_2_NAME";
	armor = 70;
	damageResistance = 0.0255;

	class Upgrades {
		DZE_Item_Upgrade_TruckLRK[] = {"DZE_Veh_Ural_WeaponTransport_Winter_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",6},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_Ural_WeaponTransport_Winter_3: DZE_Veh_Ural_WeaponTransport_Winter_2 {
	displayName = "$STR_DZE_VEH_URAL_WEAPONTRANSPORT_WINTER_3_NAME";
	transportMaxWeapons = 150;
	transportMaxMagazines = 200;
	transportMaxBackpacks = 16;

	class Upgrades {
		DZE_Item_Upgrade_TruckTNK[] = {"DZE_Veh_Ural_WeaponTransport_Winter_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckTNK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Parts_Fueltank",3},{"DZE_Item_Barrel_Fuel",2}}};
	};
};

class DZE_Veh_Ural_WeaponTransport_Winter_4: DZE_Veh_Ural_WeaponTransport_Winter_3 {
	displayName = "$STR_DZE_VEH_URAL_WEAPONTRANSPORT_WINTER_4_NAME";
	fuelCapacity = 615;

	class Upgrades {};
};

class DZE_Veh_Ural_MaterialTransport_Winter: DZE_Veh_Ural_MaterialTransport_Woodland {
	displayName = "$STR_DZE_VEH_URAL_MATERIALTRANSPORT_WINTER_NAME";
	descriptionShort = "$STR_DZE_VEH_URAL_MATERIALTRANSPORT_WINTER_DESC";
	hiddenSelectionsTextures[] = {"\dayz_epoch_c\skins\ural\ural_winter_co.paa","\dayz_epoch_c\skins\ural\ural_repair_winter_co.paa"};

	class Upgrades {
		DZE_Item_Upgrade_TruckORP[] = {"DZE_Veh_Ural_MaterialTransport_Winter_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",6},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_Ural_MaterialTransport_Winter_1: DZE_Veh_Ural_MaterialTransport_Winter {
	displayName = "$STR_DZE_VEH_URAL_MATERIALTRANSPORT_WINTER_1_NAME";
	original = "DZE_Veh_Ural_MaterialTransport_Winter";
	maxSpeed = 100;
	terrainCoef = 1.8;
	// Inherits turnCoef = 5 from Truck.

	class Upgrades {
		DZE_Item_Upgrade_TruckAVE[] = {"DZE_Veh_Ural_MaterialTransport_Winter_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckAVE",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_Ural_MaterialTransport_Winter_2: DZE_Veh_Ural_MaterialTransport_Winter_1 {
	displayName = "$STR_DZE_VEH_URAL_MATERIALTRANSPORT_WINTER_2_NAME";
	armor = 70;
	damageResistance = 0.0255;

	class Upgrades {
		DZE_Item_Upgrade_TruckLRK[] = {"DZE_Veh_Ural_MaterialTransport_Winter_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Kit_WoodCrate",6},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_Ural_MaterialTransport_Winter_3: DZE_Veh_Ural_MaterialTransport_Winter_2 {
	displayName = "$STR_DZE_VEH_URAL_MATERIALTRANSPORT_WINTER_3_NAME";
	transportMaxWeapons = 50;
	transportMaxMagazines = 600;
	transportMaxBackpacks = 16;

	class Upgrades {
		DZE_Item_Upgrade_TruckTNK[] = {"DZE_Veh_Ural_MaterialTransport_Winter_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckTNK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Parts_Fueltank",3},{"DZE_Item_Barrel_Fuel",2}}};
	};
};

class DZE_Veh_Ural_MaterialTransport_Winter_4: DZE_Veh_Ural_MaterialTransport_Winter_3 {
	displayName = "$STR_DZE_VEH_URAL_MATERIALTRANSPORT_WINTER_4_NAME";
	fuelCapacity = 615;

	class Upgrades {};
};
