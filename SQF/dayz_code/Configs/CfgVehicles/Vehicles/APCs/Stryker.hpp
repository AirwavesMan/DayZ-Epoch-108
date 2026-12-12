class StrykerBase_EP1: Wheeled_APC {
	class Turrets;
};
class M1126_ICV_BASE_EP1: StrykerBase_EP1 {
	class Turrets;
};
class M1126_ICV_M2_EP1: M1126_ICV_BASE_EP1 {
	class AnimationSources;
	class Turrets: Turrets {
		class ObsTurret;
	};
};
class DZE_Veh_M1126_ICV_M2: M1126_ICV_M2_EP1 {
	scope = 2;
	displayName = "$STR_DZE_VEH_M1126_ICV_M2_NAME";
	descriptionShort = "$STR_DZE_VEH_M1126_ICV_M2_DESC";
	vehicleClass = "DZE Vehicles APCs";



	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_ARMORED
	transportMaxMagazines = 100;
	transportMaxWeapons = 20;
	transportMaxBackpacks = 6;
	supplyRadius = 1.8;
	crewVulnerable = 1;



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
	class Upgrades {
		DZE_Item_Upgrade_TankORP[] = {"DZE_Veh_M1126_ICV_M2_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankORP",1},{"DZE_Item_Parts_Engine",6},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",2}}};
	};
	class Turrets: Turrets {
		class ObsTurret: ObsTurret {
			weapons[] = {"DZE_WepVeh_M2BC", "DZE_WepVeh_Launcher_Smoke"};
			magazines[] = {"DZE_Mag_100Rnd_127x99_M2", "DZE_Mag_100Rnd_127x99_M2", "DZE_Mag_100Rnd_127x99_M2", "DZE_Mag_100Rnd_127x99_M2", "DZE_Mag_100Rnd_127x99_M2", "DZE_Mag_100Rnd_127x99_M2", "DZE_Mag_SmokeLauncherMag", "DZE_Mag_SmokeLauncherMag"};
		};
	};
};

class DZE_Veh_M1126_ICV_M2_1: DZE_Veh_M1126_ICV_M2 {
	displayName = "$STR_DZE_VEH_M1126_ICV_M2_1_NAME";
	original = "DZE_Veh_M1126_ICV_M2";
	maxSpeed = 120; // base 100
	terrainCoef = 0.5;
	turnCoef = 5;  // base 4

	class Upgrades {
		DZE_Item_Upgrade_TankAVE[] = {"DZE_Veh_M1126_ICV_M2_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankAVE",1},{"DZE_Item_Metal_Sheet",8},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_M1126_ICV_M2_2: DZE_Veh_M1126_ICV_M2_1 {
	displayName = "$STR_DZE_VEH_M1126_ICV_M2_2_NAME";
	armor = 220; // base 160
	damageResistance = 0.048; // base 0.0082

	class Upgrades {
		DZE_Item_Upgrade_TankLRK[] = {"DZE_Veh_M1126_ICV_M2_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_M1126_ICV_M2_3: DZE_Veh_M1126_ICV_M2_2 {
	displayName = "$STR_DZE_VEH_M1126_ICV_M2_3_NAME";
	transportMaxWeapons = 40;
	transportMaxMagazines = 200;
	transportMaxBackpacks = 12;

	class Upgrades {
		DZE_Item_Upgrade_TankTNK[] = {"DZE_Veh_M1126_ICV_M2_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankTNK",1},{"DZE_Item_Parts_Fueltank",6},{"DZE_Item_Barrel_Fuel",4}}};
	};
};

class DZE_Veh_M1126_ICV_M2_4: DZE_Veh_M1126_ICV_M2_3 {
	displayName = "$STR_DZE_VEH_M1126_ICV_M2_4_NAME";
	fuelCapacity = 550; // base 246

	class Upgrades {};
};

class M1126_ICV_mk19_EP1: M1126_ICV_BASE_EP1 {
	class AnimationSources;
	class Turrets: Turrets {
		class ObsTurret;
	};
};
class DZE_Veh_M1126_ICV_MK19: M1126_ICV_mk19_EP1 {
	scope = 2;
	displayName = "$STR_DZE_VEH_M1126_ICV_MK19_NAME";
	descriptionShort = "$STR_DZE_VEH_M1126_ICV_MK19_DESC";
	vehicleClass = "DZE Vehicles APCs";



	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_ARMORED
	transportMaxMagazines = 100;
	transportMaxWeapons = 20;
	transportMaxBackpacks = 6;
	supplyRadius = 1.8;
	crewVulnerable = 1;



	class AnimationSources: AnimationSources {
		class ReloadAnim {
			source = "reload";
			weapon = "DZE_WepVeh_Mk19BC";
		};
		class ReloadMagazine {
			source = "reloadmagazine";
			weapon = "DZE_WepVeh_Mk19BC";
		};
		class Revolving {
			source = "revolving";
			weapon = "DZE_WepVeh_Mk19BC";
		};
	};
	class Upgrades {
		DZE_Item_Upgrade_TankORP[] = {"DZE_Veh_M1126_ICV_MK19_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankORP",1},{"DZE_Item_Parts_Engine",6},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",2}}};
	};
	class Turrets: Turrets {
		class ObsTurret: ObsTurret {
			weapons[] = {"DZE_WepVeh_Mk19BC", "DZE_WepVeh_Launcher_Smoke"};
			magazines[] = {"DZE_Mag_48Rnd_40mm_Mk19", "DZE_Mag_48Rnd_40mm_Mk19", "DZE_Mag_48Rnd_40mm_Mk19", "DZE_Mag_48Rnd_40mm_Mk19", "DZE_Mag_SmokeLauncherMag", "DZE_Mag_SmokeLauncherMag"};
		};
	};
};

class DZE_Veh_M1126_ICV_MK19_1: DZE_Veh_M1126_ICV_MK19 {
	displayName = "$STR_DZE_VEH_M1126_ICV_MK19_1_NAME";
	original = "DZE_Veh_M1126_ICV_MK19";
	maxSpeed = 120; // base 100
	terrainCoef = 0.5;
	turnCoef = 5;  // base 4

	class Upgrades {
		DZE_Item_Upgrade_TankAVE[] = {"DZE_Veh_M1126_ICV_MK19_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankAVE",1},{"DZE_Item_Metal_Sheet",8},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_M1126_ICV_MK19_2: DZE_Veh_M1126_ICV_MK19_1 {
	displayName = "$STR_DZE_VEH_M1126_ICV_MK19_2_NAME";
	armor = 220; // base 160
	damageResistance = 0.048; // base 0.0082

	class Upgrades {
		DZE_Item_Upgrade_TankLRK[] = {"DZE_Veh_M1126_ICV_MK19_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_M1126_ICV_MK19_3: DZE_Veh_M1126_ICV_MK19_2 {
	displayName = "$STR_DZE_VEH_M1126_ICV_MK19_3_NAME";
	transportMaxWeapons = 40;
	transportMaxMagazines = 200;
	transportMaxBackpacks = 12;

	class Upgrades {
		DZE_Item_Upgrade_TankTNK[] = {"DZE_Veh_M1126_ICV_MK19_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankTNK",1},{"DZE_Item_Parts_Fueltank",6},{"DZE_Item_Barrel_Fuel",4}}};
	};
};

class DZE_Veh_M1126_ICV_MK19_4: DZE_Veh_M1126_ICV_MK19_3 {
	displayName = "$STR_DZE_VEH_M1126_ICV_MK19_4_NAME";
	fuelCapacity = 550; // base 246

	class Upgrades {};
};

class M1128_MGS_EP1: StrykerBase_EP1 {
	class AnimationSources;
	class Turrets: Turrets {
		class MainTurret;
	};
};
class DZE_Veh_M1128_MGS: M1128_MGS_EP1 {
	scope = 2;
	displayName = "$STR_DZE_VEH_M1128_MGS_NAME";
	descriptionShort = "$STR_DZE_VEH_M1128_MGS_DESC";
	vehicleClass = "DZE Vehicles APCs";



	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_ARMORED
	transportMaxMagazines = 100;
	transportMaxWeapons = 20;
	transportMaxBackpacks = 6;
	supplyRadius = 1.8;
	crewVulnerable = 1;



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
		class recoil_source {
			source = "reload";
			weapon = "DZE_WepVeh_M68";
		};
	};
	class Upgrades {
		DZE_Item_Upgrade_TankORP[] = {"DZE_Veh_M1128_MGS_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankORP",1},{"DZE_Item_Parts_Engine",6},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",2}}};
	};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_M68", "DZE_WepVeh_M2BC", "DZE_WepVeh_Launcher_Smoke"};
			magazines[] = {"DZE_Mag_6Rnd_105mm_APDS", "DZE_Mag_12Rnd_105mm_HESH", "DZE_Mag_100Rnd_127x99_M2", "DZE_Mag_100Rnd_127x99_M2", "DZE_Mag_100Rnd_127x99_M2", "DZE_Mag_100Rnd_127x99_M2", "DZE_Mag_100Rnd_127x99_M2", "DZE_Mag_100Rnd_127x99_M2", "DZE_Mag_SmokeLauncherMag", "DZE_Mag_SmokeLauncherMag"};
		};
	};
};

class DZE_Veh_M1128_MGS_1: DZE_Veh_M1128_MGS {
	displayName = "$STR_DZE_VEH_M1128_MGS_1_NAME";
	original = "DZE_Veh_M1128_MGS";
	maxSpeed = 120; // base 100
	terrainCoef = 0.5;
	turnCoef = 5;  // base 4

	class Upgrades {
		DZE_Item_Upgrade_TankAVE[] = {"DZE_Veh_M1128_MGS_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankAVE",1},{"DZE_Item_Metal_Sheet",8},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_M1128_MGS_2: DZE_Veh_M1128_MGS_1 {
	displayName = "$STR_DZE_VEH_M1128_MGS_2_NAME";
	armor = 220; // base 150
	damageResistance = 0.048; // base 0.01199

	class Upgrades {
		DZE_Item_Upgrade_TankLRK[] = {"DZE_Veh_M1128_MGS_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_M1128_MGS_3: DZE_Veh_M1128_MGS_2 {
	displayName = "$STR_DZE_VEH_M1128_MGS_3_NAME";
	transportMaxWeapons = 40;
	transportMaxMagazines = 200;
	transportMaxBackpacks = 12;

	class Upgrades {
		DZE_Item_Upgrade_TankTNK[] = {"DZE_Veh_M1128_MGS_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankTNK",1},{"DZE_Item_Parts_Fueltank",6},{"DZE_Item_Barrel_Fuel",4}}};
	};
};

class DZE_Veh_M1128_MGS_4: DZE_Veh_M1128_MGS_3 {
	displayName = "$STR_DZE_VEH_M1128_MGS_4_NAME";
	fuelCapacity = 550; // base 246

	class Upgrades {};
};

class M1129_MC_EP1: M1126_ICV_mk19_EP1 {
	class AnimationSources;
	class Turrets: Turrets {
		class MainTurret;
		class ObsTurret;
	};
};
class DZE_Veh_M1129_MC: M1129_MC_EP1 {
	scope = 2;
	displayName = "$STR_DZE_VEH_M1129_MC_NAME";
	descriptionShort = "$STR_DZE_VEH_M1129_MC_DESC";
	vehicleClass = "DZE Vehicles APCs";



	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_ARMORED
	transportMaxMagazines = 100;
	transportMaxWeapons = 20;
	transportMaxBackpacks = 6;
	supplyRadius = 1.8;
	crewVulnerable = 1;



	class AnimationSources: AnimationSources {
		class ReloadAnim {
			source = "reload";
			weapon = "DZE_WepVeh_Mk19BC";
		};
		class ReloadMagazine {
			source = "reloadmagazine";
			weapon = "DZE_WepVeh_Mk19BC";
		};
		class Revolving {
			source = "revolving";
			weapon = "DZE_WepVeh_Mk19BC";
		};
	};
	class Upgrades {
		DZE_Item_Upgrade_TankORP[] = {"DZE_Veh_M1129_MC_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankORP",1},{"DZE_Item_Parts_Engine",6},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",2}}};
	};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_M120"};
			magazines[] = {"DZE_Mag_24Rnd_120mmHE_M120_02"};
		};
		class ObsTurret: ObsTurret {
			weapons[] = {"DZE_WepVeh_Mk19BC", "DZE_WepVeh_Launcher_Smoke"};
			magazines[] = {"DZE_Mag_48Rnd_40mm_Mk19", "DZE_Mag_48Rnd_40mm_Mk19", "DZE_Mag_48Rnd_40mm_Mk19", "DZE_Mag_48Rnd_40mm_Mk19", "DZE_Mag_SmokeLauncherMag", "DZE_Mag_SmokeLauncherMag"};
		};
	};
};

class DZE_Veh_M1129_MC_1: DZE_Veh_M1129_MC {
	displayName = "$STR_DZE_VEH_M1129_MC_1_NAME";
	original = "DZE_Veh_M1129_MC";
	maxSpeed = 120; // base 100
	terrainCoef = 0.5;
	turnCoef = 5;  // base 4

	class Upgrades {
		DZE_Item_Upgrade_TankAVE[] = {"DZE_Veh_M1129_MC_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankAVE",1},{"DZE_Item_Metal_Sheet",8},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_M1129_MC_2: DZE_Veh_M1129_MC_1 {
	displayName = "$STR_DZE_VEH_M1129_MC_2_NAME";
	armor = 220; // base 160
	damageResistance = 0.048; // base 0.0082

	class Upgrades {
		DZE_Item_Upgrade_TankLRK[] = {"DZE_Veh_M1129_MC_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_M1129_MC_3: DZE_Veh_M1129_MC_2 {
	displayName = "$STR_DZE_VEH_M1129_MC_3_NAME";
	transportMaxWeapons = 40;
	transportMaxMagazines = 200;
	transportMaxBackpacks = 12;

	class Upgrades {
		DZE_Item_Upgrade_TankTNK[] = {"DZE_Veh_M1129_MC_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankTNK",1},{"DZE_Item_Parts_Fueltank",6},{"DZE_Item_Barrel_Fuel",4}}};
	};
};

class DZE_Veh_M1129_MC_4: DZE_Veh_M1129_MC_3 {
	displayName = "$STR_DZE_VEH_M1129_MC_4_NAME";
	fuelCapacity = 550; // base 246

	class Upgrades {};
};

class M1130_CV_EP1: M1126_ICV_M2_EP1 {
	class AnimationSources;
	class Turrets: Turrets {
		class ObsTurret;
	};
};
class DZE_Veh_M1130_CV: M1130_CV_EP1 {
	scope = 2;
	displayName = "$STR_DZE_VEH_M1130_CV_NAME";
	descriptionShort = "$STR_DZE_VEH_M1130_CV_DESC";
	vehicleClass = "DZE Vehicles APCs";



	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_ARMORED
	transportMaxMagazines = 100;
	transportMaxWeapons = 20;
	transportMaxBackpacks = 6;
	supplyRadius = 1.8;
	crewVulnerable = 1;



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
	class Upgrades {
		DZE_Item_Upgrade_TankORP[] = {"DZE_Veh_M1130_CV_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankORP",1},{"DZE_Item_Parts_Engine",6},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",2}}};
	};
	class Turrets: Turrets {
		class ObsTurret: ObsTurret {
			weapons[] = {"DZE_WepVeh_M2BC", "DZE_WepVeh_Launcher_Smoke"};
			magazines[] = {"DZE_Mag_100Rnd_127x99_M2", "DZE_Mag_100Rnd_127x99_M2", "DZE_Mag_100Rnd_127x99_M2", "DZE_Mag_100Rnd_127x99_M2", "DZE_Mag_100Rnd_127x99_M2", "DZE_Mag_100Rnd_127x99_M2", "DZE_Mag_SmokeLauncherMag", "DZE_Mag_SmokeLauncherMag"};
		};
	};
};

class DZE_Veh_M1130_CV_1: DZE_Veh_M1130_CV {
	displayName = "$STR_DZE_VEH_M1130_CV_1_NAME";
	original = "DZE_Veh_M1130_CV";
	maxSpeed = 120; // base 100
	terrainCoef = 0.5;
	turnCoef = 5;  // base 4

	class Upgrades {
		DZE_Item_Upgrade_TankAVE[] = {"DZE_Veh_M1130_CV_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankAVE",1},{"DZE_Item_Metal_Sheet",8},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_M1130_CV_2: DZE_Veh_M1130_CV_1 {
	displayName = "$STR_DZE_VEH_M1130_CV_2_NAME";
	armor = 220; // base 160
	damageResistance = 0.048; // base 0.0082

	class Upgrades {
		DZE_Item_Upgrade_TankLRK[] = {"DZE_Veh_M1130_CV_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_M1130_CV_3: DZE_Veh_M1130_CV_2 {
	displayName = "$STR_DZE_VEH_M1130_CV_3_NAME";
	transportMaxWeapons = 40;
	transportMaxMagazines = 200;
	transportMaxBackpacks = 12;

	class Upgrades {
		DZE_Item_Upgrade_TankTNK[] = {"DZE_Veh_M1130_CV_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankTNK",1},{"DZE_Item_Parts_Fueltank",6},{"DZE_Item_Barrel_Fuel",4}}};
	};
};

class DZE_Veh_M1130_CV_4: DZE_Veh_M1130_CV_3 {
	displayName = "$STR_DZE_VEH_M1130_CV_4_NAME";
	fuelCapacity = 550; // base 246

	class Upgrades {};
};

class M1133_MEV_EP1;
class DZE_Veh_M1133_MEV: M1133_MEV_EP1 {
	scope = 2;
	displayName = "$STR_DZE_VEH_M1133_MEV_NAME";
	descriptionShort = "$STR_DZE_VEH_M1133_MEV_DESC";
	vehicleClass = "DZE Vehicles APCs";



	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_ARMORED
	transportMaxMagazines = 100;
	transportMaxWeapons = 20;
	transportMaxBackpacks = 6;
	supplyRadius = 1.8;
	crewVulnerable = 1;
	attendant = 0;



	class Upgrades {
		DZE_Item_Upgrade_TankORP[] = {"DZE_Veh_M1133_MEV_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankORP",1},{"DZE_Item_Parts_Engine",6},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_M1133_MEV_1: DZE_Veh_M1133_MEV {
	displayName = "$STR_DZE_VEH_M1133_MEV_1_NAME";
	original = "DZE_Veh_M1133_MEV";
	maxSpeed = 120; // base 100
	terrainCoef = 0.5;
	turnCoef = 5;  // base 4

	class Upgrades {
		DZE_Item_Upgrade_TankAVE[] = {"DZE_Veh_M1133_MEV_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankAVE",1},{"DZE_Item_Metal_Sheet",8},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_M1133_MEV_2: DZE_Veh_M1133_MEV_1 {
	displayName = "$STR_DZE_VEH_M1133_MEV_2_NAME";
	armor = 220; // base 160
	damageResistance = 0.048; // base 0.0082

	class Upgrades {
		DZE_Item_Upgrade_TankLRK[] = {"DZE_Veh_M1133_MEV_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_M1133_MEV_3: DZE_Veh_M1133_MEV_2 {
	displayName = "$STR_DZE_VEH_M1133_MEV_3_NAME";
	transportMaxWeapons = 40;
	transportMaxMagazines = 200;
	transportMaxBackpacks = 12;

	class Upgrades {
		DZE_Item_Upgrade_TankTNK[] = {"DZE_Veh_M1133_MEV_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankTNK",1},{"DZE_Item_Parts_Fueltank",6},{"DZE_Item_Barrel_Fuel",4}}};
	};
};

class DZE_Veh_M1133_MEV_4: DZE_Veh_M1133_MEV_3 {
	displayName = "$STR_DZE_VEH_M1133_MEV_4_NAME";
	fuelCapacity = 550; // base 246

	class Upgrades {};
};

class M1135_ATGMV_EP1: StrykerBase_EP1 {
	class Turrets: Turrets {
		class MainTurret;
	};
};
class DZE_Veh_M1135_ATGMV: M1135_ATGMV_EP1 {
	scope = 2;
	displayName = "$STR_DZE_VEH_M1135_ATGMV_NAME";
	descriptionShort = "$STR_DZE_VEH_M1135_ATGMV_DESC";
	vehicleClass = "DZE Vehicles APCs";



	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_ARMORED
	transportMaxMagazines = 100;
	transportMaxWeapons = 20;
	transportMaxBackpacks = 6;
	supplyRadius = 1.8;
	crewVulnerable = 1;



	class Upgrades {
		DZE_Item_Upgrade_TankORP[] = {"DZE_Veh_M1135_ATGMV_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankORP",1},{"DZE_Item_Parts_Engine",6},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",2}}};
	};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_TOWLauncher", "DZE_WepVeh_Launcher_Smoke"};
			magazines[] = {"DZE_Mag_2Rnd_TOW", "DZE_Mag_2Rnd_TOW", "DZE_Mag_2Rnd_TOW", "DZE_Mag_2Rnd_TOW", "DZE_Mag_2Rnd_TOW", "DZE_Mag_SmokeLauncherMag", "DZE_Mag_SmokeLauncherMag"};
		};
	};
};

class DZE_Veh_M1135_ATGMV_1: DZE_Veh_M1135_ATGMV {
	displayName = "$STR_DZE_VEH_M1135_ATGMV_1_NAME";
	original = "DZE_Veh_M1135_ATGMV";
	maxSpeed = 120; // base 100
	terrainCoef = 0.5;
	turnCoef = 5;  // base 4

	class Upgrades {
		DZE_Item_Upgrade_TankAVE[] = {"DZE_Veh_M1135_ATGMV_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankAVE",1},{"DZE_Item_Metal_Sheet",8},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_M1135_ATGMV_2: DZE_Veh_M1135_ATGMV_1 {
	displayName = "$STR_DZE_VEH_M1135_ATGMV_2_NAME";
	armor = 220; // base 160
	damageResistance = 0.048; // base 0.0082

	class Upgrades {
		DZE_Item_Upgrade_TankLRK[] = {"DZE_Veh_M1135_ATGMV_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_M1135_ATGMV_3: DZE_Veh_M1135_ATGMV_2 {
	displayName = "$STR_DZE_VEH_M1135_ATGMV_3_NAME";
	transportMaxWeapons = 40;
	transportMaxMagazines = 200;
	transportMaxBackpacks = 12;

	class Upgrades {
		DZE_Item_Upgrade_TankTNK[] = {"DZE_Veh_M1135_ATGMV_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankTNK",1},{"DZE_Item_Parts_Fueltank",6},{"DZE_Item_Barrel_Fuel",4}}};
	};
};

class DZE_Veh_M1135_ATGMV_4: DZE_Veh_M1135_ATGMV_3 {
	displayName = "$STR_DZE_VEH_M1135_ATGMV_4_NAME";
	fuelCapacity = 550; // base 246

	class Upgrades {};
};
