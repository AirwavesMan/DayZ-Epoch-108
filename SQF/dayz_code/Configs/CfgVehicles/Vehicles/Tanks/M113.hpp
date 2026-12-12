class M113Ambul_UN_EP1;
class DZE_Veh_M113_Ambulance_UN: M113Ambul_UN_EP1 {
	displayName = "$STR_DZE_VEH_M113_AMBULANCE_UN_NAME";
	descriptionShort = "$STR_DZE_VEH_M113_AMBULANCE_UN_DESC";
	vehicleClass = "DZE Vehicles Tanks";

	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_ARMORED
	transportMaxWeapons = 20;
	transportMaxMagazines = 100;
	transportMaxBackpacks = 6;
	attendant = 0;
	supplyRadius = 1.8;


	class AnimationSources {
		class ReloadAnim {
			source = "user";
			initPhase = 0;
			animPeriod = 0;
		};
		class ReloadMagazine {
			source = "user";
			initPhase = 0;
			animPeriod = 0;
		};
		class Revolving {
			source = "user";
			initPhase = 0;
			animPeriod = 0;
		};
	};
	class Upgrades {
		DZE_Item_Upgrade_TankORP[] = {"DZE_Veh_M113_Ambulance_UN_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankORP",1},{"DZE_Item_Parts_Engine",6},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",2}}};
	};
	weapons[] = {"DZE_WepVeh_Launcher_Smoke"};
	magazines[] = {"DZE_Mag_SmokeLauncherMag"};
};

class DZE_Veh_M113_Ambulance_UN_1: DZE_Veh_M113_Ambulance_UN {
	displayName = "$STR_DZE_VEH_M113_AMBULANCE_UN_1_NAME";
	original = "DZE_Veh_M113_Ambulance_UN";
	maxSpeed = 90; // base 66
	turnCoef = 2.5;  // base 1

	class Upgrades {
		DZE_Item_Upgrade_TankAVE[] = {"DZE_Veh_M113_Ambulance_UN_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankAVE",1},{"DZE_Item_Metal_Sheet",8},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_M113_Ambulance_UN_2: DZE_Veh_M113_Ambulance_UN_1 {
	displayName = "$STR_DZE_VEH_M113_AMBULANCE_UN_2_NAME";
	armor = 180; // base 105
	damageResistance = 0.064; // base 0.03249

	class Upgrades {
		DZE_Item_Upgrade_TankLRK[] = {"DZE_Veh_M113_Ambulance_UN_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_M113_Ambulance_UN_3: DZE_Veh_M113_Ambulance_UN_2 {
	displayName = "$STR_DZE_VEH_M113_AMBULANCE_UN_3_NAME";
	transportMaxWeapons = 40;
	transportMaxMagazines = 200;
	transportMaxBackpacks = 12;

	class Upgrades {
		DZE_Item_Upgrade_TankTNK[] = {"DZE_Veh_M113_Ambulance_UN_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankTNK",1},{"DZE_Item_Parts_Fueltank",6},{"DZE_Item_Barrel_Fuel",4}}};
	};
};

class DZE_Veh_M113_Ambulance_UN_4: DZE_Veh_M113_Ambulance_UN_3 {
	displayName = "$STR_DZE_VEH_M113_AMBULANCE_UN_4_NAME";
	fuelCapacity = 1200; // base 700

	class Upgrades {};
};

class DZE_Veh_M113_Ambulance_TK: DZE_Veh_M113_Ambulance_UN {
	scope = 2;
	displayName = "$STR_DZE_VEH_M113_AMBULANCE_TK_NAME";
	descriptionShort = "$STR_DZE_VEH_M113_AMBULANCE_TK_DESC";
	hiddenSelectionsTextures[] = {"\ca\Tracked_E\M113\Data\m113a3_01_TK_co.paa"};

	class Upgrades {
		DZE_Item_Upgrade_TankORP[] = {"DZE_Veh_M113_Ambulance_TK_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankORP",1},{"DZE_Item_Parts_Engine",6},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",2}}};
	};
	weapons[] = {"DZE_WepVeh_Launcher_Smoke"};
	magazines[] = {"DZE_Mag_SmokeLauncherMag"};
};

class DZE_Veh_M113_Ambulance_TK_1: DZE_Veh_M113_Ambulance_TK {
	displayName = "$STR_DZE_VEH_M113_AMBULANCE_TK_1_NAME";
	original = "DZE_Veh_M113_Ambulance_TK";
	maxSpeed = 90; // base 66
	turnCoef = 2.5;  // base 1

	class Upgrades {
		DZE_Item_Upgrade_TankAVE[] = {"DZE_Veh_M113_Ambulance_TK_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankAVE",1},{"DZE_Item_Metal_Sheet",8},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_M113_Ambulance_TK_2: DZE_Veh_M113_Ambulance_TK_1 {
	displayName = "$STR_DZE_VEH_M113_AMBULANCE_TK_2_NAME";
	armor = 180; // base 105
	damageResistance = 0.064; // base 0.03249

	class Upgrades {
		DZE_Item_Upgrade_TankLRK[] = {"DZE_Veh_M113_Ambulance_TK_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_M113_Ambulance_TK_3: DZE_Veh_M113_Ambulance_TK_2 {
	displayName = "$STR_DZE_VEH_M113_AMBULANCE_TK_3_NAME";
	transportMaxWeapons = 40;
	transportMaxMagazines = 200;
	transportMaxBackpacks = 12;

	class Upgrades {
		DZE_Item_Upgrade_TankTNK[] = {"DZE_Veh_M113_Ambulance_TK_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankTNK",1},{"DZE_Item_Parts_Fueltank",6},{"DZE_Item_Barrel_Fuel",4}}};
	};
};

class DZE_Veh_M113_Ambulance_TK_4: DZE_Veh_M113_Ambulance_TK_3 {
	displayName = "$STR_DZE_VEH_M113_AMBULANCE_TK_4_NAME";
	fuelCapacity = 1200; // base 700

	class Upgrades {};
};

class M113_Base: Tank {
	class Turrets;
};
class M113_UN_EP1: M113_Base {
	class AnimationSources;
	class Turrets: Turrets {
		class MainTurret;
	};
};
class DZE_Veh_M113_UN: M113_UN_EP1 {
	displayName = "$STR_DZE_VEH_M113_UN_NAME";
	descriptionShort = "$STR_DZE_VEH_M113_UN_DESC";
	vehicleClass = "DZE Vehicles Tanks";

	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_ARMORED
	transportMaxWeapons = 20;
	transportMaxMagazines = 100;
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
	};
	class Upgrades {
		DZE_Item_Upgrade_TankORP[] = {"DZE_Veh_M113_UN_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankORP",1},{"DZE_Item_Parts_Engine",6},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",2}}};
	};
	weapons[] = {"DZE_WepVeh_Launcher_Smoke"};
	magazines[] = {"DZE_Mag_SmokeLauncherMag"};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_M2BC"};
			magazines[] = {"DZE_Mag_100Rnd_127x99_M2", "DZE_Mag_100Rnd_127x99_M2", "DZE_Mag_100Rnd_127x99_M2", "DZE_Mag_100Rnd_127x99_M2"};
		};
	};
};

class DZE_Veh_M113_UN_1: DZE_Veh_M113_UN {
	displayName = "$STR_DZE_VEH_M113_UN_1_NAME";
	original = "DZE_Veh_M113_UN";
	maxSpeed = 90; // base 66
	turnCoef = 2.5;  // base 1

	class Upgrades {
		DZE_Item_Upgrade_TankAVE[] = {"DZE_Veh_M113_UN_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankAVE",1},{"DZE_Item_Metal_Sheet",8},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_M113_UN_2: DZE_Veh_M113_UN_1 {
	displayName = "$STR_DZE_VEH_M113_UN_2_NAME";
	armor = 180; // base 105
	damageResistance = 0.064; // base 0.03249

	class Upgrades {
		DZE_Item_Upgrade_TankLRK[] = {"DZE_Veh_M113_UN_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_M113_UN_3: DZE_Veh_M113_UN_2 {
	displayName = "$STR_DZE_VEH_M113_UN_3_NAME";
	transportMaxWeapons = 40;
	transportMaxMagazines = 200;
	transportMaxBackpacks = 12;

	class Upgrades {
		DZE_Item_Upgrade_TankTNK[] = {"DZE_Veh_M113_UN_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankTNK",1},{"DZE_Item_Parts_Fueltank",6},{"DZE_Item_Barrel_Fuel",4}}};
	};
};

class DZE_Veh_M113_UN_4: DZE_Veh_M113_UN_3 {
	displayName = "$STR_DZE_VEH_M113_UN_4_NAME";
	fuelCapacity = 1200; // base 700

	class Upgrades {};
};

class DZE_Veh_M113_TK: DZE_Veh_M113_UN {
	scope = 2;
	displayName = "$STR_DZE_VEH_M113_TK_NAME";
	descriptionShort = "$STR_DZE_VEH_M113_TK_DESC";
	hiddenSelectionsTextures[] = {"\ca\Tracked_E\M113\Data\m113a3_01_TK_co.paa"};

	class Upgrades {
		DZE_Item_Upgrade_TankORP[] = {"DZE_Veh_M113_TK_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankORP",1},{"DZE_Item_Parts_Engine",6},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",2}}};
	};
	weapons[] = {"DZE_WepVeh_Launcher_Smoke"};
	magazines[] = {"DZE_Mag_SmokeLauncherMag"};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_M2BC"};
			magazines[] = {"DZE_Mag_100Rnd_127x99_M2", "DZE_Mag_100Rnd_127x99_M2", "DZE_Mag_100Rnd_127x99_M2", "DZE_Mag_100Rnd_127x99_M2"};
		};
	};
};

class DZE_Veh_M113_TK_1: DZE_Veh_M113_TK {
	displayName = "$STR_DZE_VEH_M113_TK_1_NAME";
	original = "DZE_Veh_M113_TK";
	maxSpeed = 90; // base 66
	turnCoef = 2.5;  // base 1

	class Upgrades {
		DZE_Item_Upgrade_TankAVE[] = {"DZE_Veh_M113_TK_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankAVE",1},{"DZE_Item_Metal_Sheet",8},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_M113_TK_2: DZE_Veh_M113_TK_1 {
	displayName = "$STR_DZE_VEH_M113_TK_2_NAME";
	armor = 180; // base 105
	damageResistance = 0.064; // base 0.03249

	class Upgrades {
		DZE_Item_Upgrade_TankLRK[] = {"DZE_Veh_M113_TK_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_M113_TK_3: DZE_Veh_M113_TK_2 {
	displayName = "$STR_DZE_VEH_M113_TK_3_NAME";
	transportMaxWeapons = 40;
	transportMaxMagazines = 200;
	transportMaxBackpacks = 12;

	class Upgrades {
		DZE_Item_Upgrade_TankTNK[] = {"DZE_Veh_M113_TK_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankTNK",1},{"DZE_Item_Parts_Fueltank",6},{"DZE_Item_Barrel_Fuel",4}}};
	};
};

class DZE_Veh_M113_TK_4: DZE_Veh_M113_TK_3 {
	displayName = "$STR_DZE_VEH_M113_TK_4_NAME";
	fuelCapacity = 1200; // base 700

	class Upgrades {};
};
