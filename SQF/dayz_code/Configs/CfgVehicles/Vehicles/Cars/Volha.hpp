class VolhaLimo_TK_CIV_EP1;
class DZE_Veh_Volha_Black: VolhaLimo_TK_CIV_EP1 {
	displayName = "$STR_DZE_VEH_VOLHA_BLACK_NAME";
	descriptionShort = "$STR_DZE_VEH_VOLHA_BLACK_DESC";
	vehicleClass = "DZE Vehicles Cars";
	DZE_MACRO_VEHICLE_CANSEE_NORMAL

	DZE_MACRO_VEHICLE_SIDE
	fuelCapacity = 100;
	class HitPoints;
	class HitLFWheel;
	class HitLBWheel;
	class HitRFWheel;
	class HitRBWheel;
	class HitFuel;
	class HitEngine;
	class HitGlass1;
	class HitGlass2;
	class HitGlass3;
	class HitGlass4;
	supplyRadius = 1.3;

	class Upgrades {
		DZE_Item_Upgrade_CarORP[] = {"DZE_Veh_Volha_Black_1",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarORP",1},{"DZE_Item_Parts_Engine",1},{"DZE_Item_Parts_Wheel",4},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_Volha_Black_1: DZE_Veh_Volha_Black {
	displayName = "$STR_DZE_VEH_VOLHA_BLACK_1_NAME";
	original = "DZE_Veh_Volha_Black";
	// Inherited maxSpeed is 150. Observed engine limit: 125-130.
	terrainCoef = 2.5;

	class Upgrades {
		DZE_Item_Upgrade_CarAVE[] = {"DZE_Veh_Volha_Black_2",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarAVE",1},{"DZE_Item_Metal_Parts",6},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_Volha_Black_2: DZE_Veh_Volha_Black_1 {
	displayName = "$STR_DZE_VEH_VOLHA_BLACK_2_NAME";
	armor = 55; // car 20
	damageResistance = 0.02099;
	class HitPoints: HitPoints {
		class HitLFWheel: HitLFWheel {
			armor = 0.3;
		};
		class HitLBWheel: HitLBWheel {
			armor = 0.3;
		};
		class HitRFWheel: HitRFWheel {
			armor = 0.3;
		};
		class HitRBWheel: HitRBWheel {
			armor = 0.3;
		};
		class HitFuel: HitFuel {
			armor = 0.5;
		};
		class HitEngine: HitEngine {
			armor = 1;
		};
		class HitGlass1: HitGlass1 {
			armor = 0.3;
		};
		class HitGlass2: HitGlass2 {
			armor = 0.3;
		};
		class HitGlass3: HitGlass3 {
			armor = 0.3;
		};
		class HitGlass4: HitGlass4 {
			armor = 0.3;
		};
	};

	class Upgrades {
		DZE_Item_Upgrade_CarLRK[] = {"DZE_Veh_Volha_Black_3",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_Volha_Black_3: DZE_Veh_Volha_Black_2 {
	displayName = "$STR_DZE_VEH_VOLHA_BLACK_3_NAME";
	transportMaxWeapons = 20;  // car 10
	transportMaxMagazines = 100; // car 50
    transportMaxBackpacks = 4; // car 2

	class Upgrades {
		DZE_Item_Upgrade_CarTNK[] = {"DZE_Veh_Volha_Black_4",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarTNK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Parts_FuelTank",1},{"DZE_Item_JerryCan_Fuel",2},{"DZE_Item_Metal_Screws",1}}};
	};
};

class DZE_Veh_Volha_Black_4: DZE_Veh_Volha_Black_3 {
	displayName = "$STR_DZE_VEH_VOLHA_BLACK_4_NAME";
	fuelCapacity = 210; // car 100

	class Upgrades {};
};

class Volha_1_TK_CIV_EP1;
class DZE_Veh_Volha_Blue: Volha_1_TK_CIV_EP1 {
	displayName = "$STR_DZE_VEH_VOLHA_BLUE_NAME";
	descriptionShort = "$STR_DZE_VEH_VOLHA_BLUE_DESC";
	vehicleClass = "DZE Vehicles Cars";
	DZE_MACRO_VEHICLE_CANSEE_NORMAL

	DZE_MACRO_VEHICLE_SIDE
	fuelCapacity = 100;
	class HitPoints;
	class HitLFWheel;
	class HitLBWheel;
	class HitRFWheel;
	class HitRBWheel;
	class HitFuel;
	class HitEngine;
	class HitGlass1;
	class HitGlass2;
	class HitGlass3;
	class HitGlass4;
	supplyRadius = 1.3;

	class Upgrades {
		DZE_Item_Upgrade_CarORP[] = {"DZE_Veh_Volha_Blue_1",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarORP",1},{"DZE_Item_Parts_Engine",1},{"DZE_Item_Parts_Wheel",4},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_Volha_Blue_1: DZE_Veh_Volha_Blue {
	displayName = "$STR_DZE_VEH_VOLHA_BLUE_1_NAME";
	original = "DZE_Veh_Volha_Blue";
	// Inherits maxSpeed = 150 from Volha_TK_CIV_Base_EP1.
	terrainCoef = 2.5;

	class Upgrades {
		DZE_Item_Upgrade_CarAVE[] = {"DZE_Veh_Volha_Blue_2",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarAVE",1},{"DZE_Item_Metal_Parts",6},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_Volha_Blue_2: DZE_Veh_Volha_Blue_1 {
	displayName = "$STR_DZE_VEH_VOLHA_BLUE_2_NAME";
	armor = 55; // car 20
	damageResistance = 0.02099;
	class HitPoints: HitPoints {
		class HitLFWheel: HitLFWheel {
			armor = 0.3;
		};
		class HitLBWheel: HitLBWheel {
			armor = 0.3;
		};
		class HitRFWheel: HitRFWheel {
			armor = 0.3;
		};
		class HitRBWheel: HitRBWheel {
			armor = 0.3;
		};
		class HitFuel: HitFuel {
			armor = 0.5;
		};
		class HitEngine: HitEngine {
			armor = 1;
		};
		class HitGlass1: HitGlass1 {
			armor = 0.3;
		};
		class HitGlass2: HitGlass2 {
			armor = 0.3;
		};
		class HitGlass3: HitGlass3 {
			armor = 0.3;
		};
		class HitGlass4: HitGlass4 {
			armor = 0.3;
		};
	};

	class Upgrades {
		DZE_Item_Upgrade_CarLRK[] = {"DZE_Veh_Volha_Blue_3",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_Volha_Blue_3: DZE_Veh_Volha_Blue_2 {
	displayName = "$STR_DZE_VEH_VOLHA_BLUE_3_NAME";
	transportMaxWeapons = 20;  // car 10
	transportMaxMagazines = 100; // car 50
    transportMaxBackpacks = 4; // car 2

	class Upgrades {
		DZE_Item_Upgrade_CarTNK[] = {"DZE_Veh_Volha_Blue_4",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarTNK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Parts_FuelTank",1},{"DZE_Item_JerryCan_Fuel",2},{"DZE_Item_Metal_Screws",1}}};
	};
};

class DZE_Veh_Volha_Blue_4: DZE_Veh_Volha_Blue_3 {
	displayName = "$STR_DZE_VEH_VOLHA_BLUE_4_NAME";
	fuelCapacity = 210; // car 100

	class Upgrades {};
};

class Volha_2_TK_CIV_EP1;
class DZE_Veh_Volha_Grey: Volha_2_TK_CIV_EP1 {
	displayName = "$STR_DZE_VEH_VOLHA_GREY_NAME";
	descriptionShort = "$STR_DZE_VEH_VOLHA_GREY_DESC";
	vehicleClass = "DZE Vehicles Cars";
	DZE_MACRO_VEHICLE_CANSEE_NORMAL

	DZE_MACRO_VEHICLE_SIDE
	fuelCapacity = 100;
	class HitPoints;
	class HitLFWheel;
	class HitLBWheel;
	class HitRFWheel;
	class HitRBWheel;
	class HitFuel;
	class HitEngine;
	class HitGlass1;
	class HitGlass2;
	class HitGlass3;
	class HitGlass4;
	supplyRadius = 1.3;

	class Upgrades {
		DZE_Item_Upgrade_CarORP[] = {"DZE_Veh_Volha_Grey_1",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarORP",1},{"DZE_Item_Parts_Engine",1},{"DZE_Item_Parts_Wheel",4},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_Volha_Grey_1: DZE_Veh_Volha_Grey {
	displayName = "$STR_DZE_VEH_VOLHA_GREY_1_NAME";
	original = "DZE_Veh_Volha_Grey";
	// Inherits maxSpeed = 150 from Volha_TK_CIV_Base_EP1.
	terrainCoef = 2.5;

	class Upgrades {
		DZE_Item_Upgrade_CarAVE[] = {"DZE_Veh_Volha_Grey_2",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarAVE",1},{"DZE_Item_Metal_Parts",6},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_Volha_Grey_2: DZE_Veh_Volha_Grey_1 {
	displayName = "$STR_DZE_VEH_VOLHA_GREY_2_NAME";
	armor = 55; // car 20
	damageResistance = 0.02099;
	class HitPoints: HitPoints {
		class HitLFWheel: HitLFWheel {
			armor = 0.3;
		};
		class HitLBWheel: HitLBWheel {
			armor = 0.3;
		};
		class HitRFWheel: HitRFWheel {
			armor = 0.3;
		};
		class HitRBWheel: HitRBWheel {
			armor = 0.3;
		};
		class HitFuel: HitFuel {
			armor = 0.5;
		};
		class HitEngine: HitEngine {
			armor = 1;
		};
		class HitGlass1: HitGlass1 {
			armor = 0.3;
		};
		class HitGlass2: HitGlass2 {
			armor = 0.3;
		};
		class HitGlass3: HitGlass3 {
			armor = 0.3;
		};
		class HitGlass4: HitGlass4 {
			armor = 0.3;
		};
	};

	class Upgrades {
		DZE_Item_Upgrade_CarLRK[] = {"DZE_Veh_Volha_Grey_3",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_Volha_Grey_3: DZE_Veh_Volha_Grey_2 {
	displayName = "$STR_DZE_VEH_VOLHA_GREY_3_NAME";
	transportMaxWeapons = 20;  // car 10
	transportMaxMagazines = 100; // car 50
    transportMaxBackpacks = 4; // car 2

	class Upgrades {
		DZE_Item_Upgrade_CarTNK[] = {"DZE_Veh_Volha_Grey_4",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarTNK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Parts_FuelTank",1},{"DZE_Item_JerryCan_Fuel",2},{"DZE_Item_Metal_Screws",1}}};
	};
};

class DZE_Veh_Volha_Grey_4: DZE_Veh_Volha_Grey_3 {
	displayName = "$STR_DZE_VEH_VOLHA_GREY_4_NAME";
	fuelCapacity = 210; // car 100

	class Upgrades {};
};
