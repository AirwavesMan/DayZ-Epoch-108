class HMMWV_TOW: HMMWV_Base {
	class HitPoints {
		class HitGlass1;
		class HitGlass2;
		class HitGlass3;
		class HitGlass4;
		class HitLFWheel;
		class HitLBWheel;
		class HitRFWheel;
		class HitRBWheel;
		class HitFuel;
		class HitEngine;
	};
	class Turrets: Turrets {
		class MainTurret;
	};
};
class DZE_Veh_HMMWV_TOW_Woodland: HMMWV_TOW {
	scope = 2;
	displayName = "$STR_DZE_VEH_HMMWV_TOW_WOODLAND_NAME";
	descriptionShort = "$STR_DZE_VEH_HMMWV_TOW_WOODLAND_DESC";
	vehicleClass = "DZE Vehicles Cars";

	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_NORMAL
	transportMaxWeapons = 15;
	transportMaxMagazines = 70;
	transportMaxBackpacks = 4;
	armor = 40;
	damageResistance = 0.00581;
	maxSpeed = 100;
	turnCoef = 2;
	terrainCoef = 2;
	fuelCapacity = 100;
	supplyRadius = 1.5;


	class Upgrades {
		DZE_Item_Upgrade_CarORP[] = {"DZE_Veh_HMMWV_TOW_Woodland_1",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",4},{"DZE_Item_Metal_Screws",2}}};
	};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_TOWLauncherSingle"};
			magazines[] = {"DZE_Mag_6Rnd_TOW_HMMWV"};
		};
	};
};

class DZE_Veh_HMMWV_TOW_Woodland_1: DZE_Veh_HMMWV_TOW_Woodland {
	displayName = "$STR_DZE_VEH_HMMWV_TOW_WOODLAND_1_NAME";
	original = "DZE_Veh_HMMWV_TOW_Woodland";
	maxSpeed = 115; // base 100
	turnCoef = 3; // base 2
	terrainCoef = 1; //base 2

	class Upgrades {
		DZE_Item_Upgrade_CarAVE[] = {"DZE_Veh_HMMWV_TOW_Woodland_2",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarAVE",1 },{"DZE_Item_Metal_Sheet",6},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_HMMWV_TOW_Woodland_2: DZE_Veh_HMMWV_TOW_Woodland_1 {
	displayName = "$STR_DZE_VEH_HMMWV_TOW_WOODLAND_2_NAME";
	armor = 75; // base 40
	damageResistance = 0.015; // base 0.00581

	class HitPoints: HitPoints {
		class HitGlass1: HitGlass1 {
			armor = 1.5;
		};
		class HitGlass2: HitGlass2 {
			armor = 1.5;
		};
		class HitGlass3: HitGlass3 {
			armor = 1.5;
		};
		class HitGlass4: HitGlass4 {
			armor = 1.5;
		};
		class HitLFWheel: HitLFWheel {
			armor = 0.25;
		};
		class HitLBWheel: HitLBWheel {
			armor = 0.25;
		};
		class HitRFWheel: HitRFWheel {
			armor = 0.25;
		};
		class HitRBWheel: HitRBWheel {
			armor = 0.25;
		};
		class HitFuel: HitFuel {
			armor = 0.5;
		};
		class HitEngine: HitEngine {
			armor = 1;
		};
	};

	class Upgrades {
		DZE_Item_Upgrade_CarLRK[] = {"DZE_Veh_HMMWV_TOW_Woodland_3",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_HMMWV_TOW_Woodland_3: DZE_Veh_HMMWV_TOW_Woodland_2 {
	displayName = "$STR_DZE_VEH_HMMWV_TOW_WOODLAND_3_NAME";
	transportMaxWeapons = 30;
	transportMaxMagazines = 140;
	transportMaxBackpacks = 8;

	class Upgrades {
		DZE_Item_Upgrade_CarTNK[] = {"DZE_Veh_HMMWV_TOW_Woodland_4",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarTNK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Parts_FuelTank",2},{"DZE_Item_Barrel_Fuel",1}}};
	};
};

class DZE_Veh_HMMWV_TOW_Woodland_4: DZE_Veh_HMMWV_TOW_Woodland_3 {
	displayName = "$STR_DZE_VEH_HMMWV_TOW_WOODLAND_4_NAME";
	fuelCapacity = 180; // base 100

	class Upgrades {};
};

class HMMWV_TOW_DES_EP1: HMMWV_TOW {
	class HitPoints {
		class HitGlass1;
		class HitGlass2;
		class HitGlass3;
		class HitGlass4;
		class HitLFWheel;
		class HitLBWheel;
		class HitRFWheel;
		class HitRBWheel;
		class HitFuel;
		class HitEngine;
	};
	class Turrets: Turrets {
		class MainTurret;
	};
};
class DZE_Veh_HMMWV_TOW_Desert: HMMWV_TOW_DES_EP1 {
	scope = 2;
	displayName = "$STR_DZE_VEH_HMMWV_TOW_DESERT_NAME";
	descriptionShort = "$STR_DZE_VEH_HMMWV_TOW_DESERT_DESC";
	vehicleClass = "DZE Vehicles Cars";

	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_NORMAL
	transportMaxWeapons = 15;
	transportMaxMagazines = 70;
	transportMaxBackpacks = 4;
	armor = 40;
	damageResistance = 0.00581;
	maxSpeed = 100;
	turnCoef = 2;
	terrainCoef = 2;
	fuelCapacity = 100;
	supplyRadius = 1.5;


	class Upgrades {
		DZE_Item_Upgrade_CarORP[] = {"DZE_Veh_HMMWV_TOW_Desert_1",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",4},{"DZE_Item_Metal_Screws",2}}};
	};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_TOWLauncherSingle"};
			magazines[] = {"DZE_Mag_6Rnd_TOW_HMMWV"};
		};
	};
};

class DZE_Veh_HMMWV_TOW_Desert_1: DZE_Veh_HMMWV_TOW_Desert {
	displayName = "$STR_DZE_VEH_HMMWV_TOW_DESERT_1_NAME";
	original = "DZE_Veh_HMMWV_TOW_Desert";
	maxSpeed = 115; // base 100
	turnCoef = 3; // base 2
	terrainCoef = 1; //base 2

	class Upgrades {
		DZE_Item_Upgrade_CarAVE[] = {"DZE_Veh_HMMWV_TOW_Desert_2",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarAVE",1 },{"DZE_Item_Metal_Sheet",6},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_HMMWV_TOW_Desert_2: DZE_Veh_HMMWV_TOW_Desert_1 {
	displayName = "$STR_DZE_VEH_HMMWV_TOW_DESERT_2_NAME";
	armor = 75; // base 40
	damageResistance = 0.015; // base 0.00581

	class HitPoints: HitPoints {
		class HitGlass1: HitGlass1 {
			armor = 1.5;
		};
		class HitGlass2: HitGlass2 {
			armor = 1.5;
		};
		class HitGlass3: HitGlass3 {
			armor = 1.5;
		};
		class HitGlass4: HitGlass4 {
			armor = 1.5;
		};
		class HitLFWheel: HitLFWheel {
			armor = 0.25;
		};
		class HitLBWheel: HitLBWheel {
			armor = 0.25;
		};
		class HitRFWheel: HitRFWheel {
			armor = 0.25;
		};
		class HitRBWheel: HitRBWheel {
			armor = 0.25;
		};
		class HitFuel: HitFuel {
			armor = 0.5;
		};
		class HitEngine: HitEngine {
			armor = 1;
		};
	};

	class Upgrades {
		DZE_Item_Upgrade_CarLRK[] = {"DZE_Veh_HMMWV_TOW_Desert_3",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_HMMWV_TOW_Desert_3: DZE_Veh_HMMWV_TOW_Desert_2 {
	displayName = "$STR_DZE_VEH_HMMWV_TOW_DESERT_3_NAME";
	transportMaxWeapons = 30;
	transportMaxMagazines = 140;
	transportMaxBackpacks = 8;

	class Upgrades {
		DZE_Item_Upgrade_CarTNK[] = {"DZE_Veh_HMMWV_TOW_Desert_4",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarTNK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Parts_FuelTank",2},{"DZE_Item_Barrel_Fuel",1}}};
	};
};

class DZE_Veh_HMMWV_TOW_Desert_4: DZE_Veh_HMMWV_TOW_Desert_3 {
	displayName = "$STR_DZE_VEH_HMMWV_TOW_DESERT_4_NAME";
	fuelCapacity = 180; // base 100

	class Upgrades {};
};
