class LandRover_CZ_EP1;
class DZE_Veh_LandRover_Desert: LandRover_CZ_EP1 {
	displayName = "$STR_DZE_VEH_LANDROVER_DESERT_NAME";
	descriptionShort = "$STR_DZE_VEH_LANDROVER_DESERT_DESC";
	vehicleClass = "DZE Vehicles Cars";

	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_NORMAL

	class Turrets {};
	transportMaxWeapons = 15;
	transportMaxMagazines = 70;
    transportMaxBackpacks = 4;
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
	supplyRadius = 1.2;

	class Upgrades {
		DZE_Item_Upgrade_CarORP[] = {"DZE_Veh_LandRover_Desert_1",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",4},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_LandRover_Desert_1: DZE_Veh_LandRover_Desert {
	displayName = "$STR_DZE_VEH_LANDROVER_DESERT_1_NAME";
	original = "DZE_Veh_LandRover_Desert";
	maxSpeed = 160;
	terrainCoef = 1.5;

	class Upgrades {
		DZE_Item_Upgrade_CarAVE[] = {"DZE_Veh_LandRover_Desert_2",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarAVE",1 },{"DZE_Item_Metal_Sheet",6},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_LandRover_Desert_2: DZE_Veh_LandRover_Desert_1 {
	displayName = "$STR_DZE_VEH_LANDROVER_DESERT_2_NAME";
	armor = 60;
	damageResistance = 0.02099;
	class HitPoints: HitPoints {
		class HitLFWheel: HitLFWheel {
			armor = 0.65;
		};
		class HitLBWheel: HitLBWheel {
			armor = 0.65;
		};
		class HitRFWheel: HitRFWheel {
			armor = 0.65;
		};
		class HitRBWheel: HitRBWheel {
			armor = 0.65;
		};
		class HitFuel: HitFuel {
			armor = 1.5;
		};
		class HitEngine: HitEngine {
			armor = 2.5;
		};
		class HitGlass1: HitGlass1 {
			armor = 0.25;
		};
	};

	class Upgrades {
		DZE_Item_Upgrade_CarLRK[] = {"DZE_Veh_LandRover_Desert_3",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_LandRover_Desert_3: DZE_Veh_LandRover_Desert_2 {
	displayName = "$STR_DZE_VEH_LANDROVER_DESERT_3_NAME";
	transportMaxWeapons = 30;
	transportMaxMagazines = 140;
    transportMaxBackpacks = 8;

	class Upgrades {
		DZE_Item_Upgrade_CarTNK[] = {"DZE_Veh_LandRover_Desert_4",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarTNK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Parts_Fueltank",1},{"DZE_Item_JerryCan_Fuel",2},{"DZE_Item_Metal_Screws",1}}};
	};
};

class DZE_Veh_LandRover_Desert_4: DZE_Veh_LandRover_Desert_3 {
	displayName = "$STR_DZE_VEH_LANDROVER_DESERT_4_NAME";
	fuelCapacity = 250;

	class Upgrades {};
};

class DZE_Veh_LandRover_Red: DZE_Veh_LandRover_Desert {
	displayName = "$STR_DZE_VEH_LANDROVER_RED_NAME";
	descriptionShort = "$STR_DZE_VEH_LANDROVER_RED_DESC";
	hiddenSelections[] = {"Camo1"};
	hiddenSelectionsTextures[] = {"\ca\wheeled_E\LR\Data\LR_Base_red_CO.paa"};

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

	class Upgrades {
		DZE_Item_Upgrade_CarORP[] = {"DZE_Veh_LandRover_Red_1",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",4},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_LandRover_Red_1: DZE_Veh_LandRover_Red {
	displayName = "$STR_DZE_VEH_LANDROVER_RED_1_NAME";
	original = "DZE_Veh_LandRover_Red";
	maxSpeed = 160;
	terrainCoef = 1.5;

	class Upgrades {
		DZE_Item_Upgrade_CarAVE[] = {"DZE_Veh_LandRover_Red_2",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarAVE",1 },{"DZE_Item_Metal_Sheet",6},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_LandRover_Red_2: DZE_Veh_LandRover_Red_1 {
	displayName = "$STR_DZE_VEH_LANDROVER_RED_2_NAME";
	armor = 60;
	damageResistance = 0.02099;
	class HitPoints: HitPoints {
		class HitLFWheel: HitLFWheel {
			armor = 0.65;
		};
		class HitLBWheel: HitLBWheel {
			armor = 0.65;
		};
		class HitRFWheel: HitRFWheel {
			armor = 0.65;
		};
		class HitRBWheel: HitRBWheel {
			armor = 0.65;
		};
		class HitFuel: HitFuel {
			armor = 1.5;
		};
		class HitEngine: HitEngine {
			armor = 2.5;
		};
		class HitGlass1: HitGlass1 {
			armor = 0.25;
		};
	};

	class Upgrades {
		DZE_Item_Upgrade_CarLRK[] = {"DZE_Veh_LandRover_Red_3",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_LandRover_Red_3: DZE_Veh_LandRover_Red_2 {
	displayName = "$STR_DZE_VEH_LANDROVER_RED_3_NAME";
	transportMaxWeapons = 30;
	transportMaxMagazines = 140;
    transportMaxBackpacks = 8;

	class Upgrades {
		DZE_Item_Upgrade_CarTNK[] = {"DZE_Veh_LandRover_Red_4",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarTNK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Parts_Fueltank",1},{"DZE_Item_JerryCan_Fuel",2},{"DZE_Item_Metal_Screws",1}}};
	};
};

class DZE_Veh_LandRover_Red_4: DZE_Veh_LandRover_Red_3 {
	displayName = "$STR_DZE_VEH_LANDROVER_RED_4_NAME";
	fuelCapacity = 250;

	class Upgrades {};
};

class DZE_Veh_LandRover_Woodland: DZE_Veh_LandRover_Desert {
	displayName = "$STR_DZE_VEH_LANDROVER_WOODLAND_NAME";
	descriptionShort = "$STR_DZE_VEH_LANDROVER_WOODLAND_DESC";
	model = "\Ca\Wheeled_ACR\LR\LR_ACR.p3d";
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

	class Upgrades {
		DZE_Item_Upgrade_CarORP[] = {"DZE_Veh_LandRover_Woodland_1",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",4},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_LandRover_Woodland_1: DZE_Veh_LandRover_Woodland {
	displayName = "$STR_DZE_VEH_LANDROVER_WOODLAND_1_NAME";
	original = "DZE_Veh_LandRover_Woodland";
	maxSpeed = 160;
	terrainCoef = 1.5;

	class Upgrades {
		DZE_Item_Upgrade_CarAVE[] = {"DZE_Veh_LandRover_Woodland_2",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarAVE",1 },{"DZE_Item_Metal_Sheet",6},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_LandRover_Woodland_2: DZE_Veh_LandRover_Woodland_1 {
	displayName = "$STR_DZE_VEH_LANDROVER_WOODLAND_2_NAME";
	armor = 60;
	damageResistance = 0.02099;
	class HitPoints: HitPoints {
		class HitLFWheel: HitLFWheel {
			armor = 0.65;
		};
		class HitLBWheel: HitLBWheel {
			armor = 0.65;
		};
		class HitRFWheel: HitRFWheel {
			armor = 0.65;
		};
		class HitRBWheel: HitRBWheel {
			armor = 0.65;
		};
		class HitFuel: HitFuel {
			armor = 1.5;
		};
		class HitEngine: HitEngine {
			armor = 2.5;
		};
		class HitGlass1: HitGlass1 {
			armor = 0.25;
		};
	};

	class Upgrades {
		DZE_Item_Upgrade_CarLRK[] = {"DZE_Veh_LandRover_Woodland_3",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_LandRover_Woodland_3: DZE_Veh_LandRover_Woodland_2 {
	displayName = "$STR_DZE_VEH_LANDROVER_WOODLAND_3_NAME";
	transportMaxWeapons = 30;
	transportMaxMagazines = 140;
    transportMaxBackpacks = 8;

	class Upgrades {
		DZE_Item_Upgrade_CarTNK[] = {"DZE_Veh_LandRover_Woodland_4",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarTNK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Parts_Fueltank",1},{"DZE_Item_JerryCan_Fuel",2},{"DZE_Item_Metal_Screws",1}}};
	};
};

class DZE_Veh_LandRover_Woodland_4: DZE_Veh_LandRover_Woodland_3 {
	displayName = "$STR_DZE_VEH_LANDROVER_WOODLAND_4_NAME";
	fuelCapacity = 250;

	class Upgrades {};
};

class DZE_Veh_LandRover_Ambulance_Woodland: DZE_Veh_LandRover_Woodland {
	displayName = "$STR_DZE_VEH_LANDROVER_AMBULANCE_WOODLAND_NAME";
	descriptionShort = "$STR_DZE_VEH_LANDROVER_AMBULANCE_WOODLAND_DESC";
	model = "\Ca\Wheeled_ACR\LR\LR_AMB_ACR";
	hiddenSelections[] = {"camo2"};
	hiddenSelectionsTextures[] = {"\ca\wheeled_acr\lr\data\lr_amb_ext_co.paa"};
	attendant = 0;

	class Damage {
		tex[] = {};
		mat[] = {"ca\wheeled_acr\lr\data\lr_amb_ext.rvmat","ca\wheeled_acr\lr\data\lr_amb_ext_damage.rvmat","ca\wheeled_acr\lr\data\lr_amb_ext_destruct.rvmat","ca\wheeled_E\LR\Data\LR_base.rvmat","ca\wheeled_E\LR\Data\LR_base_damage.rvmat","ca\wheeled_E\LR\Data\LR_base_destruct.rvmat","ca\wheeled_E\LR\Data\LR_glass.rvmat","ca\wheeled_E\LR\Data\LR_glass_damage.rvmat","ca\wheeled_E\LR\Data\LR_glass_destruct.rvmat","ca\wheeled_E\LR\Data\LR_Special.rvmat","ca\wheeled_E\LR\Data\LR_Special_damage.rvmat","ca\wheeled_E\LR\Data\LR_Special_destruct.rvmat","Ca\Ca_E\data\default.rvmat","Ca\Ca_E\data\default.rvmat","Ca\Ca_E\data\default_destruct.rvmat"};
	};

	class Upgrades {
		DZE_Item_Upgrade_CarORP[] = {"DZE_Veh_LandRover_Ambulance_Woodland_1",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",4},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_LandRover_Ambulance_Woodland_1: DZE_Veh_LandRover_Ambulance_Woodland {
	displayName = "$STR_DZE_VEH_LANDROVER_AMBULANCE_WOODLAND_1_NAME";
	original = "DZE_Veh_LandRover_Ambulance_Woodland";
	maxSpeed = 160;
	terrainCoef = 1.5;

	class Upgrades {
		DZE_Item_Upgrade_CarAVE[] = {"DZE_Veh_LandRover_Ambulance_Woodland_2",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarAVE",1 },{"DZE_Item_Metal_Sheet",6},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_LandRover_Ambulance_Woodland_2: DZE_Veh_LandRover_Ambulance_Woodland_1 {
	displayName = "$STR_DZE_VEH_LANDROVER_AMBULANCE_WOODLAND_2_NAME";
	armor = 60;
	damageResistance = 0.02099;
	class HitPoints: HitPoints {
		class HitLFWheel: HitLFWheel {
			armor = 0.65;
		};
		class HitLBWheel: HitLBWheel {
			armor = 0.65;
		};
		class HitRFWheel: HitRFWheel {
			armor = 0.65;
		};
		class HitRBWheel: HitRBWheel {
			armor = 0.65;
		};
		class HitFuel: HitFuel {
			armor = 1.5;
		};
		class HitEngine: HitEngine {
			armor = 2.5;
		};
		class HitGlass1: HitGlass1 {
			armor = 0.25;
		};
	};

	class Upgrades {
		DZE_Item_Upgrade_CarLRK[] = {"DZE_Veh_LandRover_Ambulance_Woodland_3",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_LandRover_Ambulance_Woodland_3: DZE_Veh_LandRover_Ambulance_Woodland_2 {
	displayName = "$STR_DZE_VEH_LANDROVER_AMBULANCE_WOODLAND_3_NAME";
	transportMaxWeapons = 30;
	transportMaxMagazines = 140;
    transportMaxBackpacks = 8;

	class Upgrades {
		DZE_Item_Upgrade_CarTNK[] = {"DZE_Veh_LandRover_Ambulance_Woodland_4",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarTNK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Parts_Fueltank",1},{"DZE_Item_JerryCan_Fuel",2},{"DZE_Item_Metal_Screws",1}}};
	};
};

class DZE_Veh_LandRover_Ambulance_Woodland_4: DZE_Veh_LandRover_Ambulance_Woodland_3 {
	displayName = "$STR_DZE_VEH_LANDROVER_AMBULANCE_WOODLAND_4_NAME";
	fuelCapacity = 250;

	class Upgrades {};
};

class DZE_Veh_LandRover_Ambulance_Desert: DZE_Veh_LandRover_Ambulance_Woodland {
	displayName = "$STR_DZE_VEH_LANDROVER_AMBULANCE_DESERT_NAME";
	descriptionShort = "$STR_DZE_VEH_LANDROVER_AMBULANCE_DESERT_DESC";
	hiddenSelectionsTextures[] = {"\ca\wheeled_acr\lr\data\lr_amb_ext_desert_co.paa"};

	class Upgrades {
		DZE_Item_Upgrade_CarORP[] = {"DZE_Veh_LandRover_Ambulance_Desert_1",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",4},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_LandRover_Ambulance_Desert_1: DZE_Veh_LandRover_Ambulance_Desert {
	displayName = "$STR_DZE_VEH_LANDROVER_AMBULANCE_DESERT_1_NAME";
	original = "DZE_Veh_LandRover_Ambulance_Desert";
	maxSpeed = 160;
	terrainCoef = 1.5;

	class Upgrades {
		DZE_Item_Upgrade_CarAVE[] = {"DZE_Veh_LandRover_Ambulance_Desert_2",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarAVE",1 },{"DZE_Item_Metal_Sheet",6},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_LandRover_Ambulance_Desert_2: DZE_Veh_LandRover_Ambulance_Desert_1 {
	displayName = "$STR_DZE_VEH_LANDROVER_AMBULANCE_DESERT_2_NAME";
	armor = 60;
	damageResistance = 0.02099;
	class HitPoints: HitPoints {
		class HitLFWheel: HitLFWheel {
			armor = 0.65;
		};
		class HitLBWheel: HitLBWheel {
			armor = 0.65;
		};
		class HitRFWheel: HitRFWheel {
			armor = 0.65;
		};
		class HitRBWheel: HitRBWheel {
			armor = 0.65;
		};
		class HitFuel: HitFuel {
			armor = 1.5;
		};
		class HitEngine: HitEngine {
			armor = 2.5;
		};
		class HitGlass1: HitGlass1 {
			armor = 0.25;
		};
	};

	class Upgrades {
		DZE_Item_Upgrade_CarLRK[] = {"DZE_Veh_LandRover_Ambulance_Desert_3",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_LandRover_Ambulance_Desert_3: DZE_Veh_LandRover_Ambulance_Desert_2 {
	displayName = "$STR_DZE_VEH_LANDROVER_AMBULANCE_DESERT_3_NAME";
	transportMaxWeapons = 30;
	transportMaxMagazines = 140;
    transportMaxBackpacks = 8;

	class Upgrades {
		DZE_Item_Upgrade_CarTNK[] = {"DZE_Veh_LandRover_Ambulance_Desert_4",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarTNK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Parts_Fueltank",1},{"DZE_Item_JerryCan_Fuel",2},{"DZE_Item_Metal_Screws",1}}};
	};
};

class DZE_Veh_LandRover_Ambulance_Desert_4: DZE_Veh_LandRover_Ambulance_Desert_3 {
	displayName = "$STR_DZE_VEH_LANDROVER_AMBULANCE_DESERT_4_NAME";
	fuelCapacity = 250;

	class Upgrades {};
};

class DZE_Veh_LandRover_Covered_Desert: DZE_Veh_LandRover_Desert {
	displayName = "$STR_DZE_VEH_LANDROVER_COVERED_DESERT_NAME";
	descriptionShort = "$STR_DZE_VEH_LANDROVER_COVERED_DESERT_DESC";
	model = "ca\wheeled_d_baf\LR_covered_soft_BAF";
	transportMaxWeapons = 15;
	transportMaxMagazines = 70;
    transportMaxBackpacks = 4;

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

	class Damage {
		tex[] = {};
		mat[] = {"ca\wheeled_d_baf\Data\LR_base_baf.rvmat","ca\wheeled_d_baf\Data\LR_base_baf_damage.rvmat","ca\wheeled_d_baf\Data\LR_base_baf_destruct.rvmat","ca\wheeled_d_baf\Data\LR_glass_baf.rvmat","ca\wheeled_d_baf\Data\LR_glass_baf_damage.rvmat","ca\wheeled_d_baf\Data\LR_glass_baf_destruct.rvmat","ca\wheeled_d_baf\Data\LR_Special_baf.rvmat","ca\wheeled_d_baf\Data\LR_Special_baf_damage.rvmat","ca\wheeled_d_baf\Data\LR_Special_baf_destruct.rvmat"};
	};
	class Upgrades {
		DZE_Item_Upgrade_CarORP[] = {"DZE_Veh_LandRover_Covered_Desert_1",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",4},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_LandRover_Covered_Desert_1: DZE_Veh_LandRover_Covered_Desert {
	displayName = "$STR_DZE_VEH_LANDROVER_COVERED_DESERT_1_NAME";
	original = "DZE_Veh_LandRover_Covered_Desert";
	maxSpeed = 160;
	terrainCoef = 1.5;

	class Upgrades {
		DZE_Item_Upgrade_CarAVE[] = {"DZE_Veh_LandRover_Covered_Desert_2",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarAVE",1 },{"DZE_Item_Metal_Sheet",6},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_LandRover_Covered_Desert_2: DZE_Veh_LandRover_Covered_Desert_1 {
	displayName = "$STR_DZE_VEH_LANDROVER_COVERED_DESERT_2_NAME";
	armor = 60;
	damageResistance = 0.02099;
	class HitPoints: HitPoints {
		class HitLFWheel: HitLFWheel {
			armor = 0.65;
		};
		class HitLBWheel: HitLBWheel {
			armor = 0.65;
		};
		class HitRFWheel: HitRFWheel {
			armor = 0.65;
		};
		class HitRBWheel: HitRBWheel {
			armor = 0.65;
		};
		class HitFuel: HitFuel {
			armor = 1.5;
		};
		class HitEngine: HitEngine {
			armor = 2.5;
		};
		class HitGlass1: HitGlass1 {
			armor = 0.25;
		};
	};

	class Upgrades {
		DZE_Item_Upgrade_CarLRK[] = {"DZE_Veh_LandRover_Covered_Desert_3",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_LandRover_Covered_Desert_3: DZE_Veh_LandRover_Covered_Desert_2 {
	displayName = "$STR_DZE_VEH_LANDROVER_COVERED_DESERT_3_NAME";
	transportMaxWeapons = 30;
	transportMaxMagazines = 140;
    transportMaxBackpacks = 8;

	class Upgrades {
		DZE_Item_Upgrade_CarTNK[] = {"DZE_Veh_LandRover_Covered_Desert_4",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarTNK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Parts_Fueltank",1},{"DZE_Item_JerryCan_Fuel",2},{"DZE_Item_Metal_Screws",1}}};
	};
};

class DZE_Veh_LandRover_Covered_Desert_4: DZE_Veh_LandRover_Covered_Desert_3 {
	displayName = "$STR_DZE_VEH_LANDROVER_COVERED_DESERT_4_NAME";
	fuelCapacity = 250;

	class Upgrades {};
};

class DZE_Veh_LandRover_Covered_Woodland: DZE_Veh_LandRover_Covered_Desert {
	displayName = "$STR_DZE_VEH_LANDROVER_COVERED_WOODLAND_NAME";
	descriptionShort = "$STR_DZE_VEH_LANDROVER_COVERED_WOODLAND_DESC";
	model = "ca\wheeled_w_baf\LR_covered_soft_W_BAF";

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

	class Upgrades {
		DZE_Item_Upgrade_CarORP[] = {"DZE_Veh_LandRover_Covered_Woodland_1",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",4},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_LandRover_Covered_Woodland_1: DZE_Veh_LandRover_Covered_Woodland {
	displayName = "$STR_DZE_VEH_LANDROVER_COVERED_WOODLAND_1_NAME";
	original = "DZE_Veh_LandRover_Covered_Woodland";
	maxSpeed = 160;
	terrainCoef = 1.5;

	class Upgrades {
		DZE_Item_Upgrade_CarAVE[] = {"DZE_Veh_LandRover_Covered_Woodland_2",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarAVE",1 },{"DZE_Item_Metal_Sheet",6},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_LandRover_Covered_Woodland_2: DZE_Veh_LandRover_Covered_Woodland_1 {
	displayName = "$STR_DZE_VEH_LANDROVER_COVERED_WOODLAND_2_NAME";
	armor = 60;
	damageResistance = 0.02099;
	class HitPoints: HitPoints {
		class HitLFWheel: HitLFWheel {
			armor = 0.65;
		};
		class HitLBWheel: HitLBWheel {
			armor = 0.65;
		};
		class HitRFWheel: HitRFWheel {
			armor = 0.65;
		};
		class HitRBWheel: HitRBWheel {
			armor = 0.65;
		};
		class HitFuel: HitFuel {
			armor = 1.5;
		};
		class HitEngine: HitEngine {
			armor = 2.5;
		};
		class HitGlass1: HitGlass1 {
			armor = 0.25;
		};
	};

	class Upgrades {
		DZE_Item_Upgrade_CarLRK[] = {"DZE_Veh_LandRover_Covered_Woodland_3",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_LandRover_Covered_Woodland_3: DZE_Veh_LandRover_Covered_Woodland_2 {
	displayName = "$STR_DZE_VEH_LANDROVER_COVERED_WOODLAND_3_NAME";
	transportMaxWeapons = 30;
	transportMaxMagazines = 140;
    transportMaxBackpacks = 8;

	class Upgrades {
		DZE_Item_Upgrade_CarTNK[] = {"DZE_Veh_LandRover_Covered_Woodland_4",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarTNK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Parts_Fueltank",1},{"DZE_Item_JerryCan_Fuel",2},{"DZE_Item_Metal_Screws",1}}};
	};
};

class DZE_Veh_LandRover_Covered_Woodland_4: DZE_Veh_LandRover_Covered_Woodland_3 {
	displayName = "$STR_DZE_VEH_LANDROVER_COVERED_WOODLAND_4_NAME";
	fuelCapacity = 250;

	class Upgrades {};
};

class LandRover_Base: Car {
	class Turrets;
};
class LandRover_Special_CZ_EP1: LandRover_Base {
	class AnimationSources;
	class Turrets: Turrets {
		class AGS30_Turret;
		class PK_Turret;
	};
};
class DZE_Veh_LandRover_AGS30: LandRover_Special_CZ_EP1 {
	displayName = "$STR_DZE_VEH_LANDROVER_AGS30_NAME";
	descriptionShort = "$STR_DZE_VEH_LANDROVER_AGS30_DESC";
	vehicleClass = "DZE Vehicles Cars";
	DZE_MACRO_VEHICLE_CANSEE_NORMAL

	DZE_MACRO_VEHICLE_SIDE
	class ViewOptics;
	typicalCargo[] = {};
	class AnimationSources: AnimationSources {
		class ReloadAnim {
			source = "reload";
			weapon = "DZE_WepVeh_AGS30";
		};
		class ReloadMagazine {
			source = "reloadmagazine";
			weapon = "DZE_WepVeh_AGS30";
		};
		class Revolving {
			source = "revolving";
			weapon = "DZE_WepVeh_AGS30";
		};
		class ReloadAnim_2 {
			source = "reload";
			weapon = "DZE_WepVeh_PKTBC";
		};
		class ReloadMagazine_2 {
			source = "reloadmagazine";
			weapon = "DZE_WepVeh_PKTBC";
		};
		class Revolving_2 {
			source = "revolving";
			weapon = "DZE_WepVeh_PKTBC";
		};
	};
	class TransportMagazines {};
	class TransportWeapons {};
	transportMaxWeapons = 15;
	transportMaxMagazines = 70;
    transportMaxBackpacks = 4;
	class HitPoints;
	class HitLFWheel;
	class HitLBWheel;
	class HitRFWheel;
	class HitRBWheel;
	class HitFuel;
	class HitEngine;
	class HitGlass1;
	supplyRadius = 1.2;

	class Upgrades {
		DZE_Item_Upgrade_CarORP[] = {"DZE_Veh_LandRover_AGS30_1",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",4},{"DZE_Item_Metal_Screws",2}}};
	};
	class Turrets: Turrets {
		class AGS30_Turret: AGS30_Turret {
			weapons[] = {"DZE_WepVeh_AGS30"};
			magazines[] = {"DZE_Mag_30Rnd_30mm_AGS30", "DZE_Mag_30Rnd_30mm_AGS30", "DZE_Mag_30Rnd_30mm_AGS30", "DZE_Mag_30Rnd_30mm_AGS30", "DZE_Mag_30Rnd_30mm_AGS30", "DZE_Mag_30Rnd_30mm_AGS30"};
		};
		class PK_Turret: PK_Turret {
			weapons[] = {"DZE_WepVeh_PKTBC"};
			magazines[] = {"DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK"};
		};
	};
};

class DZE_Veh_LandRover_AGS30_1: DZE_Veh_LandRover_AGS30 {
	displayName = "$STR_DZE_VEH_LANDROVER_AGS30_1_NAME";
	original = "DZE_Veh_LandRover_AGS30";
	maxSpeed = 160;
	terrainCoef = 1.5;

	class Upgrades {
		DZE_Item_Upgrade_CarAVE[] = {"DZE_Veh_LandRover_AGS30_2",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarAVE",1 },{"DZE_Item_Metal_Sheet",6},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_LandRover_AGS30_2: DZE_Veh_LandRover_AGS30_1 {
	displayName = "$STR_DZE_VEH_LANDROVER_AGS30_2_NAME";
	armor = 60;
	damageResistance = 0.02099;
	class HitPoints: HitPoints {
		class HitLFWheel: HitLFWheel {
			armor = 0.65;
		};
		class HitLBWheel: HitLBWheel {
			armor = 0.65;
		};
		class HitRFWheel: HitRFWheel {
			armor = 0.65;
		};
		class HitRBWheel: HitRBWheel {
			armor = 0.65;
		};
		class HitFuel: HitFuel {
			armor = 1.5;
		};
		class HitEngine: HitEngine {
			armor = 2.5;
		};
		class HitGlass1: HitGlass1 {
			armor = 0.25;
		};
	};

	class Upgrades {
		DZE_Item_Upgrade_CarLRK[] = {"DZE_Veh_LandRover_AGS30_3",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_LandRover_AGS30_3: DZE_Veh_LandRover_AGS30_2 {
	displayName = "$STR_DZE_VEH_LANDROVER_AGS30_3_NAME";
	transportMaxWeapons = 30;
	transportMaxMagazines = 140;
    transportMaxBackpacks = 8;

	class Upgrades {
		DZE_Item_Upgrade_CarTNK[] = {"DZE_Veh_LandRover_AGS30_4",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarTNK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Parts_Fueltank",1},{"DZE_Item_JerryCan_Fuel",2},{"DZE_Item_Metal_Screws",1}}};
	};
};

class DZE_Veh_LandRover_AGS30_4: DZE_Veh_LandRover_AGS30_3 {
	displayName = "$STR_DZE_VEH_LANDROVER_AGS30_4_NAME";
	fuelCapacity = 250;

	class Upgrades {};
};

class LandRover_MG_Base_EP1: LandRover_Base {
	class Turrets;
};
class LandRover_MG_TK_EP1: LandRover_MG_Base_EP1 {
	class AnimationSources;
	class Turrets: Turrets {
		class MainTurret;
	};
};
class DZE_Veh_LandRover_M2: LandRover_MG_TK_EP1 {
	displayName = "$STR_DZE_VEH_LANDROVER_M2_NAME";
	descriptionShort = "$STR_DZE_VEH_LANDROVER_M2_DESC";
	vehicleClass = "DZE Vehicles Cars";
	DZE_MACRO_VEHICLE_CANSEE_NORMAL

	DZE_MACRO_VEHICLE_SIDE
	typicalCargo[] = {};
	class AnimationSources: AnimationSources {
		class ReloadAnim {
			source = "reload";
			weapon = "DZE_WepVeh_M2BC";
		};
		class ReloadMagazine {
			source = "reloadmagazine";
			weapon = "DZE_WepVeh_M2BC";
		};
		class Revolving {
			source = "revolving";
			weapon = "DZE_WepVeh_M2BC";
		};
	};
	class TransportMagazines {};
	class TransportWeapons {};
	transportMaxWeapons = 15;
	transportMaxMagazines = 70;
    transportMaxBackpacks = 4;
	class HitPoints;
	class HitLFWheel;
	class HitLBWheel;
	class HitRFWheel;
	class HitRBWheel;
	class HitFuel;
	class HitEngine;
	class HitGlass1;
	supplyRadius = 1.2;

	class Upgrades {
		DZE_Item_Upgrade_CarORP[] = {"DZE_Veh_LandRover_M2_1",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",4},{"DZE_Item_Metal_Screws",2}}};
	};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_M2BC"};
			magazines[] = {"DZE_Mag_100Rnd_127x99_M2", "DZE_Mag_100Rnd_127x99_M2", "DZE_Mag_100Rnd_127x99_M2", "DZE_Mag_100Rnd_127x99_M2", "DZE_Mag_100Rnd_127x99_M2", "DZE_Mag_100Rnd_127x99_M2"};
		};
	};
};

class DZE_Veh_LandRover_M2_1: DZE_Veh_LandRover_M2 {
	displayName = "$STR_DZE_VEH_LANDROVER_M2_1_NAME";
	original = "DZE_Veh_LandRover_M2";
	maxSpeed = 160;
	terrainCoef = 1.5;

	class Upgrades {
		DZE_Item_Upgrade_CarAVE[] = {"DZE_Veh_LandRover_M2_2",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarAVE",1 },{"DZE_Item_Metal_Sheet",6},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_LandRover_M2_2: DZE_Veh_LandRover_M2_1 {
	displayName = "$STR_DZE_VEH_LANDROVER_M2_2_NAME";
	armor = 60;
	damageResistance = 0.02099;
	class HitPoints: HitPoints {
		class HitLFWheel: HitLFWheel {
			armor = 0.65;
		};
		class HitLBWheel: HitLBWheel {
			armor = 0.65;
		};
		class HitRFWheel: HitRFWheel {
			armor = 0.65;
		};
		class HitRBWheel: HitRBWheel {
			armor = 0.65;
		};
		class HitFuel: HitFuel {
			armor = 1.5;
		};
		class HitEngine: HitEngine {
			armor = 2.5;
		};
		class HitGlass1: HitGlass1 {
			armor = 0.25;
		};
	};

	class Upgrades {
		DZE_Item_Upgrade_CarLRK[] = {"DZE_Veh_LandRover_M2_3",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_LandRover_M2_3: DZE_Veh_LandRover_M2_2 {
	displayName = "$STR_DZE_VEH_LANDROVER_M2_3_NAME";
	transportMaxWeapons = 30;
	transportMaxMagazines = 140;
    transportMaxBackpacks = 8;

	class Upgrades {
		DZE_Item_Upgrade_CarTNK[] = {"DZE_Veh_LandRover_M2_4",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarTNK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Parts_Fueltank",1},{"DZE_Item_JerryCan_Fuel",2},{"DZE_Item_Metal_Screws",1}}};
	};
};

class DZE_Veh_LandRover_M2_4: DZE_Veh_LandRover_M2_3 {
	displayName = "$STR_DZE_VEH_LANDROVER_M2_4_NAME";
	fuelCapacity = 250;

	class Upgrades {};
};

class LandRover_SPG9_Base_EP1: LandRover_Base {
	class Turrets;
};
class LandRover_SPG9_TK_EP1: LandRover_SPG9_Base_EP1 {
	class Turrets: Turrets {
		class MainTurret;
	};
};
class DZE_Veh_LandRover_SPG9: LandRover_SPG9_TK_EP1 {
	displayName = "$STR_DZE_VEH_LANDROVER_SPG9_NAME";
	descriptionShort = "$STR_DZE_VEH_LANDROVER_SPG9_DESC";
	vehicleClass = "DZE Vehicles Cars";
	DZE_MACRO_VEHICLE_CANSEE_NORMAL

	DZE_MACRO_VEHICLE_SIDE
	typicalCargo[] = {};
	class TransportMagazines {};
	class TransportWeapons {};
	transportMaxWeapons = 15;
	transportMaxMagazines = 70;
    transportMaxBackpacks = 4;
	class HitPoints;
	class HitLFWheel;
	class HitLBWheel;
	class HitRFWheel;
	class HitRBWheel;
	class HitFuel;
	class HitEngine;
	class HitGlass1;
	supplyRadius = 1.2;

	class Upgrades {
		DZE_Item_Upgrade_CarORP[] = {"DZE_Veh_LandRover_SPG9_1",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",4},{"DZE_Item_Metal_Screws",2}}};
	};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_SPG9"};
			magazines[] = {"DZE_Mag_L_PG9_AT", "DZE_Mag_L_OG9_HE", "DZE_Mag_L_PG9_AT", "DZE_Mag_L_OG9_HE", "DZE_Mag_L_PG9_AT", "DZE_Mag_L_OG9_HE", "DZE_Mag_L_PG9_AT", "DZE_Mag_L_OG9_HE", "DZE_Mag_L_PG9_AT", "DZE_Mag_L_OG9_HE", "DZE_Mag_L_PG9_AT", "DZE_Mag_L_OG9_HE", "DZE_Mag_L_PG9_AT", "DZE_Mag_L_OG9_HE", "DZE_Mag_L_PG9_AT", "DZE_Mag_L_OG9_HE"};
		};
	};
};

class DZE_Veh_LandRover_SPG9_1: DZE_Veh_LandRover_SPG9 {
	displayName = "$STR_DZE_VEH_LANDROVER_SPG9_1_NAME";
	original = "DZE_Veh_LandRover_SPG9";
	maxSpeed = 160;
	terrainCoef = 1.5;

	class Upgrades {
		DZE_Item_Upgrade_CarAVE[] = {"DZE_Veh_LandRover_SPG9_2",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarAVE",1 },{"DZE_Item_Metal_Sheet",6},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_LandRover_SPG9_2: DZE_Veh_LandRover_SPG9_1 {
	displayName = "$STR_DZE_VEH_LANDROVER_SPG9_2_NAME";
	armor = 60;
	damageResistance = 0.02099;
	class HitPoints: HitPoints {
		class HitLFWheel: HitLFWheel {
			armor = 0.65;
		};
		class HitLBWheel: HitLBWheel {
			armor = 0.65;
		};
		class HitRFWheel: HitRFWheel {
			armor = 0.65;
		};
		class HitRBWheel: HitRBWheel {
			armor = 0.65;
		};
		class HitFuel: HitFuel {
			armor = 1.5;
		};
		class HitEngine: HitEngine {
			armor = 2.5;
		};
		class HitGlass1: HitGlass1 {
			armor = 0.25;
		};
	};

	class Upgrades {
		DZE_Item_Upgrade_CarLRK[] = {"DZE_Veh_LandRover_SPG9_3",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_LandRover_SPG9_3: DZE_Veh_LandRover_SPG9_2 {
	displayName = "$STR_DZE_VEH_LANDROVER_SPG9_3_NAME";
	transportMaxWeapons = 30;
	transportMaxMagazines = 140;
    transportMaxBackpacks = 8;

	class Upgrades {
		DZE_Item_Upgrade_CarTNK[] = {"DZE_Veh_LandRover_SPG9_4",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarTNK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Parts_Fueltank",1},{"DZE_Item_JerryCan_Fuel",2},{"DZE_Item_Metal_Screws",1}}};
	};
};

class DZE_Veh_LandRover_SPG9_4: DZE_Veh_LandRover_SPG9_3 {
	displayName = "$STR_DZE_VEH_LANDROVER_SPG9_4_NAME";
	fuelCapacity = 250;

	class Upgrades {};
};
