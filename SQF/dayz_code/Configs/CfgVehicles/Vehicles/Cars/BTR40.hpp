class Wheeled_APC: Car {
	class Turrets;
};
class BTR40_MG_base_EP1: Wheeled_APC {
	class AnimationSources;
	class Turrets: Turrets {
		class MainTurret;
	};
};
class DZE_Veh_BTR40_DShKM_Green: BTR40_MG_base_EP1 {
	scope = 2;
	displayName = "$STR_DZE_VEH_BTR40_DSHKM_GREEN_NAME";
	descriptionShort = "$STR_DZE_VEH_BTR40_DSHKM_GREEN_DESC";
	vehicleClass = "DZE Vehicles Cars";

	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_NORMAL

	class HitPoints;
	class HitLFWheel;
	class HitLBWheel;
	class HitRFWheel;
	class HitRBWheel;
	class HitFuel;
	class HitEngine;
	hiddenSelectionsTextures[] = {"\ca\wheeled_e\btr40\data\btr40ext_co.paa"};
	supplyRadius = 1.3;

	class AnimationSources: AnimationSources {
		class ReloadAnim {
			source = "reload";
			weapon = "DZE_WepVeh_DSHKM";
		};
		class ReloadMagazine {
			source = "reloadmagazine";
			weapon = "DZE_WepVeh_DSHKM";
		};
		class Revolving {
			source = "revolving";
			weapon = "DZE_WepVeh_DSHKM";
		};
	};
	class Upgrades {
		DZE_Item_Upgrade_CarORP[] = {"DZE_Veh_BTR40_DShKM_Green_1",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",4},{"DZE_Item_Metal_Screws",2}}};
	};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_DSHKM"};
			magazines[] = {"DZE_Mag_50Rnd_127x107_DSHKM", "DZE_Mag_50Rnd_127x107_DSHKM", "DZE_Mag_50Rnd_127x107_DSHKM", "DZE_Mag_50Rnd_127x107_DSHKM", "DZE_Mag_50Rnd_127x107_DSHKM", "DZE_Mag_50Rnd_127x107_DSHKM"};
		};
	};
};

class DZE_Veh_BTR40_DShKM_Green_1: DZE_Veh_BTR40_DShKM_Green {
	displayName = "$STR_DZE_VEH_BTR40_DSHKM_GREEN_1_NAME";
	original = "DZE_Veh_BTR40_DShKM_Green";
	maxSpeed = 110; //base 90
	terrainCoef = 1.5; //base 2.5

	class Upgrades {
		DZE_Item_Upgrade_CarAVE[] = {"DZE_Veh_BTR40_DShKM_Green_2",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarAVE",1 },{"DZE_Item_Metal_Sheet",4},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_BTR40_DShKM_Green_2: DZE_Veh_BTR40_DShKM_Green_1 {
	displayName = "$STR_DZE_VEH_BTR40_DSHKM_GREEN_2_NAME";
	armor = 65; // base 40
	class HitPoints: HitPoints {
		class HitLFWheel: HitLFWheel {
			armor = 0.7;
		};
		class HitLBWheel: HitLBWheel {
			armor = 0.7;
		};
		class HitRFWheel: HitRFWheel {
			armor = 0.7;
		};
		class HitRBWheel: HitRBWheel {
			armor = 0.7;
		};
		class HitFuel: HitFuel {
			armor = 1.5;
		};
		class HitEngine: HitEngine {
			armor = 2.5;
		};
	};
	class Upgrades {
		DZE_Item_Upgrade_CarLRK[] = {"DZE_Veh_BTR40_DShKM_Green_3",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarLRK",1},{"DZE_Item_Metal_Parts",6},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Metal_Screws",1}}};
	};
};

class DZE_Veh_BTR40_DShKM_Green_3: DZE_Veh_BTR40_DShKM_Green_2 {
	displayName = "$STR_DZE_VEH_BTR40_DSHKM_GREEN_3_NAME";
	transportMaxWeapons = 20;
	transportMaxMagazines = 100;
	transportMaxBackpacks = 10;

	class Upgrades {
		DZE_Item_Upgrade_CarTNK[] = {"DZE_Veh_BTR40_DShKM_Green_4",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarTNK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Parts_FuelTank",1},{"DZE_Item_Barrel_Fuel",1}}};
	};
};

class DZE_Veh_BTR40_DShKM_Green_4: DZE_Veh_BTR40_DShKM_Green_3 {
	displayName = "$STR_DZE_VEH_BTR40_DSHKM_GREEN_4_NAME";
	fuelCapacity = 180; // base 100

	class Upgrades {};
};

class DZE_Veh_BTR40_DShKM_Woodland: DZE_Veh_BTR40_DShKM_Green {
	scope = 2;
	displayName = "$STR_DZE_VEH_BTR40_DSHKM_WOODLAND_NAME";
	descriptionShort = "$STR_DZE_VEH_BTR40_DSHKM_WOODLAND_DESC";
	hiddenSelectionsTextures[] = {"\ca\wheeled_e\btr40\data\btr40extcamo_co.paa"};

	class Upgrades {
		DZE_Item_Upgrade_CarORP[] = {"DZE_Veh_BTR40_DShKM_Woodland_1",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",4},{"DZE_Item_Metal_Screws",2}}};
	};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_DSHKM"};
			magazines[] = {"DZE_Mag_50Rnd_127x107_DSHKM", "DZE_Mag_50Rnd_127x107_DSHKM", "DZE_Mag_50Rnd_127x107_DSHKM", "DZE_Mag_50Rnd_127x107_DSHKM", "DZE_Mag_50Rnd_127x107_DSHKM", "DZE_Mag_50Rnd_127x107_DSHKM"};
		};
	};
};

class DZE_Veh_BTR40_DShKM_Woodland_1: DZE_Veh_BTR40_DShKM_Woodland {
	displayName = "$STR_DZE_VEH_BTR40_DSHKM_WOODLAND_1_NAME";
	original = "DZE_Veh_BTR40_DShKM_Woodland";
	maxSpeed = 110; //base 90
	terrainCoef = 1.5; //base 2.5

	class Upgrades {
		DZE_Item_Upgrade_CarAVE[] = {"DZE_Veh_BTR40_DShKM_Woodland_2",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarAVE",1 },{"DZE_Item_Metal_Sheet",4},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_BTR40_DShKM_Woodland_2: DZE_Veh_BTR40_DShKM_Woodland_1 {
	displayName = "$STR_DZE_VEH_BTR40_DSHKM_WOODLAND_2_NAME";
	armor = 65; // base 40
	class HitPoints: HitPoints {
		class HitLFWheel: HitLFWheel {
			armor = 0.7;
		};
		class HitLBWheel: HitLBWheel {
			armor = 0.7;
		};
		class HitRFWheel: HitRFWheel {
			armor = 0.7;
		};
		class HitRBWheel: HitRBWheel {
			armor = 0.7;
		};
		class HitFuel: HitFuel {
			armor = 1.5;
		};
		class HitEngine: HitEngine {
			armor = 2.5;
		};
	};
	class Upgrades {
		DZE_Item_Upgrade_CarLRK[] = {"DZE_Veh_BTR40_DShKM_Woodland_3",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarLRK",1},{"DZE_Item_Metal_Parts",6},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Metal_Screws",1}}};
	};
};

class DZE_Veh_BTR40_DShKM_Woodland_3: DZE_Veh_BTR40_DShKM_Woodland_2 {
	displayName = "$STR_DZE_VEH_BTR40_DSHKM_WOODLAND_3_NAME";
	transportMaxWeapons = 20;
	transportMaxMagazines = 100;
	transportMaxBackpacks = 10;

	class Upgrades {
		DZE_Item_Upgrade_CarTNK[] = {"DZE_Veh_BTR40_DShKM_Woodland_4",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarTNK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Parts_FuelTank",1},{"DZE_Item_Barrel_Fuel",1}}};
	};
};

class DZE_Veh_BTR40_DShKM_Woodland_4: DZE_Veh_BTR40_DShKM_Woodland_3 {
	displayName = "$STR_DZE_VEH_BTR40_DSHKM_WOODLAND_4_NAME";
	fuelCapacity = 180; // base 100

	class Upgrades {};
};


class BTR40_base_EP1;
class DZE_Veh_BTR40_Green: BTR40_base_EP1 {
	scope = 2;
	displayName = "$STR_DZE_VEH_BTR40_GREEN_NAME";
	descriptionShort = "$STR_DZE_VEH_BTR40_GREEN_DESC";
	vehicleClass = "DZE Vehicles Cars";

	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_NORMAL

	class HitPoints;
	class HitLFWheel;
	class HitLBWheel;
	class HitRFWheel;
	class HitRBWheel;
	class HitFuel;
	class HitEngine;
	hiddenSelectionsTextures[] = {"\ca\wheeled_e\btr40\data\btr40ext_co.paa"};
	supplyRadius = 1.3;

	class AnimationSources {
		class HitLFWheel {
			source = "Hit";
			hitpoint = "HitLFWheel";
			raw = 1;
		};
		class HitRFWheel {
			source = "Hit";
			hitpoint = "HitRFWheel";
			raw = 1;
		};
		class HitLBWheel {
			source = "Hit";
			hitpoint = "HitLBWheel";
			raw = 1;
		};
		class HitRBWheel {
			source = "Hit";
			hitpoint = "HitRBWheel";
			raw = 1;
		};
		class HitLF2Wheel {
			source = "Hit";
			hitpoint = "HitLF2Wheel";
			raw = 1;
		};
		class HitRF2Wheel {
			source = "Hit";
			hitpoint = "HitRF2Wheel";
			raw = 1;
		};
		class HitLMWheel {
			source = "Hit";
			hitpoint = "HitLMWheel";
			raw = 1;
		};
		class HitRMWheel {
			source = "Hit";
			hitpoint = "HitRMWheel";
			raw = 1;
		};
		class HitGlass1 {
			source = "Hit";
			hitpoint = "HitGlass1";
			raw = 1;
		};
		class HitGlass2 {
			source = "Hit";
			hitpoint = "HitGlass2";
			raw = 1;
		};
		class HitGlass3 {
			source = "Hit";
			hitpoint = "HitGlass3";
			raw = 1;
		};
		class HitGlass4 {
			source = "Hit";
			hitpoint = "HitGlass4";
			raw = 1;
		};
		class ReloadAnim {
			source = "user";
			initPhase = 0;
			animPeriod = 0;
		};
		class ReloadMagazine {
			source = "user";
			initPhase = 0;
			animPeriod = 0;
		};
		class Revolving {
			source = "user";
			initPhase = 0;
			animPeriod = 0;
		};
		class HatchAction {
			source = "user";
			animPeriod = 1;
			initPhase = 1;
		};
	};
	class Upgrades {
		DZE_Item_Upgrade_CarORP[] = {"DZE_Veh_BTR40_Green_1",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",4},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_BTR40_Green_1: DZE_Veh_BTR40_Green {
	displayName = "$STR_DZE_VEH_BTR40_GREEN_1_NAME";
	original = "DZE_Veh_BTR40_Green";
	maxSpeed = 110; //base 90
	terrainCoef = 1.5; //base 2.5

	class Upgrades {
		DZE_Item_Upgrade_CarAVE[] = {"DZE_Veh_BTR40_Green_2",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarAVE",1 },{"DZE_Item_Metal_Sheet",4},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_BTR40_Green_2: DZE_Veh_BTR40_Green_1 {
	displayName = "$STR_DZE_VEH_BTR40_GREEN_2_NAME";
	armor = 65; // base 40
	class HitPoints: HitPoints {
		class HitLFWheel: HitLFWheel {
			armor = 0.7;
		};
		class HitLBWheel: HitLBWheel {
			armor = 0.7;
		};
		class HitRFWheel: HitRFWheel {
			armor = 0.7;
		};
		class HitRBWheel: HitRBWheel {
			armor = 0.7;
		};
		class HitFuel: HitFuel {
			armor = 1.5;
		};
		class HitEngine: HitEngine {
			armor = 2.5;
		};
	};
	class Upgrades {
		DZE_Item_Upgrade_CarLRK[] = {"DZE_Veh_BTR40_Green_3",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarLRK",1},{"DZE_Item_Metal_Parts",6},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Metal_Screws",1}}};
	};
};

class DZE_Veh_BTR40_Green_3: DZE_Veh_BTR40_Green_2 {
	displayName = "$STR_DZE_VEH_BTR40_GREEN_3_NAME";
	transportMaxWeapons = 20;
	transportMaxMagazines = 100;
	transportMaxBackpacks = 10;

	class Upgrades {
		DZE_Item_Upgrade_CarTNK[] = {"DZE_Veh_BTR40_Green_4",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarTNK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Parts_FuelTank",1},{"DZE_Item_Barrel_Fuel",1}}};
	};
};

class DZE_Veh_BTR40_Green_4: DZE_Veh_BTR40_Green_3 {
	displayName = "$STR_DZE_VEH_BTR40_GREEN_4_NAME";
	fuelCapacity = 180; // base 100

	class Upgrades {};
};

class DZE_Veh_BTR40_Woodland: DZE_Veh_BTR40_Green {
	displayName = "$STR_DZE_VEH_BTR40_WOODLAND_NAME";
	descriptionShort = "$STR_DZE_VEH_BTR40_WOODLAND_DESC";
	hiddenSelectionsTextures[] = {"\ca\wheeled_e\btr40\data\btr40extcamo_co.paa"};

	class Upgrades {
		DZE_Item_Upgrade_CarORP[] = {"DZE_Veh_BTR40_Woodland_1",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",4},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_BTR40_Woodland_1: DZE_Veh_BTR40_Woodland {
	displayName = "$STR_DZE_VEH_BTR40_WOODLAND_1_NAME";
	original = "DZE_Veh_BTR40_Woodland";
	maxSpeed = 110; //base 90
	terrainCoef = 1.5; //base 2.5

	class Upgrades {
		DZE_Item_Upgrade_CarAVE[] = {"DZE_Veh_BTR40_Woodland_2",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarAVE",1 },{"DZE_Item_Metal_Sheet",4},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_BTR40_Woodland_2: DZE_Veh_BTR40_Woodland_1 {
	displayName = "$STR_DZE_VEH_BTR40_WOODLAND_2_NAME";
	armor = 65; // base 40
	class HitPoints: HitPoints {
		class HitLFWheel: HitLFWheel {
			armor = 0.7;
		};
		class HitLBWheel: HitLBWheel {
			armor = 0.7;
		};
		class HitRFWheel: HitRFWheel {
			armor = 0.7;
		};
		class HitRBWheel: HitRBWheel {
			armor = 0.7;
		};
		class HitFuel: HitFuel {
			armor = 1.5;
		};
		class HitEngine: HitEngine {
			armor = 2.5;
		};
	};
	class Upgrades {
		DZE_Item_Upgrade_CarLRK[] = {"DZE_Veh_BTR40_Woodland_3",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarLRK",1},{"DZE_Item_Metal_Parts",6},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Metal_Screws",1}}};
	};
};

class DZE_Veh_BTR40_Woodland_3: DZE_Veh_BTR40_Woodland_2 {
	displayName = "$STR_DZE_VEH_BTR40_WOODLAND_3_NAME";
	transportMaxWeapons = 20;
	transportMaxMagazines = 100;
	transportMaxBackpacks = 10;

	class Upgrades {
		DZE_Item_Upgrade_CarTNK[] = {"DZE_Veh_BTR40_Woodland_4",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarTNK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Parts_FuelTank",1},{"DZE_Item_Barrel_Fuel",1}}};
	};
};

class DZE_Veh_BTR40_Woodland_4: DZE_Veh_BTR40_Woodland_3 {
	displayName = "$STR_DZE_VEH_BTR40_WOODLAND_4_NAME";
	fuelCapacity = 180; // base 100

	class Upgrades {};
};
