class BAF_Jackal2_BASE_D: Car {
	class Turrets;
};
class BAF_Jackal2_L2A1_D: BAF_Jackal2_BASE_D {
	class AnimationSources;
	class Turrets: Turrets {
		class M420_Turret;
		class M2_Turret;
	};
};
class DZE_Veh_Jackal_L2A1_Desert: BAF_Jackal2_L2A1_D {
	displayName = "$STR_DZE_VEH_JACKAL_L2A1_DESERT_NAME";
	descriptionShort = "$STR_DZE_VEH_JACKAL_L2A1_DESERT_DESC";
	vehicleClass = "DZE Vehicles Cars";

	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_NORMAL
	transportMaxMagazines = 100;
	transportMaxWeapons = 15;
	transportMaxBackpacks = 5;
	supplyRadius = 1.5;


	class AnimationSources: AnimationSources {
		class ReloadAnim_2 {
			source = "reload";
			weapon = "DZE_WepVeh_M240_BAF";
		};
		class ReloadMagazine_2 {
			source = "reloadmagazine";
			weapon = "DZE_WepVeh_M240_BAF";
		};
		class Revolving_2 {
			source = "revolving";
			weapon = "DZE_WepVeh_M240_BAF";
		};
		class ReloadAnim {
			source = "reload";
			weapon = "DZE_WepVeh_L2A1_BAF";
		};
		class ReloadMagazine {
			source = "reloadmagazine";
			weapon = "DZE_WepVeh_L2A1_BAF";
		};
		class Revolving {
			source = "revolving";
			weapon = "DZE_WepVeh_L2A1_BAF";
		};
	};
	class Upgrades {
		DZE_Item_Upgrade_CarORP[] = {"DZE_Veh_Jackal_L2A1_Desert_1",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",4},{"DZE_Item_Metal_Screws",2}}};
	};
	class Turrets: Turrets {
		class M420_Turret: M420_Turret {
			weapons[] = {"DZE_WepVeh_M240_BAF", "DZE_WepVeh_Launcher_Smoke"};
			magazines[] = {"DZE_Mag_200Rnd_762x51_M240", "DZE_Mag_200Rnd_762x51_M240", "DZE_Mag_200Rnd_762x51_M240", "DZE_Mag_200Rnd_762x51_M240", "DZE_Mag_200Rnd_762x51_M240", "DZE_Mag_200Rnd_762x51_M240", "DZE_Mag_200Rnd_762x51_M240", "DZE_Mag_SmokeLauncherMag", "DZE_Mag_SmokeLauncherMag"};
		};
		class M2_Turret: M2_Turret {
			weapons[] = {"DZE_WepVeh_L2A1_BAF"};
			magazines[] = {"DZE_Mag_100Rnd_127x99_M2", "DZE_Mag_100Rnd_127x99_M2", "DZE_Mag_100Rnd_127x99_M2", "DZE_Mag_100Rnd_127x99_M2", "DZE_Mag_100Rnd_127x99_M2", "DZE_Mag_100Rnd_127x99_M2"};
		};
	};
};

class DZE_Veh_Jackal_L2A1_Desert_1: DZE_Veh_Jackal_L2A1_Desert {
	displayName = "$STR_DZE_VEH_JACKAL_L2A1_DESERT_1_NAME";
	original = "DZE_Veh_Jackal_L2A1_Desert";
	maxSpeed = 155; // base 150
	turnCoef = 4; // base 3
	terrainCoef = 1; //base 3

	class Upgrades {
		DZE_Item_Upgrade_CarAVE[] = {"DZE_Veh_Jackal_L2A1_Desert_2",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarAVE",1 },{"DZE_Item_Metal_Sheet",6},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_Jackal_L2A1_Desert_2: DZE_Veh_Jackal_L2A1_Desert_1 {
	displayName = "$STR_DZE_VEH_JACKAL_L2A1_DESERT_2_NAME";
	armor = 60; // base 30
	damageResistance = 0.015; // base 0.00719

	class Upgrades {
		DZE_Item_Upgrade_CarLRK[] = {"DZE_Veh_Jackal_L2A1_Desert_3",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_Jackal_L2A1_Desert_3: DZE_Veh_Jackal_L2A1_Desert_2 {
	displayName = "$STR_DZE_VEH_JACKAL_L2A1_DESERT_3_NAME";
	transportMaxWeapons = 30;
	transportMaxMagazines = 200;
	transportMaxBackpacks = 10;

	class Upgrades {
		DZE_Item_Upgrade_CarTNK[] = {"DZE_Veh_Jackal_L2A1_Desert_4",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarTNK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Parts_FuelTank",2},{"DZE_Item_Barrel_Fuel",1}}};
	};
};

class DZE_Veh_Jackal_L2A1_Desert_4: DZE_Veh_Jackal_L2A1_Desert_3 {
	displayName = "$STR_DZE_VEH_JACKAL_L2A1_DESERT_4_NAME";
	fuelCapacity = 180; // base 100

	class Upgrades {};
};

class DZE_Veh_Jackal_L2A1_Woodland: DZE_Veh_Jackal_L2A1_Desert {
	displayName = "$STR_DZE_VEH_JACKAL_L2A1_WOODLAND_NAME";
	descriptionShort = "$STR_DZE_VEH_JACKAL_L2A1_WOODLAND_DESC";
	model = "\CorePatch\CorePatch_Vehicles\models\Jackal_L2A1_W_BAF";

	class Upgrades {
		DZE_Item_Upgrade_CarORP[] = {"DZE_Veh_Jackal_L2A1_Woodland_1",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",4},{"DZE_Item_Metal_Screws",2}}};
	};
	class Turrets: Turrets {
		class M420_Turret: M420_Turret {
			weapons[] = {"DZE_WepVeh_M240_BAF", "DZE_WepVeh_Launcher_Smoke"};
			magazines[] = {"DZE_Mag_200Rnd_762x51_M240", "DZE_Mag_200Rnd_762x51_M240", "DZE_Mag_200Rnd_762x51_M240", "DZE_Mag_200Rnd_762x51_M240", "DZE_Mag_200Rnd_762x51_M240", "DZE_Mag_200Rnd_762x51_M240", "DZE_Mag_200Rnd_762x51_M240", "DZE_Mag_SmokeLauncherMag", "DZE_Mag_SmokeLauncherMag"};
		};
		class M2_Turret: M2_Turret {
			weapons[] = {"DZE_WepVeh_L2A1_BAF"};
			magazines[] = {"DZE_Mag_100Rnd_127x99_M2", "DZE_Mag_100Rnd_127x99_M2", "DZE_Mag_100Rnd_127x99_M2", "DZE_Mag_100Rnd_127x99_M2", "DZE_Mag_100Rnd_127x99_M2", "DZE_Mag_100Rnd_127x99_M2"};
		};
	};
};

class DZE_Veh_Jackal_L2A1_Woodland_1: DZE_Veh_Jackal_L2A1_Woodland {
	displayName = "$STR_DZE_VEH_JACKAL_L2A1_WOODLAND_1_NAME";
	original = "DZE_Veh_Jackal_L2A1_Woodland";
	maxSpeed = 155; // base 150
	turnCoef = 4; // base 3
	terrainCoef = 1; //base 3

	class Upgrades {
		DZE_Item_Upgrade_CarAVE[] = {"DZE_Veh_Jackal_L2A1_Woodland_2",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarAVE",1 },{"DZE_Item_Metal_Sheet",6},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_Jackal_L2A1_Woodland_2: DZE_Veh_Jackal_L2A1_Woodland_1 {
	displayName = "$STR_DZE_VEH_JACKAL_L2A1_WOODLAND_2_NAME";
	armor = 60; // base 30
	damageResistance = 0.015; // base 0.00719

	class Upgrades {
		DZE_Item_Upgrade_CarLRK[] = {"DZE_Veh_Jackal_L2A1_Woodland_3",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_Jackal_L2A1_Woodland_3: DZE_Veh_Jackal_L2A1_Woodland_2 {
	displayName = "$STR_DZE_VEH_JACKAL_L2A1_WOODLAND_3_NAME";
	transportMaxWeapons = 30;
	transportMaxMagazines = 200;
	transportMaxBackpacks = 10;

	class Upgrades {
		DZE_Item_Upgrade_CarTNK[] = {"DZE_Veh_Jackal_L2A1_Woodland_4",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarTNK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Parts_FuelTank",2},{"DZE_Item_Barrel_Fuel",1}}};
	};
};

class DZE_Veh_Jackal_L2A1_Woodland_4: DZE_Veh_Jackal_L2A1_Woodland_3 {
	displayName = "$STR_DZE_VEH_JACKAL_L2A1_WOODLAND_4_NAME";
	fuelCapacity = 180; // base 100

	class Upgrades {};
};

class BAF_Jackal2_GMG_D: BAF_Jackal2_BASE_D {
	class AnimationSources;
	class Turrets: Turrets {
		class M420_Turret;
		class GMG_Turret;
	};
};
class DZE_Veh_Jackal_MK19_Desert: BAF_Jackal2_GMG_D {
	displayName = "$STR_DZE_VEH_JACKAL_MK19_DESERT_NAME";
	descriptionShort = "$STR_DZE_VEH_JACKAL_MK19_DESERT_DESC";
	vehicleClass = "DZE Vehicles Cars";

	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_NORMAL
	transportMaxMagazines = 100;
	transportMaxWeapons = 15;
	transportMaxBackpacks = 5;
	supplyRadius = 1.5;


	class AnimationSources: AnimationSources {
		class ReloadAnim_2 {
			source = "reload";
			weapon = "DZE_WepVeh_M240_BAF";
		};
		class ReloadMagazine_2 {
			source = "reloadmagazine";
			weapon = "DZE_WepVeh_M240_BAF";
		};
		class Revolving_2 {
			source = "revolving";
			weapon = "DZE_WepVeh_M240_BAF";
		};
		class ReloadAnim {
			source = "reload";
			weapon = "DZE_WepVeh_GMG_BAF";
		};
		class ReloadMagazine {
			source = "reloadmagazine";
			weapon = "DZE_WepVeh_GMG_BAF";
		};
		class Revolving {
			source = "revolving";
			weapon = "DZE_WepVeh_GMG_BAF";
		};
	};
	class Upgrades {
		DZE_Item_Upgrade_CarORP[] = {"DZE_Veh_Jackal_MK19_Desert_1",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",4},{"DZE_Item_Metal_Screws",2}}};
	};
	class Turrets: Turrets {
		class M420_Turret: M420_Turret {
			weapons[] = {"DZE_WepVeh_M240_BAF", "DZE_WepVeh_Launcher_Smoke"};
			magazines[] = {"DZE_Mag_200Rnd_762x51_M240", "DZE_Mag_200Rnd_762x51_M240", "DZE_Mag_200Rnd_762x51_M240", "DZE_Mag_200Rnd_762x51_M240", "DZE_Mag_200Rnd_762x51_M240", "DZE_Mag_200Rnd_762x51_M240", "DZE_Mag_200Rnd_762x51_M240", "DZE_Mag_SmokeLauncherMag", "DZE_Mag_SmokeLauncherMag"};
		};
		class GMG_Turret: GMG_Turret {
			weapons[] = {"DZE_WepVeh_GMG_BAF"};
			magazines[] = {"DZE_Mag_48Rnd_40mm_Mk19", "DZE_Mag_48Rnd_40mm_Mk19", "DZE_Mag_48Rnd_40mm_Mk19", "DZE_Mag_48Rnd_40mm_Mk19", "DZE_Mag_48Rnd_40mm_Mk19", "DZE_Mag_48Rnd_40mm_Mk19"};
		};
	};
};

class DZE_Veh_Jackal_MK19_Desert_1: DZE_Veh_Jackal_MK19_Desert {
	displayName = "$STR_DZE_VEH_JACKAL_MK19_DESERT_1_NAME";
	original = "DZE_Veh_Jackal_MK19_Desert";
	maxSpeed = 155; // base 150
	turnCoef = 4; // base 3
	terrainCoef = 1; //base 3

	class Upgrades {
		DZE_Item_Upgrade_CarAVE[] = {"DZE_Veh_Jackal_MK19_Desert_2",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarAVE",1 },{"DZE_Item_Metal_Sheet",6},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_Jackal_MK19_Desert_2: DZE_Veh_Jackal_MK19_Desert_1 {
	displayName = "$STR_DZE_VEH_JACKAL_MK19_DESERT_2_NAME";
	armor = 60; // base 30
	damageResistance = 0.015; // base 0.00719

	class Upgrades {
		DZE_Item_Upgrade_CarLRK[] = {"DZE_Veh_Jackal_MK19_Desert_3",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_Jackal_MK19_Desert_3: DZE_Veh_Jackal_MK19_Desert_2 {
	displayName = "$STR_DZE_VEH_JACKAL_MK19_DESERT_3_NAME";
	transportMaxWeapons = 30;
	transportMaxMagazines = 200;
	transportMaxBackpacks = 10;

	class Upgrades {
		DZE_Item_Upgrade_CarTNK[] = {"DZE_Veh_Jackal_MK19_Desert_4",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarTNK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Parts_FuelTank",2},{"DZE_Item_Barrel_Fuel",1}}};
	};
};

class DZE_Veh_Jackal_MK19_Desert_4: DZE_Veh_Jackal_MK19_Desert_3 {
	displayName = "$STR_DZE_VEH_JACKAL_MK19_DESERT_4_NAME";
	fuelCapacity = 180; // base 100

	class Upgrades {};
};

class DZE_Veh_Jackal_MK19_Woodland: DZE_Veh_Jackal_MK19_Desert {
	displayName = "$STR_DZE_VEH_JACKAL_MK19_WOODLAND_NAME";
	descriptionShort = "$STR_DZE_VEH_JACKAL_MK19_WOODLAND_DESC";
	model = "\CorePatch\CorePatch_Vehicles\models\Jackal_GMG_W_BAF";

	class Upgrades {
		DZE_Item_Upgrade_CarORP[] = {"DZE_Veh_Jackal_MK19_Woodland_1",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",4},{"DZE_Item_Metal_Screws",2}}};
	};
	class Turrets: Turrets {
		class M420_Turret: M420_Turret {
			weapons[] = {"DZE_WepVeh_M240_BAF", "DZE_WepVeh_Launcher_Smoke"};
			magazines[] = {"DZE_Mag_200Rnd_762x51_M240", "DZE_Mag_200Rnd_762x51_M240", "DZE_Mag_200Rnd_762x51_M240", "DZE_Mag_200Rnd_762x51_M240", "DZE_Mag_200Rnd_762x51_M240", "DZE_Mag_200Rnd_762x51_M240", "DZE_Mag_200Rnd_762x51_M240", "DZE_Mag_SmokeLauncherMag", "DZE_Mag_SmokeLauncherMag"};
		};
		class GMG_Turret: GMG_Turret {
			weapons[] = {"DZE_WepVeh_GMG_BAF"};
			magazines[] = {"DZE_Mag_48Rnd_40mm_Mk19", "DZE_Mag_48Rnd_40mm_Mk19", "DZE_Mag_48Rnd_40mm_Mk19", "DZE_Mag_48Rnd_40mm_Mk19", "DZE_Mag_48Rnd_40mm_Mk19", "DZE_Mag_48Rnd_40mm_Mk19"};
		};
	};
};

class DZE_Veh_Jackal_MK19_Woodland_1: DZE_Veh_Jackal_MK19_Woodland {
	displayName = "$STR_DZE_VEH_JACKAL_MK19_WOODLAND_1_NAME";
	original = "DZE_Veh_Jackal_MK19_Woodland";
	maxSpeed = 155; // base 150
	turnCoef = 4; // base 3
	terrainCoef = 1; //base 3

	class Upgrades {
		DZE_Item_Upgrade_CarAVE[] = {"DZE_Veh_Jackal_MK19_Woodland_2",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarAVE",1 },{"DZE_Item_Metal_Sheet",6},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_Jackal_MK19_Woodland_2: DZE_Veh_Jackal_MK19_Woodland_1 {
	displayName = "$STR_DZE_VEH_JACKAL_MK19_WOODLAND_2_NAME";
	armor = 60; // base 30
	damageResistance = 0.015; // base 0.00719

	class Upgrades {
		DZE_Item_Upgrade_CarLRK[] = {"DZE_Veh_Jackal_MK19_Woodland_3",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_Jackal_MK19_Woodland_3: DZE_Veh_Jackal_MK19_Woodland_2 {
	displayName = "$STR_DZE_VEH_JACKAL_MK19_WOODLAND_3_NAME";
	transportMaxWeapons = 30;
	transportMaxMagazines = 200;
	transportMaxBackpacks = 10;

	class Upgrades {
		DZE_Item_Upgrade_CarTNK[] = {"DZE_Veh_Jackal_MK19_Woodland_4",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarTNK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Parts_FuelTank",2},{"DZE_Item_Barrel_Fuel",1}}};
	};
};

class DZE_Veh_Jackal_MK19_Woodland_4: DZE_Veh_Jackal_MK19_Woodland_3 {
	displayName = "$STR_DZE_VEH_JACKAL_MK19_WOODLAND_4_NAME";
	fuelCapacity = 180; // base 100

	class Upgrades {};
};
