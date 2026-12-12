class T72_Base: Tank {
	class Turrets: Turrets {
		class MainTurret;
	};
};
class T72_INS: T72_Base {
	class AnimationSources;
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			class Turrets: Turrets {
				class CommanderOptics;
			};
		};
	};
};
class DZE_Veh_T72_Rusty: T72_INS {
	scope = 2;
	displayName = "$STR_VEH_NAME_T72_RUST";
	vehicleClass = "DZE Vehicles Tanks";
	DZE_MACRO_VEHICLE_CANSEE_ARMORED

	DZE_MACRO_VEHICLE_SIDE
	hiddenSelectionsTextures[] = {"\dayz_epoch_c\skins\t72\T72_1_wrecked_co.paa","\dayz_epoch_c\skins\t72\T72_2_wrecked_co.paa","\dayz_epoch_c\skins\t72\T72_3_wrecked_co.paa"};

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
		class recoil_source {
			source = "reload";
			weapon = "DZE_WepVeh_D81";
		};
	};
	class Upgrades {
		DZE_Item_Upgrade_TankORP[] = {"DZE_Veh_T72_Rusty_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankORP",1},{"DZE_Item_Parts_Engine",6},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",2}}};
	};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_D81", "DZE_WepVeh_PKTBC"};
			magazines[] = {"DZE_Mag_23Rnd_125mmSABOT_T72", "DZE_Mag_22Rnd_125mmHE_T72", "DZE_Mag_1500Rnd_762x54_PKT"};
			class Turrets: Turrets {
				class CommanderOptics: CommanderOptics {
					weapons[] = {"DZE_WepVeh_DSHKM", "DZE_WepVeh_Launcher_Smoke"};
					magazines[] = {"DZE_Mag_150Rnd_127x107_DSHKM", "DZE_Mag_150Rnd_127x107_DSHKM", "DZE_Mag_150Rnd_127x107_DSHKM", "DZE_Mag_150Rnd_127x107_DSHKM", "DZE_Mag_SmokeLauncherMag", "DZE_Mag_SmokeLauncherMag"};
				};
			};
		};
	};
};

class DZE_Veh_T72_Rusty_1: DZE_Veh_T72_Rusty {
	displayName = "$STR_VEH_NAME_T72_RUST+";
	original = "DZE_Veh_T72_Rusty";
	maxSpeed = 85; // base 60
	turnCoef = 2.0;  // base 1

	class Upgrades {
		DZE_Item_Upgrade_TankAVE[] = {"DZE_Veh_T72_Rusty_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankAVE",1},{"DZE_Item_Metal_Sheet",8},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_T72_Rusty_2: DZE_Veh_T72_Rusty_1 {
	displayName = "$STR_VEH_NAME_T72_RUST++";
	armor = 885; // base 690
	damageResistance = 0.0106; // base 0.00544

	class Upgrades {
		DZE_Item_Upgrade_TankLRK[] = {"DZE_Veh_T72_Rusty_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_T72_Rusty_3: DZE_Veh_T72_Rusty_2 {
	displayName = "$STR_VEH_NAME_T72_RUST+++";
	transportMaxWeapons = 40;
	transportMaxMagazines = 200;
	transportMaxBackpacks = 12;

	class Upgrades {
		DZE_Item_Upgrade_TankTNK[] = {"DZE_Veh_T72_Rusty_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankTNK",1},{"DZE_Item_Parts_Fueltank",6},{"DZE_Item_Barrel_Fuel",4}}};
	};
};

class DZE_Veh_T72_Rusty_4: DZE_Veh_T72_Rusty_3 {
	displayName = "$STR_VEH_NAME_T72_RUST++++";
	fuelCapacity = 1200; // base 700
};

class DZE_Veh_T72_Winter: T72_INS {
	scope = 2;
	displayName = "$STR_VEH_NAME_T72_WINTER";
	vehicleClass = "DZE Vehicles Tanks";
	DZE_MACRO_VEHICLE_CANSEE_ARMORED

	DZE_MACRO_VEHICLE_SIDE
	hiddenSelectionsTextures[] = {"\dayz_epoch_c\skins\t72\T72_1_winter_co.paa","\dayz_epoch_c\skins\t72\T72_2_winter_co.paa","\dayz_epoch_c\skins\t72\T72_3_winter_co.paa"};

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
		class recoil_source {
			source = "reload";
			weapon = "DZE_WepVeh_D81";
		};
	};
	class Upgrades {
		DZE_Item_Upgrade_TankORP[] = {"DZE_Veh_T72_Winter_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankORP",1},{"DZE_Item_Parts_Engine",6},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",2}}};
	};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_D81", "DZE_WepVeh_PKTBC"};
			magazines[] = {"DZE_Mag_23Rnd_125mmSABOT_T72", "DZE_Mag_22Rnd_125mmHE_T72", "DZE_Mag_1500Rnd_762x54_PKT"};
			class Turrets: Turrets {
				class CommanderOptics: CommanderOptics {
					weapons[] = {"DZE_WepVeh_DSHKM", "DZE_WepVeh_Launcher_Smoke"};
					magazines[] = {"DZE_Mag_150Rnd_127x107_DSHKM", "DZE_Mag_150Rnd_127x107_DSHKM", "DZE_Mag_150Rnd_127x107_DSHKM", "DZE_Mag_150Rnd_127x107_DSHKM", "DZE_Mag_SmokeLauncherMag", "DZE_Mag_SmokeLauncherMag"};
				};
			};
		};
	};
};

class DZE_Veh_T72_Winter_1: DZE_Veh_T72_Winter {
	displayName = "$STR_VEH_NAME_T72_WINTER+";
	original = "DZE_Veh_T72_Winter";
	maxSpeed = 85; // base 60
	turnCoef = 2.0;  // base 1

	class Upgrades {
		DZE_Item_Upgrade_TankAVE[] = {"DZE_Veh_T72_Winter_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankAVE",1},{"DZE_Item_Metal_Sheet",8},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_T72_Winter_2: DZE_Veh_T72_Winter_1 {
	displayName = "$STR_VEH_NAME_T72_WINTER++";
	armor = 885; // base 690
	damageResistance = 0.0106; // base 0.00544

	class Upgrades {
		DZE_Item_Upgrade_TankLRK[] = {"DZE_Veh_T72_Winter_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_T72_Winter_3: DZE_Veh_T72_Winter_2 {
	displayName = "$STR_VEH_NAME_T72_WINTER+++";
	transportMaxWeapons = 40;
	transportMaxMagazines = 200;
	transportMaxBackpacks = 12;

	class Upgrades {
		DZE_Item_Upgrade_TankTNK[] = {"DZE_Veh_T72_Winter_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankTNK",1},{"DZE_Item_Parts_Fueltank",6},{"DZE_Item_Barrel_Fuel",4}}};
	};
};

class DZE_Veh_T72_Winter_4: DZE_Veh_T72_Winter_3 {
	displayName = "$STR_VEH_NAME_T72_WINTER++++";
	fuelCapacity = 1200; // base 700
};

class T72_ACR: T72_Base {
	class AnimationSources;
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			class Turrets: Turrets {
				class CommanderOptics;
			};
		};
	};
};
class DZE_Veh_T72M4: T72_ACR {
	scope = 2;
	displayName = "$STR_VEH_NAME_T72M4";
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
			weapon = "DZE_WepVeh_KORD";
		};
		class ReloadMagazine {
			source = "reloadmagazine";
			weapon = "DZE_WepVeh_KORD";
		};
		class Revolving {
			source = "revolving";
			weapon = "DZE_WepVeh_KORD";
		};
		class recoil_source {
			source = "reload";
			weapon = "DZE_WepVeh_D81CZ";
		};
	};
	class Upgrades {
		DZE_Item_Upgrade_TankORP[] = {"DZE_Veh_T72M4_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankORP",1},{"DZE_Item_Parts_Engine",6},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",2}}};
	};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_D81CZ", "DZE_WepVeh_PKTBC"};
			magazines[] = {"DZE_Mag_22Rnd_125mmSABOT_IMI", "DZE_Mag_15Rnd_125mmHE_T72CZ", "DZE_Mag_1500Rnd_762x54_PKT"};
			class Turrets: Turrets {
				class CommanderOptics: CommanderOptics {
					weapons[] = {"DZE_WepVeh_KORD", "DZE_WepVeh_Launcher_Smoke"};
					magazines[] = {"DZE_Mag_150Rnd_127x108_KORD", "DZE_Mag_150Rnd_127x108_KORD", "DZE_Mag_150Rnd_127x108_KORD", "DZE_Mag_150Rnd_127x108_KORD", "DZE_Mag_SmokeLauncherMag", "DZE_Mag_SmokeLauncherMag"};
				};
			};
		};
	};
};

class DZE_Veh_T72M4_1: DZE_Veh_T72M4 {
	displayName = "$STR_VEH_NAME_T72M4+";
	original = "DZE_Veh_T72M4";
	maxSpeed = 100; // base 70
	turnCoef = 2.0;  // base 1

	class Upgrades {
		DZE_Item_Upgrade_TankAVE[] = {"DZE_Veh_T72M4_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankAVE",1},{"DZE_Item_Metal_Sheet",8},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_T72M4_2: DZE_Veh_T72M4_1 {
	displayName = "$STR_VEH_NAME_T72M4++";
	armor = 955; // base 745
	damageResistance = 0.00974; // base 0.005

	class Upgrades {
		DZE_Item_Upgrade_TankLRK[] = {"DZE_Veh_T72M4_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_T72M4_3: DZE_Veh_T72M4_2 {
	displayName = "$STR_VEH_NAME_T72M4+++";
	transportMaxWeapons = 40;
	transportMaxMagazines = 200;
	transportMaxBackpacks = 12;

	class Upgrades {
		DZE_Item_Upgrade_TankTNK[] = {"DZE_Veh_T72M4_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankTNK",1},{"DZE_Item_Parts_Fueltank",6},{"DZE_Item_Barrel_Fuel",4}}};
	};
};

class DZE_Veh_T72M4_4: DZE_Veh_T72M4_3 {
	displayName = "$STR_VEH_NAME_T72M4++++";
	fuelCapacity = 1200; // base 700
};

class T72_CDF: T72_Base {
	class AnimationSources;
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			class Turrets: Turrets {
				class CommanderOptics;
			};
		};
	};
};
class DZE_Veh_T72_CDF: T72_CDF {
	scope = 2;
	displayName = "$STR_VEH_NAME_T72_CDF";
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
		class recoil_source {
			source = "reload";
			weapon = "DZE_WepVeh_D81";
		};
	};
	class Upgrades {
		DZE_Item_Upgrade_TankORP[] = {"DZE_Veh_T72_CDF_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankORP",1},{"DZE_Item_Parts_Engine",6},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",2}}};
	};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_D81", "DZE_WepVeh_PKTBC"};
			magazines[] = {"DZE_Mag_23Rnd_125mmSABOT_T72", "DZE_Mag_22Rnd_125mmHE_T72", "DZE_Mag_1500Rnd_762x54_PKT"};
			class Turrets: Turrets {
				class CommanderOptics: CommanderOptics {
					weapons[] = {"DZE_WepVeh_DSHKM", "DZE_WepVeh_Launcher_Smoke"};
					magazines[] = {"DZE_Mag_150Rnd_127x107_DSHKM", "DZE_Mag_150Rnd_127x107_DSHKM", "DZE_Mag_150Rnd_127x107_DSHKM", "DZE_Mag_150Rnd_127x107_DSHKM", "DZE_Mag_SmokeLauncherMag", "DZE_Mag_SmokeLauncherMag"};
				};
			};
		};
	};
};

class DZE_Veh_T72_CDF_1: DZE_Veh_T72_CDF {
	displayName = "$STR_VEH_NAME_T72_CDF+";
	original = "DZE_Veh_T72_CDF";
	maxSpeed = 85; // base 60
	turnCoef = 2.0;  // base 1

	class Upgrades {
		DZE_Item_Upgrade_TankAVE[] = {"DZE_Veh_T72_CDF_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankAVE",1},{"DZE_Item_Metal_Sheet",8},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_T72_CDF_2: DZE_Veh_T72_CDF_1 {
	displayName = "$STR_VEH_NAME_T72_CDF++";
	armor = 885; // base 690
	damageResistance = 0.0106; // base 0.00544

	class Upgrades {
		DZE_Item_Upgrade_TankLRK[] = {"DZE_Veh_T72_CDF_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_T72_CDF_3: DZE_Veh_T72_CDF_2 {
	displayName = "$STR_VEH_NAME_T72_CDF+++";
	transportMaxWeapons = 40;
	transportMaxMagazines = 200;
	transportMaxBackpacks = 12;

	class Upgrades {
		DZE_Item_Upgrade_TankTNK[] = {"DZE_Veh_T72_CDF_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankTNK",1},{"DZE_Item_Parts_Fueltank",6},{"DZE_Item_Barrel_Fuel",4}}};
	};
};

class DZE_Veh_T72_CDF_4: DZE_Veh_T72_CDF_3 {
	displayName = "$STR_VEH_NAME_T72_CDF++++";
	fuelCapacity = 1200; // base 700
};

class T72_Gue: T72_Base {
	class AnimationSources;
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			class Turrets: Turrets {
				class CommanderOptics;
			};
		};
	};
};
class DZE_Veh_T72_GUE: T72_Gue {
	scope = 2;
	displayName = "$STR_VEH_NAME_T72_GUE";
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
		class recoil_source {
			source = "reload";
			weapon = "DZE_WepVeh_D81";
		};
	};
	class Upgrades {
		DZE_Item_Upgrade_TankORP[] = {"DZE_Veh_T72_GUE_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankORP",1},{"DZE_Item_Parts_Engine",6},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",2}}};
	};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_D81", "DZE_WepVeh_PKTBC"};
			magazines[] = {"DZE_Mag_23Rnd_125mmSABOT_T72", "DZE_Mag_22Rnd_125mmHE_T72", "DZE_Mag_1500Rnd_762x54_PKT"};
			class Turrets: Turrets {
				class CommanderOptics: CommanderOptics {
					weapons[] = {"DZE_WepVeh_DSHKM", "DZE_WepVeh_Launcher_Smoke"};
					magazines[] = {"DZE_Mag_150Rnd_127x107_DSHKM", "DZE_Mag_150Rnd_127x107_DSHKM", "DZE_Mag_150Rnd_127x107_DSHKM", "DZE_Mag_150Rnd_127x107_DSHKM", "DZE_Mag_SmokeLauncherMag", "DZE_Mag_SmokeLauncherMag"};
				};
			};
		};
	};
};

class DZE_Veh_T72_GUE_1: DZE_Veh_T72_GUE {
	displayName = "$STR_VEH_NAME_T72_GUE+";
	original = "DZE_Veh_T72_GUE";
	maxSpeed = 85; // base 60
	turnCoef = 2.0;  // base 1

	class Upgrades {
		DZE_Item_Upgrade_TankAVE[] = {"DZE_Veh_T72_GUE_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankAVE",1},{"DZE_Item_Metal_Sheet",8},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_T72_GUE_2: DZE_Veh_T72_GUE_1 {
	displayName = "$STR_VEH_NAME_T72_GUE++";
	armor = 885; // base 690
	damageResistance = 0.0106; // base 0.00544

	class Upgrades {
		DZE_Item_Upgrade_TankLRK[] = {"DZE_Veh_T72_GUE_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_T72_GUE_3: DZE_Veh_T72_GUE_2 {
	displayName = "$STR_VEH_NAME_T72_GUE+++";
	transportMaxWeapons = 40;
	transportMaxMagazines = 200;
	transportMaxBackpacks = 12;

	class Upgrades {
		DZE_Item_Upgrade_TankTNK[] = {"DZE_Veh_T72_GUE_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankTNK",1},{"DZE_Item_Parts_Fueltank",6},{"DZE_Item_Barrel_Fuel",4}}};
	};
};

class DZE_Veh_T72_GUE_4: DZE_Veh_T72_GUE_3 {
	displayName = "$STR_VEH_NAME_T72_GUE++++";
	fuelCapacity = 1200; // base 700
};

class T72_RU: T72_Base {
	class AnimationSources;
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			class Turrets: Turrets {
				class CommanderOptics;
			};
		};
	};
};
class DZE_Veh_T72_RU: T72_RU {
	scope = 2;
	displayName = "$STR_VEH_NAME_T72_RU";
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
		class recoil_source {
			source = "reload";
			weapon = "DZE_WepVeh_D81";
		};
	};
	class Upgrades {
		DZE_Item_Upgrade_TankORP[] = {"DZE_Veh_T72_RU_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankORP",1},{"DZE_Item_Parts_Engine",6},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",2}}};
	};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_D81", "DZE_WepVeh_PKTBC"};
			magazines[] = {"DZE_Mag_23Rnd_125mmSABOT_T72", "DZE_Mag_22Rnd_125mmHE_T72", "DZE_Mag_1500Rnd_762x54_PKT"};
			class Turrets: Turrets {
				class CommanderOptics: CommanderOptics {
					weapons[] = {"DZE_WepVeh_DSHKM", "DZE_WepVeh_Launcher_Smoke"};
					magazines[] = {"DZE_Mag_150Rnd_127x107_DSHKM", "DZE_Mag_150Rnd_127x107_DSHKM", "DZE_Mag_150Rnd_127x107_DSHKM", "DZE_Mag_150Rnd_127x107_DSHKM", "DZE_Mag_SmokeLauncherMag", "DZE_Mag_SmokeLauncherMag"};
				};
			};
		};
	};
};

class DZE_Veh_T72_RU_1: DZE_Veh_T72_RU {
	displayName = "$STR_VEH_NAME_T72_RU+";
	original = "DZE_Veh_T72_RU";
	maxSpeed = 85; // base 60
	turnCoef = 2.0;  // base 1

	class Upgrades {
		DZE_Item_Upgrade_TankAVE[] = {"DZE_Veh_T72_RU_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankAVE",1},{"DZE_Item_Metal_Sheet",8},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_T72_RU_2: DZE_Veh_T72_RU_1 {
	displayName = "$STR_VEH_NAME_T72_RU++";
	armor = 885; // base 690
	damageResistance = 0.0106; // base 0.00544

	class Upgrades {
		DZE_Item_Upgrade_TankLRK[] = {"DZE_Veh_T72_RU_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_T72_RU_3: DZE_Veh_T72_RU_2 {
	displayName = "$STR_VEH_NAME_T72_RU+++";
	transportMaxWeapons = 40;
	transportMaxMagazines = 200;
	transportMaxBackpacks = 12;

	class Upgrades {
		DZE_Item_Upgrade_TankTNK[] = {"DZE_Veh_T72_RU_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankTNK",1},{"DZE_Item_Parts_Fueltank",6},{"DZE_Item_Barrel_Fuel",4}}};
	};
};

class DZE_Veh_T72_RU_4: DZE_Veh_T72_RU_3 {
	displayName = "$STR_VEH_NAME_T72_RU++++";
	fuelCapacity = 1200; // base 700
};

class T72_TK_EP1: T72_Base {
	class AnimationSources;
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			class Turrets: Turrets {
				class CommanderOptics;
			};
		};
	};
};
class DZE_Veh_T72_TK: T72_TK_EP1 {
	scope = 2;
	displayName = "$STR_VEH_NAME_T72_TK";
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
		class recoil_source {
			source = "reload";
			weapon = "DZE_WepVeh_D81";
		};
	};
	class Upgrades {
		DZE_Item_Upgrade_TankORP[] = {"DZE_Veh_T72_TK_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankORP",1},{"DZE_Item_Parts_Engine",6},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",2}}};
	};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_D81", "DZE_WepVeh_PKTBC"};
			magazines[] = {"DZE_Mag_23Rnd_125mmSABOT_T72", "DZE_Mag_22Rnd_125mmHE_T72", "DZE_Mag_1500Rnd_762x54_PKT"};
			class Turrets: Turrets {
				class CommanderOptics: CommanderOptics {
					weapons[] = {"DZE_WepVeh_DSHKM", "DZE_WepVeh_Launcher_Smoke"};
					magazines[] = {"DZE_Mag_150Rnd_127x107_DSHKM", "DZE_Mag_150Rnd_127x107_DSHKM", "DZE_Mag_150Rnd_127x107_DSHKM", "DZE_Mag_150Rnd_127x107_DSHKM", "DZE_Mag_SmokeLauncherMag", "DZE_Mag_SmokeLauncherMag"};
				};
			};
		};
	};
};

class DZE_Veh_T72_TK_1: DZE_Veh_T72_TK {
	displayName = "$STR_VEH_NAME_T72_TK+";
	original = "DZE_Veh_T72_TK";
	maxSpeed = 85; // base 60
	turnCoef = 2.0;  // base 1

	class Upgrades {
		DZE_Item_Upgrade_TankAVE[] = {"DZE_Veh_T72_TK_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankAVE",1},{"DZE_Item_Metal_Sheet",8},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_T72_TK_2: DZE_Veh_T72_TK_1 {
	displayName = "$STR_VEH_NAME_T72_TK++";
	armor = 885; // base 690
	damageResistance = 0.0106; // base 0.00544

	class Upgrades {
		DZE_Item_Upgrade_TankLRK[] = {"DZE_Veh_T72_TK_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_T72_TK_3: DZE_Veh_T72_TK_2 {
	displayName = "$STR_VEH_NAME_T72_TK+++";
	transportMaxWeapons = 40;
	transportMaxMagazines = 200;
	transportMaxBackpacks = 12;

	class Upgrades {
		DZE_Item_Upgrade_TankTNK[] = {"DZE_Veh_T72_TK_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankTNK",1},{"DZE_Item_Parts_Fueltank",6},{"DZE_Item_Barrel_Fuel",4}}};
	};
};

class DZE_Veh_T72_TK_4: DZE_Veh_T72_TK_3 {
	displayName = "$STR_VEH_NAME_T72_TK++++";
	fuelCapacity = 1200; // base 700
};
