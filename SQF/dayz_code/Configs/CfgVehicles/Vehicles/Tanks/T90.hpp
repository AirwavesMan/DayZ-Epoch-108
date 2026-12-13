class T90: Tank {
	class AnimationSources;
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			class Turrets: Turrets {
				class CommanderOptics;
			};
		};
	};
};
class DZE_Veh_T90: T90 {
	scope = 2;
	displayName = "$STR_DZE_VEH_T90_NAME";
	descriptionShort = "$STR_DZE_VEH_T90_DESC";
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
			weapon = "DZE_WepVeh_2A46M";
		};
	};
	class Upgrades {
		DZE_Item_Upgrade_TankORP[] = {"DZE_Veh_T90_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankORP",1},{"DZE_Item_Parts_Engine",6},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",2}}};
	};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_2A46M", "DZE_WepVeh_2A46MRocket", "DZE_WepVeh_PKTBC"};
			magazines[] = {"DZE_Mag_23Rnd_125mmSABOT_T72", "DZE_Mag_22Rnd_125mmHE_T72", "DZE_Mag_5Rnd_AT11_T90", "DZE_Mag_200Rnd_762x54_PKT", "DZE_Mag_200Rnd_762x54_PKT", "DZE_Mag_200Rnd_762x54_PKT", "DZE_Mag_200Rnd_762x54_PKT", "DZE_Mag_200Rnd_762x54_PKT", "DZE_Mag_200Rnd_762x54_PKT", "DZE_Mag_200Rnd_762x54_PKT", "DZE_Mag_200Rnd_762x54_PKT"};
			
			class Turrets: Turrets {
				class CommanderOptics: CommanderOptics {
					weapons[] = {"DZE_WepVeh_KORD", "DZE_WepVeh_Launcher_Smoke"};
					magazines[] = {"DZE_Mag_150Rnd_127x108_KORD", "DZE_Mag_150Rnd_127x108_KORD", "DZE_Mag_150Rnd_127x108_KORD", "DZE_Mag_150Rnd_127x108_KORD", "DZE_Mag_SmokeLauncherMag", "DZE_Mag_SmokeLauncherMag"};
				};
			};
		};
	};
};

class DZE_Veh_T90_1: DZE_Veh_T90 {
	displayName = "$STR_DZE_VEH_T90_1_NAME";
	original = "DZE_Veh_T90";
	maxSpeed = 90; // base 65
	turnCoef = 2.0;  // base 1

	class Upgrades {
		DZE_Item_Upgrade_TankAVE[] = {"DZE_Veh_T90_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankAVE",1},{"DZE_Item_Metal_Sheet",8},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_T90_2: DZE_Veh_T90_1 {
	displayName = "$STR_DZE_VEH_T90_2_NAME";
	armor = 1025; // base 800
	damageResistance = 0.00758; // base 0.00389

	class Upgrades {
		DZE_Item_Upgrade_TankLRK[] = {"DZE_Veh_T90_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_T90_3: DZE_Veh_T90_2 {
	displayName = "$STR_DZE_VEH_T90_3_NAME";
	transportMaxWeapons = 40;
	transportMaxMagazines = 200;
	transportMaxBackpacks = 12;

	class Upgrades {
		DZE_Item_Upgrade_TankTNK[] = {"DZE_Veh_T90_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankTNK",1},{"DZE_Item_Parts_FuelTank",6},{"DZE_Item_Barrel_Fuel",4}}};
	};
};

class DZE_Veh_T90_4: DZE_Veh_T90_3 {
	displayName = "$STR_DZE_VEH_T90_4_NAME";
	fuelCapacity = 1200; // base 700

	class Upgrades {};
};
