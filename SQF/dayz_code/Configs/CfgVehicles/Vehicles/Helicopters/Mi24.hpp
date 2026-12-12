class Mi24_Base;
class Mi24_Base_CDF: Mi24_Base {
	class Turrets;
};
class Mi24_D: Mi24_Base_CDF {
	class AnimationSources;
	class Turrets: Turrets {
		class MainTurret;
	};
};
class DZE_Veh_Mi24D_CDF: Mi24_D {
	scope = 2;
	displayName = "$STR_DZE_VEH_MI24D_CDF_NAME";
	descriptionShort = "$STR_DZE_VEH_MI24D_CDF_DESC";
	vehicleClass = "DZE Vehicles Helicopters";

	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_AIR
	supplyRadius = 2.6;


	class AnimationSources: AnimationSources {
		class Gatling_1 {
			source = "revolving";
			weapon = "DZE_WepVeh_YakB";
		};
	};
	class Upgrades {
		DZE_Item_Upgrade_HeliAVE[] = {"DZE_Veh_Mi24D_CDF_1",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliAVE",1},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",2},{"DZE_Item_Elec_Floppywire",2}}};
	};
	weapons[] = {"DZE_WepVeh_57mmLauncher", "DZE_WepVeh_Launcher_Flare"};
	magazines[] = {"DZE_Mag_128Rnd_57mm", "DZE_Mag_120Rnd_CMFlareMagazine"};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_YakB", "DZE_WepVeh_AT2Launcher"};
			magazines[] = {"DZE_Mag_1470Rnd_127x108_YakB", "DZE_Mag_4Rnd_AT2_Mi24D"};
		};
	};
};

class DZE_Veh_Mi24D_CDF_1: DZE_Veh_Mi24D_CDF {
	displayName = "$STR_DZE_VEH_MI24D_CDF_1_NAME";
	original = "DZE_Veh_Mi24D_CDF";
	armor = 100; // base 50
	damageResistance = 0.00276; // base 0.00138

	class Upgrades {
		DZE_Item_Upgrade_HeliLRK[] = {"DZE_Veh_Mi24D_CDF_2",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",2},{"DZE_Item_Elec_Floppywire",2}}};
	};
};

class DZE_Veh_Mi24D_CDF_2: DZE_Veh_Mi24D_CDF_1 {
	displayName = "$STR_DZE_VEH_MI24D_CDF_2_NAME";
	transportMaxWeapons = 60;
	transportMaxMagazines = 300;
	transportMaxBackpacks = 20;

	class Upgrades {
		DZE_Item_Upgrade_HeliTNK[] = {"DZE_Veh_Mi24D_CDF_3",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliTNK",1},{"DZE_Item_Parts_Fueltank",2},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Barrel_Fuel",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",1},{"DZE_Item_Elec_Floppywire",1}}};
	};
};

class DZE_Veh_Mi24D_CDF_3: DZE_Veh_Mi24D_CDF_2 {
	displayName = "$STR_DZE_VEH_MI24D_CDF_3_NAME";
	fuelCapacity = 2000; // base 1000

	class Upgrades {};
};

class Mi24_Base_CZ_ACR;
class Mi24_D_Base_CZ_ACR: Mi24_Base_CZ_ACR {
	class Turrets;
};
class Mi24_D_CZ_ACR: Mi24_D_Base_CZ_ACR {
	class AnimationSources;
	class Turrets: Turrets {
		class MainTurret;
	};
};
class DZE_Veh_Mi24V_Woodland: Mi24_D_CZ_ACR {
	scope = 2;
	displayName = "$STR_DZE_VEH_MI24V_WOODLAND_NAME";
	descriptionShort = "$STR_DZE_VEH_MI24V_WOODLAND_DESC";
	vehicleClass = "DZE Vehicles Helicopters";

	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_AIR
	supplyRadius = 2.6;


	class AnimationSources: AnimationSources {
		class Gatling_1 {
			source = "revolving";
			weapon = "DZE_WepVeh_YakB";
		};
	};
	class Upgrades {
		DZE_Item_Upgrade_HeliAVE[] = {"DZE_Veh_Mi24V_Woodland_1",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliAVE",1},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",2},{"DZE_Item_Elec_Floppywire",2}}};
	};
	weapons[] = {"DZE_WepVeh_80mmLauncher", "DZE_WepVeh_Launcher_Flare"};
	magazines[] = {"DZE_Mag_40Rnd_80mm", "DZE_Mag_120Rnd_CMFlareMagazine"};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_YakB", "DZE_WepVeh_AT9Launcher"};
			magazines[] = {"DZE_Mag_1470Rnd_127x108_YakB", "DZE_Mag_8Rnd_AT9_Mi24V"};
		};
	};
};

class DZE_Veh_Mi24V_Woodland_1: DZE_Veh_Mi24V_Woodland {
	displayName = "$STR_DZE_VEH_MI24V_WOODLAND_1_NAME";
	original = "DZE_Veh_Mi24V_Woodland";
	armor = 100; // base 50
	damageResistance = 0.00276; // base 0.00138

	class Upgrades {
		DZE_Item_Upgrade_HeliLRK[] = {"DZE_Veh_Mi24V_Woodland_2",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",2},{"DZE_Item_Elec_Floppywire",2}}};
	};
};

class DZE_Veh_Mi24V_Woodland_2: DZE_Veh_Mi24V_Woodland_1 {
	displayName = "$STR_DZE_VEH_MI24V_WOODLAND_2_NAME";
	transportMaxWeapons = 60;
	transportMaxMagazines = 300;
	transportMaxBackpacks = 20;

	class Upgrades {
		DZE_Item_Upgrade_HeliTNK[] = {"DZE_Veh_Mi24V_Woodland_3",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliTNK",1},{"DZE_Item_Parts_Fueltank",2},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Barrel_Fuel",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",1},{"DZE_Item_Elec_Floppywire",1}}};
	};
};

class DZE_Veh_Mi24V_Woodland_3: DZE_Veh_Mi24V_Woodland_2 {
	displayName = "$STR_DZE_VEH_MI24V_WOODLAND_3_NAME";
	fuelCapacity = 2000; // base 1000

	class Upgrades {};
};

class Mi24_Base_TK_EP1;
class Mi24_D_Base_TK_EP1: Mi24_Base_TK_EP1 {
	class Turrets;
};
class Mi24_D_TK_EP1: Mi24_D_Base_TK_EP1 {
	class AnimationSources;
	class Turrets: Turrets {
		class MainTurret;
	};
};
class DZE_Veh_Mi24D_TK: Mi24_D_TK_EP1 {
	scope = 2;
	displayName = "$STR_DZE_VEH_MI24D_TK_NAME";
	descriptionShort = "$STR_DZE_VEH_MI24D_TK_DESC";
	vehicleClass = "DZE Vehicles Helicopters";

	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_AIR
	supplyRadius = 2.6;


	class AnimationSources: AnimationSources {
		class Gatling_1 {
			source = "revolving";
			weapon = "DZE_WepVeh_YakB";
		};
	};
	class Upgrades {
		DZE_Item_Upgrade_HeliAVE[] = {"DZE_Veh_Mi24D_TK_1",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliAVE",1},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",2},{"DZE_Item_Elec_Floppywire",2}}};
	};
	weapons[] = {"DZE_WepVeh_57mmLauncher", "DZE_WepVeh_Launcher_Flare"};
	magazines[] = {"DZE_Mag_128Rnd_57mm", "DZE_Mag_120Rnd_CMFlareMagazine"};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_YakB", "DZE_WepVeh_AT2Launcher"};
			magazines[] = {"DZE_Mag_1470Rnd_127x108_YakB", "DZE_Mag_4Rnd_AT2_Mi24D"};
		};
	};
};

class DZE_Veh_Mi24D_TK_1: DZE_Veh_Mi24D_TK {
	displayName = "$STR_DZE_VEH_MI24D_TK_1_NAME";
	original = "DZE_Veh_Mi24D_TK";
	armor = 100; // base 50
	damageResistance = 0.00276; // base 0.00138

	class Upgrades {
		DZE_Item_Upgrade_HeliLRK[] = {"DZE_Veh_Mi24D_TK_2",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",2},{"DZE_Item_Elec_Floppywire",2}}};
	};
};

class DZE_Veh_Mi24D_TK_2: DZE_Veh_Mi24D_TK_1 {
	displayName = "$STR_DZE_VEH_MI24D_TK_2_NAME";
	transportMaxWeapons = 60;
	transportMaxMagazines = 300;
	transportMaxBackpacks = 20;

	class Upgrades {
		DZE_Item_Upgrade_HeliTNK[] = {"DZE_Veh_Mi24D_TK_3",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliTNK",1},{"DZE_Item_Parts_Fueltank",2},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Barrel_Fuel",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",1},{"DZE_Item_Elec_Floppywire",1}}};
	};
};

class DZE_Veh_Mi24D_TK_3: DZE_Veh_Mi24D_TK_2 {
	displayName = "$STR_DZE_VEH_MI24D_TK_3_NAME";
	fuelCapacity = 2000; // base 1000

	class Upgrades {};
};

class Mi24_Base_RU: Mi24_Base {
	class Turrets;
};
class Mi24_P: Mi24_Base_RU {
	class Turrets: Turrets {
		class MainTurret;
	};
};
class DZE_Veh_Mi24P: Mi24_P {
	scope = 2;
	displayName = "$STR_DZE_VEH_MI24P_NAME";
	descriptionShort = "$STR_DZE_VEH_MI24P_DESC";
	vehicleClass = "DZE Vehicles Helicopters";

	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_AIR
	supplyRadius = 2.6;


	class Upgrades {
		DZE_Item_Upgrade_HeliAVE[] = {"DZE_Veh_Mi24P_1",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliAVE",1},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",2},{"DZE_Item_Elec_Floppywire",2}}};
	};
	weapons[] = {"DZE_WepVeh_GSh302K", "DZE_WepVeh_80mmLauncher", "DZE_WepVeh_Launcher_Flare", "DZE_WepVeh_HeliBombLauncher"};
	magazines[] = {"DZE_Mag_750Rnd_30mm_GSh301", "DZE_Mag_40Rnd_80mm", "DZE_Mag_120Rnd_CMFlareMagazine", "DZE_Mag_2Rnd_FAB_250"};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_AT9Launcher"};
			magazines[] = {"DZE_Mag_4Rnd_AT9_Mi24P"};
		};
	};
};

class DZE_Veh_Mi24P_1: DZE_Veh_Mi24P {
	displayName = "$STR_DZE_VEH_MI24P_1_NAME";
	original = "DZE_Veh_Mi24P";
	armor = 100; // base 50
	damageResistance = 0.00276; // base 0.00138

	class Upgrades {
		DZE_Item_Upgrade_HeliLRK[] = {"DZE_Veh_Mi24P_2",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",2},{"DZE_Item_Elec_Floppywire",2}}};
	};
};

class DZE_Veh_Mi24P_2: DZE_Veh_Mi24P_1 {
	displayName = "$STR_DZE_VEH_MI24P_2_NAME";
	transportMaxWeapons = 60;
	transportMaxMagazines = 300;
	transportMaxBackpacks = 20;

	class Upgrades {
		DZE_Item_Upgrade_HeliTNK[] = {"DZE_Veh_Mi24P_3",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliTNK",1},{"DZE_Item_Parts_Fueltank",2},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Barrel_Fuel",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",1},{"DZE_Item_Elec_Floppywire",1}}};
	};
};

class DZE_Veh_Mi24P_3: DZE_Veh_Mi24P_2 {
	displayName = "$STR_DZE_VEH_MI24P_3_NAME";
	fuelCapacity = 2000; // base 1000

	class Upgrades {};
};

class Mi24_V: Mi24_Base_RU {
	class AnimationSources;
	class Turrets: Turrets {
		class MainTurret;
	};
};
class DZE_Veh_Mi24V_RU: Mi24_V {
	scope = 2;
	displayName = "$STR_DZE_VEH_MI24V_RU_NAME";
	descriptionShort = "$STR_DZE_VEH_MI24V_RU_DESC";
	vehicleClass = "DZE Vehicles Helicopters";

	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_AIR
	supplyRadius = 2.6;


	class AnimationSources: AnimationSources {
		class Gatling_1 {
			source = "revolving";
			weapon = "DZE_WepVeh_YakB";
		};
	};
	class Upgrades {
		DZE_Item_Upgrade_HeliAVE[] = {"DZE_Veh_Mi24V_RU_1",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliAVE",1},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",2},{"DZE_Item_Elec_Floppywire",2}}};
	};
	weapons[] = {"DZE_WepVeh_80mmLauncher", "DZE_WepVeh_Launcher_Flare"};
	magazines[] = {"DZE_Mag_80Rnd_80mm", "DZE_Mag_120Rnd_CMFlareMagazine"};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_YakB", "DZE_WepVeh_AT6Launcher"};
			magazines[] = {"DZE_Mag_1470Rnd_127x108_YakB", "DZE_Mag_4Rnd_AT6_Mi24V"};
		};
	};
};

class DZE_Veh_Mi24V_RU_1: DZE_Veh_Mi24V_RU {
	displayName = "$STR_DZE_VEH_MI24V_RU_1_NAME";
	original = "DZE_Veh_Mi24V_RU";
	armor = 100; // base 50
	damageResistance = 0.00276; // base 0.00138

	class Upgrades {
		DZE_Item_Upgrade_HeliLRK[] = {"DZE_Veh_Mi24V_RU_2",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",2},{"DZE_Item_Elec_Floppywire",2}}};
	};
};

class DZE_Veh_Mi24V_RU_2: DZE_Veh_Mi24V_RU_1 {
	displayName = "$STR_DZE_VEH_MI24V_RU_2_NAME";
	transportMaxWeapons = 60;
	transportMaxMagazines = 300;
	transportMaxBackpacks = 20;

	class Upgrades {
		DZE_Item_Upgrade_HeliTNK[] = {"DZE_Veh_Mi24V_RU_3",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliTNK",1},{"DZE_Item_Parts_Fueltank",2},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Barrel_Fuel",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",1},{"DZE_Item_Elec_Floppywire",1}}};
	};
};

class DZE_Veh_Mi24V_RU_3: DZE_Veh_Mi24V_RU_2 {
	displayName = "$STR_DZE_VEH_MI24V_RU_3_NAME";
	fuelCapacity = 2000; // base 1000

	class Upgrades {};
};
