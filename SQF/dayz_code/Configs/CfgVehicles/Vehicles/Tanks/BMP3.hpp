class BMP3: Tracked_APC {
	class AnimationSources;
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			class Turrets: Turrets {
				class CommanderOptics;
			};
		};
		class LeftTurret;
		class RightTurret;
	};
};
class DZE_Veh_BMP3: BMP3 {
	scope = 2;
	displayName = "$STR_DZE_VEH_BMP3_NAME";
	descriptionShort = "$STR_DZE_VEH_BMP3_DESC";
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
			weapon = "DZE_WepVeh_2A70";
		};
	};
	class Upgrades {
		DZE_Item_Upgrade_TankORP[] = {"DZE_Veh_BMP3_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankORP",1},{"DZE_Item_Parts_Engine",6},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",2}}};
	};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_2A72", "DZE_WepVeh_2A70", "DZE_WepVeh_PKTBC", "DZE_WepVeh_2A70Rocket"};
			magazines[] = {"DZE_Mag_8Rnd_AT10_BMP3", "DZE_Mag_250Rnd_30mmAP_2A72", "DZE_Mag_250Rnd_30mmHE_2A72", "DZE_Mag_22Rnd_100mm_HE_2A70", "DZE_Mag_1500Rnd_762x54_PKT"};
			class Turrets: Turrets {
				class CommanderOptics: CommanderOptics {
					weapons[] = {"DZE_WepVeh_Launcher_Smoke"};
					magazines[] = {"DZE_Mag_SmokeLauncherMag", "DZE_Mag_SmokeLauncherMag"};
				};
			};
		};
		class LeftTurret: LeftTurret {
			weapons[] = {"DZE_WepVeh_PKTBC"};
			magazines[] = {"DZE_Mag_200Rnd_762x54_PKT", "DZE_Mag_200Rnd_762x54_PKT", "DZE_Mag_200Rnd_762x54_PKT", "DZE_Mag_200Rnd_762x54_PKT", "DZE_Mag_200Rnd_762x54_PKT"};
		};
		class RightTurret: RightTurret {
			weapons[] = {"DZE_WepVeh_PKTBC"};
			magazines[] = {"DZE_Mag_200Rnd_762x54_PKT", "DZE_Mag_200Rnd_762x54_PKT", "DZE_Mag_200Rnd_762x54_PKT", "DZE_Mag_200Rnd_762x54_PKT", "DZE_Mag_200Rnd_762x54_PKT"};
		};
	};
};

class DZE_Veh_BMP3_1: DZE_Veh_BMP3 {
	displayName = "$STR_DZE_VEH_BMP3_1_NAME";
	original = "DZE_Veh_BMP3";
	maxSpeed = 100; // base 70
	turnCoef = 2.0;  // base 1

	class Upgrades {
		DZE_Item_Upgrade_TankAVE[] = {"DZE_Veh_BMP3_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankAVE",1},{"DZE_Item_Metal_Sheet",8},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_BMP3_2: DZE_Veh_BMP3_1 {
	displayName = "$STR_DZE_VEH_BMP3_2_NAME";
	armor = 385; // base 300
	damageResistance = 0.02734; // base 0.01403

	class Upgrades {
		DZE_Item_Upgrade_TankLRK[] = {"DZE_Veh_BMP3_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_BMP3_3: DZE_Veh_BMP3_2 {
	displayName = "$STR_DZE_VEH_BMP3_3_NAME";
	transportMaxWeapons = 40;
	transportMaxMagazines = 200;
	transportMaxBackpacks = 12;

	class Upgrades {
		DZE_Item_Upgrade_TankTNK[] = {"DZE_Veh_BMP3_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankTNK",1},{"DZE_Item_Parts_FuelTank",6},{"DZE_Item_Barrel_Fuel",4}}};
	};
};

class DZE_Veh_BMP3_4: DZE_Veh_BMP3_3 {
	displayName = "$STR_DZE_VEH_BMP3_4_NAME";
	fuelCapacity = 1200; // base 700

	class Upgrades {};
};
