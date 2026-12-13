class A10;
class DZE_Veh_A10_USMC: A10 {
	scope = 2;
	displayName = "$STR_DZE_VEH_A10_USMC_NAME";
	descriptionShort = "$STR_DZE_VEH_A10_USMC_DESC";
	vehicleClass = "DZE Vehicles Planes";

	class Upgrades {
		DZE_Item_Upgrade_HeliAVE[] = {"DZE_Veh_A10_USMC_1",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliAVE",1},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",2},{"DZE_Item_Elec_FloppyWire",2}}};
	};


	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_AIR

	weapons[] = {"DZE_WepVeh_GAU8", "DZE_WepVeh_MaverickLauncher", "DZE_WepVeh_SidewinderLauncher_AH1Z", "DZE_WepVeh_BombLauncherA10", "DZE_WepVeh_FFARLauncher_14", "DZE_WepVeh_Launcher_Flare"};
	magazines[] = {"DZE_Mag_1350Rnd_30mmAP_A10", "DZE_Mag_2Rnd_Maverick_A10", "DZE_Mag_2Rnd_Sidewinder_AH1Z", "DZE_Mag_4Rnd_GBU12", "DZE_Mag_14Rnd_FFAR", "DZE_Mag_120Rnd_CMFlare_Chaff_Magazine"};
};

class A10_US_EP1;
class DZE_Veh_A10_US: A10_US_EP1 {
	scope = 2;
	displayName = "$STR_DZE_VEH_A10_US_NAME";
	descriptionShort = "$STR_DZE_VEH_A10_US_DESC";
	vehicleClass = "DZE Vehicles Planes";

	class Upgrades {
		DZE_Item_Upgrade_HeliAVE[] = {"DZE_Veh_A10_US_1",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliAVE",1},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",2},{"DZE_Item_Elec_FloppyWire",2}}};
	};


	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_AIR

	weapons[] = {"DZE_WepVeh_GAU8", "DZE_WepVeh_MaverickLauncher", "DZE_WepVeh_SidewinderLauncher_AH1Z", "DZE_WepVeh_BombLauncherA10", "DZE_WepVeh_FFARLauncher_14", "DZE_WepVeh_Launcher_Flare"};
	magazines[] = {"DZE_Mag_1350Rnd_30mmAP_A10", "DZE_Mag_2Rnd_Maverick_A10", "DZE_Mag_2Rnd_Sidewinder_AH1Z", "DZE_Mag_4Rnd_GBU12", "DZE_Mag_14Rnd_FFAR", "DZE_Mag_120Rnd_CMFlare_Chaff_Magazine"};
};

class DZE_Veh_A10_USMC_1: DZE_Veh_A10_USMC {
	displayName = "$STR_DZE_VEH_A10_USMC_1_NAME";
	original = "DZE_Veh_A10_USMC";
	armor = 150;
	damageResistance = 0.0097;

	class Upgrades {
		DZE_Item_Upgrade_HeliLRK[] = {"DZE_Veh_A10_USMC_2",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",2},{"DZE_Item_Elec_FloppyWire",2}}};
	};
};

class DZE_Veh_A10_USMC_2: DZE_Veh_A10_USMC_1 {
	displayName = "$STR_DZE_VEH_A10_USMC_2_NAME";
	transportMaxWeapons = 6;
	transportMaxMagazines = 40;

	class Upgrades {
		DZE_Item_Upgrade_HeliTNK[] = {"DZE_Veh_A10_USMC_3",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliTNK",1},{"DZE_Item_Parts_FuelTank",2},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Barrel_Fuel",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",1},{"DZE_Item_Elec_FloppyWire",1}}};
	};
};

class DZE_Veh_A10_USMC_3: DZE_Veh_A10_USMC_2 {
	displayName = "$STR_DZE_VEH_A10_USMC_3_NAME";
	fuelCapacity = 2000;

	class Upgrades {};
};

class DZE_Veh_A10_US_1: DZE_Veh_A10_US {
	displayName = "$STR_DZE_VEH_A10_US_1_NAME";
	original = "DZE_Veh_A10_US";
	armor = 150;
	damageResistance = 0.0097;

	class Upgrades {
		DZE_Item_Upgrade_HeliLRK[] = {"DZE_Veh_A10_US_2",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",2},{"DZE_Item_Elec_FloppyWire",2}}};
	};
};

class DZE_Veh_A10_US_2: DZE_Veh_A10_US_1 {
	displayName = "$STR_DZE_VEH_A10_US_2_NAME";
	transportMaxWeapons = 6;
	transportMaxMagazines = 40;

	class Upgrades {
		DZE_Item_Upgrade_HeliTNK[] = {"DZE_Veh_A10_US_3",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliTNK",1},{"DZE_Item_Parts_FuelTank",2},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Barrel_Fuel",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",1},{"DZE_Item_Elec_FloppyWire",1}}};
	};
};

class DZE_Veh_A10_US_3: DZE_Veh_A10_US_2 {
	displayName = "$STR_DZE_VEH_A10_US_3_NAME";
	fuelCapacity = 2000;

	class Upgrades {};
};
