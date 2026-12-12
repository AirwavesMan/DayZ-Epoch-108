class KamazOpen;
class DZE_Veh_Kamaz_Open_Woodland: KamazOpen {
	displayName = "$STR_DZE_VEH_KAMAZ_OPEN_WOODLAND_NAME";
	descriptionShort = "$STR_DZE_VEH_KAMAZ_OPEN_WOODLAND_DESC";
	vehicleClass = "DZE Vehicles Trucks";

	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_NORMAL
	supplyRadius = 2.6;


	class Upgrades {
		DZE_Item_Upgrade_TruckORP[] = {"DZE_Veh_Kamaz_Open_Woodland_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",6},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_Kamaz_Open_Woodland_1: DZE_Veh_Kamaz_Open_Woodland {
	displayName = "$STR_DZE_VEH_KAMAZ_OPEN_WOODLAND_1_NAME";
	original = "DZE_Veh_Kamaz_Open_Woodland";
	maxSpeed = 100; //base 80
	terrainCoef = 1.8;  // base 2.0
	turnCoef = 5.0;  // base 3.7

	class Upgrades {
		DZE_Item_Upgrade_TruckAVE[] = {"DZE_Veh_Kamaz_Open_Woodland_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckAVE",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_Kamaz_Open_Woodland_2: DZE_Veh_Kamaz_Open_Woodland_1 {
	displayName = "$STR_DZE_VEH_KAMAZ_OPEN_WOODLAND_2_NAME";
	armor = 70; //base 32
	damageResistance = 0.0255; // base 0.00243

	class Upgrades {
		DZE_Item_Upgrade_TruckLRK[] = {"DZE_Veh_Kamaz_Open_Woodland_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_Kamaz_Open_Woodland_3: DZE_Veh_Kamaz_Open_Woodland_2 {
	displayName = "$STR_DZE_VEH_KAMAZ_OPEN_WOODLAND_3_NAME";
	transportMaxWeapons = 100;
	transportMaxMagazines = 400;
	transportMaxBackpacks = 16;

	class Upgrades {
		DZE_Item_Upgrade_TruckTNK[] = {"DZE_Veh_Kamaz_Open_Woodland_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckTNK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Parts_Fueltank",3},{"DZE_Item_Barrel_Fuel",2}}};
	};
};

class DZE_Veh_Kamaz_Open_Woodland_4: DZE_Veh_Kamaz_Open_Woodland_3 {
	displayName = "$STR_DZE_VEH_KAMAZ_OPEN_WOODLAND_4_NAME";
	fuelCapacity = 615;

	class Upgrades {};
};

class Kamaz;
class DZE_Veh_Kamaz_Woodland: Kamaz {
	displayName = "$STR_DZE_VEH_KAMAZ_WOODLAND_NAME";
	descriptionShort = "$STR_DZE_VEH_KAMAZ_WOODLAND_DESC";
	vehicleClass = "DZE Vehicles Trucks";

	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_NORMAL
	supplyRadius = 2.6;


	class Upgrades {
		DZE_Item_Upgrade_TruckORP[] = {"DZE_Veh_Kamaz_Woodland_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",6},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_Kamaz_Woodland_1: DZE_Veh_Kamaz_Woodland {
	displayName = "$STR_DZE_VEH_KAMAZ_WOODLAND_1_NAME";
	original = "DZE_Veh_Kamaz_Woodland";
	maxSpeed = 100; //base 80
	terrainCoef = 1.8;  // base 2.0
	turnCoef = 5.0;  // base 3.7

	class Upgrades {
		DZE_Item_Upgrade_TruckAVE[] = {"DZE_Veh_Kamaz_Woodland_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckAVE",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_Kamaz_Woodland_2: DZE_Veh_Kamaz_Woodland_1 {
	displayName = "$STR_DZE_VEH_KAMAZ_WOODLAND_2_NAME";
	armor = 70; //base 32
	damageResistance = 0.0255; // base 0.00243
	class Upgrades {
		DZE_Item_Upgrade_TruckLRK[] = {"DZE_Veh_Kamaz_Woodland_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_Kamaz_Woodland_3: DZE_Veh_Kamaz_Woodland_2 {
	displayName = "$STR_DZE_VEH_KAMAZ_WOODLAND_3_NAME";
	transportMaxWeapons = 100;
	transportMaxMagazines = 400;
	transportMaxBackpacks = 16;

	class Upgrades {
		DZE_Item_Upgrade_TruckTNK[] = {"DZE_Veh_Kamaz_Woodland_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckTNK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Parts_Fueltank",3},{"DZE_Item_Barrel_Fuel",2}}};
	};
};

class DZE_Veh_Kamaz_Woodland_4: DZE_Veh_Kamaz_Woodland_3 {
	displayName = "$STR_DZE_VEH_KAMAZ_WOODLAND_4_NAME";
	fuelCapacity = 615;

	class Upgrades {};
};

class KamazRefuel;
class DZE_Veh_Kamaz_Fuel_Woodland: KamazRefuel {
	displayName = "$STR_DZE_VEH_KAMAZ_FUEL_WOODLAND_NAME";
	descriptionShort = "$STR_DZE_VEH_KAMAZ_FUEL_WOODLAND_DESC";
	vehicleClass = "DZE Vehicles Trucks";

	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_NORMAL
	transportMaxWeapons = 10;
	transportMaxMagazines = 50;
	transportMaxBackpacks = 5;
	fuelCapacity = 10400;
	transportFuel = 0; //Required to disable A2 built in auto refuel for fuel trucks
	supplyRadius = 2.6;


	class Upgrades {
		DZE_Item_Upgrade_TruckORP[] = {"DZE_Veh_Kamaz_Fuel_Woodland_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",6},{"DZE_Item_Metal_Screws",2}}};
	};
};
class DZE_Veh_Kamaz_Fuel_Woodland_1: DZE_Veh_Kamaz_Fuel_Woodland {
	displayName = "$STR_DZE_VEH_KAMAZ_FUEL_WOODLAND_1_NAME";
	original = "DZE_Veh_Kamaz_Fuel_Woodland";
	maxSpeed = 100; //base 80
	terrainCoef = 1.8;  // base 2.0
	turnCoef = 5.0;  // base 3.7

	class Upgrades {
		DZE_Item_Upgrade_TruckAVE[] = {"DZE_Veh_Kamaz_Fuel_Woodland_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckAVE",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",4}}};
	};
};
class DZE_Veh_Kamaz_Fuel_Woodland_2: DZE_Veh_Kamaz_Fuel_Woodland_1 {
	displayName = "$STR_DZE_VEH_KAMAZ_FUEL_WOODLAND_2_NAME";
	armor = 70; //base 32
	damageResistance = 0.0255; // base 0.00243

	class Upgrades {
		DZE_Item_Upgrade_TruckLRK[] = {"DZE_Veh_Kamaz_Fuel_Woodland_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};
class DZE_Veh_Kamaz_Fuel_Woodland_3: DZE_Veh_Kamaz_Fuel_Woodland_2 {
	displayName = "$STR_DZE_VEH_KAMAZ_FUEL_WOODLAND_3_NAME";
	transportMaxWeapons = 20;
	transportMaxMagazines = 100;
	transportMaxBackpacks = 10;

	class Upgrades {
		DZE_Item_Upgrade_TruckTNK[] = {"DZE_Veh_Kamaz_Fuel_Woodland_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckTNK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Parts_Fueltank",2},{"DZE_Item_Barrel_Fuel",6}}};
	};
};
class DZE_Veh_Kamaz_Fuel_Woodland_4: DZE_Veh_Kamaz_Fuel_Woodland_3 {
	displayName = "$STR_DZE_VEH_KAMAZ_FUEL_WOODLAND_4_NAME";
	fuelCapacity = 20000;

	class Upgrades {};
};

class KamazRepair;
class DZE_Veh_Kamaz_MaterialTransport_Woodland: KamazRepair {
	displayName = "$STR_DZE_VEH_KAMAZ_MATERIALTRANSPORT_WOODLAND_NAME";
	descriptionShort = "$STR_DZE_VEH_KAMAZ_MATERIALTRANSPORT_WOODLAND_DESC";
	vehicleClass = "DZE Vehicles Trucks";

	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_NORMAL
	transportMaxWeapons = 25;
	transportMaxMagazines = 300;
	transportMaxBackpacks = 8;
	supplyRadius = 2.6;
	transportRepair = 0;


	class Upgrades {
		DZE_Item_Upgrade_TruckORP[] = {"DZE_Veh_Kamaz_MaterialTransport_Woodland_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",6},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_Kamaz_MaterialTransport_Woodland_1: DZE_Veh_Kamaz_MaterialTransport_Woodland {
	displayName = "$STR_DZE_VEH_KAMAZ_MATERIALTRANSPORT_WOODLAND_1_NAME";
	original = "DZE_Veh_Kamaz_MaterialTransport_Woodland";
	maxSpeed = 100;
	terrainCoef = 1.8;
	turnCoef = 5.0;  // base 3.7

	class Upgrades {
		DZE_Item_Upgrade_TruckAVE[] = {"DZE_Veh_Kamaz_MaterialTransport_Woodland_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckAVE",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_Kamaz_MaterialTransport_Woodland_2: DZE_Veh_Kamaz_MaterialTransport_Woodland_1 {
	displayName = "$STR_DZE_VEH_KAMAZ_MATERIALTRANSPORT_WOODLAND_2_NAME";
	armor = 70;
	damageResistance = 0.0255;

	class Upgrades {
		DZE_Item_Upgrade_TruckLRK[] = {"DZE_Veh_Kamaz_MaterialTransport_Woodland_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Kit_WoodCrate",6},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_Kamaz_MaterialTransport_Woodland_3: DZE_Veh_Kamaz_MaterialTransport_Woodland_2 {
	displayName = "$STR_DZE_VEH_KAMAZ_MATERIALTRANSPORT_WOODLAND_3_NAME";
	transportMaxWeapons = 50;
	transportMaxMagazines = 600;
	transportMaxBackpacks = 16;

	class Upgrades {
		DZE_Item_Upgrade_TruckTNK[] = {"DZE_Veh_Kamaz_MaterialTransport_Woodland_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckTNK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Parts_Fueltank",3},{"DZE_Item_Barrel_Fuel",2}}};
	};
};

class DZE_Veh_Kamaz_MaterialTransport_Woodland_4: DZE_Veh_Kamaz_MaterialTransport_Woodland_3 {
	displayName = "$STR_DZE_VEH_KAMAZ_MATERIALTRANSPORT_WOODLAND_4_NAME";
	fuelCapacity = 615;

	class Upgrades {};
};

class KamazReammo;
class DZE_Veh_Kamaz_WeaponTransport_Woodland: KamazReammo {
	displayName = "$STR_DZE_VEH_KAMAZ_WEAPONTRANSPORT_WOODLAND_NAME";
	descriptionShort = "$STR_DZE_VEH_KAMAZ_WEAPONTRANSPORT_WOODLAND_DESC";
	vehicleClass = "DZE Vehicles Trucks";

	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_NORMAL
	transportMaxWeapons = 75;
	transportMaxMagazines = 100;
	transportMaxBackpacks = 8;
	supplyRadius = 2.6;
	transportAmmo = 0;


	class Upgrades {
		DZE_Item_Upgrade_TruckORP[] = {"DZE_Veh_Kamaz_WeaponTransport_Woodland_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",6},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_Kamaz_WeaponTransport_Woodland_1: DZE_Veh_Kamaz_WeaponTransport_Woodland {
	displayName = "$STR_DZE_VEH_KAMAZ_WEAPONTRANSPORT_WOODLAND_1_NAME";
	original = "DZE_Veh_Kamaz_WeaponTransport_Woodland";
	maxSpeed = 100;
	terrainCoef = 1.8;
	turnCoef = 5.0;  // base 3.7

	class Upgrades {
		DZE_Item_Upgrade_TruckAVE[] = {"DZE_Veh_Kamaz_WeaponTransport_Woodland_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckAVE",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_Kamaz_WeaponTransport_Woodland_2: DZE_Veh_Kamaz_WeaponTransport_Woodland_1 {
	displayName = "$STR_DZE_VEH_KAMAZ_WEAPONTRANSPORT_WOODLAND_2_NAME";
	armor = 70;
	damageResistance = 0.0255;

	class Upgrades {
		DZE_Item_Upgrade_TruckLRK[] = {"DZE_Veh_Kamaz_WeaponTransport_Woodland_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",6},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_Kamaz_WeaponTransport_Woodland_3: DZE_Veh_Kamaz_WeaponTransport_Woodland_2 {
	displayName = "$STR_DZE_VEH_KAMAZ_WEAPONTRANSPORT_WOODLAND_3_NAME";
	transportMaxWeapons = 150;
	transportMaxMagazines = 200;
	transportMaxBackpacks = 16;

	class Upgrades {
		DZE_Item_Upgrade_TruckTNK[] = {"DZE_Veh_Kamaz_WeaponTransport_Woodland_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckTNK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Parts_Fueltank",3},{"DZE_Item_Barrel_Fuel",2}}};
	};
};

class DZE_Veh_Kamaz_WeaponTransport_Woodland_4: DZE_Veh_Kamaz_WeaponTransport_Woodland_3 {
	displayName = "$STR_DZE_VEH_KAMAZ_WEAPONTRANSPORT_WOODLAND_4_NAME";
	fuelCapacity = 615;

	class Upgrades {};
};

class DZE_Veh_Kamaz_Open_Winter: DZE_Veh_Kamaz_Open_Woodland {
	displayName = "$STR_DZE_VEH_KAMAZ_OPEN_WINTER_NAME";
	descriptionShort = "$STR_DZE_VEH_KAMAZ_OPEN_WINTER_DESC";
	hiddenSelectionsTextures[] = {"\dayz_epoch_c\skins\kamaz\kamaz_kab_winter_co.paa","\dayz_epoch_c\skins\kamaz\kamaz_kuz_winter_co.paa"};

	class Upgrades {
		DZE_Item_Upgrade_TruckORP[] = {"DZE_Veh_Kamaz_Open_Winter_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",6},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_Kamaz_Open_Winter_1: DZE_Veh_Kamaz_Open_Winter {
	displayName = "$STR_DZE_VEH_KAMAZ_OPEN_WINTER_1_NAME";
	original = "DZE_Veh_Kamaz_Open_Winter";
	maxSpeed = 100; //base 80
	terrainCoef = 1.8;  // base 2.0
	turnCoef = 5.0;  // base 3.7

	class Upgrades {
		DZE_Item_Upgrade_TruckAVE[] = {"DZE_Veh_Kamaz_Open_Winter_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckAVE",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_Kamaz_Open_Winter_2: DZE_Veh_Kamaz_Open_Winter_1 {
	displayName = "$STR_DZE_VEH_KAMAZ_OPEN_WINTER_2_NAME";
	armor = 70; //base 32
	damageResistance = 0.0255; // base 0.00243

	class Upgrades {
		DZE_Item_Upgrade_TruckLRK[] = {"DZE_Veh_Kamaz_Open_Winter_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_Kamaz_Open_Winter_3: DZE_Veh_Kamaz_Open_Winter_2 {
	displayName = "$STR_DZE_VEH_KAMAZ_OPEN_WINTER_3_NAME";
	transportMaxWeapons = 100;
	transportMaxMagazines = 400;
	transportMaxBackpacks = 16;

	class Upgrades {
		DZE_Item_Upgrade_TruckTNK[] = {"DZE_Veh_Kamaz_Open_Winter_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckTNK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Parts_Fueltank",3},{"DZE_Item_Barrel_Fuel",2}}};
	};
};

class DZE_Veh_Kamaz_Open_Winter_4: DZE_Veh_Kamaz_Open_Winter_3 {
	displayName = "$STR_DZE_VEH_KAMAZ_OPEN_WINTER_4_NAME";
	fuelCapacity = 615;

	class Upgrades {};
};

class DZE_Veh_Kamaz_Winter: DZE_Veh_Kamaz_Woodland {
	displayName = "$STR_DZE_VEH_KAMAZ_WINTER_NAME";
	descriptionShort = "$STR_DZE_VEH_KAMAZ_WINTER_DESC";
	hiddenSelectionsTextures[] = {"\dayz_epoch_c\skins\kamaz\kamaz_kab_winter_co.paa","\dayz_epoch_c\skins\kamaz\kamaz_kuz_winter_co.paa"};

	class Upgrades {
		DZE_Item_Upgrade_TruckORP[] = {"DZE_Veh_Kamaz_Winter_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",6},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_Kamaz_Winter_1: DZE_Veh_Kamaz_Winter {
	displayName = "$STR_DZE_VEH_KAMAZ_WINTER_1_NAME";
	original = "DZE_Veh_Kamaz_Winter";
	maxSpeed = 100; //base 80
	terrainCoef = 1.8;  // base 2.0
	turnCoef = 5.0;  // base 3.7

	class Upgrades {
		DZE_Item_Upgrade_TruckAVE[] = {"DZE_Veh_Kamaz_Winter_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckAVE",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_Kamaz_Winter_2: DZE_Veh_Kamaz_Winter_1 {
	displayName = "$STR_DZE_VEH_KAMAZ_WINTER_2_NAME";
	armor = 70; //base 32
	damageResistance = 0.0255; // base 0.00243
	class Upgrades {
		DZE_Item_Upgrade_TruckLRK[] = {"DZE_Veh_Kamaz_Winter_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_Kamaz_Winter_3: DZE_Veh_Kamaz_Winter_2 {
	displayName = "$STR_DZE_VEH_KAMAZ_WINTER_3_NAME";
	transportMaxWeapons = 100;
	transportMaxMagazines = 400;
	transportMaxBackpacks = 16;

	class Upgrades {
		DZE_Item_Upgrade_TruckTNK[] = {"DZE_Veh_Kamaz_Winter_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckTNK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Parts_Fueltank",3},{"DZE_Item_Barrel_Fuel",2}}};
	};
};

class DZE_Veh_Kamaz_Winter_4: DZE_Veh_Kamaz_Winter_3 {
	displayName = "$STR_DZE_VEH_KAMAZ_WINTER_4_NAME";
	fuelCapacity = 615;

	class Upgrades {};
};

class DZE_Veh_Kamaz_Fuel_Winter: DZE_Veh_Kamaz_Fuel_Woodland {
	displayName = "$STR_DZE_VEH_KAMAZ_FUEL_WINTER_NAME";
	descriptionShort = "$STR_DZE_VEH_KAMAZ_FUEL_WINTER_DESC";
	hiddenSelectionsTextures[] = {"\dayz_epoch_c\skins\kamaz\kamaz_kab_winter_co.paa","\dayz_epoch_c\skins\kamaz\kamaz_fuel_winter_co.paa"};

	class Upgrades {
		DZE_Item_Upgrade_TruckORP[] = {"DZE_Veh_Kamaz_Fuel_Winter_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",6},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_Kamaz_Fuel_Winter_1: DZE_Veh_Kamaz_Fuel_Winter {
	displayName = "$STR_DZE_VEH_KAMAZ_FUEL_WINTER_1_NAME";
	original = "DZE_Veh_Kamaz_Fuel_Winter";
	maxSpeed = 100; //base 80
	terrainCoef = 1.8;  // base 2.0
	turnCoef = 5.0;  // base 3.7

	class Upgrades {
		DZE_Item_Upgrade_TruckAVE[] = {"DZE_Veh_Kamaz_Fuel_Winter_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckAVE",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_Kamaz_Fuel_Winter_2: DZE_Veh_Kamaz_Fuel_Winter_1 {
	displayName = "$STR_DZE_VEH_KAMAZ_FUEL_WINTER_2_NAME";
	armor = 70; //base 32
	damageResistance = 0.0255; // base 0.00243

	class Upgrades {
		DZE_Item_Upgrade_TruckLRK[] = {"DZE_Veh_Kamaz_Fuel_Winter_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_Kamaz_Fuel_Winter_3: DZE_Veh_Kamaz_Fuel_Winter_2 {
	displayName = "$STR_DZE_VEH_KAMAZ_FUEL_WINTER_3_NAME";
	transportMaxWeapons = 100;
	transportMaxMagazines = 400;
	transportMaxBackpacks = 16;

	class Upgrades {
		DZE_Item_Upgrade_TruckTNK[] = {"DZE_Veh_Kamaz_Fuel_Winter_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckTNK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Parts_Fueltank",2},{"DZE_Item_Barrel_Fuel",6}}};
	};
};

class DZE_Veh_Kamaz_Fuel_Winter_4: DZE_Veh_Kamaz_Fuel_Winter_3 {
	displayName = "$STR_DZE_VEH_KAMAZ_FUEL_WINTER_4_NAME";
	fuelCapacity = 20000;

	class Upgrades {};
};

class DZE_Veh_Kamaz_MaterialTransport_Winter: DZE_Veh_Kamaz_MaterialTransport_Woodland {
	displayName = "$STR_DZE_VEH_KAMAZ_MATERIALTRANSPORT_WINTER_NAME";
	descriptionShort = "$STR_DZE_VEH_KAMAZ_MATERIALTRANSPORT_WINTER_DESC";
	hiddenSelectionsTextures[] = {"\dayz_epoch_c\skins\kamaz\kamaz_kab_winter_co.paa","\dayz_epoch_c\skins\kamaz\kamaz_repair_winter_co.paa"};

	class Upgrades {
		DZE_Item_Upgrade_TruckORP[] = {"DZE_Veh_Kamaz_MaterialTransport_Winter_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",6},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_Kamaz_MaterialTransport_Winter_1: DZE_Veh_Kamaz_MaterialTransport_Winter {
	displayName = "$STR_DZE_VEH_KAMAZ_MATERIALTRANSPORT_WINTER_1_NAME";
	original = "DZE_Veh_Kamaz_MaterialTransport_Winter";
	maxSpeed = 100;
	terrainCoef = 1.8;
	turnCoef = 5.0;  // base 3.7

	class Upgrades {
		DZE_Item_Upgrade_TruckAVE[] = {"DZE_Veh_Kamaz_MaterialTransport_Winter_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckAVE",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_Kamaz_MaterialTransport_Winter_2: DZE_Veh_Kamaz_MaterialTransport_Winter_1 {
	displayName = "$STR_DZE_VEH_KAMAZ_MATERIALTRANSPORT_WINTER_2_NAME";
	armor = 70;
	damageResistance = 0.0255;

	class Upgrades {
		DZE_Item_Upgrade_TruckLRK[] = {"DZE_Veh_Kamaz_MaterialTransport_Winter_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Kit_WoodCrate",6},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_Kamaz_MaterialTransport_Winter_3: DZE_Veh_Kamaz_MaterialTransport_Winter_2 {
	displayName = "$STR_DZE_VEH_KAMAZ_MATERIALTRANSPORT_WINTER_3_NAME";
	transportMaxWeapons = 50;
	transportMaxMagazines = 600;
	transportMaxBackpacks = 16;

	class Upgrades {
		DZE_Item_Upgrade_TruckTNK[] = {"DZE_Veh_Kamaz_MaterialTransport_Winter_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckTNK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Parts_Fueltank",3},{"DZE_Item_Barrel_Fuel",2}}};
	};
};

class DZE_Veh_Kamaz_MaterialTransport_Winter_4: DZE_Veh_Kamaz_MaterialTransport_Winter_3 {
	displayName = "$STR_DZE_VEH_KAMAZ_MATERIALTRANSPORT_WINTER_4_NAME";
	fuelCapacity = 615;

	class Upgrades {};
};

class DZE_Veh_Kamaz_WeaponTransport_Winter: DZE_Veh_Kamaz_WeaponTransport_Woodland {
	displayName = "$STR_DZE_VEH_KAMAZ_WEAPONTRANSPORT_WINTER_NAME";
	descriptionShort = "$STR_DZE_VEH_KAMAZ_WEAPONTRANSPORT_WINTER_DESC";
	hiddenSelectionsTextures[] = {"\dayz_epoch_c\skins\kamaz\kamaz_kab_winter_co.paa","\dayz_epoch_c\skins\kamaz\kamaz_kuz_winter_co.paa"};

	class Upgrades {
		DZE_Item_Upgrade_TruckORP[] = {"DZE_Veh_Kamaz_WeaponTransport_Winter_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",6},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_Kamaz_WeaponTransport_Winter_1: DZE_Veh_Kamaz_WeaponTransport_Winter {
	displayName = "$STR_DZE_VEH_KAMAZ_WEAPONTRANSPORT_WINTER_1_NAME";
	original = "DZE_Veh_Kamaz_WeaponTransport_Winter";
	maxSpeed = 100;
	terrainCoef = 1.8;
	turnCoef = 5.0;  // base 3.7

	class Upgrades {
		DZE_Item_Upgrade_TruckAVE[] = {"DZE_Veh_Kamaz_WeaponTransport_Winter_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckAVE",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_Kamaz_WeaponTransport_Winter_2: DZE_Veh_Kamaz_WeaponTransport_Winter_1 {
	displayName = "$STR_DZE_VEH_KAMAZ_WEAPONTRANSPORT_WINTER_2_NAME";
	armor = 70;
	damageResistance = 0.0255;

	class Upgrades {
		DZE_Item_Upgrade_TruckLRK[] = {"DZE_Veh_Kamaz_WeaponTransport_Winter_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",6},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_Kamaz_WeaponTransport_Winter_3: DZE_Veh_Kamaz_WeaponTransport_Winter_2 {
	displayName = "$STR_DZE_VEH_KAMAZ_WEAPONTRANSPORT_WINTER_3_NAME";
	transportMaxWeapons = 150;
	transportMaxMagazines = 200;
	transportMaxBackpacks = 16;

	class Upgrades {
		DZE_Item_Upgrade_TruckTNK[] = {"DZE_Veh_Kamaz_WeaponTransport_Winter_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckTNK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Parts_Fueltank",3},{"DZE_Item_Barrel_Fuel",2}}};
	};
};

class DZE_Veh_Kamaz_WeaponTransport_Winter_4: DZE_Veh_Kamaz_WeaponTransport_Winter_3 {
	displayName = "$STR_DZE_VEH_KAMAZ_WEAPONTRANSPORT_WINTER_4_NAME";
	fuelCapacity = 615;

	class Upgrades {};
};
