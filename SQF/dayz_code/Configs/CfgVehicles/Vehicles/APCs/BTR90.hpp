class BTR90_Base: Wheeled_APC {
	class Turrets: Turrets {
		class MainTurret;
	};
};
class BTR90: BTR90_Base {
	class AnimationSources;
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			class Turrets: Turrets {
				class CommanderOptics;
			};
		};
	};
};
class DZE_Veh_BTR90: BTR90 {
	scope = 2;
	displayName = "$STR_DZE_VEH_BTR90_NAME";
	descriptionShort = "$STR_DZE_VEH_BTR90_DESC";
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
		class recoil_source {
			source = "reload";
			weapon = "DZE_WepVeh_2A42";
		};
	};
	class Upgrades {
		DZE_Item_Upgrade_TankORP[] = {"DZE_Veh_BTR90_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankORP",1},{"DZE_Item_Parts_Engine",6},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",2}}};
	};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_2A42", "DZE_WepVeh_PKTBC", "DZE_WepVeh_AT5LauncherSingle", "DZE_WepVeh_AGS17"};
			magazines[] = {"DZE_Mag_250Rnd_30mmAP_2A42", "DZE_Mag_250Rnd_30mmHE_2A42", "DZE_Mag_1500Rnd_762x54_PKT", "DZE_Mag_8Rnd_AT5_BMP2", "DZE_Mag_400Rnd_30mm_AGS17"};
			class Turrets: Turrets {
				class CommanderOptics: CommanderOptics {
					weapons[] = {"DZE_WepVeh_Launcher_Smoke"};
					magazines[] = {"DZE_Mag_SmokeLauncherMag", "DZE_Mag_SmokeLauncherMag"};
				};
			};
		};
	};
};

class DZE_Veh_BTR90_1: DZE_Veh_BTR90 {
	displayName = "$STR_DZE_VEH_BTR90_1_NAME";
	original = "DZE_Veh_BTR90";
	maxSpeed = 120; // base 100
	terrainCoef = 0.5; // base 1.5
	turnCoef = 6;  // base 4

	class Upgrades {
		DZE_Item_Upgrade_TankAVE[] = {"DZE_Veh_BTR90_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankAVE",1},{"DZE_Item_Metal_Sheet",8},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_BTR90_2: DZE_Veh_BTR90_1 {
	displayName = "$STR_DZE_VEH_BTR90_2_NAME";
	armor = 220; // base 150
	damageResistance = 0.048; // base 0.02432

	class Upgrades {
		DZE_Item_Upgrade_TankLRK[] = {"DZE_Veh_BTR90_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_BTR90_3: DZE_Veh_BTR90_2 {
	displayName = "$STR_DZE_VEH_BTR90_3_NAME";
	transportMaxWeapons = 40;
	transportMaxMagazines = 200;
	transportMaxBackpacks = 12;

	class Upgrades {
		DZE_Item_Upgrade_TankTNK[] = {"DZE_Veh_BTR90_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankTNK",1},{"DZE_Item_Parts_Fueltank",6},{"DZE_Item_Barrel_Fuel",4}}};
	};
};

class DZE_Veh_BTR90_4: DZE_Veh_BTR90_3 {
	displayName = "$STR_DZE_VEH_BTR90_4_NAME";
	fuelCapacity = 550; // base 300

	class Upgrades {};
};

class BTR90_HQ: BTR90_Base {
	class Turrets: Turrets {
		class MainTurret;
	};
};
class DZE_Veh_BTR90_HQ: BTR90_HQ {
	scope = 2;
	displayName = "$STR_DZE_VEH_BTR90_HQ_NAME";
	descriptionShort = "$STR_DZE_VEH_BTR90_HQ_DESC";
	vehicleClass = "DZE Vehicles APCs";



	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_ARMORED
	transportSoldier = 6;
	transportMaxMagazines = 100;
	transportMaxWeapons = 20;
	transportMaxBackpacks = 6;
	supplyRadius = 1.8;
	crewVulnerable = 1;



	class Upgrades {
		DZE_Item_Upgrade_TankORP[] = {"DZE_Veh_BTR90_HQ_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankORP",1},{"DZE_Item_Parts_Engine",6},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",2}}};
	};
	weapons[] = {"DZE_WepVeh_Launcher_Smoke"};
	magazines[] = {"DZE_Mag_SmokeLauncherMag", "DZE_Mag_SmokeLauncherMag", "DZE_Mag_SmokeLauncherMag"};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_PKT"};
			magazines[] = {"DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK"};
		};
	};
};

class DZE_Veh_BTR90_HQ_1: DZE_Veh_BTR90_HQ {
	displayName = "$STR_DZE_VEH_BTR90_HQ_1_NAME";
	original = "DZE_Veh_BTR90_HQ";
	maxSpeed = 120; // base 100
	terrainCoef = 0.5; // base 1.5
	turnCoef = 6;  // base 4

	class Upgrades {
		DZE_Item_Upgrade_TankAVE[] = {"DZE_Veh_BTR90_HQ_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankAVE",1},{"DZE_Item_Metal_Sheet",8},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_BTR90_HQ_2: DZE_Veh_BTR90_HQ_1 {
	displayName = "$STR_DZE_VEH_BTR90_HQ_2_NAME";
	armor = 220; // base 150
	damageResistance = 0.048; // base 0.02432

	class Upgrades {
		DZE_Item_Upgrade_TankLRK[] = {"DZE_Veh_BTR90_HQ_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_BTR90_HQ_3: DZE_Veh_BTR90_HQ_2 {
	displayName = "$STR_DZE_VEH_BTR90_HQ_3_NAME";
	transportMaxWeapons = 40;
	transportMaxMagazines = 200;
	transportMaxBackpacks = 12;

	class Upgrades {
		DZE_Item_Upgrade_TankTNK[] = {"DZE_Veh_BTR90_HQ_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankTNK",1},{"DZE_Item_Parts_Fueltank",6},{"DZE_Item_Barrel_Fuel",4}}};
	};
};

class DZE_Veh_BTR90_HQ_4: DZE_Veh_BTR90_HQ_3 {
	displayName = "$STR_DZE_VEH_BTR90_HQ_4_NAME";
	fuelCapacity = 550; // base 300

	class Upgrades {};
};
