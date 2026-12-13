class M1A1: Tank {
	class AnimationSources;
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			class Turrets: Turrets {
				class CommanderOptics;
			};
		};
	};
};
class DZE_Veh_M1A1_Woodland: M1A1 {
	scope = 2;
	displayName = "$STR_DZE_VEH_M1A1_WOODLAND_NAME";
	descriptionShort = "$STR_DZE_VEH_M1A1_WOODLAND_DESC";
	vehicleClass = "DZE Vehicles Tanks";

	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_ARMORED
	transportMaxMagazines = 100;
	transportMaxWeapons = 20;
	transportMaxBackpacks = 6;
	supplyRadius = 1.8;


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
			weapon = "DZE_WepVeh_M256";
		};
	};
	class Upgrades {
		DZE_Item_Upgrade_TankORP[] = {"DZE_Veh_M1A1_Woodland_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankORP",1},{"DZE_Item_Parts_Engine",6},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",2}}};
	};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_M256", "DZE_WepVeh_M240BC"};
			magazines[] = {"DZE_Mag_20Rnd_120mmSABOT_M1A2", "DZE_Mag_20Rnd_120mmHE_M1A2", "DZE_Mag_1200Rnd_762x51_M240"};
			class Turrets: Turrets {
				class CommanderOptics: CommanderOptics {
					weapons[] = {"DZE_WepVeh_M2BC", "DZE_WepVeh_Launcher_Smoke"};
					magazines[] = {"DZE_Mag_100Rnd_127x99_M2", "DZE_Mag_100Rnd_127x99_M2", "DZE_Mag_100Rnd_127x99_M2", "DZE_Mag_100Rnd_127x99_M2", "DZE_Mag_100Rnd_127x99_M2", "DZE_Mag_SmokeLauncherMag", "DZE_Mag_SmokeLauncherMag"};
				};
			};
		};
	};
};

class DZE_Veh_M1A1_Woodland_1: DZE_Veh_M1A1_Woodland {
	displayName = "$STR_DZE_VEH_M1A1_WOODLAND_1_NAME";
	original = "DZE_Veh_M1A1_Woodland";
	maxSpeed = 100; // base 72
	turnCoef = 2.0;  // base 1

	class Upgrades {
		DZE_Item_Upgrade_TankAVE[] = {"DZE_Veh_M1A1_Woodland_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankAVE",1},{"DZE_Item_Metal_Sheet",8},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_M1A1_Woodland_2: DZE_Veh_M1A1_Woodland_1 {
	displayName = "$STR_DZE_VEH_M1A1_WOODLAND_2_NAME";
	armor = 1090; // base 850
	damageResistance = 0.01066; // base 0.00547

	class Upgrades {
		DZE_Item_Upgrade_TankLRK[] = {"DZE_Veh_M1A1_Woodland_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_M1A1_Woodland_3: DZE_Veh_M1A1_Woodland_2 {
	displayName = "$STR_DZE_VEH_M1A1_WOODLAND_3_NAME";
	transportMaxWeapons = 40;
	transportMaxMagazines = 200;
	transportMaxBackpacks = 12;

	class Upgrades {
		DZE_Item_Upgrade_TankTNK[] = {"DZE_Veh_M1A1_Woodland_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankTNK",1},{"DZE_Item_Parts_FuelTank",6},{"DZE_Item_Barrel_Fuel",4}}};
	};
};

class DZE_Veh_M1A1_Woodland_4: DZE_Veh_M1A1_Woodland_3 {
	displayName = "$STR_DZE_VEH_M1A1_WOODLAND_4_NAME";
	fuelCapacity = 1200; // base 700

	class Upgrades {};
};

class M1A1_base: M1A1 {
	class Turrets: Turrets {
		class MainTurret;
	};
};
class M1A1_US_DES_EP1: M1A1_base {
	class AnimationSources;
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			class Turrets: Turrets {
				class CommanderOptics;
			};
		};
	};
};
class DZE_Veh_M1A1_Desert: M1A1_US_DES_EP1 {
	scope = 2;
	displayName = "$STR_DZE_VEH_M1A1_DESERT_NAME";
	descriptionShort = "$STR_DZE_VEH_M1A1_DESERT_DESC";
	vehicleClass = "DZE Vehicles Tanks";


	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_ARMORED
	transportMaxMagazines = 100;
	transportMaxWeapons = 20;
	transportMaxBackpacks = 6;
	supplyRadius = 1.8;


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
			weapon = "DZE_WepVeh_M256";
		};
	};
	class Upgrades {
		DZE_Item_Upgrade_TankORP[] = {"DZE_Veh_M1A1_Desert_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankORP",1},{"DZE_Item_Parts_Engine",6},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",2}}};
	};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_M256", "DZE_WepVeh_M240BC"};
			magazines[] = {"DZE_Mag_20Rnd_120mmSABOT_M1A2", "DZE_Mag_20Rnd_120mmHE_M1A2", "DZE_Mag_1200Rnd_762x51_M240"};
			class Turrets: Turrets {
				class CommanderOptics: CommanderOptics {
					weapons[] = {"DZE_WepVeh_M2BC", "DZE_WepVeh_Launcher_Smoke"};
					magazines[] = {"DZE_Mag_100Rnd_127x99_M2", "DZE_Mag_100Rnd_127x99_M2", "DZE_Mag_100Rnd_127x99_M2", "DZE_Mag_100Rnd_127x99_M2", "DZE_Mag_100Rnd_127x99_M2", "DZE_Mag_SmokeLauncherMag", "DZE_Mag_SmokeLauncherMag"};
				};
			};
		};
	};
};

class DZE_Veh_M1A1_Desert_1: DZE_Veh_M1A1_Desert {
	displayName = "$STR_DZE_VEH_M1A1_DESERT_1_NAME";
	original = "DZE_Veh_M1A1_Desert";
	maxSpeed = 100; // base 72
	turnCoef = 2.0;  // base 1

	class Upgrades {
		DZE_Item_Upgrade_TankAVE[] = {"DZE_Veh_M1A1_Desert_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankAVE",1},{"DZE_Item_Metal_Sheet",8},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_M1A1_Desert_2: DZE_Veh_M1A1_Desert_1 {
	displayName = "$STR_DZE_VEH_M1A1_DESERT_2_NAME";
	armor = 1090; // base 850
	damageResistance = 0.01066; // base 0.00547

	class Upgrades {
		DZE_Item_Upgrade_TankLRK[] = {"DZE_Veh_M1A1_Desert_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_M1A1_Desert_3: DZE_Veh_M1A1_Desert_2 {
	displayName = "$STR_DZE_VEH_M1A1_DESERT_3_NAME";
	transportMaxWeapons = 40;
	transportMaxMagazines = 200;
	transportMaxBackpacks = 12;

	class Upgrades {
		DZE_Item_Upgrade_TankTNK[] = {"DZE_Veh_M1A1_Desert_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankTNK",1},{"DZE_Item_Parts_FuelTank",6},{"DZE_Item_Barrel_Fuel",4}}};
	};
};

class DZE_Veh_M1A1_Desert_4: DZE_Veh_M1A1_Desert_3 {
	displayName = "$STR_DZE_VEH_M1A1_DESERT_4_NAME";
	fuelCapacity = 1200; // base 700

	class Upgrades {};
};
