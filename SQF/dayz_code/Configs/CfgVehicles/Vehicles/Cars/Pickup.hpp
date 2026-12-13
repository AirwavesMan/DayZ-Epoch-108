class datsun1_civil_1_open;
class DZE_Veh_Datsun_Blue: datsun1_civil_1_open {
	displayName = "$STR_DZE_VEH_DATSUN_BLUE_NAME";
	descriptionShort = "$STR_DZE_VEH_DATSUN_BLUE_DESC";
	vehicleClass = "DZE Vehicles Cars";
	terrainCoef = 2.5;

	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_NORMAL

	class HitPoints;
	fuelCapacity = 100;
	supplyRadius = 1.5;

	class Upgrades {
		DZE_Item_Upgrade_CarORP[] = {"DZE_Veh_Datsun_Blue_1",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarORP",1},{"DZE_Item_Parts_Engine",1},{"DZE_Item_Parts_Wheel",4},{"DZE_Item_Metal_Screws",2}}};
		DZE_Item_Upgrade_CarARM[] = {"DZE_Veh_Pickup_PKT_GUE",{"DZE_Tool_Toolbox"},{"DZE_Wep_PKM"},{{"DZE_Item_Upgrade_CarARM",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Pole",1},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_Datsun_Blue_1: DZE_Veh_Datsun_Blue {
	displayName = "$STR_DZE_VEH_DATSUN_BLUE_1_NAME";
	original = "DZE_Veh_Datsun_Blue";
	maxSpeed = 150; // max engine limit 125-130
	terrainCoef = 1.8;
	class HitPoints: HitPoints {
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
	};

	class Upgrades {
		DZE_Item_Upgrade_CarAVE[] = {"DZE_Veh_Datsun_Blue_2",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarAVE",1 },{"DZE_Item_Metal_Parts",6},{"DZE_Item_Metal_Screws",4}}};
		DZE_Item_Upgrade_CarARM[] = {"DZE_Veh_Pickup_PKT_GUE_1",{"DZE_Tool_Toolbox"},{"DZE_Wep_PKM"},{{"DZE_Item_Upgrade_CarARM",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Pole",1},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_Datsun_Blue_2: DZE_Veh_Datsun_Blue_1 {
	displayName = "$STR_DZE_VEH_DATSUN_BLUE_2_NAME";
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
		DZE_Item_Upgrade_CarLRK[] = {"DZE_Veh_Datsun_Blue_3",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Metal_Screws",2}}};
		DZE_Item_Upgrade_CarARM[] = {"DZE_Veh_Pickup_PKT_GUE_2",{"DZE_Tool_Toolbox"},{"DZE_Wep_PKM"},{{"DZE_Item_Upgrade_CarARM",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Pole",1},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_Datsun_Blue_3: DZE_Veh_Datsun_Blue_2 {
	displayName = "$STR_DZE_VEH_DATSUN_BLUE_3_NAME";
	transportMaxWeapons = 20;  // car 10
	transportMaxMagazines = 100; // car 50
    transportMaxBackpacks = 4; // car 2

	class Upgrades {
		DZE_Item_Upgrade_CarTNK[] = {"DZE_Veh_Datsun_Blue_4",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarTNK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Parts_FuelTank",1},{"DZE_Item_JerryCan_Fuel",2},{"DZE_Item_Metal_Screws",1}}};
		DZE_Item_Upgrade_CarARM[] = {"DZE_Veh_Pickup_PKT_GUE_3",{"DZE_Tool_Toolbox"},{"DZE_Wep_PKM"},{{"DZE_Item_Upgrade_CarARM",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Pole",1},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_Datsun_Blue_4: DZE_Veh_Datsun_Blue_3 {
	displayName = "$STR_DZE_VEH_DATSUN_BLUE_4_NAME";
	fuelCapacity = 210; // car 100

	class Upgrades {
		DZE_Item_Upgrade_CarARM[] = {"DZE_Veh_Pickup_PKT_GUE_4",{"DZE_Tool_Toolbox"},{"DZE_Wep_PKM"},{{"DZE_Item_Upgrade_CarARM",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Pole",1},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_Datsun_Green: DZE_Veh_Datsun_Blue {
	displayName = "$STR_DZE_VEH_DATSUN_GREEN_NAME";
	descriptionShort = "$STR_DZE_VEH_DATSUN_GREEN_DESC";
	model = "\sra_civilian\wheeled\datsun\datsun1_civil_3_open";
	class Damage {
		tex[] = {};
		mat[] = {"sra_civilian\wheeled\datsun\datsun_trup3.rvmat","sra_civilian\wheeled\datsun\datsun_trup3.rvmat","sra_civilian\wheeled\datsun\datsun_trup_destruct.rvmat","sra_civilian\wheeled\datsun\datsun_interier.rvmat","sra_civilian\wheeled\datsun\datsun_interier.rvmat","sra_civilian\wheeled\datsun\datsun_interier_destruct.rvmat","sra_civilian\wheeled\datsun\datsun_pristroje.rvmat","sra_civilian\wheeled\datsun\datsun_pristroje.rvmat","sra_civilian\wheeled\datsun\datsun_pristroje_destruct.rvmat","sra_civilian\wheeled\data\auta_skla.rvmat","sra_civilian\wheeled\data\auta_skla_damage.rvmat","sra_civilian\wheeled\data\auta_skla_damage.rvmat","sra_civilian\wheeled\data\auta_skla_in.rvmat","sra_civilian\wheeled\data\auta_skla_in_damage.rvmat","sra_civilian\wheeled\data\auta_skla_in_damage.rvmat"};
	};

	class HitPoints;

	class Upgrades {
		DZE_Item_Upgrade_CarORP[] = {"DZE_Veh_Datsun_Green_1",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarORP",1},{"DZE_Item_Parts_Engine",1},{"DZE_Item_Parts_Wheel",4},{"DZE_Item_Metal_Screws",2}}};
		DZE_Item_Upgrade_CarARM[] = {"DZE_Veh_Pickup_PKT_GUE",{"DZE_Tool_Toolbox"},{"DZE_Wep_PKM"},{{"DZE_Item_Upgrade_CarARM",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Pole",1},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_Datsun_Green_1: DZE_Veh_Datsun_Green {
	displayName = "$STR_DZE_VEH_DATSUN_GREEN_1_NAME";
	original = "DZE_Veh_Datsun_Green";
	maxSpeed = 150; // max engine limit 125-130
	terrainCoef = 1.8;
	class HitPoints: HitPoints {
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
	};

	class Upgrades {
		DZE_Item_Upgrade_CarAVE[] = {"DZE_Veh_Datsun_Green_2",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarAVE",1 },{"DZE_Item_Metal_Parts",6},{"DZE_Item_Metal_Screws",4}}};
		DZE_Item_Upgrade_CarARM[] = {"DZE_Veh_Pickup_PKT_GUE_1",{"DZE_Tool_Toolbox"},{"DZE_Wep_PKM"},{{"DZE_Item_Upgrade_CarARM",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Pole",1},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_Datsun_Green_2: DZE_Veh_Datsun_Green_1 {
	displayName = "$STR_DZE_VEH_DATSUN_GREEN_2_NAME";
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
		DZE_Item_Upgrade_CarLRK[] = {"DZE_Veh_Datsun_Green_3",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Metal_Screws",2}}};
		DZE_Item_Upgrade_CarARM[] = {"DZE_Veh_Pickup_PKT_GUE_2",{"DZE_Tool_Toolbox"},{"DZE_Wep_PKM"},{{"DZE_Item_Upgrade_CarARM",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Pole",1},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_Datsun_Green_3: DZE_Veh_Datsun_Green_2 {
	displayName = "$STR_DZE_VEH_DATSUN_GREEN_3_NAME";
	transportMaxWeapons = 20;  // car 10
	transportMaxMagazines = 100; // car 50
    transportMaxBackpacks = 4; // car 2

	class Upgrades {
		DZE_Item_Upgrade_CarTNK[] = {"DZE_Veh_Datsun_Green_4",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarTNK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Parts_FuelTank",1},{"DZE_Item_JerryCan_Fuel",2},{"DZE_Item_Metal_Screws",1}}};
		DZE_Item_Upgrade_CarARM[] = {"DZE_Veh_Pickup_PKT_GUE_3",{"DZE_Tool_Toolbox"},{"DZE_Wep_PKM"},{{"DZE_Item_Upgrade_CarARM",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Pole",1},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_Datsun_Green_4: DZE_Veh_Datsun_Green_3 {
	displayName = "$STR_DZE_VEH_DATSUN_GREEN_4_NAME";
	fuelCapacity = 210; // car 100

	class Upgrades {
		DZE_Item_Upgrade_CarARM[] = {"DZE_Veh_Pickup_PKT_GUE_4",{"DZE_Tool_Toolbox"},{"DZE_Wep_PKM"},{{"DZE_Item_Upgrade_CarARM",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Pole",1},{"DZE_Item_Metal_Screws",2}}};
	};
};

class datsun1_civil_2_covered;
class DZE_Veh_Datsun_Covered_Tan: datsun1_civil_2_covered {
	displayName = "$STR_DZE_VEH_DATSUN_COVERED_TAN_NAME";
	descriptionShort = "$STR_DZE_VEH_DATSUN_COVERED_TAN_DESC";
	vehicleClass = "DZE Vehicles Cars";
	terrainCoef = 2.5;

	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_NORMAL

	class HitPoints;
	fuelCapacity = 100;
	supplyRadius = 1.5;

	class Upgrades {
		DZE_Item_Upgrade_CarORP[] = {"DZE_Veh_Datsun_Covered_Tan_1",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarORP",1},{"DZE_Item_Parts_Engine",1},{"DZE_Item_Parts_Wheel",4},{"DZE_Item_Metal_Screws",2}}};
		DZE_Item_Upgrade_CarARM[] = {"DZE_Veh_Pickup_PKT_TK",{"DZE_Tool_Toolbox"},{"DZE_Wep_PKM"},{{"DZE_Item_Upgrade_CarARM",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Pole",1},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_Datsun_Covered_Tan_1: DZE_Veh_Datsun_Covered_Tan {
	displayName = "$STR_DZE_VEH_DATSUN_COVERED_TAN_1_NAME";
	original = "DZE_Veh_Datsun_Covered_Tan";
	maxSpeed = 150; // car 100
	terrainCoef = 1.8;
	class HitPoints: HitPoints {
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
	};

	class Upgrades {
		DZE_Item_Upgrade_CarAVE[] = {"DZE_Veh_Datsun_Covered_Tan_2",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarAVE",1 },{"DZE_Item_Metal_Parts",6},{"DZE_Item_Metal_Screws",4}}};
		DZE_Item_Upgrade_CarARM[] = {"DZE_Veh_Pickup_PKT_TK_1",{"DZE_Tool_Toolbox"},{"DZE_Wep_PKM"},{{"DZE_Item_Upgrade_CarARM",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Pole",1},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_Datsun_Covered_Tan_2: DZE_Veh_Datsun_Covered_Tan_1 {
	displayName = "$STR_DZE_VEH_DATSUN_COVERED_TAN_2_NAME";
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
		DZE_Item_Upgrade_CarLRK[] = {"DZE_Veh_Datsun_Covered_Tan_3",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Metal_Screws",2}}};
		DZE_Item_Upgrade_CarARM[] = {"DZE_Veh_Pickup_PKT_TK_2",{"DZE_Tool_Toolbox"},{"DZE_Wep_PKM"},{{"DZE_Item_Upgrade_CarARM",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Pole",1},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_Datsun_Covered_Tan_3: DZE_Veh_Datsun_Covered_Tan_2 {
	displayName = "$STR_DZE_VEH_DATSUN_COVERED_TAN_3_NAME";
	transportMaxWeapons = 20;  // car 10
	transportMaxMagazines = 100; // car 50
    transportMaxBackpacks = 4; // car 2

	class Upgrades {
		DZE_Item_Upgrade_CarTNK[] = {"DZE_Veh_Datsun_Covered_Tan_4",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarTNK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Parts_FuelTank",1},{"DZE_Item_JerryCan_Fuel",2},{"DZE_Item_Metal_Screws",1}}};
		DZE_Item_Upgrade_CarARM[] = {"DZE_Veh_Pickup_PKT_TK_3",{"DZE_Tool_Toolbox"},{"DZE_Wep_PKM"},{{"DZE_Item_Upgrade_CarARM",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Pole",1},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_Datsun_Covered_Tan_4: DZE_Veh_Datsun_Covered_Tan_3 {
	displayName = "$STR_DZE_VEH_DATSUN_COVERED_TAN_4_NAME";
	fuelCapacity = 210; // car 100

	class Upgrades {
		DZE_Item_Upgrade_CarARM[] = {"DZE_Veh_Pickup_PKT_TK_4",{"DZE_Tool_Toolbox"},{"DZE_Wep_PKM"},{{"DZE_Item_Upgrade_CarARM",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Pole",1},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_Datsun_Covered_Red: DZE_Veh_Datsun_Covered_Tan {
	displayName = "$STR_DZE_VEH_DATSUN_COVERED_RED_NAME";
	descriptionShort = "$STR_DZE_VEH_DATSUN_COVERED_RED_DESC";
	model = "\sra_civilian\wheeled\datsun\datsun1_civil_2_covered";
	class HitPoints;

	class Damage {
		tex[] = {};
		mat[] = {"sra_civilian\wheeled\datsun\datsun_addons.rvmat","sra_civilian\wheeled\datsun\datsun_addons.rvmat","sra_civilian\wheeled\datsun\datsun_addons_destruct.rvmat","sra_civilian\wheeled\datsun\datsun_trup2.rvmat","sra_civilian\wheeled\datsun\datsun_trup2.rvmat","sra_civilian\wheeled\datsun\datsun_trup_destruct.rvmat","sra_civilian\wheeled\datsun\datsun_interier.rvmat","sra_civilian\wheeled\datsun\datsun_interier.rvmat","sra_civilian\wheeled\datsun\datsun_interier_destruct.rvmat","sra_civilian\wheeled\datsun\datsun_pristroje.rvmat","sra_civilian\wheeled\datsun\datsun_pristroje.rvmat","sra_civilian\wheeled\datsun\datsun_pristroje_destruct.rvmat","sra_civilian\wheeled\data\auta_skla.rvmat","sra_civilian\wheeled\data\auta_skla_damage.rvmat","sra_civilian\wheeled\data\auta_skla_damage.rvmat","sra_civilian\wheeled\data\auta_skla_in.rvmat","sra_civilian\wheeled\data\auta_skla_in_damage.rvmat","sra_civilian\wheeled\data\auta_skla_in_damage.rvmat"};
	};

	class Upgrades {
		DZE_Item_Upgrade_CarORP[] = {"DZE_Veh_Datsun_Covered_Red_1",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarORP",1},{"DZE_Item_Parts_Engine",1},{"DZE_Item_Parts_Wheel",4},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_Datsun_Covered_Red_1: DZE_Veh_Datsun_Covered_Red {
	displayName = "$STR_DZE_VEH_DATSUN_COVERED_RED_1_NAME";
	original = "DZE_Veh_Datsun_Covered_Red";
	maxSpeed = 150; // car 100
	terrainCoef = 1.8;

	class HitPoints: HitPoints {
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
	};

	class Upgrades {
		DZE_Item_Upgrade_CarAVE[] = {"DZE_Veh_Datsun_Covered_Red_2",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarAVE",1 },{"DZE_Item_Metal_Parts",6},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_Datsun_Covered_Red_2: DZE_Veh_Datsun_Covered_Red_1 {
	displayName = "$STR_DZE_VEH_DATSUN_COVERED_RED_2_NAME";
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
		DZE_Item_Upgrade_CarLRK[] = {"DZE_Veh_Datsun_Covered_Red_3",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_Datsun_Covered_Red_3: DZE_Veh_Datsun_Covered_Red_2 {
	displayName = "$STR_DZE_VEH_DATSUN_COVERED_RED_3_NAME";
	transportMaxWeapons = 20;  // car 10
	transportMaxMagazines = 100; // car 50
    transportMaxBackpacks = 4; // car 2

	class Upgrades {
		DZE_Item_Upgrade_CarTNK[] = {"DZE_Veh_Datsun_Covered_Red_4",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarTNK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Parts_FuelTank",1},{"DZE_Item_JerryCan_Fuel",2},{"DZE_Item_Metal_Screws",1}}};
	};
};

class DZE_Veh_Datsun_Covered_Red_4: DZE_Veh_Datsun_Covered_Red_3 {
	displayName = "$STR_DZE_VEH_DATSUN_COVERED_RED_4_NAME";
	fuelCapacity = 210; // car 100

	class Upgrades {};
};

class datsun1_civil_3_open;
class DZE_Veh_Datsun_Grey: datsun1_civil_3_open {
	displayName = "$STR_DZE_VEH_DATSUN_GREY_NAME";
	descriptionShort = "$STR_DZE_VEH_DATSUN_GREY_DESC";
	vehicleClass = "DZE Vehicles Cars";
	terrainCoef = 2.5;

	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_NORMAL

	class HitPoints;
	fuelCapacity = 100;
	supplyRadius = 1.5;

	class Upgrades {
		DZE_Item_Upgrade_CarORP[] = {"DZE_Veh_Datsun_Grey_1",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarORP",1},{"DZE_Item_Parts_Engine",1},{"DZE_Item_Parts_Wheel",4},{"DZE_Item_Metal_Screws",2}}};
		DZE_Item_Upgrade_CarARM[] = {"DZE_Veh_Pickup_PKT_INS",{"DZE_Tool_Toolbox"},{"DZE_Wep_PKM"},{{"DZE_Item_Upgrade_CarARM",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Pole",1},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_Datsun_Grey_1: DZE_Veh_Datsun_Grey {
	displayName = "$STR_DZE_VEH_DATSUN_GREY_1_NAME";
	original = "DZE_Veh_Datsun_Grey";
	maxSpeed = 150; // car 100
	terrainCoef = 1.8;
	class HitPoints: HitPoints {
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
	};

	class Upgrades {
		DZE_Item_Upgrade_CarAVE[] = {"DZE_Veh_Datsun_Grey_2",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarAVE",1 },{"DZE_Item_Metal_Parts",6},{"DZE_Item_Metal_Screws",4}}};
		DZE_Item_Upgrade_CarARM[] = {"DZE_Veh_Pickup_PKT_INS_1",{"DZE_Tool_Toolbox"},{"DZE_Wep_PKM"},{{"DZE_Item_Upgrade_CarARM",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Pole",1},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_Datsun_Grey_2: DZE_Veh_Datsun_Grey_1 {
	displayName = "$STR_DZE_VEH_DATSUN_GREY_2_NAME";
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
		DZE_Item_Upgrade_CarLRK[] = {"DZE_Veh_Datsun_Grey_3",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Metal_Screws",2}}};
		DZE_Item_Upgrade_CarARM[] = {"DZE_Veh_Pickup_PKT_INS_2",{"DZE_Tool_Toolbox"},{"DZE_Wep_PKM"},{{"DZE_Item_Upgrade_CarARM",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Pole",1},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_Datsun_Grey_3: DZE_Veh_Datsun_Grey_2 {
	displayName = "$STR_DZE_VEH_DATSUN_GREY_3_NAME";
	transportMaxWeapons = 20;  // car 10
	transportMaxMagazines = 100; // car 50
    transportMaxBackpacks = 4; // car 2

	class Upgrades {
		DZE_Item_Upgrade_CarTNK[] = {"DZE_Veh_Datsun_Grey_4",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarTNK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Parts_FuelTank",1},{"DZE_Item_JerryCan_Fuel",2},{"DZE_Item_Metal_Screws",1}}};
		DZE_Item_Upgrade_CarARM[] = {"DZE_Veh_Pickup_PKT_INS_3",{"DZE_Tool_Toolbox"},{"DZE_Wep_PKM"},{{"DZE_Item_Upgrade_CarARM",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Pole",1},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_Datsun_Grey_4: DZE_Veh_Datsun_Grey_3 {
	displayName = "$STR_DZE_VEH_DATSUN_GREY_4_NAME";
	fuelCapacity = 210; // car 100

	class Upgrades {
		DZE_Item_Upgrade_CarARM[] = {"DZE_Veh_Pickup_PKT_INS_4",{"DZE_Tool_Toolbox"},{"DZE_Wep_PKM"},{{"DZE_Item_Upgrade_CarARM",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Pole",1},{"DZE_Item_Metal_Screws",2}}};
	};
};

class Pickup_PK_base;
class Pickup_PK_GUE: Pickup_PK_base {
	class AnimationSources;
	class Turrets;
};
class DZE_Veh_Pickup_PKT_GUE: Pickup_PK_GUE {
	displayName = "$STR_DZE_VEH_PICKUP_PKT_GUE_NAME";
	descriptionShort = "$STR_DZE_VEH_PICKUP_PKT_GUE_DESC";
	vehicleClass = "DZE Vehicles Cars";

	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_NORMAL
	terrainCoef = 2.5;


	class MainTurret; // External class reference
	supplyRadius = 1.3;

	class HitPoints; // External class reference
	class HitLFWheel; // External class reference
	class HitLBWheel; // External class reference
	class HitRFWheel; // External class reference
	class HitRBWheel; // External class reference
	class HitFuel; // External class reference
	class HitEngine; // External class reference
	class HitGlass1; // External class reference
	class HitGlass2; // External class reference
	class HitGlass3; // External class reference
	class HitGlass4; // External class reference

	class AnimationSources: AnimationSources {
		class ReloadAnim {
			source = "reload";
			weapon = "DZE_WepVeh_PKTBC";
		};
		class ReloadMagazine {
			source = "reloadmagazine";
			weapon = "DZE_WepVeh_PKTBC";
		};
		class Revolving {
			source = "revolving";
			weapon = "DZE_WepVeh_PKTBC";
		};
	};
	class Upgrades {
		DZE_Item_Upgrade_CarORP[] = {"DZE_Veh_Pickup_PKT_GUE_1",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarORP",1},{"DZE_Item_Parts_Engine",1},{"DZE_Item_Parts_Wheel",4},{"DZE_Item_Metal_Screws",2}}};
	};
	// External class reference
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_PKTBC"};
			magazines[] = {"DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK"};
		};
	};
};

class DZE_Veh_Pickup_PKT_GUE_1: DZE_Veh_Pickup_PKT_GUE {
	displayName = "$STR_DZE_VEH_PICKUP_PKT_GUE_1_NAME";
	original = "DZE_Veh_Pickup_PKT_GUE";
	// Inherited maxSpeed is 150. Observed engine limit: 125-130.
	terrainCoef = 1.8;

	class Upgrades {
		DZE_Item_Upgrade_CarAVE[] = {"DZE_Veh_Pickup_PKT_GUE_2",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarAVE",1},{"DZE_Item_Metal_Parts",6},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_Pickup_PKT_GUE_2: DZE_Veh_Pickup_PKT_GUE_1 {
	displayName = "$STR_DZE_VEH_PICKUP_PKT_GUE_2_NAME";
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
		DZE_Item_Upgrade_CarLRK[] = {"DZE_Veh_Pickup_PKT_GUE_3",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_Pickup_PKT_GUE_3: DZE_Veh_Pickup_PKT_GUE_2 {
	displayName = "$STR_DZE_VEH_PICKUP_PKT_GUE_3_NAME";
	transportMaxWeapons = 20;  // car 10
	transportMaxMagazines = 100; // car 50
    transportMaxBackpacks = 4; // car 2

	class Upgrades {
		DZE_Item_Upgrade_CarTNK[] = {"DZE_Veh_Pickup_PKT_GUE_4",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarTNK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Parts_FuelTank",1},{"DZE_Item_JerryCan_Fuel",2},{"DZE_Item_Metal_Screws",1}}};
	};
};

class DZE_Veh_Pickup_PKT_GUE_4: DZE_Veh_Pickup_PKT_GUE_3 {
	displayName = "$STR_DZE_VEH_PICKUP_PKT_GUE_4_NAME";
	fuelCapacity = 210; // car 100

	class Upgrades {};
};

class Pickup_PK_TK_GUE_EP1: Pickup_PK_base {
	class AnimationSources;
	class Turrets;
};
class DZE_Veh_Pickup_PKT_TK: Pickup_PK_TK_GUE_EP1 {
	displayName = "$STR_DZE_VEH_PICKUP_PKT_TK_NAME";
	descriptionShort = "$STR_DZE_VEH_PICKUP_PKT_TK_DESC";
	vehicleClass = "DZE Vehicles Cars";

	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_NORMAL
	terrainCoef = 2.5;


	class MainTurret; // External class reference
	supplyRadius = 1.3;

	class HitPoints; // External class reference
	class HitLFWheel; // External class reference
	class HitLBWheel; // External class reference
	class HitRFWheel; // External class reference
	class HitRBWheel; // External class reference
	class HitFuel; // External class reference
	class HitEngine; // External class reference
	class HitGlass1; // External class reference
	class HitGlass2; // External class reference
	class HitGlass3; // External class reference
	class HitGlass4; // External class reference

	class AnimationSources: AnimationSources {
		class ReloadAnim {
			source = "reload";
			weapon = "DZE_WepVeh_PKTBC";
		};
		class ReloadMagazine {
			source = "reloadmagazine";
			weapon = "DZE_WepVeh_PKTBC";
		};
		class Revolving {
			source = "revolving";
			weapon = "DZE_WepVeh_PKTBC";
		};
	};
	class Upgrades {
		DZE_Item_Upgrade_CarORP[] = {"DZE_Veh_Pickup_PKT_TK_1",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarORP",1},{"DZE_Item_Parts_Engine",1},{"DZE_Item_Parts_Wheel",4},{"DZE_Item_Metal_Screws",2}}};
	};
	// External class reference
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_PKTBC"};
			magazines[] = {"DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK"};
		};
	};
};

class DZE_Veh_Pickup_PKT_TK_1: DZE_Veh_Pickup_PKT_TK {
	displayName = "$STR_DZE_VEH_PICKUP_PKT_TK_1_NAME";
	original = "DZE_Veh_Pickup_PKT_TK";
	// Inherited maxSpeed is 150. Observed engine limit: 125-130.
	terrainCoef = 1.8;

	class Upgrades {
		DZE_Item_Upgrade_CarAVE[] = {"DZE_Veh_Pickup_PKT_TK_2",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarAVE",1},{"DZE_Item_Metal_Parts",6},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_Pickup_PKT_TK_2: DZE_Veh_Pickup_PKT_TK_1 {
	displayName = "$STR_DZE_VEH_PICKUP_PKT_TK_2_NAME";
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
		DZE_Item_Upgrade_CarLRK[] = {"DZE_Veh_Pickup_PKT_TK_3",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_Pickup_PKT_TK_3: DZE_Veh_Pickup_PKT_TK_2 {
	displayName = "$STR_DZE_VEH_PICKUP_PKT_TK_3_NAME";
	transportMaxWeapons = 20;  // car 10
	transportMaxMagazines = 100; // car 50
    transportMaxBackpacks = 4; // car 2

	class Upgrades {
		DZE_Item_Upgrade_CarTNK[] = {"DZE_Veh_Pickup_PKT_TK_4",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarTNK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Parts_FuelTank",1},{"DZE_Item_JerryCan_Fuel",2},{"DZE_Item_Metal_Screws",1}}};
	};
};

class DZE_Veh_Pickup_PKT_TK_4: DZE_Veh_Pickup_PKT_TK_3 {
	displayName = "$STR_DZE_VEH_PICKUP_PKT_TK_4_NAME";
	fuelCapacity = 210; // car 100

	class Upgrades {};
};

class Pickup_PK_INS: Pickup_PK_base {
	class AnimationSources;
	class Turrets;
};
class DZE_Veh_Pickup_PKT_INS: Pickup_PK_INS {
	displayName = "$STR_DZE_VEH_PICKUP_PKT_INS_NAME";
	descriptionShort = "$STR_DZE_VEH_PICKUP_PKT_INS_DESC";
	vehicleClass = "DZE Vehicles Cars";

	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_NORMAL
	terrainCoef = 2.5;


	class MainTurret; // External class reference
	supplyRadius = 1.3;

	class HitPoints; // External class reference
	class HitLFWheel; // External class reference
	class HitLBWheel; // External class reference
	class HitRFWheel; // External class reference
	class HitRBWheel; // External class reference
	class HitFuel; // External class reference
	class HitEngine; // External class reference
	class HitGlass1; // External class reference
	class HitGlass2; // External class reference
	class HitGlass3; // External class reference
	class HitGlass4; // External class reference

	class AnimationSources: AnimationSources {
		class ReloadAnim {
			source = "reload";
			weapon = "DZE_WepVeh_PKTBC";
		};
		class ReloadMagazine {
			source = "reloadmagazine";
			weapon = "DZE_WepVeh_PKTBC";
		};
		class Revolving {
			source = "revolving";
			weapon = "DZE_WepVeh_PKTBC";
		};
	};
	class Upgrades {
		DZE_Item_Upgrade_CarORP[] = {"DZE_Veh_Pickup_PKT_INS_1",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarORP",1},{"DZE_Item_Parts_Engine",1},{"DZE_Item_Parts_Wheel",4},{"DZE_Item_Metal_Screws",2}}};
	};
	// External class reference
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_PKTBC"};
			magazines[] = {"DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK"};
		};
	};
};

class DZE_Veh_Pickup_PKT_INS_1: DZE_Veh_Pickup_PKT_INS {
	displayName = "$STR_DZE_VEH_PICKUP_PKT_INS_1_NAME";
	original = "DZE_Veh_Pickup_PKT_INS";
	// Inherited maxSpeed is 150. Observed engine limit: 125-130.
	terrainCoef = 1.8;

	class Upgrades {
		DZE_Item_Upgrade_CarAVE[] = {"DZE_Veh_Pickup_PKT_INS_2",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarAVE",1},{"DZE_Item_Metal_Parts",6},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_Pickup_PKT_INS_2: DZE_Veh_Pickup_PKT_INS_1 {
	displayName = "$STR_DZE_VEH_PICKUP_PKT_INS_2_NAME";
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
		DZE_Item_Upgrade_CarLRK[] = {"DZE_Veh_Pickup_PKT_INS_3",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_Pickup_PKT_INS_3: DZE_Veh_Pickup_PKT_INS_2 {
	displayName = "$STR_DZE_VEH_PICKUP_PKT_INS_3_NAME";
	transportMaxWeapons = 20;  // car 10
	transportMaxMagazines = 100; // car 50
    transportMaxBackpacks = 4; // car 2

	class Upgrades {
		DZE_Item_Upgrade_CarTNK[] = {"DZE_Veh_Pickup_PKT_INS_4",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarTNK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Parts_FuelTank",1},{"DZE_Item_JerryCan_Fuel",2},{"DZE_Item_Metal_Screws",1}}};
	};
};

class DZE_Veh_Pickup_PKT_INS_4: DZE_Veh_Pickup_PKT_INS_3 {
	displayName = "$STR_DZE_VEH_PICKUP_PKT_INS_4_NAME";
	fuelCapacity = 210; // car 100

	class Upgrades {};
};
