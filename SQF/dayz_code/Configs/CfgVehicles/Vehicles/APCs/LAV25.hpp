class LAV25_Base: Wheeled_APC {
	class Turrets: Turrets {
		class MainTurret;
	};
};
class LAV25: LAV25_Base {
	class AnimationSources;
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			class Turrets: Turrets {
				class CommanderOptics;
			};
		};
	};
};
class DZE_Veh_LAV25: LAV25 {
	scope = 2;
	displayName = "$STR_DZE_VEH_LAV25_NAME";
	descriptionShort = "$STR_DZE_VEH_LAV25_DESC";
	vehicleClass = "DZE Vehicles APCs";



	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_ARMORED
	transportMaxMagazines = 100;
	transportMaxWeapons = 20;
	transportmaxbackpacks = 6;
	supplyRadius = 1.8;
	crewVulnerable = 1;



	class AnimationSources: AnimationSources {
		class recoil_source {
			source = "reload";
			weapon = "DZE_WepVeh_M242";
		};
	};
	class Upgrades {
		DZE_Item_Upgrade_TankORP[] = {"DZE_Veh_LAV25_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankORP",1},{"DZE_Item_Parts_Engine",6},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",2}}};
	};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_M242", "DZE_WepVeh_M240"};
			magazines[] = {"DZE_Mag_210Rnd_25mm_M242_APDS", "DZE_Mag_210Rnd_25mm_M242_HEI", "DZE_Mag_1200Rnd_762x51_M240"};
			class Turrets: Turrets {
				class CommanderOptics: CommanderOptics {
					weapons[] = {"DZE_WepVeh_Launcher_Smoke"};
					magazines[] = {"DZE_Mag_SmokeLauncherMag", "DZE_Mag_SmokeLauncherMag"};
				};
			};
		};
	};
};

class DZE_Veh_LAV25_1: DZE_Veh_LAV25 {
	displayName = "$STR_DZE_VEH_LAV25_1_NAME";
	original = "DZE_Veh_LAV25";
	maxspeed = 120; // base 100
	terrainCoef = 0.5; // base 1.5
	turnCoef = 5;  // base 4

	class Upgrades {
		DZE_Item_Upgrade_TankAVE[] = {"DZE_Veh_LAV25_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankAVE",1},{"DZE_Item_Metal_Sheet",8},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_LAV25_2: DZE_Veh_LAV25_1 {
	displayName = "$STR_DZE_VEH_LAV25_2_NAME";
	armor = 220; // base 150
	damageResistance = 0.048; // base 0.02432

	class Upgrades {
		DZE_Item_Upgrade_TankLRK[] = {"DZE_Veh_LAV25_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_LAV25_3: DZE_Veh_LAV25_2 {
	displayName = "$STR_DZE_VEH_LAV25_3_NAME";
	transportMaxWeapons = 40;
	transportMaxMagazines = 200;
	transportmaxbackpacks = 12;

	class Upgrades {
		DZE_Item_Upgrade_TankTNK[] = {"DZE_Veh_LAV25_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankTNK",1},{"DZE_Item_Parts_FuelTank",6},{"DZE_Item_Barrel_Fuel",4}}};
	};
};

class DZE_Veh_LAV25_4: DZE_Veh_LAV25_3 {
	displayName = "$STR_DZE_VEH_LAV25_4_NAME";
	fuelCapacity = 550; // base 300

	class Upgrades {};
};

class LAV25_HQ: LAV25_Base {
	class AnimationSources;
	class Turrets: Turrets {
		class MainTurret;
	};
};
class DZE_Veh_LAV25_HQ: LAV25_HQ {
	scope = 2;
	displayName = "$STR_DZE_VEH_LAV25_HQ_NAME";
	descriptionShort = "$STR_DZE_VEH_LAV25_HQ_DESC";
	vehicleClass = "DZE Vehicles APCs";



	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_ARMORED
	transportMaxMagazines = 100;
	transportMaxWeapons = 20;
	transportmaxbackpacks = 6;
	supplyRadius = 1.8;
	crewVulnerable = 1;



	class AnimationSources: AnimationSources {
		class ReloadAnim {
			source = "reload";
			weapon = "DZE_WepVeh_M240BC";
		};
		class ReloadMagazine {
			source = "reloadmagazine";
			weapon = "DZE_WepVeh_M240BC";
		};
		class Revolving {
			source = "revolving";
			weapon = "DZE_WepVeh_M240BC";
		};
	};
	class Upgrades {
		DZE_Item_Upgrade_TankORP[] = {"DZE_Veh_LAV25_HQ_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankORP",1},{"DZE_Item_Parts_Engine",6},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",2}}};
	};
	weapons[] = {"DZE_WepVeh_Launcher_Smoke"};
	magazines[] = {"DZE_Mag_SmokeLauncherMag", "DZE_Mag_SmokeLauncherMag", "DZE_Mag_SmokeLauncherMag", "DZE_Mag_SmokeLauncherMag"};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_M240BC"};
			magazines[] = {"DZE_Mag_100Rnd_762x51_M240", "DZE_Mag_100Rnd_762x51_M240", "DZE_Mag_100Rnd_762x51_M240", "DZE_Mag_100Rnd_762x51_M240", "DZE_Mag_100Rnd_762x51_M240"};
		};
	};
};

class DZE_Veh_LAV25_HQ_1: DZE_Veh_LAV25_HQ {
	displayName = "$STR_DZE_VEH_LAV25_HQ_1_NAME";
	original = "DZE_Veh_LAV25_HQ";
	maxspeed = 120; // base 100
	terrainCoef = 0.5; // base 1.5
	turnCoef = 5;  // base 4

	class Upgrades {
		DZE_Item_Upgrade_TankAVE[] = {"DZE_Veh_LAV25_HQ_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankAVE",1},{"DZE_Item_Metal_Sheet",8},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_LAV25_HQ_2: DZE_Veh_LAV25_HQ_1 {
	displayName = "$STR_DZE_VEH_LAV25_HQ_2_NAME";
	armor = 220; // base 150
	damageResistance = 0.048; // base 0.02432

	class Upgrades {
		DZE_Item_Upgrade_TankLRK[] = {"DZE_Veh_LAV25_HQ_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_LAV25_HQ_3: DZE_Veh_LAV25_HQ_2 {
	displayName = "$STR_DZE_VEH_LAV25_HQ_3_NAME";
	transportMaxWeapons = 40;
	transportMaxMagazines = 200;
	transportmaxbackpacks = 12;

	class Upgrades {
		DZE_Item_Upgrade_TankTNK[] = {"DZE_Veh_LAV25_HQ_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankTNK",1},{"DZE_Item_Parts_FuelTank",6},{"DZE_Item_Barrel_Fuel",4}}};
	};
};

class DZE_Veh_LAV25_HQ_4: DZE_Veh_LAV25_HQ_3 {
	displayName = "$STR_DZE_VEH_LAV25_HQ_4_NAME";
	fuelCapacity = 550; // base 300

	class Upgrades {};
};
