class BMP2_HQ_Base;
class BMP2_HQ_CDF: BMP2_HQ_Base {
	class AnimationSources;
	class Turrets;
};
class DZE_Veh_BMP2_HQ_CDF: BMP2_HQ_CDF {
	scope = 2;
	displayName = "$STR_DZE_VEH_BMP2_HQ_CDF_NAME";
	descriptionShort = "$STR_DZE_VEH_BMP2_HQ_CDF_DESC";
	vehicleClass = "DZE Vehicles Tanks";


	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_ARMORED
	transportMaxMagazines = 100;
	transportMaxWeapons = 20;
	transportMaxBackpacks = 6;
	supplyRadius = 1.8;


	class MainTurret; // External class reference


	class AnimationSources: AnimationSources {
		class ReloadAnim {
			source = "reload";
			weapon = "DZE_WepVeh_PKT";
		};
		class ReloadMagazine {
			source = "reloadmagazine";
			weapon = "DZE_WepVeh_PKT";
		};
		class Revolving {
			source = "revolving";
			weapon = "DZE_WepVeh_PKT";
		};
	};
	class Upgrades {
		DZE_Item_Upgrade_TankORP[] = {"DZE_Veh_BMP2_HQ_CDF_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankORP",1},{"DZE_Item_Parts_Engine",6},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",2}}};
	};
	weapons[] = {"DZE_WepVeh_Launcher_Smoke"};
	magazines[] = {"DZE_Mag_SmokeLauncherMag", "DZE_Mag_SmokeLauncherMag", "DZE_Mag_SmokeLauncherMag"};
	// External class reference
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_PKT"};
			magazines[] = {"DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK"};
		};
	};
};

class DZE_Veh_BMP2_HQ_CDF_1: DZE_Veh_BMP2_HQ_CDF {
	displayName = "$STR_DZE_VEH_BMP2_HQ_CDF_1_NAME";
	original = "DZE_Veh_BMP2_HQ_CDF";
	maxSpeed = 90; // base 65
	turnCoef = 2.0;  // base 1

	class Upgrades {
		DZE_Item_Upgrade_TankAVE[] = {"DZE_Veh_BMP2_HQ_CDF_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankAVE",1},{"DZE_Item_Metal_Sheet",8},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_BMP2_HQ_CDF_2: DZE_Veh_BMP2_HQ_CDF_1 {
	displayName = "$STR_DZE_VEH_BMP2_HQ_CDF_2_NAME";
	armor = 320; // base 250
	damageResistance = 0.035; // base 0.01796

	class Upgrades {
		DZE_Item_Upgrade_TankLRK[] = {"DZE_Veh_BMP2_HQ_CDF_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_BMP2_HQ_CDF_3: DZE_Veh_BMP2_HQ_CDF_2 {
	displayName = "$STR_DZE_VEH_BMP2_HQ_CDF_3_NAME";
	transportMaxWeapons = 40;
	transportMaxMagazines = 200;
	transportMaxBackpacks = 12;

	class Upgrades {
		DZE_Item_Upgrade_TankTNK[] = {"DZE_Veh_BMP2_HQ_CDF_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankTNK",1},{"DZE_Item_Parts_Fueltank",6},{"DZE_Item_Barrel_Fuel",4}}};
	};
};

class DZE_Veh_BMP2_HQ_CDF_4: DZE_Veh_BMP2_HQ_CDF_3 {
	displayName = "$STR_DZE_VEH_BMP2_HQ_CDF_4_NAME";
	fuelCapacity = 1200; // base 700

	class Upgrades {};
};

class BMP2_HQ_INS: BMP2_HQ_Base {
	class AnimationSources;
	class Turrets;
};
class DZE_Veh_BMP2_HQ_INS: BMP2_HQ_INS {
	scope = 2;
	displayName = "$STR_DZE_VEH_BMP2_HQ_INS_NAME";
	descriptionShort = "$STR_DZE_VEH_BMP2_HQ_INS_DESC";
	vehicleClass = "DZE Vehicles Tanks";


	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_ARMORED
	transportMaxMagazines = 100;
	transportMaxWeapons = 20;
	transportMaxBackpacks = 6;
	supplyRadius = 1.8;


	class MainTurret; // External class reference


	class AnimationSources: AnimationSources {
		class ReloadAnim {
			source = "reload";
			weapon = "DZE_WepVeh_PKT";
		};
		class ReloadMagazine {
			source = "reloadmagazine";
			weapon = "DZE_WepVeh_PKT";
		};
		class Revolving {
			source = "revolving";
			weapon = "DZE_WepVeh_PKT";
		};
	};
	class Upgrades {
		DZE_Item_Upgrade_TankORP[] = {"DZE_Veh_BMP2_HQ_INS_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankORP",1},{"DZE_Item_Parts_Engine",6},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",2}}};
	};
	weapons[] = {"DZE_WepVeh_Launcher_Smoke"};
	magazines[] = {"DZE_Mag_SmokeLauncherMag", "DZE_Mag_SmokeLauncherMag", "DZE_Mag_SmokeLauncherMag"};
	// External class reference
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_PKT"};
			magazines[] = {"DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK"};
		};
	};
};

class DZE_Veh_BMP2_HQ_INS_1: DZE_Veh_BMP2_HQ_INS {
	displayName = "$STR_DZE_VEH_BMP2_HQ_INS_1_NAME";
	original = "DZE_Veh_BMP2_HQ_INS";
	maxSpeed = 90; // base 65
	turnCoef = 2.0;  // base 1

	class Upgrades {
		DZE_Item_Upgrade_TankAVE[] = {"DZE_Veh_BMP2_HQ_INS_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankAVE",1},{"DZE_Item_Metal_Sheet",8},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_BMP2_HQ_INS_2: DZE_Veh_BMP2_HQ_INS_1 {
	displayName = "$STR_DZE_VEH_BMP2_HQ_INS_2_NAME";
	armor = 320; // base 250
	damageResistance = 0.035; // base 0.01796

	class Upgrades {
		DZE_Item_Upgrade_TankLRK[] = {"DZE_Veh_BMP2_HQ_INS_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_BMP2_HQ_INS_3: DZE_Veh_BMP2_HQ_INS_2 {
	displayName = "$STR_DZE_VEH_BMP2_HQ_INS_3_NAME";
	transportMaxWeapons = 40;
	transportMaxMagazines = 200;
	transportMaxBackpacks = 12;

	class Upgrades {
		DZE_Item_Upgrade_TankTNK[] = {"DZE_Veh_BMP2_HQ_INS_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankTNK",1},{"DZE_Item_Parts_Fueltank",6},{"DZE_Item_Barrel_Fuel",4}}};
	};
};

class DZE_Veh_BMP2_HQ_INS_4: DZE_Veh_BMP2_HQ_INS_3 {
	displayName = "$STR_DZE_VEH_BMP2_HQ_INS_4_NAME";
	fuelCapacity = 1200; // base 700

	class Upgrades {};
};

class BMP2_HQ_TK_EP1: BMP2_HQ_Base {
	class AnimationSources;
	class Turrets;
};
class DZE_Veh_BMP2_HQ_TK: BMP2_HQ_TK_EP1 {
	scope = 2;
	displayName = "$STR_DZE_VEH_BMP2_HQ_TK_NAME";
	descriptionShort = "$STR_DZE_VEH_BMP2_HQ_TK_DESC";
	vehicleClass = "DZE Vehicles Tanks";


	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_ARMORED
	transportMaxMagazines = 100;
	transportMaxWeapons = 20;
	transportMaxBackpacks = 6;
	supplyRadius = 1.8;


	class MainTurret; // External class reference


	class AnimationSources: AnimationSources {
		class ReloadAnim {
			source = "reload";
			weapon = "DZE_WepVeh_PKT";
		};
		class ReloadMagazine {
			source = "reloadmagazine";
			weapon = "DZE_WepVeh_PKT";
		};
		class Revolving {
			source = "revolving";
			weapon = "DZE_WepVeh_PKT";
		};
	};
	class Upgrades {
		DZE_Item_Upgrade_TankORP[] = {"DZE_Veh_BMP2_HQ_TK_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankORP",1},{"DZE_Item_Parts_Engine",6},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",2}}};
	};
	weapons[] = {"DZE_WepVeh_Launcher_Smoke"};
	magazines[] = {"DZE_Mag_SmokeLauncherMag", "DZE_Mag_SmokeLauncherMag", "DZE_Mag_SmokeLauncherMag"};
	// External class reference
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_PKT"};
			magazines[] = {"DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK"};
		};
	};
};

class DZE_Veh_BMP2_HQ_TK_1: DZE_Veh_BMP2_HQ_TK {
	displayName = "$STR_DZE_VEH_BMP2_HQ_TK_1_NAME";
	original = "DZE_Veh_BMP2_HQ_TK";
	maxSpeed = 90; // base 65
	turnCoef = 2.0;  // base 1

	class Upgrades {
		DZE_Item_Upgrade_TankAVE[] = {"DZE_Veh_BMP2_HQ_TK_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankAVE",1},{"DZE_Item_Metal_Sheet",8},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_BMP2_HQ_TK_2: DZE_Veh_BMP2_HQ_TK_1 {
	displayName = "$STR_DZE_VEH_BMP2_HQ_TK_2_NAME";
	armor = 320; // base 250
	damageResistance = 0.035; // base 0.01796

	class Upgrades {
		DZE_Item_Upgrade_TankLRK[] = {"DZE_Veh_BMP2_HQ_TK_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_BMP2_HQ_TK_3: DZE_Veh_BMP2_HQ_TK_2 {
	displayName = "$STR_DZE_VEH_BMP2_HQ_TK_3_NAME";
	transportMaxWeapons = 40;
	transportMaxMagazines = 200;
	transportMaxBackpacks = 12;

	class Upgrades {
		DZE_Item_Upgrade_TankTNK[] = {"DZE_Veh_BMP2_HQ_TK_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankTNK",1},{"DZE_Item_Parts_Fueltank",6},{"DZE_Item_Barrel_Fuel",4}}};
	};
};

class DZE_Veh_BMP2_HQ_TK_4: DZE_Veh_BMP2_HQ_TK_3 {
	displayName = "$STR_DZE_VEH_BMP2_HQ_TK_4_NAME";
	fuelCapacity = 1200; // base 700

	class Upgrades {};
};

class BMP2_Ambul_INS;
class DZE_Veh_BMP2_Ambulance_INS: BMP2_Ambul_INS {
	displayName = "$STR_DZE_VEH_BMP2_AMBULANCE_INS_NAME";
	descriptionShort = "$STR_DZE_VEH_BMP2_AMBULANCE_INS_DESC";
	vehicleClass = "DZE Vehicles Tanks";


	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_ARMORED
	transportMaxMagazines = 100;
	transportMaxWeapons = 20;
	transportMaxBackpacks = 6;
	supplyRadius = 1.8;
	attendant = 0;


	class AnimationSources {
		class recoil_source {
			source = "user";
			initPhase = 0;
			animPeriod = 0;
		};
	};
	class Upgrades {
		DZE_Item_Upgrade_TankORP[] = {"DZE_Veh_BMP2_Ambulance_INS_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankORP",1},{"DZE_Item_Parts_Engine",6},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",2}}};
	};
	weapons[] = {"DZE_WepVeh_Launcher_Smoke"};
	magazines[] = {"DZE_Mag_SmokeLauncherMag", "DZE_Mag_SmokeLauncherMag", "DZE_Mag_SmokeLauncherMag"};
};

class DZE_Veh_BMP2_Ambulance_INS_1: DZE_Veh_BMP2_Ambulance_INS {
	displayName = "$STR_DZE_VEH_BMP2_AMBULANCE_INS_1_NAME";
	original = "DZE_Veh_BMP2_Ambulance_INS";
	maxSpeed = 90; // base 65
	turnCoef = 2.0;  // base 1

	class Upgrades {
		DZE_Item_Upgrade_TankAVE[] = {"DZE_Veh_BMP2_Ambulance_INS_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankAVE",1},{"DZE_Item_Metal_Sheet",8},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_BMP2_Ambulance_INS_2: DZE_Veh_BMP2_Ambulance_INS_1 {
	displayName = "$STR_DZE_VEH_BMP2_AMBULANCE_INS_2_NAME";
	armor = 320; // base 250
	damageResistance = 0.035; // base 0.01796

	class Upgrades {
		DZE_Item_Upgrade_TankLRK[] = {"DZE_Veh_BMP2_Ambulance_INS_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_BMP2_Ambulance_INS_3: DZE_Veh_BMP2_Ambulance_INS_2 {
	displayName = "$STR_DZE_VEH_BMP2_AMBULANCE_INS_3_NAME";
	transportMaxWeapons = 40;
	transportMaxMagazines = 200;
	transportMaxBackpacks = 12;

	class Upgrades {
		DZE_Item_Upgrade_TankTNK[] = {"DZE_Veh_BMP2_Ambulance_INS_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankTNK",1},{"DZE_Item_Parts_Fueltank",6},{"DZE_Item_Barrel_Fuel",4}}};
	};
};

class DZE_Veh_BMP2_Ambulance_INS_4: DZE_Veh_BMP2_Ambulance_INS_3 {
	displayName = "$STR_DZE_VEH_BMP2_AMBULANCE_INS_4_NAME";
	fuelCapacity = 1200; // base 700

	class Upgrades {};
};

class BMP2_Ambul_CDF;
class DZE_Veh_BMP2_Ambulance_CDF: BMP2_Ambul_CDF {
	displayName = "$STR_DZE_VEH_BMP2_AMBULANCE_CDF_NAME";
	descriptionShort = "$STR_DZE_VEH_BMP2_AMBULANCE_CDF_DESC";
	vehicleClass = "DZE Vehicles Tanks";


	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_ARMORED
	transportMaxMagazines = 100;
	transportMaxWeapons = 20;
	transportMaxBackpacks = 6;
	supplyRadius = 1.8;
	attendant = 0;


	class AnimationSources {
		class recoil_source {
			source = "user";
			initPhase = 0;
			animPeriod = 0;
		};
	};
	class Upgrades {
		DZE_Item_Upgrade_TankORP[] = {"DZE_Veh_BMP2_Ambulance_CDF_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankORP",1},{"DZE_Item_Parts_Engine",6},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",2}}};
	};
	weapons[] = {"DZE_WepVeh_Launcher_Smoke"};
	magazines[] = {"DZE_Mag_SmokeLauncherMag", "DZE_Mag_SmokeLauncherMag", "DZE_Mag_SmokeLauncherMag"};
};

class DZE_Veh_BMP2_Ambulance_CDF_1: DZE_Veh_BMP2_Ambulance_CDF {
	displayName = "$STR_DZE_VEH_BMP2_AMBULANCE_CDF_1_NAME";
	original = "DZE_Veh_BMP2_Ambulance_CDF";
	maxSpeed = 90; // base 65
	turnCoef = 2.0;  // base 1

	class Upgrades {
		DZE_Item_Upgrade_TankAVE[] = {"DZE_Veh_BMP2_Ambulance_CDF_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankAVE",1},{"DZE_Item_Metal_Sheet",8},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_BMP2_Ambulance_CDF_2: DZE_Veh_BMP2_Ambulance_CDF_1 {
	displayName = "$STR_DZE_VEH_BMP2_AMBULANCE_CDF_2_NAME";
	armor = 320; // base 250
	damageResistance = 0.035; // base 0.01796

	class Upgrades {
		DZE_Item_Upgrade_TankLRK[] = {"DZE_Veh_BMP2_Ambulance_CDF_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_BMP2_Ambulance_CDF_3: DZE_Veh_BMP2_Ambulance_CDF_2 {
	displayName = "$STR_DZE_VEH_BMP2_AMBULANCE_CDF_3_NAME";
	transportMaxWeapons = 40;
	transportMaxMagazines = 200;
	transportMaxBackpacks = 12;

	class Upgrades {
		DZE_Item_Upgrade_TankTNK[] = {"DZE_Veh_BMP2_Ambulance_CDF_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankTNK",1},{"DZE_Item_Parts_Fueltank",6},{"DZE_Item_Barrel_Fuel",4}}};
	};
};

class DZE_Veh_BMP2_Ambulance_CDF_4: DZE_Veh_BMP2_Ambulance_CDF_3 {
	displayName = "$STR_DZE_VEH_BMP2_AMBULANCE_CDF_4_NAME";
	fuelCapacity = 1200; // base 700

	class Upgrades {};
};

class DZE_Veh_BMP2_Ambulance_Winter: DZE_Veh_BMP2_Ambulance_CDF {
	displayName = "$STR_DZE_VEH_BMP2_AMBULANCE_WINTER_NAME";
	descriptionShort = "$STR_DZE_VEH_BMP2_AMBULANCE_WINTER_DESC";
	hiddenSelectionsTextures[] = {"\dayz_epoch_c\skins\bmp\bmp2_01_camo_winter_co.paa","\dayz_epoch_c\skins\bmp\bmp2_02_camo_winter_co.paa"};

	class Upgrades {
		DZE_Item_Upgrade_TankORP[] = {"DZE_Veh_BMP2_Ambulance_Winter_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankORP",1},{"DZE_Item_Parts_Engine",6},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",2}}};
	};
	weapons[] = {"DZE_WepVeh_Launcher_Smoke"};
	magazines[] = {"DZE_Mag_SmokeLauncherMag", "DZE_Mag_SmokeLauncherMag", "DZE_Mag_SmokeLauncherMag"};
};

class DZE_Veh_BMP2_Ambulance_Winter_1: DZE_Veh_BMP2_Ambulance_Winter {
	displayName = "$STR_DZE_VEH_BMP2_AMBULANCE_WINTER_1_NAME";
	original = "DZE_Veh_BMP2_Ambulance_Winter";
	maxSpeed = 90; // base 65
	turnCoef = 2.0;  // base 1

	class Upgrades {
		DZE_Item_Upgrade_TankAVE[] = {"DZE_Veh_BMP2_Ambulance_Winter_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankAVE",1},{"DZE_Item_Metal_Sheet",8},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_BMP2_Ambulance_Winter_2: DZE_Veh_BMP2_Ambulance_Winter_1 {
	displayName = "$STR_DZE_VEH_BMP2_AMBULANCE_WINTER_2_NAME";
	armor = 320; // base 250
	damageResistance = 0.035; // base 0.01796

	class Upgrades {
		DZE_Item_Upgrade_TankLRK[] = {"DZE_Veh_BMP2_Ambulance_Winter_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_BMP2_Ambulance_Winter_3: DZE_Veh_BMP2_Ambulance_Winter_2 {
	displayName = "$STR_DZE_VEH_BMP2_AMBULANCE_WINTER_3_NAME";
	transportMaxWeapons = 40;
	transportMaxMagazines = 200;
	transportMaxBackpacks = 12;

	class Upgrades {
		DZE_Item_Upgrade_TankTNK[] = {"DZE_Veh_BMP2_Ambulance_Winter_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankTNK",1},{"DZE_Item_Parts_Fueltank",6},{"DZE_Item_Barrel_Fuel",4}}};
	};
};

class DZE_Veh_BMP2_Ambulance_Winter_4: DZE_Veh_BMP2_Ambulance_Winter_3 {
	displayName = "$STR_DZE_VEH_BMP2_AMBULANCE_WINTER_4_NAME";
	fuelCapacity = 1200; // base 700

	class Upgrades {};
};

class Tracked_APC: Tank {
	class Turrets: Turrets {
		class MainTurret;
	};
};
class BMP2_Base: Tracked_APC {
	class Turrets: Turrets {
		class MainTurret;
	};
};
class BMP2_INS: BMP2_Base {
	class AnimationSources;
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			class Turrets: Turrets {
				class CommanderOptics;
			};
		};
	};
};
class DZE_Veh_BMP2_Rusty: BMP2_INS {
	scope = 2;
	displayName = "$STR_DZE_VEH_BMP2_RUSTY_NAME";
	descriptionShort = "$STR_DZE_VEH_BMP2_RUSTY_DESC";
	vehicleClass = "DZE Vehicles Tanks";
	DZE_MACRO_VEHICLE_CANSEE_ARMORED

	DZE_MACRO_VEHICLE_SIDE
	hiddenSelectionsTextures[] = {"\dayz_epoch_c\skins\bmp\bmp2_01_wrecked_co.paa","\dayz_epoch_c\skins\bmp\bmp2_02_wrecked_co.paa"};

	class AnimationSources: AnimationSources {
		class recoil_source {
			source = "reload";
			weapon = "DZE_WepVeh_2A42";
		};
	};
	class Upgrades {
		DZE_Item_Upgrade_TankORP[] = {"DZE_Veh_BMP2_Rusty_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankORP",1},{"DZE_Item_Parts_Engine",6},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",2}}};
	};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_2A42", "DZE_WepVeh_PKTBC", "DZE_WepVeh_AT5LauncherSingle"};
			magazines[] = {"DZE_Mag_250Rnd_30mmAP_2A42", "DZE_Mag_250Rnd_30mmHE_2A42", "DZE_Mag_1500Rnd_762x54_PKT", "DZE_Mag_8Rnd_AT5_BMP2"};
			class Turrets: Turrets {
				class CommanderOptics: CommanderOptics {
					weapons[] = {"DZE_WepVeh_Launcher_Smoke"};
					magazines[] = {"DZE_Mag_SmokeLauncherMag", "DZE_Mag_SmokeLauncherMag"};
				};
			};
		};
	};
};

class DZE_Veh_BMP2_Rusty_1: DZE_Veh_BMP2_Rusty {
	displayName = "$STR_DZE_VEH_BMP2_RUSTY_1_NAME";
	original = "DZE_Veh_BMP2_Rusty";
	maxSpeed = 90; // base 65
	turnCoef = 2.0;  // base 1

	class Upgrades {
		DZE_Item_Upgrade_TankAVE[] = {"DZE_Veh_BMP2_Rusty_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankAVE",1},{"DZE_Item_Metal_Sheet",8},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_BMP2_Rusty_2: DZE_Veh_BMP2_Rusty_1 {
	displayName = "$STR_DZE_VEH_BMP2_RUSTY_2_NAME";
	armor = 320; // base 250
	damageResistance = 0.035; // base 0.01796

	class Upgrades {
		DZE_Item_Upgrade_TankLRK[] = {"DZE_Veh_BMP2_Rusty_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_BMP2_Rusty_3: DZE_Veh_BMP2_Rusty_2 {
	displayName = "$STR_DZE_VEH_BMP2_RUSTY_3_NAME";
	transportMaxWeapons = 40;
	transportMaxMagazines = 200;
	transportMaxBackpacks = 12;

	class Upgrades {
		DZE_Item_Upgrade_TankTNK[] = {"DZE_Veh_BMP2_Rusty_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankTNK",1},{"DZE_Item_Parts_Fueltank",6},{"DZE_Item_Barrel_Fuel",4}}};
	};
};

class DZE_Veh_BMP2_Rusty_4: DZE_Veh_BMP2_Rusty_3 {
	displayName = "$STR_DZE_VEH_BMP2_RUSTY_4_NAME";
	fuelCapacity = 1200; // base 700

	class Upgrades {};
};

class DZE_Veh_BMP2_Winter: BMP2_INS {
	scope = 2;
	displayName = "$STR_DZE_VEH_BMP2_WINTER_NAME";
	descriptionShort = "$STR_DZE_VEH_BMP2_WINTER_DESC";
	vehicleClass = "DZE Vehicles Tanks";
	DZE_MACRO_VEHICLE_CANSEE_ARMORED
	hiddenSelectionsTextures[] = {"\dayz_epoch_c\skins\bmp\bmp2_01_winter.paa","\dayz_epoch_c\skins\bmp\bmp2_02_winter.paa"};


	class AnimationSources: AnimationSources {
		class recoil_source {
			source = "reload";
			weapon = "DZE_WepVeh_2A42";
		};
	};
	class Upgrades {
		DZE_Item_Upgrade_TankORP[] = {"DZE_Veh_BMP2_Winter_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankORP",1},{"DZE_Item_Parts_Engine",6},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",2}}};
	};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_2A42", "DZE_WepVeh_PKTBC", "DZE_WepVeh_AT5LauncherSingle"};
			magazines[] = {"DZE_Mag_250Rnd_30mmAP_2A42", "DZE_Mag_250Rnd_30mmHE_2A42", "DZE_Mag_1500Rnd_762x54_PKT", "DZE_Mag_8Rnd_AT5_BMP2"};
			class Turrets: Turrets {
				class CommanderOptics: CommanderOptics {
					weapons[] = {"DZE_WepVeh_Launcher_Smoke"};
					magazines[] = {"DZE_Mag_SmokeLauncherMag", "DZE_Mag_SmokeLauncherMag"};
				};
			};
		};
	};
};

class DZE_Veh_BMP2_Winter_1: DZE_Veh_BMP2_Winter {
	displayName = "$STR_DZE_VEH_BMP2_WINTER_1_NAME";
	original = "DZE_Veh_BMP2_Winter";
	maxSpeed = 90; // base 65
	turnCoef = 2.0;  // base 1

	class Upgrades {
		DZE_Item_Upgrade_TankAVE[] = {"DZE_Veh_BMP2_Winter_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankAVE",1},{"DZE_Item_Metal_Sheet",8},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_BMP2_Winter_2: DZE_Veh_BMP2_Winter_1 {
	displayName = "$STR_DZE_VEH_BMP2_WINTER_2_NAME";
	armor = 320; // base 250
	damageResistance = 0.035; // base 0.01796

	class Upgrades {
		DZE_Item_Upgrade_TankLRK[] = {"DZE_Veh_BMP2_Winter_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_BMP2_Winter_3: DZE_Veh_BMP2_Winter_2 {
	displayName = "$STR_DZE_VEH_BMP2_WINTER_3_NAME";
	transportMaxWeapons = 40;
	transportMaxMagazines = 200;
	transportMaxBackpacks = 12;

	class Upgrades {
		DZE_Item_Upgrade_TankTNK[] = {"DZE_Veh_BMP2_Winter_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankTNK",1},{"DZE_Item_Parts_Fueltank",6},{"DZE_Item_Barrel_Fuel",4}}};
	};
};

class DZE_Veh_BMP2_Winter_4: DZE_Veh_BMP2_Winter_3 {
	displayName = "$STR_DZE_VEH_BMP2_WINTER_4_NAME";
	fuelCapacity = 1200; // base 700

	class Upgrades {};
};

class BMP2_ACR: BMP2_Base {
	class AnimationSources;
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			class Turrets: Turrets {
				class CommanderOptics;
			};
		};
	};
};
class DZE_Veh_BMP2_Woodland: BMP2_ACR {
	scope = 2;
	displayName = "$STR_DZE_VEH_BMP2_WOODLAND_NAME";
	descriptionShort = "$STR_DZE_VEH_BMP2_WOODLAND_DESC";
	vehicleClass = "DZE Vehicles Tanks";


	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_ARMORED
	transportMaxMagazines = 100;
	transportMaxWeapons = 20;
	transportMaxBackpacks = 6;
	supplyRadius = 1.8;


	class AnimationSources: AnimationSources {
		class recoil_source {
			source = "reload";
			weapon = "DZE_WepVeh_2A42";
		};
	};
	class Upgrades {
		DZE_Item_Upgrade_TankORP[] = {"DZE_Veh_BMP2_Woodland_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankORP",1},{"DZE_Item_Parts_Engine",6},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",2}}};
	};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_2A42", "DZE_WepVeh_PKTBC", "DZE_WepVeh_AT5LauncherSingle"};
			magazines[] = {"DZE_Mag_250Rnd_30mmAP_2A42", "DZE_Mag_250Rnd_30mmHE_2A42", "DZE_Mag_1500Rnd_762x54_PKT", "DZE_Mag_8Rnd_AT5_BMP2"};
			class Turrets: Turrets {
				class CommanderOptics: CommanderOptics {
					weapons[] = {"DZE_WepVeh_Launcher_Smoke"};
					magazines[] = {"DZE_Mag_SmokeLauncherMag", "DZE_Mag_SmokeLauncherMag"};
				};
			};
		};
	};
};

class DZE_Veh_BMP2_Woodland_1: DZE_Veh_BMP2_Woodland {
	displayName = "$STR_DZE_VEH_BMP2_WOODLAND_1_NAME";
	original = "DZE_Veh_BMP2_Woodland";
	maxSpeed = 90; // base 65
	turnCoef = 2.0;  // base 1

	class Upgrades {
		DZE_Item_Upgrade_TankAVE[] = {"DZE_Veh_BMP2_Woodland_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankAVE",1},{"DZE_Item_Metal_Sheet",8},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_BMP2_Woodland_2: DZE_Veh_BMP2_Woodland_1 {
	displayName = "$STR_DZE_VEH_BMP2_WOODLAND_2_NAME";
	armor = 320; // base 250
	damageResistance = 0.035; // base 0.01796

	class Upgrades {
		DZE_Item_Upgrade_TankLRK[] = {"DZE_Veh_BMP2_Woodland_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_BMP2_Woodland_3: DZE_Veh_BMP2_Woodland_2 {
	displayName = "$STR_DZE_VEH_BMP2_WOODLAND_3_NAME";
	transportMaxWeapons = 40;
	transportMaxMagazines = 200;
	transportMaxBackpacks = 12;

	class Upgrades {
		DZE_Item_Upgrade_TankTNK[] = {"DZE_Veh_BMP2_Woodland_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankTNK",1},{"DZE_Item_Parts_Fueltank",6},{"DZE_Item_Barrel_Fuel",4}}};
	};
};

class DZE_Veh_BMP2_Woodland_4: DZE_Veh_BMP2_Woodland_3 {
	displayName = "$STR_DZE_VEH_BMP2_WOODLAND_4_NAME";
	fuelCapacity = 1200; // base 700

	class Upgrades {};
};

class BMP2_CDF: BMP2_Base {
	class AnimationSources;
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			class Turrets: Turrets {
				class CommanderOptics;
			};
		};
	};
};
class DZE_Veh_BMP2_CDF: BMP2_CDF {
	scope = 2;
	displayName = "$STR_DZE_VEH_BMP2_CDF_NAME";
	descriptionShort = "$STR_DZE_VEH_BMP2_CDF_DESC";
	vehicleClass = "DZE Vehicles Tanks";


	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_ARMORED
	transportMaxMagazines = 100;
	transportMaxWeapons = 20;
	transportMaxBackpacks = 6;
	supplyRadius = 1.8;


	class AnimationSources: AnimationSources {
		class recoil_source {
			source = "reload";
			weapon = "DZE_WepVeh_2A42";
		};
	};
	class Upgrades {
		DZE_Item_Upgrade_TankORP[] = {"DZE_Veh_BMP2_CDF_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankORP",1},{"DZE_Item_Parts_Engine",6},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",2}}};
	};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_2A42", "DZE_WepVeh_PKTBC", "DZE_WepVeh_AT5LauncherSingle"};
			magazines[] = {"DZE_Mag_250Rnd_30mmAP_2A42", "DZE_Mag_250Rnd_30mmHE_2A42", "DZE_Mag_1500Rnd_762x54_PKT", "DZE_Mag_8Rnd_AT5_BMP2"};
			class Turrets: Turrets {
				class CommanderOptics: CommanderOptics {
					weapons[] = {"DZE_WepVeh_Launcher_Smoke"};
					magazines[] = {"DZE_Mag_SmokeLauncherMag", "DZE_Mag_SmokeLauncherMag"};
				};
			};
		};
	};
};

class DZE_Veh_BMP2_CDF_1: DZE_Veh_BMP2_CDF {
	displayName = "$STR_DZE_VEH_BMP2_CDF_1_NAME";
	original = "DZE_Veh_BMP2_CDF";
	maxSpeed = 90; // base 65
	turnCoef = 2.0;  // base 1

	class Upgrades {
		DZE_Item_Upgrade_TankAVE[] = {"DZE_Veh_BMP2_CDF_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankAVE",1},{"DZE_Item_Metal_Sheet",8},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_BMP2_CDF_2: DZE_Veh_BMP2_CDF_1 {
	displayName = "$STR_DZE_VEH_BMP2_CDF_2_NAME";
	armor = 320; // base 250
	damageResistance = 0.035; // base 0.01796

	class Upgrades {
		DZE_Item_Upgrade_TankLRK[] = {"DZE_Veh_BMP2_CDF_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_BMP2_CDF_3: DZE_Veh_BMP2_CDF_2 {
	displayName = "$STR_DZE_VEH_BMP2_CDF_3_NAME";
	transportMaxWeapons = 40;
	transportMaxMagazines = 200;
	transportMaxBackpacks = 12;

	class Upgrades {
		DZE_Item_Upgrade_TankTNK[] = {"DZE_Veh_BMP2_CDF_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankTNK",1},{"DZE_Item_Parts_Fueltank",6},{"DZE_Item_Barrel_Fuel",4}}};
	};
};

class DZE_Veh_BMP2_CDF_4: DZE_Veh_BMP2_CDF_3 {
	displayName = "$STR_DZE_VEH_BMP2_CDF_4_NAME";
	fuelCapacity = 1200; // base 700

	class Upgrades {};
};

class BMP2_Des_ACR: BMP2_ACR {
	class AnimationSources;
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			class Turrets: Turrets {
				class CommanderOptics;
			};
		};
	};
};
class DZE_Veh_BMP2_Desert: BMP2_Des_ACR {
	scope = 2;
	displayName = "$STR_DZE_VEH_BMP2_DESERT_NAME";
	descriptionShort = "$STR_DZE_VEH_BMP2_DESERT_DESC";
	vehicleClass = "DZE Vehicles Tanks";


	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_ARMORED
	transportMaxMagazines = 100;
	transportMaxWeapons = 20;
	transportMaxBackpacks = 6;
	supplyRadius = 1.8;


	class AnimationSources: AnimationSources {
		class recoil_source {
			source = "reload";
			weapon = "DZE_WepVeh_2A42";
		};
	};
	class Upgrades {
		DZE_Item_Upgrade_TankORP[] = {"DZE_Veh_BMP2_Desert_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankORP",1},{"DZE_Item_Parts_Engine",6},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",2}}};
	};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_2A42", "DZE_WepVeh_PKTBC", "DZE_WepVeh_AT5LauncherSingle"};
			magazines[] = {"DZE_Mag_250Rnd_30mmAP_2A42", "DZE_Mag_250Rnd_30mmHE_2A42", "DZE_Mag_1500Rnd_762x54_PKT", "DZE_Mag_8Rnd_AT5_BMP2"};
			class Turrets: Turrets {
				class CommanderOptics: CommanderOptics {
					weapons[] = {"DZE_WepVeh_Launcher_Smoke"};
					magazines[] = {"DZE_Mag_SmokeLauncherMag", "DZE_Mag_SmokeLauncherMag"};
				};
			};
		};
	};
};

class DZE_Veh_BMP2_Desert_1: DZE_Veh_BMP2_Desert {
	displayName = "$STR_DZE_VEH_BMP2_DESERT_1_NAME";
	original = "DZE_Veh_BMP2_Desert";
	maxSpeed = 90; // base 65
	turnCoef = 2.0;  // base 1

	class Upgrades {
		DZE_Item_Upgrade_TankAVE[] = {"DZE_Veh_BMP2_Desert_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankAVE",1},{"DZE_Item_Metal_Sheet",8},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_BMP2_Desert_2: DZE_Veh_BMP2_Desert_1 {
	displayName = "$STR_DZE_VEH_BMP2_DESERT_2_NAME";
	armor = 320; // base 250
	damageResistance = 0.035; // base 0.01796

	class Upgrades {
		DZE_Item_Upgrade_TankLRK[] = {"DZE_Veh_BMP2_Desert_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_BMP2_Desert_3: DZE_Veh_BMP2_Desert_2 {
	displayName = "$STR_DZE_VEH_BMP2_DESERT_3_NAME";
	transportMaxWeapons = 40;
	transportMaxMagazines = 200;
	transportMaxBackpacks = 12;

	class Upgrades {
		DZE_Item_Upgrade_TankTNK[] = {"DZE_Veh_BMP2_Desert_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankTNK",1},{"DZE_Item_Parts_Fueltank",6},{"DZE_Item_Barrel_Fuel",4}}};
	};
};

class DZE_Veh_BMP2_Desert_4: DZE_Veh_BMP2_Desert_3 {
	displayName = "$STR_DZE_VEH_BMP2_DESERT_4_NAME";
	fuelCapacity = 1200; // base 700

	class Upgrades {};
};

class BMP2_Gue: BMP2_Base {
	class AnimationSources;
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			class Turrets: Turrets {
				class CommanderOptics;
			};
		};
	};
};
class DZE_Veh_BMP2_GUE: BMP2_Gue {
	scope = 2;
	displayName = "$STR_DZE_VEH_BMP2_GUE_NAME";
	descriptionShort = "$STR_DZE_VEH_BMP2_GUE_DESC";
	vehicleClass = "DZE Vehicles Tanks";


	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_ARMORED
	transportMaxMagazines = 100;
	transportMaxWeapons = 20;
	transportMaxBackpacks = 6;
	supplyRadius = 1.8;


	class AnimationSources: AnimationSources {
		class recoil_source {
			source = "reload";
			weapon = "DZE_WepVeh_2A42";
		};
	};
	class Upgrades {
		DZE_Item_Upgrade_TankORP[] = {"DZE_Veh_BMP2_GUE_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankORP",1},{"DZE_Item_Parts_Engine",6},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",2}}};
	};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_2A42", "DZE_WepVeh_PKTBC", "DZE_WepVeh_AT5LauncherSingle"};
			magazines[] = {"DZE_Mag_250Rnd_30mmAP_2A42", "DZE_Mag_250Rnd_30mmHE_2A42", "DZE_Mag_1500Rnd_762x54_PKT", "DZE_Mag_8Rnd_AT5_BMP2"};
			class Turrets: Turrets {
				class CommanderOptics: CommanderOptics {
					weapons[] = {"DZE_WepVeh_Launcher_Smoke"};
					magazines[] = {"DZE_Mag_SmokeLauncherMag", "DZE_Mag_SmokeLauncherMag"};
				};
			};
		};
	};
};

class DZE_Veh_BMP2_GUE_1: DZE_Veh_BMP2_GUE {
	displayName = "$STR_DZE_VEH_BMP2_GUE_1_NAME";
	original = "DZE_Veh_BMP2_GUE";
	maxSpeed = 90; // base 65
	turnCoef = 2.0;  // base 1

	class Upgrades {
		DZE_Item_Upgrade_TankAVE[] = {"DZE_Veh_BMP2_GUE_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankAVE",1},{"DZE_Item_Metal_Sheet",8},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_BMP2_GUE_2: DZE_Veh_BMP2_GUE_1 {
	displayName = "$STR_DZE_VEH_BMP2_GUE_2_NAME";
	armor = 320; // base 250
	damageResistance = 0.035; // base 0.01796

	class Upgrades {
		DZE_Item_Upgrade_TankLRK[] = {"DZE_Veh_BMP2_GUE_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_BMP2_GUE_3: DZE_Veh_BMP2_GUE_2 {
	displayName = "$STR_DZE_VEH_BMP2_GUE_3_NAME";
	transportMaxWeapons = 40;
	transportMaxMagazines = 200;
	transportMaxBackpacks = 12;

	class Upgrades {
		DZE_Item_Upgrade_TankTNK[] = {"DZE_Veh_BMP2_GUE_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankTNK",1},{"DZE_Item_Parts_Fueltank",6},{"DZE_Item_Barrel_Fuel",4}}};
	};
};

class DZE_Veh_BMP2_GUE_4: DZE_Veh_BMP2_GUE_3 {
	displayName = "$STR_DZE_VEH_BMP2_GUE_4_NAME";
	fuelCapacity = 1200; // base 700

	class Upgrades {};
};

class BMP2_TK_EP1: BMP2_Base {
	class AnimationSources;
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			class Turrets: Turrets {
				class CommanderOptics;
			};
		};
	};
};
class DZE_Veh_BMP2_TK: BMP2_TK_EP1 {
	scope = 2;
	displayName = "$STR_DZE_VEH_BMP2_TK_NAME";
	descriptionShort = "$STR_DZE_VEH_BMP2_TK_DESC";
	vehicleClass = "DZE Vehicles Tanks";


	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_ARMORED
	transportMaxMagazines = 100;
	transportMaxWeapons = 20;
	transportMaxBackpacks = 6;
	supplyRadius = 1.8;


	class AnimationSources: AnimationSources {
		class recoil_source {
			source = "reload";
			weapon = "DZE_WepVeh_2A42";
		};
	};
	class Upgrades {
		DZE_Item_Upgrade_TankORP[] = {"DZE_Veh_BMP2_TK_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankORP",1},{"DZE_Item_Parts_Engine",6},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",2}}};
	};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_2A42", "DZE_WepVeh_PKTBC", "DZE_WepVeh_AT5LauncherSingle"};
			magazines[] = {"DZE_Mag_250Rnd_30mmAP_2A42", "DZE_Mag_250Rnd_30mmHE_2A42", "DZE_Mag_1500Rnd_762x54_PKT", "DZE_Mag_8Rnd_AT5_BMP2"};
			class Turrets: Turrets {
				class CommanderOptics: CommanderOptics {
					weapons[] = {"DZE_WepVeh_Launcher_Smoke"};
					magazines[] = {"DZE_Mag_SmokeLauncherMag", "DZE_Mag_SmokeLauncherMag"};
				};
			};
		};
	};
};

class DZE_Veh_BMP2_TK_1: DZE_Veh_BMP2_TK {
	displayName = "$STR_DZE_VEH_BMP2_TK_1_NAME";
	original = "DZE_Veh_BMP2_TK";
	maxSpeed = 90; // base 65
	turnCoef = 2.0;  // base 1

	class Upgrades {
		DZE_Item_Upgrade_TankAVE[] = {"DZE_Veh_BMP2_TK_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankAVE",1},{"DZE_Item_Metal_Sheet",8},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_BMP2_TK_2: DZE_Veh_BMP2_TK_1 {
	displayName = "$STR_DZE_VEH_BMP2_TK_2_NAME";
	armor = 320; // base 250
	damageResistance = 0.035; // base 0.01796

	class Upgrades {
		DZE_Item_Upgrade_TankLRK[] = {"DZE_Veh_BMP2_TK_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_BMP2_TK_3: DZE_Veh_BMP2_TK_2 {
	displayName = "$STR_DZE_VEH_BMP2_TK_3_NAME";
	transportMaxWeapons = 40;
	transportMaxMagazines = 200;
	transportMaxBackpacks = 12;

	class Upgrades {
		DZE_Item_Upgrade_TankTNK[] = {"DZE_Veh_BMP2_TK_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankTNK",1},{"DZE_Item_Parts_Fueltank",6},{"DZE_Item_Barrel_Fuel",4}}};
	};
};

class DZE_Veh_BMP2_TK_4: DZE_Veh_BMP2_TK_3 {
	displayName = "$STR_DZE_VEH_BMP2_TK_4_NAME";
	fuelCapacity = 1200; // base 700

	class Upgrades {};
};

class BMP2_UN_EP1: BMP2_Base {
	class AnimationSources;
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			class Turrets: Turrets {
				class CommanderOptics;
			};
		};
	};
};
class DZE_Veh_BMP2_UN: BMP2_UN_EP1 {
	scope = 2;
	displayName = "$STR_DZE_VEH_BMP2_UN_NAME";
	descriptionShort = "$STR_DZE_VEH_BMP2_UN_DESC";
	vehicleClass = "DZE Vehicles Tanks";


	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_ARMORED
	transportMaxMagazines = 100;
	transportMaxWeapons = 20;
	transportMaxBackpacks = 6;
	supplyRadius = 1.8;


	class AnimationSources: AnimationSources {
		class recoil_source {
			source = "reload";
			weapon = "DZE_WepVeh_2A42";
		};
	};
	class Upgrades {
		DZE_Item_Upgrade_TankORP[] = {"DZE_Veh_BMP2_UN_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankORP",1},{"DZE_Item_Parts_Engine",6},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",2}}};
	};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_2A42", "DZE_WepVeh_PKTBC", "DZE_WepVeh_AT5LauncherSingle"};
			magazines[] = {"DZE_Mag_250Rnd_30mmAP_2A42", "DZE_Mag_250Rnd_30mmHE_2A42", "DZE_Mag_1500Rnd_762x54_PKT", "DZE_Mag_8Rnd_AT5_BMP2"};
			class Turrets: Turrets {
				class CommanderOptics: CommanderOptics {
					weapons[] = {"DZE_WepVeh_Launcher_Smoke"};
					magazines[] = {"DZE_Mag_SmokeLauncherMag", "DZE_Mag_SmokeLauncherMag"};
				};
			};
		};
	};
};

class DZE_Veh_BMP2_UN_1: DZE_Veh_BMP2_UN {
	displayName = "$STR_DZE_VEH_BMP2_UN_1_NAME";
	original = "DZE_Veh_BMP2_UN";
	maxSpeed = 90; // base 65
	turnCoef = 2.0;  // base 1

	class Upgrades {
		DZE_Item_Upgrade_TankAVE[] = {"DZE_Veh_BMP2_UN_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankAVE",1},{"DZE_Item_Metal_Sheet",8},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_BMP2_UN_2: DZE_Veh_BMP2_UN_1 {
	displayName = "$STR_DZE_VEH_BMP2_UN_2_NAME";
	armor = 320; // base 250
	damageResistance = 0.035; // base 0.01796

	class Upgrades {
		DZE_Item_Upgrade_TankLRK[] = {"DZE_Veh_BMP2_UN_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_BMP2_UN_3: DZE_Veh_BMP2_UN_2 {
	displayName = "$STR_DZE_VEH_BMP2_UN_3_NAME";
	transportMaxWeapons = 40;
	transportMaxMagazines = 200;
	transportMaxBackpacks = 12;

	class Upgrades {
		DZE_Item_Upgrade_TankTNK[] = {"DZE_Veh_BMP2_UN_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankTNK",1},{"DZE_Item_Parts_Fueltank",6},{"DZE_Item_Barrel_Fuel",4}}};
	};
};

class DZE_Veh_BMP2_UN_4: DZE_Veh_BMP2_UN_3 {
	displayName = "$STR_DZE_VEH_BMP2_UN_4_NAME";
	fuelCapacity = 1200; // base 700

	class Upgrades {};
};
