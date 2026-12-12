class UAZ_Base;
class UAZ_MG_Base: UAZ_Base {
	class Turrets;
};
class UAZ_MG_TK_EP1: UAZ_MG_Base {
	class AnimationSources;
	class Turrets: Turrets {
		class MainTurret;
	};
};
class DZE_Veh_UAZ_DShKM_TK: UAZ_MG_TK_EP1 {
	displayName = "$STR_DZE_VEH_UAZ_DSHKM_TK_NAME";
	descriptionShort = "$STR_DZE_VEH_UAZ_DSHKM_TK_DESC";
	vehicleClass = "DZE Vehicles Cars";

	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_NORMAL
	supplyRadius = 1.3;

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
		DZE_Item_Upgrade_CarORP[] = {"DZE_Veh_UAZ_DShKM_TK_1",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarORP",1},{"DZE_Item_Parts_Engine",1},{"DZE_Item_Parts_Wheel",4},{"DZE_Item_Metal_Screws",2}}};
	};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_DSHKM"};
			magazines[] = {"DZE_Mag_50Rnd_127x107_DSHKM", "DZE_Mag_50Rnd_127x107_DSHKM", "DZE_Mag_50Rnd_127x107_DSHKM", "DZE_Mag_50Rnd_127x107_DSHKM", "DZE_Mag_50Rnd_127x107_DSHKM", "DZE_Mag_50Rnd_127x107_DSHKM"};
		};
	};
};

class DZE_Veh_UAZ_DShKM_TK_1: DZE_Veh_UAZ_DShKM_TK {
	displayName = "$STR_DZE_VEH_UAZ_DSHKM_TK_1_NAME";
	original = "DZE_Veh_UAZ_DShKM_TK";
	maxSpeed = 190;
	terrainCoef = 1;

	class Upgrades {
		DZE_Item_Upgrade_CarAVE[] = {"DZE_Veh_UAZ_DShKM_TK_2",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarAVE",1 },{"DZE_Item_Metal_Parts",6},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_UAZ_DShKM_TK_2: DZE_Veh_UAZ_DShKM_TK_1 {
	displayName = "$STR_DZE_VEH_UAZ_DSHKM_TK_2_NAME";
	armor = 75; // UAZ 40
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
		DZE_Item_Upgrade_CarLRK[] = {"DZE_Veh_UAZ_DShKM_TK_3",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_UAZ_DShKM_TK_3: DZE_Veh_UAZ_DShKM_TK_2 {
	displayName = "$STR_DZE_VEH_UAZ_DSHKM_TK_3_NAME";
	transportMaxWeapons = 20;  // car 10
	transportMaxMagazines = 100; // car 50
	transportMaxBackpacks = 9; // car 2, UAZ 7

	class Upgrades {
		DZE_Item_Upgrade_CarTNK[] = {"DZE_Veh_UAZ_DShKM_TK_4",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarTNK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Parts_Fueltank",1},{"DZE_Item_JerryCan_Fuel",2},{"DZE_Item_Metal_Screws",1}}};
	};
};

class DZE_Veh_UAZ_DShKM_TK_4: DZE_Veh_UAZ_DShKM_TK_3 {
	displayName = "$STR_DZE_VEH_UAZ_DSHKM_TK_4_NAME";
	fuelCapacity = 210; // car 100

	class Upgrades {};
};

class UAZ_MG_CDF: UAZ_MG_Base {
	class AnimationSources;
	class Turrets: Turrets {
		class MainTurret;
	};
};
class DZE_Veh_UAZ_DShKM_CDF: UAZ_MG_CDF {
	displayName = "$STR_DZE_VEH_UAZ_DSHKM_CDF_NAME";
	descriptionShort = "$STR_DZE_VEH_UAZ_DSHKM_CDF_DESC";
	vehicleClass = "DZE Vehicles Cars";

	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_NORMAL
	supplyRadius = 1.3;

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
		DZE_Item_Upgrade_CarORP[] = {"DZE_Veh_UAZ_DShKM_CDF_1",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarORP",1},{"DZE_Item_Parts_Engine",1},{"DZE_Item_Parts_Wheel",4},{"DZE_Item_Metal_Screws",2}}};
	};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_DSHKM"};
			magazines[] = {"DZE_Mag_50Rnd_127x107_DSHKM", "DZE_Mag_50Rnd_127x107_DSHKM", "DZE_Mag_50Rnd_127x107_DSHKM", "DZE_Mag_50Rnd_127x107_DSHKM", "DZE_Mag_50Rnd_127x107_DSHKM", "DZE_Mag_50Rnd_127x107_DSHKM"};
		};
	};
};

class DZE_Veh_UAZ_DShKM_CDF_1: DZE_Veh_UAZ_DShKM_CDF {
	displayName = "$STR_DZE_VEH_UAZ_DSHKM_CDF_1_NAME";
	original = "DZE_Veh_UAZ_DShKM_CDF";
	maxSpeed = 190;
	terrainCoef = 1;

	class Upgrades {
		DZE_Item_Upgrade_CarAVE[] = {"DZE_Veh_UAZ_DShKM_CDF_2",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarAVE",1 },{"DZE_Item_Metal_Parts",6},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_UAZ_DShKM_CDF_2: DZE_Veh_UAZ_DShKM_CDF_1 {
	displayName = "$STR_DZE_VEH_UAZ_DSHKM_CDF_2_NAME";
	armor = 75; // UAZ 40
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
		DZE_Item_Upgrade_CarLRK[] = {"DZE_Veh_UAZ_DShKM_CDF_3",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_UAZ_DShKM_CDF_3: DZE_Veh_UAZ_DShKM_CDF_2 {
	displayName = "$STR_DZE_VEH_UAZ_DSHKM_CDF_3_NAME";
	transportMaxWeapons = 20;  // car 10
	transportMaxMagazines = 100; // car 50
	transportMaxBackpacks = 9; // car 2, UAZ 7

	class Upgrades {
		DZE_Item_Upgrade_CarTNK[] = {"DZE_Veh_UAZ_DShKM_CDF_4",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarTNK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Parts_Fueltank",1},{"DZE_Item_JerryCan_Fuel",2},{"DZE_Item_Metal_Screws",1}}};
	};
};

class DZE_Veh_UAZ_DShKM_CDF_4: DZE_Veh_UAZ_DShKM_CDF_3 {
	displayName = "$STR_DZE_VEH_UAZ_DSHKM_CDF_4_NAME";
	fuelCapacity = 210; // car 100

	class Upgrades {};
};

class UAZ_MG_INS: UAZ_MG_Base {
	class AnimationSources;
	class Turrets: Turrets {
		class MainTurret;
	};
};
class DZE_Veh_UAZ_DShKM_INS: UAZ_MG_INS {
	displayName = "$STR_DZE_VEH_UAZ_DSHKM_INS_NAME";
	descriptionShort = "$STR_DZE_VEH_UAZ_DSHKM_INS_DESC";
	vehicleClass = "DZE Vehicles Cars";

	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_NORMAL
	supplyRadius = 1.3;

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
		DZE_Item_Upgrade_CarORP[] = {"DZE_Veh_UAZ_DShKM_INS_1",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarORP",1},{"DZE_Item_Parts_Engine",1},{"DZE_Item_Parts_Wheel",4},{"DZE_Item_Metal_Screws",2}}};
	};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_DSHKM"};
			magazines[] = {"DZE_Mag_50Rnd_127x107_DSHKM", "DZE_Mag_50Rnd_127x107_DSHKM", "DZE_Mag_50Rnd_127x107_DSHKM", "DZE_Mag_50Rnd_127x107_DSHKM", "DZE_Mag_50Rnd_127x107_DSHKM", "DZE_Mag_50Rnd_127x107_DSHKM"};
		};
	};
};

class DZE_Veh_UAZ_DShKM_INS_1: DZE_Veh_UAZ_DShKM_INS {
	displayName = "$STR_DZE_VEH_UAZ_DSHKM_INS_1_NAME";
	original = "DZE_Veh_UAZ_DShKM_INS";
	maxSpeed = 190;
	terrainCoef = 1;

	class Upgrades {
		DZE_Item_Upgrade_CarAVE[] = {"DZE_Veh_UAZ_DShKM_INS_2",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarAVE",1 },{"DZE_Item_Metal_Parts",6},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_UAZ_DShKM_INS_2: DZE_Veh_UAZ_DShKM_INS_1 {
	displayName = "$STR_DZE_VEH_UAZ_DSHKM_INS_2_NAME";
	armor = 75; // UAZ 40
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
		DZE_Item_Upgrade_CarLRK[] = {"DZE_Veh_UAZ_DShKM_INS_3",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_UAZ_DShKM_INS_3: DZE_Veh_UAZ_DShKM_INS_2 {
	displayName = "$STR_DZE_VEH_UAZ_DSHKM_INS_3_NAME";
	transportMaxWeapons = 20;  // car 10
	transportMaxMagazines = 100; // car 50
	transportMaxBackpacks = 9; // car 2, UAZ 7

	class Upgrades {
		DZE_Item_Upgrade_CarTNK[] = {"DZE_Veh_UAZ_DShKM_INS_4",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarTNK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Parts_Fueltank",1},{"DZE_Item_JerryCan_Fuel",2},{"DZE_Item_Metal_Screws",1}}};
	};
};

class DZE_Veh_UAZ_DShKM_INS_4: DZE_Veh_UAZ_DShKM_INS_3 {
	displayName = "$STR_DZE_VEH_UAZ_DSHKM_INS_4_NAME";
	fuelCapacity = 210; // car 100

	class Upgrades {};
};

class DZE_Veh_UAZ_DShKM_Rusty: UAZ_MG_TK_EP1 {
	displayName = "$STR_DZE_VEH_UAZ_DSHKM_RUSTY_NAME";
	descriptionShort = "$STR_DZE_VEH_UAZ_DSHKM_RUSTY_DESC";
	vehicleClass = "DZE Vehicles Cars";
	hiddenSelectionsTextures[] = {"\dayz_epoch_c\skins\uaz\uaz_main_wrecked_co.paa","\ca\wheeled\data\uaz_mount_002_co.paa"};

	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_NORMAL
	supplyRadius = 1.3;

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
		DZE_Item_Upgrade_CarORP[] = {"DZE_Veh_UAZ_DShKM_Rusty_1",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarORP",1},{"DZE_Item_Parts_Engine",1},{"DZE_Item_Parts_Wheel",4},{"DZE_Item_Metal_Screws",2}}};
	};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_DSHKM"};
			magazines[] = {"DZE_Mag_50Rnd_127x107_DSHKM", "DZE_Mag_50Rnd_127x107_DSHKM", "DZE_Mag_50Rnd_127x107_DSHKM", "DZE_Mag_50Rnd_127x107_DSHKM", "DZE_Mag_50Rnd_127x107_DSHKM", "DZE_Mag_50Rnd_127x107_DSHKM"};
		};
	};
};

class DZE_Veh_UAZ_DShKM_Rusty_1: DZE_Veh_UAZ_DShKM_Rusty {
	displayName = "$STR_DZE_VEH_UAZ_DSHKM_RUSTY_1_NAME";
	original = "DZE_Veh_UAZ_DShKM_Rusty";
	maxSpeed = 190;
	terrainCoef = 1;

	class Upgrades {
		DZE_Item_Upgrade_CarAVE[] = {"DZE_Veh_UAZ_DShKM_Rusty_2",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarAVE",1 },{"DZE_Item_Metal_Parts",6},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_UAZ_DShKM_Rusty_2: DZE_Veh_UAZ_DShKM_Rusty_1 {
	displayName = "$STR_DZE_VEH_UAZ_DSHKM_RUSTY_2_NAME";
	armor = 75; // UAZ 40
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
		DZE_Item_Upgrade_CarLRK[] = {"DZE_Veh_UAZ_DShKM_Rusty_3",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_UAZ_DShKM_Rusty_3: DZE_Veh_UAZ_DShKM_Rusty_2 {
	displayName = "$STR_DZE_VEH_UAZ_DSHKM_RUSTY_3_NAME";
	transportMaxWeapons = 20;  // car 10
	transportMaxMagazines = 100; // car 50
	transportMaxBackpacks = 9; // car 2, UAZ 7

	class Upgrades {
		DZE_Item_Upgrade_CarTNK[] = {"DZE_Veh_UAZ_DShKM_Rusty_4",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarTNK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Parts_Fueltank",1},{"DZE_Item_JerryCan_Fuel",2},{"DZE_Item_Metal_Screws",1}}};
	};
};

class DZE_Veh_UAZ_DShKM_Rusty_4: DZE_Veh_UAZ_DShKM_Rusty_3 {
	displayName = "$STR_DZE_VEH_UAZ_DSHKM_RUSTY_4_NAME";
	fuelCapacity = 210; // car 100

	class Upgrades {};
};

class DZE_Veh_UAZ_DShKM_Winter: UAZ_MG_TK_EP1 {
	displayName = "$STR_DZE_VEH_UAZ_DSHKM_WINTER_NAME";
	descriptionShort = "$STR_DZE_VEH_UAZ_DSHKM_WINTER_DESC";
	vehicleClass = "DZE Vehicles Cars";
	hiddenSelectionsTextures[] = {"\dayz_epoch_c\skins\uaz\uaz_winter.paa","\ca\wheeled\data\uaz_mount_002_co.paa"};

	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_NORMAL
	supplyRadius = 1.3;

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
		DZE_Item_Upgrade_CarORP[] = {"DZE_Veh_UAZ_DShKM_Winter_1",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarORP",1},{"DZE_Item_Parts_Engine",1},{"DZE_Item_Parts_Wheel",4},{"DZE_Item_Metal_Screws",2}}};
	};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_DSHKM"};
			magazines[] = {"DZE_Mag_50Rnd_127x107_DSHKM", "DZE_Mag_50Rnd_127x107_DSHKM", "DZE_Mag_50Rnd_127x107_DSHKM", "DZE_Mag_50Rnd_127x107_DSHKM", "DZE_Mag_50Rnd_127x107_DSHKM", "DZE_Mag_50Rnd_127x107_DSHKM"};
		};
	};
};

class DZE_Veh_UAZ_DShKM_Winter_1: DZE_Veh_UAZ_DShKM_Winter {
	displayName = "$STR_DZE_VEH_UAZ_DSHKM_WINTER_1_NAME";
	original = "DZE_Veh_UAZ_DShKM_Winter";
	maxSpeed = 190;
	terrainCoef = 1;

	class Upgrades {
		DZE_Item_Upgrade_CarAVE[] = {"DZE_Veh_UAZ_DShKM_Winter_2",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarAVE",1 },{"DZE_Item_Metal_Parts",6},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_UAZ_DShKM_Winter_2: DZE_Veh_UAZ_DShKM_Winter_1 {
	displayName = "$STR_DZE_VEH_UAZ_DSHKM_WINTER_2_NAME";
	armor = 75; // UAZ 40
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
		DZE_Item_Upgrade_CarLRK[] = {"DZE_Veh_UAZ_DShKM_Winter_3",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_UAZ_DShKM_Winter_3: DZE_Veh_UAZ_DShKM_Winter_2 {
	displayName = "$STR_DZE_VEH_UAZ_DSHKM_WINTER_3_NAME";
	transportMaxWeapons = 20;  // car 10
	transportMaxMagazines = 100; // car 50
	transportMaxBackpacks = 9; // car 2, UAZ 7

	class Upgrades {
		DZE_Item_Upgrade_CarTNK[] = {"DZE_Veh_UAZ_DShKM_Winter_4",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarTNK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Parts_Fueltank",1},{"DZE_Item_JerryCan_Fuel",2},{"DZE_Item_Metal_Screws",1}}};
	};
};

class DZE_Veh_UAZ_DShKM_Winter_4: DZE_Veh_UAZ_DShKM_Winter_3 {
	displayName = "$STR_DZE_VEH_UAZ_DSHKM_WINTER_4_NAME";
	fuelCapacity = 210; // car 100

	class Upgrades {};
};
