class MTVR;
class DZE_Veh_MTVR_Woodland: MTVR {
	displayName = "$STR_DZE_VEH_MTVR_WOODLAND_NAME";
	descriptionShort = "$STR_DZE_VEH_MTVR_WOODLAND_DESC";
	vehicleClass = "DZE Vehicles Trucks";

	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_NORMAL
	supplyRadius = 2.6;


	class Upgrades {
		DZE_Item_Upgrade_TruckORP[] = {"DZE_Veh_MTVR_Woodland_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",6},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_MTVR_Woodland_1: DZE_Veh_MTVR_Woodland {
	displayName = "$STR_DZE_VEH_MTVR_WOODLAND_1_NAME";
	original = "DZE_Veh_MTVR_Woodland";
	maxSpeed = 100; //base 80
	terrainCoef = 1.8;  // base 2.0
	turnCoef = 7.0;  // base 5.0

	class Upgrades {
		DZE_Item_Upgrade_TruckAVE[] = {"DZE_Veh_MTVR_Woodland_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckAVE",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_MTVR_Woodland_2: DZE_Veh_MTVR_Woodland_1 {
	displayName = "$STR_DZE_VEH_MTVR_WOODLAND_2_NAME";
	armor = 70; //base 32
	damageResistance = 0.0255; // base 0.00243

	class Upgrades {
		DZE_Item_Upgrade_TruckLRK[] = {"DZE_Veh_MTVR_Woodland_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_MTVR_Woodland_3: DZE_Veh_MTVR_Woodland_2 {
	displayName = "$STR_DZE_VEH_MTVR_WOODLAND_3_NAME";
	transportMaxWeapons = 100;
	transportMaxMagazines = 400;
	transportMaxBackpacks = 16;

	class Upgrades {
		DZE_Item_Upgrade_TruckTNK[] = {"DZE_Veh_MTVR_Woodland_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckTNK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Parts_FuelTank",3},{"DZE_Item_Barrel_Fuel",2}}};
	};
};

class DZE_Veh_MTVR_Woodland_4: DZE_Veh_MTVR_Woodland_3 {
	displayName = "$STR_DZE_VEH_MTVR_WOODLAND_4_NAME";
	fuelCapacity = 615;

	class Upgrades {};
};

class MTVR_DES_EP1;
class DZE_Veh_MTVR_Desert: MTVR_DES_EP1 {
	displayName = "$STR_DZE_VEH_MTVR_DESERT_NAME";
	descriptionShort = "$STR_DZE_VEH_MTVR_DESERT_DESC";
	vehicleClass = "DZE Vehicles Trucks";

	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_NORMAL
	supplyRadius = 2.6;


	class Upgrades {
		DZE_Item_Upgrade_TruckORP[] = {"DZE_Veh_MTVR_Desert_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",6},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_MTVR_Desert_1: DZE_Veh_MTVR_Desert {
	displayName = "$STR_DZE_VEH_MTVR_DESERT_1_NAME";
	original = "DZE_Veh_MTVR_Desert";
	maxSpeed = 100; //base 80
	terrainCoef = 1.8;  // base 2.0
	turnCoef = 7.0;  // base 5.0

	class Upgrades {
		DZE_Item_Upgrade_TruckAVE[] = {"DZE_Veh_MTVR_Desert_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckAVE",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_MTVR_Desert_2: DZE_Veh_MTVR_Desert_1 {
	displayName = "$STR_DZE_VEH_MTVR_DESERT_2_NAME";
	armor = 70; //base 32
	damageResistance = 0.0255; // base 0.00243

	class Upgrades {
		DZE_Item_Upgrade_TruckLRK[] = {"DZE_Veh_MTVR_Desert_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_MTVR_Desert_3: DZE_Veh_MTVR_Desert_2 {
	displayName = "$STR_DZE_VEH_MTVR_DESERT_3_NAME";
	transportMaxWeapons = 100;
	transportMaxMagazines = 400;
	transportMaxBackpacks = 16;

	class Upgrades {
		DZE_Item_Upgrade_TruckTNK[] = {"DZE_Veh_MTVR_Desert_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckTNK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Parts_FuelTank",3},{"DZE_Item_Barrel_Fuel",2}}};
	};
};

class DZE_Veh_MTVR_Desert_4: DZE_Veh_MTVR_Desert_3 {
	displayName = "$STR_DZE_VEH_MTVR_DESERT_4_NAME";
	fuelCapacity = 615;

	class Upgrades {};
};

class MtvrRefuel_DES_EP1;
class DZE_Veh_MTVR_Fuel_Desert: MtvrRefuel_DES_EP1 {
	displayName = "$STR_DZE_VEH_MTVR_FUEL_DESERT_NAME";
	descriptionShort = "$STR_DZE_VEH_MTVR_FUEL_DESERT_DESC";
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
		DZE_Item_Upgrade_TruckORP[] = {"DZE_Veh_MTVR_Fuel_Desert_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",6},{"DZE_Item_Metal_Screws",2}}};
	};
};
class DZE_Veh_MTVR_Fuel_Desert_1: DZE_Veh_MTVR_Fuel_Desert {
	displayName = "$STR_DZE_VEH_MTVR_FUEL_DESERT_1_NAME";
	original = "DZE_Veh_MTVR_Fuel_Desert";
	maxSpeed = 100; //base 80
	terrainCoef = 1.8;  // base 2.0
	turnCoef = 7.0;  // base 5.0

	class Upgrades {
		DZE_Item_Upgrade_TruckAVE[] = {"DZE_Veh_MTVR_Fuel_Desert_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckAVE",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",4}}};
	};
};
class DZE_Veh_MTVR_Fuel_Desert_2: DZE_Veh_MTVR_Fuel_Desert_1 {
	displayName = "$STR_DZE_VEH_MTVR_FUEL_DESERT_2_NAME";
	armor = 70; //base 32
	damageResistance = 0.0255; // base 0.00243

	class Upgrades {
		DZE_Item_Upgrade_TruckLRK[] = {"DZE_Veh_MTVR_Fuel_Desert_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};
class DZE_Veh_MTVR_Fuel_Desert_3: DZE_Veh_MTVR_Fuel_Desert_2 {
	displayName = "$STR_DZE_VEH_MTVR_FUEL_DESERT_3_NAME";
	transportMaxWeapons = 20;
	transportMaxMagazines = 100;
	transportMaxBackpacks = 10;

	class Upgrades {
		DZE_Item_Upgrade_TruckTNK[] = {"DZE_Veh_MTVR_Fuel_Desert_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckTNK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Parts_FuelTank",2},{"DZE_Item_Barrel_Fuel",6}}};
	};
};
class DZE_Veh_MTVR_Fuel_Desert_4: DZE_Veh_MTVR_Fuel_Desert_3 {
	displayName = "$STR_DZE_VEH_MTVR_FUEL_DESERT_4_NAME";
	fuelCapacity = 20000;

	class Upgrades {};
};

class MtvrRefuel;
class DZE_Veh_MTVR_Fuel_Woodland: MtvrRefuel {
	displayName = "$STR_DZE_VEH_MTVR_FUEL_WOODLAND_NAME";
	descriptionShort = "$STR_DZE_VEH_MTVR_FUEL_WOODLAND_DESC";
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
		DZE_Item_Upgrade_TruckORP[] = {"DZE_Veh_MTVR_Fuel_Woodland_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",6},{"DZE_Item_Metal_Screws",2}}};
	};
};
class DZE_Veh_MTVR_Fuel_Woodland_1: DZE_Veh_MTVR_Fuel_Woodland {
	displayName = "$STR_DZE_VEH_MTVR_FUEL_WOODLAND_1_NAME";
	original = "DZE_Veh_MTVR_Fuel_Woodland";
	maxSpeed = 100; //base 80
	terrainCoef = 1.8;  // base 2.0
	turnCoef = 7.0;  // base 5.0

	class Upgrades {
		DZE_Item_Upgrade_TruckAVE[] = {"DZE_Veh_MTVR_Fuel_Woodland_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckAVE",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",4}}};
	};
};
class DZE_Veh_MTVR_Fuel_Woodland_2: DZE_Veh_MTVR_Fuel_Woodland_1 {
	displayName = "$STR_DZE_VEH_MTVR_FUEL_WOODLAND_2_NAME";
	armor = 70; //base 32
	damageResistance = 0.0255; // base 0.00243

	class Upgrades {
		DZE_Item_Upgrade_TruckLRK[] = {"DZE_Veh_MTVR_Fuel_Woodland_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};
class DZE_Veh_MTVR_Fuel_Woodland_3: DZE_Veh_MTVR_Fuel_Woodland_2 {
	displayName = "$STR_DZE_VEH_MTVR_FUEL_WOODLAND_3_NAME";
	transportMaxWeapons = 20;
	transportMaxMagazines = 100;
	transportMaxBackpacks = 10;

	class Upgrades {
		DZE_Item_Upgrade_TruckTNK[] = {"DZE_Veh_MTVR_Fuel_Woodland_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckTNK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Parts_FuelTank",2},{"DZE_Item_Barrel_Fuel",6}}};
	};
};
class DZE_Veh_MTVR_Fuel_Woodland_4: DZE_Veh_MTVR_Fuel_Woodland_3 {
	displayName = "$STR_DZE_VEH_MTVR_FUEL_WOODLAND_4_NAME";
	fuelCapacity = 20000;

	class Upgrades {};
};

class MtvrRepair;
class DZE_Veh_MTVR_MaterialTransport_Woodland: MtvrRepair {
	displayName = "$STR_DZE_VEH_MTVR_MATERIALTRANSPORT_WOODLAND_NAME";
	descriptionShort = "$STR_DZE_VEH_MTVR_MATERIALTRANSPORT_WOODLAND_DESC";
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
		DZE_Item_Upgrade_TruckORP[] = {"DZE_Veh_MTVR_MaterialTransport_Woodland_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",6},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_MTVR_MaterialTransport_Woodland_1: DZE_Veh_MTVR_MaterialTransport_Woodland {
	displayName = "$STR_DZE_VEH_MTVR_MATERIALTRANSPORT_WOODLAND_1_NAME";
	original = "DZE_Veh_MTVR_MaterialTransport_Woodland";
	maxSpeed = 100;
	terrainCoef = 1.8;
	turnCoef = 7.0;  // base 5.0

	class Upgrades {
		DZE_Item_Upgrade_TruckAVE[] = {"DZE_Veh_MTVR_MaterialTransport_Woodland_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckAVE",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_MTVR_MaterialTransport_Woodland_2: DZE_Veh_MTVR_MaterialTransport_Woodland_1 {
	displayName = "$STR_DZE_VEH_MTVR_MATERIALTRANSPORT_WOODLAND_2_NAME";
	armor = 70;
	damageResistance = 0.0255;

	class Upgrades {
		DZE_Item_Upgrade_TruckLRK[] = {"DZE_Veh_MTVR_MaterialTransport_Woodland_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Kit_WoodCrate",6},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_MTVR_MaterialTransport_Woodland_3: DZE_Veh_MTVR_MaterialTransport_Woodland_2 {
	displayName = "$STR_DZE_VEH_MTVR_MATERIALTRANSPORT_WOODLAND_3_NAME";
	transportMaxWeapons = 50;
	transportMaxMagazines = 600;
	transportMaxBackpacks = 16;

	class Upgrades {
		DZE_Item_Upgrade_TruckTNK[] = {"DZE_Veh_MTVR_MaterialTransport_Woodland_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckTNK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Parts_FuelTank",3},{"DZE_Item_Barrel_Fuel",2}}};
	};
};

class DZE_Veh_MTVR_MaterialTransport_Woodland_4: DZE_Veh_MTVR_MaterialTransport_Woodland_3 {
	displayName = "$STR_DZE_VEH_MTVR_MATERIALTRANSPORT_WOODLAND_4_NAME";
	fuelCapacity = 615;

	class Upgrades {};
};

class MtvrReammo;
class DZE_Veh_MTVR_WeaponTransport_Woodland: MtvrReammo {
	displayName = "$STR_DZE_VEH_MTVR_WEAPONTRANSPORT_WOODLAND_NAME";
	descriptionShort = "$STR_DZE_VEH_MTVR_WEAPONTRANSPORT_WOODLAND_DESC";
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
		DZE_Item_Upgrade_TruckORP[] = {"DZE_Veh_MTVR_WeaponTransport_Woodland_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",6},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_MTVR_WeaponTransport_Woodland_1: DZE_Veh_MTVR_WeaponTransport_Woodland {
	displayName = "$STR_DZE_VEH_MTVR_WEAPONTRANSPORT_WOODLAND_1_NAME";
	original = "DZE_Veh_MTVR_WeaponTransport_Woodland";
	maxSpeed = 100;
	terrainCoef = 1.8;
	turnCoef = 7.0;  // base 5.0

	class Upgrades {
		DZE_Item_Upgrade_TruckAVE[] = {"DZE_Veh_MTVR_WeaponTransport_Woodland_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckAVE",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_MTVR_WeaponTransport_Woodland_2: DZE_Veh_MTVR_WeaponTransport_Woodland_1 {
	displayName = "$STR_DZE_VEH_MTVR_WEAPONTRANSPORT_WOODLAND_2_NAME";
	armor = 70;
	damageResistance = 0.0255;

	class Upgrades {
		DZE_Item_Upgrade_TruckLRK[] = {"DZE_Veh_MTVR_WeaponTransport_Woodland_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",6},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_MTVR_WeaponTransport_Woodland_3: DZE_Veh_MTVR_WeaponTransport_Woodland_2 {
	displayName = "$STR_DZE_VEH_MTVR_WEAPONTRANSPORT_WOODLAND_3_NAME";
	transportMaxWeapons = 150;
	transportMaxMagazines = 200;
	transportMaxBackpacks = 16;

	class Upgrades {
		DZE_Item_Upgrade_TruckTNK[] = {"DZE_Veh_MTVR_WeaponTransport_Woodland_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckTNK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Parts_FuelTank",3},{"DZE_Item_Barrel_Fuel",2}}};
	};
};

class DZE_Veh_MTVR_WeaponTransport_Woodland_4: DZE_Veh_MTVR_WeaponTransport_Woodland_3 {
	displayName = "$STR_DZE_VEH_MTVR_WEAPONTRANSPORT_WOODLAND_4_NAME";
	fuelCapacity = 615;

	class Upgrades {};
};

class DZE_Veh_MTVR_Open_Woodland: MTVR {
	displayName = "$STR_DZE_VEH_MTVR_OPEN_WOODLAND_NAME";
	descriptionShort = "$STR_DZE_VEH_MTVR_OPEN_WOODLAND_DESC";
	model = "\z\addons\dayz_epoch_v\vehicles\mtvr\dze_mtvr";
	picture = "\Ca\wheeled2\data\UI\Picture_MTVR_repair_CA.paa";
	vehicleClass = "DZE Vehicles Trucks";

	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_NORMAL
	transportSoldier = 2;
	supplyRadius = 2.6;


	class Upgrades {
		DZE_Item_Upgrade_TruckORP[] = {"DZE_Veh_MTVR_Open_Woodland_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",6},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_MTVR_Open_Woodland_1: DZE_Veh_MTVR_Open_Woodland {
	displayName = "$STR_DZE_VEH_MTVR_OPEN_WOODLAND_1_NAME";
	original = "DZE_Veh_MTVR_Open_Woodland";
	maxSpeed = 100; //base 80
	terrainCoef = 1.8;  // base 2.0
	turnCoef = 7.0;  // base 5.0

	class Upgrades {
		DZE_Item_Upgrade_TruckAVE[] = {"DZE_Veh_MTVR_Open_Woodland_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckAVE",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_MTVR_Open_Woodland_2: DZE_Veh_MTVR_Open_Woodland_1 {
	displayName = "$STR_DZE_VEH_MTVR_OPEN_WOODLAND_2_NAME";
	armor = 70; //base 32
	damageResistance = 0.0255; // base 0.00243

	class Upgrades {
		DZE_Item_Upgrade_TruckLRK[] = {"DZE_Veh_MTVR_Open_Woodland_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_MTVR_Open_Woodland_3: DZE_Veh_MTVR_Open_Woodland_2 {
	displayName = "$STR_DZE_VEH_MTVR_OPEN_WOODLAND_3_NAME";
	transportMaxWeapons = 100;
	transportMaxMagazines = 400;
	transportMaxBackpacks = 16;

	class Upgrades {
		DZE_Item_Upgrade_TruckTNK[] = {"DZE_Veh_MTVR_Open_Woodland_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckTNK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Parts_FuelTank",3},{"DZE_Item_Barrel_Fuel",2}}};
	};
};

class DZE_Veh_MTVR_Open_Woodland_4: DZE_Veh_MTVR_Open_Woodland_3 {
	displayName = "$STR_DZE_VEH_MTVR_OPEN_WOODLAND_4_NAME";
	fuelCapacity = 615;

	class Upgrades {};
};
