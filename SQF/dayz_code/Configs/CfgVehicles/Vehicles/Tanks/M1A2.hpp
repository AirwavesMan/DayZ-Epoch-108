class M1A2_TUSK_MG: M1A1 {
	class AnimationSources;
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			class Turrets: Turrets {
				class CommanderOptics;
				class LoaderTurret;
			};
		};
	};
};
class DZE_Veh_M1A2_TUSK_Woodland: M1A2_TUSK_MG {
	scope = 2;
	displayName = "$STR_DZE_VEH_M1A2_TUSK_WOODLAND_NAME";
	descriptionShort = "$STR_DZE_VEH_M1A2_TUSK_WOODLAND_DESC";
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
		class ReloadAnim_2 {
			source = "reload";
			weapon = "DZE_WepVeh_M240BC_2";
		};
		class ReloadMagazine_2 {
			source = "reloadmagazine";
			weapon = "DZE_WepVeh_M240BC_2";
		};
		class Revolving_2 {
			source = "revolving";
			weapon = "DZE_WepVeh_M240BC_2";
		};
	};
	class Upgrades {
		DZE_Item_Upgrade_TankORP[] = {"DZE_Veh_M1A2_TUSK_Woodland_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankORP",1},{"DZE_Item_Parts_Engine",6},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",2}}};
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
				class LoaderTurret: LoaderTurret {
					weapons[] = {"DZE_WepVeh_M240BC_2"};
					magazines[] = {"DZE_Mag_100Rnd_762x51_M240", "DZE_Mag_100Rnd_762x51_M240", "DZE_Mag_100Rnd_762x51_M240", "DZE_Mag_100Rnd_762x51_M240"};
				};
			};
		};
	};
};

class DZE_Veh_M1A2_TUSK_Woodland_1: DZE_Veh_M1A2_TUSK_Woodland {
	displayName = "$STR_DZE_VEH_M1A2_TUSK_WOODLAND_1_NAME";
	original = "DZE_Veh_M1A2_TUSK_Woodland";
	maxSpeed = 100; // base 72
	turnCoef = 2.0;  // base 1

	class Upgrades {
		DZE_Item_Upgrade_TankAVE[] = {"DZE_Veh_M1A2_TUSK_Woodland_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankAVE",1},{"DZE_Item_Metal_Sheet",8},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_M1A2_TUSK_Woodland_2: DZE_Veh_M1A2_TUSK_Woodland_1 {
	displayName = "$STR_DZE_VEH_M1A2_TUSK_WOODLAND_2_NAME";
	armor = 1155; // base 900
	damageResistance = 0.01006; // base 0.00516

	class Upgrades {
		DZE_Item_Upgrade_TankLRK[] = {"DZE_Veh_M1A2_TUSK_Woodland_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_M1A2_TUSK_Woodland_3: DZE_Veh_M1A2_TUSK_Woodland_2 {
	displayName = "$STR_DZE_VEH_M1A2_TUSK_WOODLAND_3_NAME";
	transportMaxWeapons = 40;
	transportMaxMagazines = 200;
	transportMaxBackpacks = 12;

	class Upgrades {
		DZE_Item_Upgrade_TankTNK[] = {"DZE_Veh_M1A2_TUSK_Woodland_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankTNK",1},{"DZE_Item_Parts_Fueltank",6},{"DZE_Item_Barrel_Fuel",4}}};
	};
};

class DZE_Veh_M1A2_TUSK_Woodland_4: DZE_Veh_M1A2_TUSK_Woodland_3 {
	displayName = "$STR_DZE_VEH_M1A2_TUSK_WOODLAND_4_NAME";
	fuelCapacity = 1200; // base 700

	class Upgrades {};
};

class M1A2_TUSK_MG_base: M1A2_TUSK_MG {
	class Turrets: Turrets {
		class MainTurret;
	};
};
class M1A2_US_TUSK_MG_EP1: M1A2_TUSK_MG_base {
	class AnimationSources;
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			class Turrets: Turrets {
				class CommanderOptics;
				class LoaderTurret;
			};
		};
	};
};
class DZE_Veh_M1A2_TUSK_Desert: M1A2_US_TUSK_MG_EP1 {
	scope = 2;
	displayName = "$STR_DZE_VEH_M1A2_TUSK_DESERT_NAME";
	descriptionShort = "$STR_DZE_VEH_M1A2_TUSK_DESERT_DESC";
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
		class ReloadAnim_2 {
			source = "reload";
			weapon = "DZE_WepVeh_M240BC_2";
		};
		class ReloadMagazine_2 {
			source = "reloadmagazine";
			weapon = "DZE_WepVeh_M240BC_2";
		};
		class Revolving_2 {
			source = "revolving";
			weapon = "DZE_WepVeh_M240BC_2";
		};
	};
	class Upgrades {
		DZE_Item_Upgrade_TankORP[] = {"DZE_Veh_M1A2_TUSK_Desert_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankORP",1},{"DZE_Item_Parts_Engine",6},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",2}}};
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
				class LoaderTurret: LoaderTurret {
					weapons[] = {"DZE_WepVeh_M240BC_2"};
					magazines[] = {"DZE_Mag_100Rnd_762x51_M240", "DZE_Mag_100Rnd_762x51_M240", "DZE_Mag_100Rnd_762x51_M240", "DZE_Mag_100Rnd_762x51_M240"};
				};
			};
		};
	};
};

class DZE_Veh_M1A2_TUSK_Desert_1: DZE_Veh_M1A2_TUSK_Desert {
	displayName = "$STR_DZE_VEH_M1A2_TUSK_DESERT_1_NAME";
	original = "DZE_Veh_M1A2_TUSK_Desert";
	maxSpeed = 100; // base 72
	turnCoef = 2.0;  // base 1

	class Upgrades {
		DZE_Item_Upgrade_TankAVE[] = {"DZE_Veh_M1A2_TUSK_Desert_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankAVE",1},{"DZE_Item_Metal_Sheet",8},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_M1A2_TUSK_Desert_2: DZE_Veh_M1A2_TUSK_Desert_1 {
	displayName = "$STR_DZE_VEH_M1A2_TUSK_DESERT_2_NAME";
	armor = 1155; // base 900
	damageResistance = 0.01006; // base 0.00516

	class Upgrades {
		DZE_Item_Upgrade_TankLRK[] = {"DZE_Veh_M1A2_TUSK_Desert_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_M1A2_TUSK_Desert_3: DZE_Veh_M1A2_TUSK_Desert_2 {
	displayName = "$STR_DZE_VEH_M1A2_TUSK_DESERT_3_NAME";
	transportMaxWeapons = 40;
	transportMaxMagazines = 200;
	transportMaxBackpacks = 12;

	class Upgrades {
		DZE_Item_Upgrade_TankTNK[] = {"DZE_Veh_M1A2_TUSK_Desert_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankTNK",1},{"DZE_Item_Parts_Fueltank",6},{"DZE_Item_Barrel_Fuel",4}}};
	};
};

class DZE_Veh_M1A2_TUSK_Desert_4: DZE_Veh_M1A2_TUSK_Desert_3 {
	displayName = "$STR_DZE_VEH_M1A2_TUSK_DESERT_4_NAME";
	fuelCapacity = 1200; // base 700

	class Upgrades {};
};
