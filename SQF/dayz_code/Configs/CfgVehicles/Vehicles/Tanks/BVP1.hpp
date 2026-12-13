class BVP1_BASE: BMP2_Base {
	class Turrets;
};
class BVP1_TK_ACR: BVP1_BASE {
	class AnimationSources;
	class Turrets: Turrets {
		class MainTurret;
	};
};
class DZE_Veh_BVP1_TK: BVP1_TK_ACR {
	scope = 2;
	displayName = "$STR_DZE_VEH_BVP1_TK_NAME";
	descriptionShort = "$STR_DZE_VEH_BVP1_TK_DESC";
	vehicleClass = "DZE Vehicles Tanks";


	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_ARMORED
	transportMaxMagazines = 100;
	transportMaxWeapons = 20;
	transportMaxBackpacks = 6;
	supplyRadius = 1.8;


	class AnimationSources: AnimationSources {
		class recoil {
			source = "reload";
			weapon = "DZE_WepVeh_2A28";
		};
	};
	class Upgrades {
		DZE_Item_Upgrade_TankORP[] = {"DZE_Veh_BVP1_TK_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankORP",1},{"DZE_Item_Parts_Engine",6},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",2}}};
	};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_2A28", "DZE_WepVeh_AT3Launcher", "DZE_WepVeh_PKTBC"};
			magazines[] = {"DZE_Mag_40Rnd_PG15V", "DZE_Mag_4Rnd_AT3", "DZE_Mag_1500Rnd_762x54_PKT"};
		};
	};
};

class DZE_Veh_BVP1_TK_1: DZE_Veh_BVP1_TK {
	displayName = "$STR_DZE_VEH_BVP1_TK_1_NAME";
	original = "DZE_Veh_BVP1_TK";
	maxSpeed = 105; // base 75
	turnCoef = 2.0;  // base 1

	class Upgrades {
		DZE_Item_Upgrade_TankAVE[] = {"DZE_Veh_BVP1_TK_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankAVE",1},{"DZE_Item_Metal_Sheet",8},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_BVP1_TK_2: DZE_Veh_BVP1_TK_1 {
	displayName = "$STR_DZE_VEH_BVP1_TK_2_NAME";
	armor = 320; // base 250
	damageResistance = 0.04603; // base 0.02362

	class Upgrades {
		DZE_Item_Upgrade_TankLRK[] = {"DZE_Veh_BVP1_TK_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_BVP1_TK_3: DZE_Veh_BVP1_TK_2 {
	displayName = "$STR_DZE_VEH_BVP1_TK_3_NAME";
	transportMaxWeapons = 40;
	transportMaxMagazines = 200;
	transportMaxBackpacks = 12;

	class Upgrades {
		DZE_Item_Upgrade_TankTNK[] = {"DZE_Veh_BVP1_TK_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankTNK",1},{"DZE_Item_Parts_FuelTank",6},{"DZE_Item_Barrel_Fuel",4}}};
	};
};

class DZE_Veh_BVP1_TK_4: DZE_Veh_BVP1_TK_3 {
	displayName = "$STR_DZE_VEH_BVP1_TK_4_NAME";
	fuelCapacity = 1200; // base 700

	class Upgrades {};
};

class BVP1_TK_GUE_ACR: BVP1_BASE {
	class AnimationSources;
	class Turrets: Turrets {
		class MainTurret;
	};
};
class DZE_Veh_BVP1_TK_GUE: BVP1_TK_GUE_ACR {
	scope = 2;
	displayName = "$STR_DZE_VEH_BVP1_TK_GUE_NAME";
	descriptionShort = "$STR_DZE_VEH_BVP1_TK_GUE_DESC";
	vehicleClass = "DZE Vehicles Tanks";


	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_ARMORED
	transportMaxMagazines = 100;
	transportMaxWeapons = 20;
	transportMaxBackpacks = 6;
	supplyRadius = 1.8;


	class AnimationSources: AnimationSources {
		class recoil {
			source = "reload";
			weapon = "DZE_WepVeh_2A28";
		};
	};
	class Upgrades {
		DZE_Item_Upgrade_TankORP[] = {"DZE_Veh_BVP1_TK_GUE_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankORP",1},{"DZE_Item_Parts_Engine",6},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",2}}};
	};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_2A28", "DZE_WepVeh_AT3Launcher", "DZE_WepVeh_PKTBC"};
			magazines[] = {"DZE_Mag_40Rnd_PG15V", "DZE_Mag_4Rnd_AT3", "DZE_Mag_1500Rnd_762x54_PKT"};
		};
	};
};

class DZE_Veh_BVP1_TK_GUE_1: DZE_Veh_BVP1_TK_GUE {
	displayName = "$STR_DZE_VEH_BVP1_TK_GUE_1_NAME";
	original = "DZE_Veh_BVP1_TK_GUE";
	maxSpeed = 105; // base 75
	turnCoef = 2.0;  // base 1

	class Upgrades {
		DZE_Item_Upgrade_TankAVE[] = {"DZE_Veh_BVP1_TK_GUE_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankAVE",1},{"DZE_Item_Metal_Sheet",8},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_BVP1_TK_GUE_2: DZE_Veh_BVP1_TK_GUE_1 {
	displayName = "$STR_DZE_VEH_BVP1_TK_GUE_2_NAME";
	armor = 320; // base 250
	damageResistance = 0.04603; // base 0.02362

	class Upgrades {
		DZE_Item_Upgrade_TankLRK[] = {"DZE_Veh_BVP1_TK_GUE_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_BVP1_TK_GUE_3: DZE_Veh_BVP1_TK_GUE_2 {
	displayName = "$STR_DZE_VEH_BVP1_TK_GUE_3_NAME";
	transportMaxWeapons = 40;
	transportMaxMagazines = 200;
	transportMaxBackpacks = 12;

	class Upgrades {
		DZE_Item_Upgrade_TankTNK[] = {"DZE_Veh_BVP1_TK_GUE_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankTNK",1},{"DZE_Item_Parts_FuelTank",6},{"DZE_Item_Barrel_Fuel",4}}};
	};
};

class DZE_Veh_BVP1_TK_GUE_4: DZE_Veh_BVP1_TK_GUE_3 {
	displayName = "$STR_DZE_VEH_BVP1_TK_GUE_4_NAME";
	fuelCapacity = 1200; // base 700

	class Upgrades {};
};
