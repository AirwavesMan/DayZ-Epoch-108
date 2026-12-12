class pook_H13_amphib;
class DZE_Veh_Bell47_Amphib_Base: pook_H13_amphib {
	scope = 0;
	vehicleClass = "DZE Vehicles Helicopters";

	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_AIR
	radarType = 0;
	transportMaxWeapons = 10;
	transportMaxMagazines = 40;
	transportMaxBackpacks = 4;
	attendant = 0;
	transportAmmo = 0;
	hideWeaponsCargo = 0;
	fuelCapacity = 450;
	supplyRadius = 1.3;


	class EventHandlers: DefaultEventhandlers {
		init = "";
	};
	weapons[] = {"DZE_WepVeh_Launcher_Smoke"};
	magazines[] = {"DZE_Mag_SmokeLauncherMag"};
};

class DZE_Veh_Bell47_Amphib_Olive: DZE_Veh_Bell47_Amphib_Base {
	scope = 2;
	displayName = "$STR_DZE_VEH_BELL47_AMPHIB_OLIVE_NAME";
	descriptionShort = "$STR_DZE_VEH_BELL47_AMPHIB_OLIVE_DESC";
	hiddenSelectionsTextures[] = {"pook_h13\data\mi17_body_co.paa", "ca\air\data\clear_empty.paa", "\pook_h13\data\logo\csar.paa"};

	class Upgrades {
		DZE_Item_Upgrade_HeliAVE[] = {"DZE_Veh_Bell47_Amphib_Olive_1",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliAVE",1},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",2},{"DZE_Item_Elec_Floppywire",2}}};
	};
	weapons[] = {"DZE_WepVeh_Launcher_Smoke"};
	magazines[] = {"DZE_Mag_SmokeLauncherMag"};
};

class DZE_Veh_Bell47_Amphib_Olive_1: DZE_Veh_Bell47_Amphib_Olive {
	displayName = "$STR_DZE_VEH_BELL47_AMPHIB_OLIVE_1_NAME";
	original = "DZE_Veh_Bell47_Amphib_Olive";
	armor = 60;
	damageResistance = 0.02078;

	class Upgrades {
		DZE_Item_Upgrade_HeliLRK[] = {"DZE_Veh_Bell47_Amphib_Olive_2",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",2},{"DZE_Item_Elec_Floppywire",2}}};
	};
};

class DZE_Veh_Bell47_Amphib_Olive_2: DZE_Veh_Bell47_Amphib_Olive_1 {
	displayName = "$STR_DZE_VEH_BELL47_AMPHIB_OLIVE_2_NAME";
	transportMaxWeapons = 20;
	transportMaxMagazines = 80;
	transportMaxBackpacks = 8;

	class Upgrades {
		DZE_Item_Upgrade_HeliTNK[] = {"DZE_Veh_Bell47_Amphib_Olive_3",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliTNK",1},{"DZE_Item_Parts_Fueltank",2},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Barrel_Fuel",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",1},{"DZE_Item_Elec_Floppywire",1}}};
	};
};

class DZE_Veh_Bell47_Amphib_Olive_3: DZE_Veh_Bell47_Amphib_Olive_2 {
	displayName = "$STR_DZE_VEH_BELL47_AMPHIB_OLIVE_3_NAME";
	fuelCapacity = 1000;

	class Upgrades {};
};

class DZE_Veh_Bell47_Amphib_CDF: DZE_Veh_Bell47_Amphib_Base {
	scope = 2;
	displayName = "$STR_DZE_VEH_BELL47_AMPHIB_CDF_NAME";
	descriptionShort = "$STR_DZE_VEH_BELL47_AMPHIB_CDF_DESC";
	hiddenSelectionsTextures[] = {"\CA\air\Data\mi8_body_g_cdf_co.paa", "ca\air\data\clear_empty.paa", "\pook_h13\data\logo\patrolczech.paa"};

	class Upgrades {
		DZE_Item_Upgrade_HeliAVE[] = {"DZE_Veh_Bell47_Amphib_CDF_1",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliAVE",1},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",2},{"DZE_Item_Elec_Floppywire",2}}};
	};
	weapons[] = {"DZE_WepVeh_Launcher_Smoke"};
	magazines[] = {"DZE_Mag_SmokeLauncherMag"};
};

class DZE_Veh_Bell47_Amphib_CDF_1: DZE_Veh_Bell47_Amphib_CDF {
	displayName = "$STR_DZE_VEH_BELL47_AMPHIB_CDF_1_NAME";
	original = "DZE_Veh_Bell47_Amphib_CDF";
	armor = 60;
	damageResistance = 0.02078;

	class Upgrades {
		DZE_Item_Upgrade_HeliLRK[] = {"DZE_Veh_Bell47_Amphib_CDF_2",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",2},{"DZE_Item_Elec_Floppywire",2}}};
	};
};

class DZE_Veh_Bell47_Amphib_CDF_2: DZE_Veh_Bell47_Amphib_CDF_1 {
	displayName = "$STR_DZE_VEH_BELL47_AMPHIB_CDF_2_NAME";
	transportMaxWeapons = 20;
	transportMaxMagazines = 80;
	transportMaxBackpacks = 8;

	class Upgrades {
		DZE_Item_Upgrade_HeliTNK[] = {"DZE_Veh_Bell47_Amphib_CDF_3",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliTNK",1},{"DZE_Item_Parts_Fueltank",2},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Barrel_Fuel",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",1},{"DZE_Item_Elec_Floppywire",1}}};
	};
};

class DZE_Veh_Bell47_Amphib_CDF_3: DZE_Veh_Bell47_Amphib_CDF_2 {
	displayName = "$STR_DZE_VEH_BELL47_AMPHIB_CDF_3_NAME";
	fuelCapacity = 1000;

	class Upgrades {};
};

class DZE_Veh_Bell47_Amphib_TK: DZE_Veh_Bell47_Amphib_Base {
	scope = 2;
	displayName = "$STR_DZE_VEH_BELL47_AMPHIB_TK_NAME";
	descriptionShort = "$STR_DZE_VEH_BELL47_AMPHIB_TK_DESC";
	hiddenSelectionsTextures[] = {"\CA\air_e\Data\mi17_body_ind_co.paa", "ca\air\data\clear_empty.paa", "\pook_h13\data\logo\patrolrussian.paa"};

	class Upgrades {
		DZE_Item_Upgrade_HeliAVE[] = {"DZE_Veh_Bell47_Amphib_TK_1",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliAVE",1},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",2},{"DZE_Item_Elec_Floppywire",2}}};
	};
	weapons[] = {"DZE_WepVeh_Launcher_Smoke"};
	magazines[] = {"DZE_Mag_SmokeLauncherMag"};
};

class DZE_Veh_Bell47_Amphib_TK_1: DZE_Veh_Bell47_Amphib_TK {
	displayName = "$STR_DZE_VEH_BELL47_AMPHIB_TK_1_NAME";
	original = "DZE_Veh_Bell47_Amphib_TK";
	armor = 60;
	damageResistance = 0.02078;

	class Upgrades {
		DZE_Item_Upgrade_HeliLRK[] = {"DZE_Veh_Bell47_Amphib_TK_2",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",2},{"DZE_Item_Elec_Floppywire",2}}};
	};
};

class DZE_Veh_Bell47_Amphib_TK_2: DZE_Veh_Bell47_Amphib_TK_1 {
	displayName = "$STR_DZE_VEH_BELL47_AMPHIB_TK_2_NAME";
	transportMaxWeapons = 20;
	transportMaxMagazines = 80;
	transportMaxBackpacks = 8;

	class Upgrades {
		DZE_Item_Upgrade_HeliTNK[] = {"DZE_Veh_Bell47_Amphib_TK_3",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliTNK",1},{"DZE_Item_Parts_Fueltank",2},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Barrel_Fuel",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",1},{"DZE_Item_Elec_Floppywire",1}}};
	};
};

class DZE_Veh_Bell47_Amphib_TK_3: DZE_Veh_Bell47_Amphib_TK_2 {
	displayName = "$STR_DZE_VEH_BELL47_AMPHIB_TK_3_NAME";
	fuelCapacity = 1000;

	class Upgrades {};
};

class DZE_Veh_Bell47_Amphib_INS: DZE_Veh_Bell47_Amphib_Base {
	scope = 2;
	displayName = "$STR_DZE_VEH_BELL47_AMPHIB_INS_NAME";
	descriptionShort = "$STR_DZE_VEH_BELL47_AMPHIB_INS_DESC";
	hiddenSelectionsTextures[] = {"CA\air\Data\mi8_body_g_vsr_co.paa", "ca\air\data\clear_empty.paa", "ca\air\data\clear_empty.paa"};

	class Upgrades {
		DZE_Item_Upgrade_HeliAVE[] = {"DZE_Veh_Bell47_Amphib_INS_1",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliAVE",1},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",2},{"DZE_Item_Elec_Floppywire",2}}};
	};
	weapons[] = {"DZE_WepVeh_Launcher_Smoke"};
	magazines[] = {"DZE_Mag_SmokeLauncherMag"};
};

class DZE_Veh_Bell47_Amphib_INS_1: DZE_Veh_Bell47_Amphib_INS {
	displayName = "$STR_DZE_VEH_BELL47_AMPHIB_INS_1_NAME";
	original = "DZE_Veh_Bell47_Amphib_INS";
	armor = 60;
	damageResistance = 0.02078;

	class Upgrades {
		DZE_Item_Upgrade_HeliLRK[] = {"DZE_Veh_Bell47_Amphib_INS_2",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",2},{"DZE_Item_Elec_Floppywire",2}}};
	};
};

class DZE_Veh_Bell47_Amphib_INS_2: DZE_Veh_Bell47_Amphib_INS_1 {
	displayName = "$STR_DZE_VEH_BELL47_AMPHIB_INS_2_NAME";
	transportMaxWeapons = 20;
	transportMaxMagazines = 80;
	transportMaxBackpacks = 8;

	class Upgrades {
		DZE_Item_Upgrade_HeliTNK[] = {"DZE_Veh_Bell47_Amphib_INS_3",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliTNK",1},{"DZE_Item_Parts_Fueltank",2},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Barrel_Fuel",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",1},{"DZE_Item_Elec_Floppywire",1}}};
	};
};

class DZE_Veh_Bell47_Amphib_INS_3: DZE_Veh_Bell47_Amphib_INS_2 {
	displayName = "$STR_DZE_VEH_BELL47_AMPHIB_INS_3_NAME";
	fuelCapacity = 1000;

	class Upgrades {};
};

class DZE_Veh_Bell47_Amphib_UN: DZE_Veh_Bell47_Amphib_Base {
	scope = 2;
	displayName = "$STR_DZE_VEH_BELL47_AMPHIB_UN_NAME";
	descriptionShort = "$STR_DZE_VEH_BELL47_AMPHIB_UN_DESC";
	hiddenSelectionsTextures[] = {"\CA\air_e\Data\mi17_body_un_co.paa", "ca\air\data\clear_empty.paa", "\pook_h13\data\logo\marinepatrol.paa"};

	class Upgrades {
		DZE_Item_Upgrade_HeliAVE[] = {"DZE_Veh_Bell47_Amphib_UN_1",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliAVE",1},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",2},{"DZE_Item_Elec_Floppywire",2}}};
	};
	weapons[] = {"DZE_WepVeh_Launcher_Smoke"};
	magazines[] = {"DZE_Mag_SmokeLauncherMag"};
};

class DZE_Veh_Bell47_Amphib_UN_1: DZE_Veh_Bell47_Amphib_UN {
	displayName = "$STR_DZE_VEH_BELL47_AMPHIB_UN_1_NAME";
	original = "DZE_Veh_Bell47_Amphib_UN";
	armor = 60;
	damageResistance = 0.02078;

	class Upgrades {
		DZE_Item_Upgrade_HeliLRK[] = {"DZE_Veh_Bell47_Amphib_UN_2",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",2},{"DZE_Item_Elec_Floppywire",2}}};
	};
};

class DZE_Veh_Bell47_Amphib_UN_2: DZE_Veh_Bell47_Amphib_UN_1 {
	displayName = "$STR_DZE_VEH_BELL47_AMPHIB_UN_2_NAME";
	transportMaxWeapons = 20;
	transportMaxMagazines = 80;
	transportMaxBackpacks = 8;

	class Upgrades {
		DZE_Item_Upgrade_HeliTNK[] = {"DZE_Veh_Bell47_Amphib_UN_3",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliTNK",1},{"DZE_Item_Parts_Fueltank",2},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Barrel_Fuel",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",1},{"DZE_Item_Elec_Floppywire",1}}};
	};
};

class DZE_Veh_Bell47_Amphib_UN_3: DZE_Veh_Bell47_Amphib_UN_2 {
	displayName = "$STR_DZE_VEH_BELL47_AMPHIB_UN_3_NAME";
	fuelCapacity = 1000;

	class Upgrades {};
};

class DZE_Veh_Bell47_Amphib_PMC: DZE_Veh_Bell47_Amphib_Base {
	scope = 2;
	displayName = "$STR_DZE_VEH_BELL47_AMPHIB_PMC_NAME";
	descriptionShort = "$STR_DZE_VEH_BELL47_AMPHIB_PMC_DESC";
	hiddenSelectionsTextures[] = {"CA\air\Data\mi8_body_g_vsr_co.paa", "ca\air\data\clear_empty.paa", "\pook_h13\data\logo\CSAR.paa"};

	class Upgrades {
		DZE_Item_Upgrade_HeliAVE[] = {"DZE_Veh_Bell47_Amphib_PMC_1",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliAVE",1},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",2},{"DZE_Item_Elec_Floppywire",2}}};
	};
	weapons[] = {"DZE_WepVeh_Launcher_Smoke"};
	magazines[] = {"DZE_Mag_SmokeLauncherMag"};
};

class DZE_Veh_Bell47_Amphib_PMC_1: DZE_Veh_Bell47_Amphib_PMC {
	displayName = "$STR_DZE_VEH_BELL47_AMPHIB_PMC_1_NAME";
	original = "DZE_Veh_Bell47_Amphib_PMC";
	armor = 60;
	damageResistance = 0.02078;

	class Upgrades {
		DZE_Item_Upgrade_HeliLRK[] = {"DZE_Veh_Bell47_Amphib_PMC_2",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",2},{"DZE_Item_Elec_Floppywire",2}}};
	};
};

class DZE_Veh_Bell47_Amphib_PMC_2: DZE_Veh_Bell47_Amphib_PMC_1 {
	displayName = "$STR_DZE_VEH_BELL47_AMPHIB_PMC_2_NAME";
	transportMaxWeapons = 20;
	transportMaxMagazines = 80;
	transportMaxBackpacks = 8;

	class Upgrades {
		DZE_Item_Upgrade_HeliTNK[] = {"DZE_Veh_Bell47_Amphib_PMC_3",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliTNK",1},{"DZE_Item_Parts_Fueltank",2},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Barrel_Fuel",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",1},{"DZE_Item_Elec_Floppywire",1}}};
	};
};

class DZE_Veh_Bell47_Amphib_PMC_3: DZE_Veh_Bell47_Amphib_PMC_2 {
	displayName = "$STR_DZE_VEH_BELL47_AMPHIB_PMC_3_NAME";
	fuelCapacity = 1000;

	class Upgrades {};
};

class DZE_Veh_Bell47_Amphib_GUE: DZE_Veh_Bell47_Amphib_Base {
	scope = 2;
	displayName = "$STR_DZE_VEH_BELL47_AMPHIB_GUE_NAME";
	descriptionShort = "$STR_DZE_VEH_BELL47_AMPHIB_GUE_DESC";
	hiddenSelectionsTextures[] = {"CA\air\Data\mi8_body_g_vsr_co.paa", "ca\air\data\clear_empty.paa", "ca\air\data\clear_empty.paa"};

	class Upgrades {
		DZE_Item_Upgrade_HeliAVE[] = {"DZE_Veh_Bell47_Amphib_GUE_1",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliAVE",1},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",2},{"DZE_Item_Elec_Floppywire",2}}};
	};
	weapons[] = {"DZE_WepVeh_Launcher_Smoke"};
	magazines[] = {"DZE_Mag_SmokeLauncherMag"};
};

class DZE_Veh_Bell47_Amphib_GUE_1: DZE_Veh_Bell47_Amphib_GUE {
	displayName = "$STR_DZE_VEH_BELL47_AMPHIB_GUE_1_NAME";
	original = "DZE_Veh_Bell47_Amphib_GUE";
	armor = 60;
	damageResistance = 0.02078;

	class Upgrades {
		DZE_Item_Upgrade_HeliLRK[] = {"DZE_Veh_Bell47_Amphib_GUE_2",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",2},{"DZE_Item_Elec_Floppywire",2}}};
	};
};

class DZE_Veh_Bell47_Amphib_GUE_2: DZE_Veh_Bell47_Amphib_GUE_1 {
	displayName = "$STR_DZE_VEH_BELL47_AMPHIB_GUE_2_NAME";
	transportMaxWeapons = 20;
	transportMaxMagazines = 80;
	transportMaxBackpacks = 8;

	class Upgrades {
		DZE_Item_Upgrade_HeliTNK[] = {"DZE_Veh_Bell47_Amphib_GUE_3",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliTNK",1},{"DZE_Item_Parts_Fueltank",2},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Barrel_Fuel",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",1},{"DZE_Item_Elec_Floppywire",1}}};
	};
};

class DZE_Veh_Bell47_Amphib_GUE_3: DZE_Veh_Bell47_Amphib_GUE_2 {
	displayName = "$STR_DZE_VEH_BELL47_AMPHIB_GUE_3_NAME";
	fuelCapacity = 1000;

	class Upgrades {};
};

class DZE_Veh_Bell47_Amphib_CIV: DZE_Veh_Bell47_Amphib_Base {
	scope = 2;
	displayName = "$STR_DZE_VEH_BELL47_AMPHIB_CIV_NAME";
	descriptionShort = "$STR_DZE_VEH_BELL47_AMPHIB_CIV_DESC";
	hiddenSelectionsTextures[] = {"\CA\air2\Chukar\Data\chukar_co.paa", "ca\air\data\clear_empty.paa", "\pook_h13\data\logo\cdfcg.paa"};


	class Upgrades {
		DZE_Item_Upgrade_HeliAVE[] = {"DZE_Veh_Bell47_Amphib_CIV_1",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliAVE",1},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",2},{"DZE_Item_Elec_Floppywire",2}}};
	};
};

class DZE_Veh_Bell47_Amphib_CIV_1: DZE_Veh_Bell47_Amphib_CIV {
	displayName = "$STR_DZE_VEH_BELL47_AMPHIB_CIV_1_NAME";
	original = "DZE_Veh_Bell47_Amphib_CIV";
	armor = 60;
	damageResistance = 0.02078;

	class Upgrades {
		DZE_Item_Upgrade_HeliLRK[] = {"DZE_Veh_Bell47_Amphib_CIV_2",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",2},{"DZE_Item_Elec_Floppywire",2}}};
	};
};

class DZE_Veh_Bell47_Amphib_CIV_2: DZE_Veh_Bell47_Amphib_CIV_1 {
	displayName = "$STR_DZE_VEH_BELL47_AMPHIB_CIV_2_NAME";
	transportMaxWeapons = 20;
	transportMaxMagazines = 80;
	transportMaxBackpacks = 8;

	class Upgrades {
		DZE_Item_Upgrade_HeliTNK[] = {"DZE_Veh_Bell47_Amphib_CIV_3",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliTNK",1},{"DZE_Item_Parts_Fueltank",2},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Barrel_Fuel",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",1},{"DZE_Item_Elec_Floppywire",1}}};
	};
};

class DZE_Veh_Bell47_Amphib_CIV_3: DZE_Veh_Bell47_Amphib_CIV_2 {
	displayName = "$STR_DZE_VEH_BELL47_AMPHIB_CIV_3_NAME";
	fuelCapacity = 1000;

	class Upgrades {};
};

class DZE_Veh_Bell47_Amphib_CIV_RU: DZE_Veh_Bell47_Amphib_Base {
	scope = 2;
	displayName = "$STR_DZE_VEH_BELL47_AMPHIB_CIV_RU_NAME";
	descriptionShort = "$STR_DZE_VEH_BELL47_AMPHIB_CIV_RU_DESC";
	hiddenSelectionsTextures[] = {"\CA\air2\Chukar\Data\chukar_co.paa", "ca\air\data\clear_empty.paa", "\pook_h13\data\logo\patrolrussian.paa"};


	class Upgrades {
		DZE_Item_Upgrade_HeliAVE[] = {"DZE_Veh_Bell47_Amphib_CIV_RU_1",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliAVE",1},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",2},{"DZE_Item_Elec_Floppywire",2}}};
	};
};

class DZE_Veh_Bell47_Amphib_CIV_RU_1: DZE_Veh_Bell47_Amphib_CIV_RU {
	displayName = "$STR_DZE_VEH_BELL47_AMPHIB_CIV_RU_1_NAME";
	original = "DZE_Veh_Bell47_Amphib_CIV_RU";
	armor = 60;
	damageResistance = 0.02078;

	class Upgrades {
		DZE_Item_Upgrade_HeliLRK[] = {"DZE_Veh_Bell47_Amphib_CIV_RU_2",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",2},{"DZE_Item_Elec_Floppywire",2}}};
	};
};

class DZE_Veh_Bell47_Amphib_CIV_RU_2: DZE_Veh_Bell47_Amphib_CIV_RU_1 {
	displayName = "$STR_DZE_VEH_BELL47_AMPHIB_CIV_RU_2_NAME";
	transportMaxWeapons = 20;
	transportMaxMagazines = 80;
	transportMaxBackpacks = 8;

	class Upgrades {
		DZE_Item_Upgrade_HeliTNK[] = {"DZE_Veh_Bell47_Amphib_CIV_RU_3",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliTNK",1},{"DZE_Item_Parts_Fueltank",2},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Barrel_Fuel",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",1},{"DZE_Item_Elec_Floppywire",1}}};
	};
};

class DZE_Veh_Bell47_Amphib_CIV_RU_3: DZE_Veh_Bell47_Amphib_CIV_RU_2 {
	displayName = "$STR_DZE_VEH_BELL47_AMPHIB_CIV_RU_3_NAME";
	fuelCapacity = 1000;

	class Upgrades {};
};
