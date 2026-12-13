class AH64_base_EP1: Helicopter {
	class Turrets;
};
class AH64D: AH64_base_EP1 {
	class Turrets: Turrets {
		class MainTurret;
	};
};
class DZE_Veh_AH64D_USMC: AH64D {
	scope = 2;
	displayName = "$STR_DZE_VEH_AH64D_USMC_NAME";
	descriptionShort = "$STR_DZE_VEH_AH64D_USMC_DESC";
	vehicleClass = "DZE Vehicles Helicopters";

	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_AIR
	supplyRadius = 2.6;


	class Upgrades {
		DZE_Item_Upgrade_HeliAVE[] = {"DZE_Veh_AH64D_USMC_1",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliAVE",1},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",2},{"DZE_Item_Elec_FloppyWire",2}}};
	};
	weapons[] = {"DZE_WepVeh_FFARLauncher", "DZE_WepVeh_Launcher_Flare"};
	magazines[] = {"DZE_Mag_38Rnd_FFAR", "DZE_Mag_60Rnd_CMFlareMagazine"};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_M230", "DZE_WepVeh_HellfireLauncher"};
			magazines[] = {"DZE_Mag_1200Rnd_30x113mm_M789_HEDP", "DZE_Mag_8Rnd_Hellfire"};
		};
	};
};

class DZE_Veh_AH64D_USMC_1: DZE_Veh_AH64D_USMC {
	displayName = "$STR_DZE_VEH_AH64D_USMC_1_NAME";
	original = "DZE_Veh_AH64D_USMC";
	armor = 120; // base 60
	damageResistance = 0.01186; // base 0.00593

	class Upgrades {
		DZE_Item_Upgrade_HeliLRK[] = {"DZE_Veh_AH64D_USMC_2",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",2},{"DZE_Item_Elec_FloppyWire",2}}};
	};
};

class DZE_Veh_AH64D_USMC_2: DZE_Veh_AH64D_USMC_1 {
	displayName = "$STR_DZE_VEH_AH64D_USMC_2_NAME";
	transportMaxWeapons = 6;
	transportMaxMagazines = 40;
	transportMaxBackpacks = 2;

	class Upgrades {
		DZE_Item_Upgrade_HeliTNK[] = {"DZE_Veh_AH64D_USMC_3",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliTNK",1},{"DZE_Item_Parts_FuelTank",2},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Barrel_Fuel",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",1},{"DZE_Item_Elec_FloppyWire",1}}};
	};
};

class DZE_Veh_AH64D_USMC_3: DZE_Veh_AH64D_USMC_2 {
	displayName = "$STR_DZE_VEH_AH64D_USMC_3_NAME";
	fuelCapacity = 2000; // base 1000

	class Upgrades {};
};

class AH64D_EP1: AH64_base_EP1 {
	class Turrets: Turrets {
		class MainTurret;
	};
};
class DZE_Veh_AH64D_US: AH64D_EP1 {
	scope = 2;
	displayName = "$STR_DZE_VEH_AH64D_US_NAME";
	descriptionShort = "$STR_DZE_VEH_AH64D_US_DESC";
	vehicleClass = "DZE Vehicles Helicopters";

	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_AIR
	supplyRadius = 2.6;


	class Upgrades {
		DZE_Item_Upgrade_HeliAVE[] = {"DZE_Veh_AH64D_US_1",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliAVE",1},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",2},{"DZE_Item_Elec_FloppyWire",2}}};
	};
	weapons[] = {"DZE_WepVeh_FFARLauncher", "DZE_WepVeh_Launcher_Flare"};
	magazines[] = {"DZE_Mag_38Rnd_FFAR", "DZE_Mag_60Rnd_CMFlareMagazine"};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_M230", "DZE_WepVeh_HellfireLauncher"};
			magazines[] = {"DZE_Mag_1200Rnd_30x113mm_M789_HEDP", "DZE_Mag_8Rnd_Hellfire"};
		};
	};
};

class DZE_Veh_AH64D_US_1: DZE_Veh_AH64D_US {
	displayName = "$STR_DZE_VEH_AH64D_US_1_NAME";
	original = "DZE_Veh_AH64D_US";
	armor = 120; // base 60
	damageResistance = 0.0111; // base 0.00555

	class Upgrades {
		DZE_Item_Upgrade_HeliLRK[] = {"DZE_Veh_AH64D_US_2",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",2},{"DZE_Item_Elec_FloppyWire",2}}};
	};
};

class DZE_Veh_AH64D_US_2: DZE_Veh_AH64D_US_1 {
	displayName = "$STR_DZE_VEH_AH64D_US_2_NAME";
	transportMaxWeapons = 6;
	transportMaxMagazines = 40;
	transportMaxBackpacks = 2;

	class Upgrades {
		DZE_Item_Upgrade_HeliTNK[] = {"DZE_Veh_AH64D_US_3",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliTNK",1},{"DZE_Item_Parts_FuelTank",2},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Barrel_Fuel",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",1},{"DZE_Item_Elec_FloppyWire",1}}};
	};
};

class DZE_Veh_AH64D_US_3: DZE_Veh_AH64D_US_2 {
	displayName = "$STR_DZE_VEH_AH64D_US_3_NAME";
	fuelCapacity = 2000; // base 1000

	class Upgrades {};
};

class BAF_Apache_AH1_D: AH64D_EP1 {
	class Turrets: Turrets {
		class MainTurret;
	};
};
class DZE_Veh_Apache_AH1: BAF_Apache_AH1_D {
	scope = 2;
	displayName = "$STR_DZE_VEH_APACHE_AH1_NAME";
	descriptionShort = "$STR_DZE_VEH_APACHE_AH1_DESC";
	vehicleClass = "DZE Vehicles Helicopters";

	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_AIR
	supplyRadius = 2.6;


	class Upgrades {
		DZE_Item_Upgrade_HeliAVE[] = {"DZE_Veh_Apache_AH1_1",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliAVE",1},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",2},{"DZE_Item_Elec_FloppyWire",2}}};
	};
	weapons[] = {"DZE_WepVeh_CRV7_PG", "DZE_WepVeh_Launcher_Flare"};
	magazines[] = {"DZE_Mag_19Rnd_CRV7_HEPD", "DZE_Mag_19Rnd_CRV7_FAT", "DZE_Mag_60Rnd_CMFlareMagazine"};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_M230", "DZE_WepVeh_HellfireLauncher"};
			magazines[] = {"DZE_Mag_1200Rnd_30x113mm_M789_HEDP", "DZE_Mag_8Rnd_Hellfire"};
		};
	};
};

class DZE_Veh_Apache_AH1_1: DZE_Veh_Apache_AH1 {
	displayName = "$STR_DZE_VEH_APACHE_AH1_1_NAME";
	original = "DZE_Veh_Apache_AH1";
	armor = 120; // base 60
	damageResistance = 0.0111; // base 0.00555

	class Upgrades {
		DZE_Item_Upgrade_HeliLRK[] = {"DZE_Veh_Apache_AH1_2",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",2},{"DZE_Item_Elec_FloppyWire",2}}};
	};
};

class DZE_Veh_Apache_AH1_2: DZE_Veh_Apache_AH1_1 {
	displayName = "$STR_DZE_VEH_APACHE_AH1_2_NAME";
	transportMaxWeapons = 36;
	transportMaxMagazines = 360;
	transportMaxBackpacks = 2;

	class Upgrades {
		DZE_Item_Upgrade_HeliTNK[] = {"DZE_Veh_Apache_AH1_3",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliTNK",1},{"DZE_Item_Parts_FuelTank",2},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Barrel_Fuel",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",1},{"DZE_Item_Elec_FloppyWire",1}}};
	};
};

class DZE_Veh_Apache_AH1_3: DZE_Veh_Apache_AH1_2 {
	displayName = "$STR_DZE_VEH_APACHE_AH1_3_NAME";
	fuelCapacity = 2000; // base 1000

	class Upgrades {};
};
