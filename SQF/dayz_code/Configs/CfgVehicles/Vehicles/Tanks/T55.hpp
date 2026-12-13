class T55_Base: Tank {
	class Turrets;
};
class T55_TK_EP1: T55_Base {
	class AnimationSources;
	class Turrets: Turrets {
		class MainTurret;
	};
};
class DZE_Veh_T55_TK: T55_TK_EP1 {
	scope = 2;
	displayName = "$STR_DZE_VEH_T55_TK_NAME";
	descriptionShort = "$STR_DZE_VEH_T55_TK_DESC";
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
			weapon = "DZE_WepVeh_D10";
		};
	};
	class Upgrades {
		DZE_Item_Upgrade_TankORP[] = {"DZE_Veh_T55_TK_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankORP",1},{"DZE_Item_Parts_Engine",6},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",2}}};
	};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_D10", "DZE_WepVeh_SGMT"};
			magazines[] = {"DZE_Mag_21Rnd_100mmHEAT_D10", "DZE_Mag_22Rnd_100mm_HE_2A70", "DZE_Mag_200Rnd_762x54_PKT", "DZE_Mag_200Rnd_762x54_PKT", "DZE_Mag_200Rnd_762x54_PKT", "DZE_Mag_200Rnd_762x54_PKT", "DZE_Mag_200Rnd_762x54_PKT"};
		};
	};
};

class DZE_Veh_T55_TK_1: DZE_Veh_T55_TK {
	displayName = "$STR_DZE_VEH_T55_TK_1_NAME";
	original = "DZE_Veh_T55_TK";
	maxSpeed = 80; // base 55
	turnCoef = 2.0;  // base 1

	class Upgrades {
		DZE_Item_Upgrade_TankAVE[] = {"DZE_Veh_T55_TK_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankAVE",1},{"DZE_Item_Metal_Sheet",8},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_T55_TK_2: DZE_Veh_T55_TK_1 {
	displayName = "$STR_DZE_VEH_T55_TK_2_NAME";
	armor = 580; // base 450
	damageResistance = 0.01643; // base 0.00843

	class Upgrades {
		DZE_Item_Upgrade_TankLRK[] = {"DZE_Veh_T55_TK_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_T55_TK_3: DZE_Veh_T55_TK_2 {
	displayName = "$STR_DZE_VEH_T55_TK_3_NAME";
	transportMaxWeapons = 40;
	transportMaxMagazines = 200;
	transportMaxBackpacks = 12;

	class Upgrades {
		DZE_Item_Upgrade_TankTNK[] = {"DZE_Veh_T55_TK_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankTNK",1},{"DZE_Item_Parts_FuelTank",6},{"DZE_Item_Barrel_Fuel",4}}};
	};
};

class DZE_Veh_T55_TK_4: DZE_Veh_T55_TK_3 {
	displayName = "$STR_DZE_VEH_T55_TK_4_NAME";
	fuelCapacity = 1200; // base 700

	class Upgrades {};
};

class T55_TK_GUE_EP1: T55_Base {
	class AnimationSources;
	class Turrets: Turrets {
		class MainTurret;
	};
};
class DZE_Veh_T55_TK_GUE: T55_TK_GUE_EP1 {
	scope = 2;
	displayName = "$STR_DZE_VEH_T55_TK_GUE_NAME";
	descriptionShort = "$STR_DZE_VEH_T55_TK_GUE_DESC";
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
			weapon = "DZE_WepVeh_D10";
		};
	};
	class Upgrades {
		DZE_Item_Upgrade_TankORP[] = {"DZE_Veh_T55_TK_GUE_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankORP",1},{"DZE_Item_Parts_Engine",6},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",2}}};
	};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_D10", "DZE_WepVeh_SGMT"};
			magazines[] = {"DZE_Mag_21Rnd_100mmHEAT_D10", "DZE_Mag_22Rnd_100mm_HE_2A70", "DZE_Mag_200Rnd_762x54_PKT", "DZE_Mag_200Rnd_762x54_PKT", "DZE_Mag_200Rnd_762x54_PKT", "DZE_Mag_200Rnd_762x54_PKT", "DZE_Mag_200Rnd_762x54_PKT"};
		};
	};
};

class DZE_Veh_T55_TK_GUE_1: DZE_Veh_T55_TK_GUE {
	displayName = "$STR_DZE_VEH_T55_TK_GUE_1_NAME";
	original = "DZE_Veh_T55_TK_GUE";
	maxSpeed = 80; // base 55
	turnCoef = 2.0;  // base 1

	class Upgrades {
		DZE_Item_Upgrade_TankAVE[] = {"DZE_Veh_T55_TK_GUE_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankAVE",1},{"DZE_Item_Metal_Sheet",8},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_T55_TK_GUE_2: DZE_Veh_T55_TK_GUE_1 {
	displayName = "$STR_DZE_VEH_T55_TK_GUE_2_NAME";
	armor = 580; // base 450
	damageResistance = 0.01643; // base 0.00843

	class Upgrades {
		DZE_Item_Upgrade_TankLRK[] = {"DZE_Veh_T55_TK_GUE_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_T55_TK_GUE_3: DZE_Veh_T55_TK_GUE_2 {
	displayName = "$STR_DZE_VEH_T55_TK_GUE_3_NAME";
	transportMaxWeapons = 40;
	transportMaxMagazines = 200;
	transportMaxBackpacks = 12;

	class Upgrades {
		DZE_Item_Upgrade_TankTNK[] = {"DZE_Veh_T55_TK_GUE_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankTNK",1},{"DZE_Item_Parts_FuelTank",6},{"DZE_Item_Barrel_Fuel",4}}};
	};
};

class DZE_Veh_T55_TK_GUE_4: DZE_Veh_T55_TK_GUE_3 {
	displayName = "$STR_DZE_VEH_T55_TK_GUE_4_NAME";
	fuelCapacity = 1200; // base 700

	class Upgrades {};
};
