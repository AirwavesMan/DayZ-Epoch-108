class M2A2_Base: Tank {
	class Turrets: Turrets {
		class MainTurret;
	};
};
class M2A2_EP1: M2A2_Base {
	class AnimationSources;
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			class Turrets: Turrets {
				class CommanderOptics;
			};
		};
	};
};
class DZE_Veh_M2A2: M2A2_EP1 {
	scope = 2;
	displayName = "$STR_DZE_VEH_M2A2_NAME";
	descriptionShort = "$STR_DZE_VEH_M2A2_DESC";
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
			weapon = "DZE_WepVeh_M242BC";
		};
	};
	class Upgrades {
		DZE_Item_Upgrade_TankORP[] = {"DZE_Veh_M2A2_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankORP",1},{"DZE_Item_Parts_Engine",6},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",2}}};
	};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_M242BC", "DZE_WepVeh_M240BC", "DZE_WepVeh_TOWLauncher"};
			magazines[] = {"DZE_Mag_1200Rnd_762x51_M240", "DZE_Mag_2Rnd_TOW2", "DZE_Mag_2Rnd_TOW2", "DZE_Mag_2Rnd_TOW2", "DZE_Mag_2Rnd_TOW2", "DZE_Mag_2Rnd_TOW2", "DZE_Mag_210Rnd_25mm_M242_APDS", "DZE_Mag_210Rnd_25mm_M242_HEI", "DZE_Mag_210Rnd_25mm_M242_APDS", "DZE_Mag_210Rnd_25mm_M242_HEI"};
			class Turrets: Turrets {
				class CommanderOptics: CommanderOptics {
					weapons[] = {"DZE_WepVeh_Launcher_Smoke"};
					magazines[] = {"DZE_Mag_SmokeLauncherMag", "DZE_Mag_SmokeLauncherMag"};
				};
			};
		};
	};
};

class DZE_Veh_M2A2_1: DZE_Veh_M2A2 {
	displayName = "$STR_DZE_VEH_M2A2_1_NAME";
	original = "DZE_Veh_M2A2";
	maxSpeed = 85; // base 61
	turnCoef = 2.0;  // base 1

	class Upgrades {
		DZE_Item_Upgrade_TankAVE[] = {"DZE_Veh_M2A2_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankAVE",1},{"DZE_Item_Metal_Sheet",8},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_M2A2_2: DZE_Veh_M2A2_1 {
	displayName = "$STR_DZE_VEH_M2A2_2_NAME";
	armor = 385; // base 300
	damageResistance = 0.02317; // base 0.01189

	class Upgrades {
		DZE_Item_Upgrade_TankLRK[] = {"DZE_Veh_M2A2_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_M2A2_3: DZE_Veh_M2A2_2 {
	displayName = "$STR_DZE_VEH_M2A2_3_NAME";
	transportMaxWeapons = 40;
	transportMaxMagazines = 200;
	transportMaxBackpacks = 12;

	class Upgrades {
		DZE_Item_Upgrade_TankTNK[] = {"DZE_Veh_M2A2_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankTNK",1},{"DZE_Item_Parts_FuelTank",6},{"DZE_Item_Barrel_Fuel",4}}};
	};
};

class DZE_Veh_M2A2_4: DZE_Veh_M2A2_3 {
	displayName = "$STR_DZE_VEH_M2A2_4_NAME";
	fuelCapacity = 1200; // base 700

	class Upgrades {};
};

class M2A3_EP1: M2A2_EP1 {
	class AnimationSources;
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			class Turrets: Turrets {
				class CommanderOptics;
			};
		};
	};
};
class DZE_Veh_M2A3: M2A3_EP1 {
	scope = 2;
	displayName = "$STR_DZE_VEH_M2A3_NAME";
	descriptionShort = "$STR_DZE_VEH_M2A3_DESC";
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
			weapon = "DZE_WepVeh_M242BC";
		};
	};
	class Upgrades {
		DZE_Item_Upgrade_TankORP[] = {"DZE_Veh_M2A3_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankORP",1},{"DZE_Item_Parts_Engine",6},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",2}}};
	};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_M242BC", "DZE_WepVeh_M240BC", "DZE_WepVeh_TOWLauncher"};
			magazines[] = {"DZE_Mag_1200Rnd_762x51_M240", "DZE_Mag_2Rnd_TOW2", "DZE_Mag_2Rnd_TOW2", "DZE_Mag_2Rnd_TOW2", "DZE_Mag_2Rnd_TOW2", "DZE_Mag_2Rnd_TOW2", "DZE_Mag_210Rnd_25mm_M242_APDS", "DZE_Mag_210Rnd_25mm_M242_HEI", "DZE_Mag_210Rnd_25mm_M242_APDS", "DZE_Mag_210Rnd_25mm_M242_HEI"};
			class Turrets: Turrets {
				class CommanderOptics: CommanderOptics {
					weapons[] = {"DZE_WepVeh_Launcher_Smoke"};
					magazines[] = {"DZE_Mag_SmokeLauncherMag", "DZE_Mag_SmokeLauncherMag"};
				};
			};
		};
	};
};

class DZE_Veh_M2A3_1: DZE_Veh_M2A3 {
	displayName = "$STR_DZE_VEH_M2A3_1_NAME";
	original = "DZE_Veh_M2A3";
	maxSpeed = 85; // base 61
	turnCoef = 2.0;  // base 1

	class Upgrades {
		DZE_Item_Upgrade_TankAVE[] = {"DZE_Veh_M2A3_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankAVE",1},{"DZE_Item_Metal_Sheet",8},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_M2A3_2: DZE_Veh_M2A3_1 {
	displayName = "$STR_DZE_VEH_M2A3_2_NAME";
	armor = 515; // base 400
	damageResistance = 0.02146; // base 0.01101

	class Upgrades {
		DZE_Item_Upgrade_TankLRK[] = {"DZE_Veh_M2A3_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_M2A3_3: DZE_Veh_M2A3_2 {
	displayName = "$STR_DZE_VEH_M2A3_3_NAME";
	transportMaxWeapons = 40;
	transportMaxMagazines = 200;
	transportMaxBackpacks = 12;

	class Upgrades {
		DZE_Item_Upgrade_TankTNK[] = {"DZE_Veh_M2A3_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankTNK",1},{"DZE_Item_Parts_FuelTank",6},{"DZE_Item_Barrel_Fuel",4}}};
	};
};

class DZE_Veh_M2A3_4: DZE_Veh_M2A3_3 {
	displayName = "$STR_DZE_VEH_M2A3_4_NAME";
	fuelCapacity = 1200; // base 700

	class Upgrades {};
};

class M6_EP1: M2A2_Base {
	class AnimationSources;
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			class Turrets: Turrets {
				class CommanderOptics;
			};
		};
	};
};
class DZE_Veh_M6: M6_EP1 {
	scope = 2;
	displayName = "$STR_DZE_VEH_M6_NAME";
	descriptionShort = "$STR_DZE_VEH_M6_DESC";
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
			weapon = "DZE_WepVeh_M242BC";
		};
	};
	class Upgrades {
		DZE_Item_Upgrade_TankORP[] = {"DZE_Veh_M6_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankORP",1},{"DZE_Item_Parts_Engine",6},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",2}}};
	};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_M242BC", "DZE_WepVeh_M240BC", "DZE_WepVeh_StingerLauncher_4x"};
			magazines[] = {"DZE_Mag_1200Rnd_762x51_M240", "DZE_Mag_4Rnd_Stinger", "DZE_Mag_4Rnd_Stinger", "DZE_Mag_4Rnd_Stinger", "DZE_Mag_210Rnd_25mm_M242_APDS", "DZE_Mag_210Rnd_25mm_M242_HEI", "DZE_Mag_210Rnd_25mm_M242_APDS", "DZE_Mag_210Rnd_25mm_M242_HEI"};
			class Turrets: Turrets {
				class CommanderOptics: CommanderOptics {
					weapons[] = {"DZE_WepVeh_Launcher_Smoke"};
					magazines[] = {"DZE_Mag_SmokeLauncherMag", "DZE_Mag_SmokeLauncherMag"};
				};
			};
		};
	};
};

class DZE_Veh_M6_1: DZE_Veh_M6 {
	displayName = "$STR_DZE_VEH_M6_1_NAME";
	original = "DZE_Veh_M6";
	maxSpeed = 85; // base 61
	turnCoef = 2.0;  // base 1

	class Upgrades {
		DZE_Item_Upgrade_TankAVE[] = {"DZE_Veh_M6_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankAVE",1},{"DZE_Item_Metal_Sheet",8},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_M6_2: DZE_Veh_M6_1 {
	displayName = "$STR_DZE_VEH_M6_2_NAME";
	armor = 385; // base 300
	damageResistance = 0.02146; // base 0.01101

	class Upgrades {
		DZE_Item_Upgrade_TankLRK[] = {"DZE_Veh_M6_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_M6_3: DZE_Veh_M6_2 {
	displayName = "$STR_DZE_VEH_M6_3_NAME";
	transportMaxWeapons = 40;
	transportMaxMagazines = 200;
	transportMaxBackpacks = 12;

	class Upgrades {
		DZE_Item_Upgrade_TankTNK[] = {"DZE_Veh_M6_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankTNK",1},{"DZE_Item_Parts_FuelTank",6},{"DZE_Item_Barrel_Fuel",4}}};
	};
};

class DZE_Veh_M6_4: DZE_Veh_M6_3 {
	displayName = "$STR_DZE_VEH_M6_4_NAME";
	fuelCapacity = 1200; // base 700

	class Upgrades {};
};
