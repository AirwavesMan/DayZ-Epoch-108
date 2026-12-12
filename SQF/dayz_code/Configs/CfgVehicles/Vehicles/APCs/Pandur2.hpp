class Pandur2_Base: StrykerBase_EP1 {
	class Turrets;
};
class Pandur2_ACR: Pandur2_Base {
	class AnimationSources;
	class Turrets: Turrets {
		class MainTurret;
	};
};
class DZE_Veh_Pandur2: Pandur2_ACR {
	scope = 2;
	displayName = "$STR_DZE_VEH_PANDUR2_NAME";
	descriptionShort = "$STR_DZE_VEH_PANDUR2_DESC";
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
			weapon = "DZE_WepVeh_M240_ACR";
		};
		class ReloadMagazine {
			source = "reloadmagazine";
			weapon = "DZE_WepVeh_M240_ACR";
		};
		class Revolving {
			source = "revolving";
			weapon = "DZE_WepVeh_M240_ACR";
		};
		class recoil_source {
			source = "reload";
			weapon = "DZE_WepVeh_ATKMk44_ACR";
		};
	};
	class Upgrades {
		DZE_Item_Upgrade_TankORP[] = {"DZE_Veh_Pandur2_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankORP",1},{"DZE_Item_Parts_Engine",6},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",2}}};
	};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_ATKMk44_ACR", "DZE_WepVeh_M240_ACR", "DZE_WepVeh_SpikeLauncher_ACR", "DZE_WepVeh_Launcher_Smoke"};
			magazines[] = {"DZE_Mag_140Rnd_30mm_ATKMk44_HE_ACR", "DZE_Mag_60Rnd_30mm_ATKMk44_AP_ACR", "DZE_Mag_200Rnd_762x51_M240", "DZE_Mag_200Rnd_762x51_M240", "DZE_Mag_200Rnd_762x51_M240", "DZE_Mag_2Rnd_Spike_ACR", "DZE_Mag_2Rnd_Spike_ACR", "DZE_Mag_SmokeLauncherMag", "DZE_Mag_SmokeLauncherMag"};
		};
	};
};

class DZE_Veh_Pandur2_1: DZE_Veh_Pandur2 {
	displayName = "$STR_DZE_VEH_PANDUR2_1_NAME";
	original = "DZE_Veh_Pandur2";
	maxSpeed = 120; // base 95
	terrainCoef = 0.5;
	turnCoef = 5;  // base 4

	class Upgrades {
		DZE_Item_Upgrade_TankAVE[] = {"DZE_Veh_Pandur2_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankAVE",1},{"DZE_Item_Metal_Sheet",8},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_Pandur2_2: DZE_Veh_Pandur2_1 {
	displayName = "$STR_DZE_VEH_PANDUR2_2_NAME";
	armor = 220; // base 150
	damageResistance = 0.048; // base 0.01199

	class Upgrades {
		DZE_Item_Upgrade_TankLRK[] = {"DZE_Veh_Pandur2_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_Pandur2_3: DZE_Veh_Pandur2_2 {
	displayName = "$STR_DZE_VEH_PANDUR2_3_NAME";
	transportMaxWeapons = 40;
	transportMaxMagazines = 200;
	transportMaxBackpacks = 12;

	class Upgrades {
		DZE_Item_Upgrade_TankTNK[] = {"DZE_Veh_Pandur2_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankTNK",1},{"DZE_Item_Parts_Fueltank",6},{"DZE_Item_Barrel_Fuel",4}}};
	};
};

class DZE_Veh_Pandur2_4: DZE_Veh_Pandur2_3 {
	displayName = "$STR_DZE_VEH_PANDUR2_4_NAME";
	fuelCapacity = 550; // base 246

	class Upgrades {};
};
