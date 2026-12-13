class pook_H13_base: Helicopter {
	class Turrets;
};
class DZE_Veh_Bell47_Base: pook_H13_base {
	scope = 0;
	vehicleClass = "DZE Vehicles Helicopters";

	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_AIR
	enablemanualfire = 0;
	radarType = 0;

	class Turrets {};
	weapons[] = {"DZE_WepVeh_Launcher_Flare"};
	magazines[] = {"DZE_Mag_60Rnd_CMFlareMagazine","DZE_Mag_60Rnd_CMFlareMagazine"};
	threat[] = {0,0,0};
	transportMaxWeapons = 10;
	transportMaxMagazines = 40;
	transportMaxBackpacks = 4;
	attendant = 0;
	transportAmmo = 0;
	hideWeaponsCargo = 0;
	fuelCapacity = 450;
	supplyRadius = 1.3;
};

class DZE_Veh_Bell47_BlueWhite: DZE_Veh_Bell47_Base {
	scope = 2;
	displayName = "$STR_DZE_VEH_BELL47_BLUEWHITE_NAME";
	descriptionShort = "$STR_DZE_VEH_BELL47_BLUEWHITE_DESC";
	hiddenSelectionsTextures[] = {"\CA\air\Data\mi8civil_body_g_co.paa","ca\air\data\clear_empty.paa","ca\air\data\clear_empty.paa"};

	class Upgrades {
		DZE_Item_Upgrade_HeliAVE[] = {"DZE_Veh_Bell47_BlueWhite_1",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliAVE",1},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",2},{"DZE_Item_Elec_FloppyWire",2}}};
	};
	weapons[] = {"DZE_WepVeh_Launcher_Flare"};
	magazines[] = {"DZE_Mag_60Rnd_CMFlareMagazine", "DZE_Mag_60Rnd_CMFlareMagazine"};
};

class DZE_Veh_Bell47_BlueWhite_1: DZE_Veh_Bell47_BlueWhite {
	displayName = "$STR_DZE_VEH_BELL47_BLUEWHITE_1_NAME";
	original = "DZE_Veh_Bell47_BlueWhite";
	armor = 60;
	damageResistance = 0.02078;

	class Upgrades {
		DZE_Item_Upgrade_HeliLRK[] = {"DZE_Veh_Bell47_BlueWhite_2",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",2},{"DZE_Item_Elec_FloppyWire",2}}};
	};
};

class DZE_Veh_Bell47_BlueWhite_2: DZE_Veh_Bell47_BlueWhite_1 {
	displayName = "$STR_DZE_VEH_BELL47_BLUEWHITE_2_NAME";
	transportMaxWeapons = 20;
	transportMaxMagazines = 80;
	transportMaxBackpacks = 8;

	class Upgrades {
		DZE_Item_Upgrade_HeliTNK[] = {"DZE_Veh_Bell47_BlueWhite_3",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliTNK",1},{"DZE_Item_Parts_FuelTank",2},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Barrel_Fuel",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",1},{"DZE_Item_Elec_FloppyWire",1}}};
	};
};

class DZE_Veh_Bell47_BlueWhite_3: DZE_Veh_Bell47_BlueWhite_2 {
	displayName = "$STR_DZE_VEH_BELL47_BLUEWHITE_3_NAME";
	fuelCapacity = 1000;

	class Upgrades {};
};

class DZE_Veh_Bell47_White: DZE_Veh_Bell47_BlueWhite {
	displayName = "$STR_DZE_VEH_BELL47_WHITE_NAME";
	descriptionShort = "$STR_DZE_VEH_BELL47_WHITE_DESC";
	hiddenSelectionsTextures[] = {"\CA\air_e\Data\mi17_body_un_co.paa","ca\air\data\clear_empty.paa","ca\air\data\clear_empty.paa"};

	class Upgrades {
		DZE_Item_Upgrade_HeliAVE[] = {"DZE_Veh_Bell47_White_1",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliAVE",1},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",2},{"DZE_Item_Elec_FloppyWire",2}}};
	};
	weapons[] = {"DZE_WepVeh_Launcher_Flare"};
	magazines[] = {"DZE_Mag_60Rnd_CMFlareMagazine", "DZE_Mag_60Rnd_CMFlareMagazine"};
};

class DZE_Veh_Bell47_White_1: DZE_Veh_Bell47_White {
	displayName = "$STR_DZE_VEH_BELL47_WHITE_1_NAME";
	original = "DZE_Veh_Bell47_White";
	armor = 60;
	damageResistance = 0.02078;

	class Upgrades {
		DZE_Item_Upgrade_HeliLRK[] = {"DZE_Veh_Bell47_White_2",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",2},{"DZE_Item_Elec_FloppyWire",2}}};
	};
};

class DZE_Veh_Bell47_White_2: DZE_Veh_Bell47_White_1 {
	displayName = "$STR_DZE_VEH_BELL47_WHITE_2_NAME";
	transportMaxWeapons = 20;
	transportMaxMagazines = 80;
	transportMaxBackpacks = 8;

	class Upgrades {
		DZE_Item_Upgrade_HeliTNK[] = {"DZE_Veh_Bell47_White_3",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliTNK",1},{"DZE_Item_Parts_FuelTank",2},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Barrel_Fuel",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",1},{"DZE_Item_Elec_FloppyWire",1}}};
	};
};

class DZE_Veh_Bell47_White_3: DZE_Veh_Bell47_White_2 {
	displayName = "$STR_DZE_VEH_BELL47_WHITE_3_NAME";
	fuelCapacity = 1000;

	class Upgrades {};
};

class DZE_Veh_Bell47_Blue: DZE_Veh_Bell47_BlueWhite {
	displayName = "$STR_DZE_VEH_BELL47_BLUE_NAME";
	descriptionShort = "$STR_DZE_VEH_BELL47_BLUE_DESC";
	hiddenSelectionsTextures[] = {"\CA\water2\Seafox\Data\seafox_co.paa","ca\air\data\clear_empty.paa","ca\air\data\clear_empty.paa"};

	class Upgrades {
		DZE_Item_Upgrade_HeliAVE[] = {"DZE_Veh_Bell47_Blue_1",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliAVE",1},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",2},{"DZE_Item_Elec_FloppyWire",2}}};
	};
	weapons[] = {"DZE_WepVeh_Launcher_Flare"};
	magazines[] = {"DZE_Mag_60Rnd_CMFlareMagazine", "DZE_Mag_60Rnd_CMFlareMagazine"};
};

class DZE_Veh_Bell47_Blue_1: DZE_Veh_Bell47_Blue {
	displayName = "$STR_DZE_VEH_BELL47_BLUE_1_NAME";
	original = "DZE_Veh_Bell47_Blue";
	armor = 60;
	damageResistance = 0.02078;

	class Upgrades {
		DZE_Item_Upgrade_HeliLRK[] = {"DZE_Veh_Bell47_Blue_2",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",2},{"DZE_Item_Elec_FloppyWire",2}}};
	};
};

class DZE_Veh_Bell47_Blue_2: DZE_Veh_Bell47_Blue_1 {
	displayName = "$STR_DZE_VEH_BELL47_BLUE_2_NAME";
	transportMaxWeapons = 20;
	transportMaxMagazines = 80;
	transportMaxBackpacks = 8;

	class Upgrades {
		DZE_Item_Upgrade_HeliTNK[] = {"DZE_Veh_Bell47_Blue_3",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliTNK",1},{"DZE_Item_Parts_FuelTank",2},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Barrel_Fuel",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",1},{"DZE_Item_Elec_FloppyWire",1}}};
	};
};

class DZE_Veh_Bell47_Blue_3: DZE_Veh_Bell47_Blue_2 {
	displayName = "$STR_DZE_VEH_BELL47_BLUE_3_NAME";
	fuelCapacity = 1000;

	class Upgrades {};
};

class DZE_Veh_Bell47_Black: DZE_Veh_Bell47_BlueWhite {
	displayName = "$STR_DZE_VEH_BELL47_BLACK_NAME";
	descriptionShort = "$STR_DZE_VEH_BELL47_BLACK_DESC";
	hiddenSelectionsTextures[] = {"ca\air\data\clear_empty.paa","ca\air\data\clear_empty.paa","ca\air\data\clear_empty.paa"};

	class Upgrades {
		DZE_Item_Upgrade_HeliAVE[] = {"DZE_Veh_Bell47_Black_1",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliAVE",1},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",2},{"DZE_Item_Elec_FloppyWire",2}}};
	};
	weapons[] = {"DZE_WepVeh_Launcher_Flare"};
	magazines[] = {"DZE_Mag_60Rnd_CMFlareMagazine", "DZE_Mag_60Rnd_CMFlareMagazine"};
};

class DZE_Veh_Bell47_Black_1: DZE_Veh_Bell47_Black {
	displayName = "$STR_DZE_VEH_BELL47_BLACK_1_NAME";
	original = "DZE_Veh_Bell47_Black";
	armor = 60;
	damageResistance = 0.02078;

	class Upgrades {
		DZE_Item_Upgrade_HeliLRK[] = {"DZE_Veh_Bell47_Black_2",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",2},{"DZE_Item_Elec_FloppyWire",2}}};
	};
};

class DZE_Veh_Bell47_Black_2: DZE_Veh_Bell47_Black_1 {
	displayName = "$STR_DZE_VEH_BELL47_BLACK_2_NAME";
	transportMaxWeapons = 20;
	transportMaxMagazines = 80;
	transportMaxBackpacks = 8;

	class Upgrades {
		DZE_Item_Upgrade_HeliTNK[] = {"DZE_Veh_Bell47_Black_3",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliTNK",1},{"DZE_Item_Parts_FuelTank",2},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Barrel_Fuel",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",1},{"DZE_Item_Elec_FloppyWire",1}}};
	};
};

class DZE_Veh_Bell47_Black_3: DZE_Veh_Bell47_Black_2 {
	displayName = "$STR_DZE_VEH_BELL47_BLACK_3_NAME";
	fuelCapacity = 1000;

	class Upgrades {};
};

class DZE_Veh_Bell47_Yellow: DZE_Veh_Bell47_BlueWhite {
	displayName = "$STR_DZE_VEH_BELL47_YELLOW_NAME";
	descriptionShort = "$STR_DZE_VEH_BELL47_YELLOW_DESC";
	hiddenSelectionsTextures[] = {"pook_h13\data\yellow.paa","ca\air\data\clear_empty.paa","ca\air\data\clear_empty.paa"};

	class Upgrades {
		DZE_Item_Upgrade_HeliAVE[] = {"DZE_Veh_Bell47_Yellow_1",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliAVE",1},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",2},{"DZE_Item_Elec_FloppyWire",2}}};
	};
	weapons[] = {"DZE_WepVeh_Launcher_Flare"};
	magazines[] = {"DZE_Mag_60Rnd_CMFlareMagazine", "DZE_Mag_60Rnd_CMFlareMagazine"};
};

class DZE_Veh_Bell47_Yellow_1: DZE_Veh_Bell47_Yellow {
	displayName = "$STR_DZE_VEH_BELL47_YELLOW_1_NAME";
	original = "DZE_Veh_Bell47_Yellow";
	armor = 60;
	damageResistance = 0.02078;

	class Upgrades {
		DZE_Item_Upgrade_HeliLRK[] = {"DZE_Veh_Bell47_Yellow_2",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",2},{"DZE_Item_Elec_FloppyWire",2}}};
	};
};

class DZE_Veh_Bell47_Yellow_2: DZE_Veh_Bell47_Yellow_1 {
	displayName = "$STR_DZE_VEH_BELL47_YELLOW_2_NAME";
	transportMaxWeapons = 20;
	transportMaxMagazines = 80;
	transportMaxBackpacks = 8;

	class Upgrades {
		DZE_Item_Upgrade_HeliTNK[] = {"DZE_Veh_Bell47_Yellow_3",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliTNK",1},{"DZE_Item_Parts_FuelTank",2},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Barrel_Fuel",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",1},{"DZE_Item_Elec_FloppyWire",1}}};
	};
};

class DZE_Veh_Bell47_Yellow_3: DZE_Veh_Bell47_Yellow_2 {
	displayName = "$STR_DZE_VEH_BELL47_YELLOW_3_NAME";
	fuelCapacity = 1000;

	class Upgrades {};
};

class DZE_Veh_Bell47_MedEvac_Olive: DZE_Veh_Bell47_Base {
	scope = 2;
	displayName = "$STR_DZE_VEH_BELL47_MEDEVAC_OLIVE_NAME";
	descriptionShort = "$STR_DZE_VEH_BELL47_MEDEVAC_OLIVE_DESC";
	model = "\pook_H13\pook_H13_medevac.p3d";
	hiddenSelectionsTextures[] = {"pook_h13\data\mi17_body_co.paa","CA\wheeled\data\Signs\red_cross_ca.paa","ca\air\data\clear_empty.paa"};
	transportSoldier = 3;
	cargoAction[] = {"UAZ_Cargo01","M113_Cargo04_EP1","M113_Cargo04_EP1"};

	class Upgrades {
		DZE_Item_Upgrade_HeliAVE[] = {"DZE_Veh_Bell47_MedEvac_Olive_1",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliAVE",1},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",2},{"DZE_Item_Elec_FloppyWire",2}}};
	};
	weapons[] = {"DZE_WepVeh_Launcher_Flare"};
	magazines[] = {"DZE_Mag_60Rnd_CMFlareMagazine", "DZE_Mag_60Rnd_CMFlareMagazine"};
};

class DZE_Veh_Bell47_MedEvac_Olive_1: DZE_Veh_Bell47_MedEvac_Olive {
	displayName = "$STR_DZE_VEH_BELL47_MEDEVAC_OLIVE_1_NAME";
	original = "DZE_Veh_Bell47_MedEvac_Olive";
	armor = 60;
	damageResistance = 0.02078;

	class Upgrades {
		DZE_Item_Upgrade_HeliLRK[] = {"DZE_Veh_Bell47_MedEvac_Olive_2",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",2},{"DZE_Item_Elec_FloppyWire",2}}};
	};
};

class DZE_Veh_Bell47_MedEvac_Olive_2: DZE_Veh_Bell47_MedEvac_Olive_1 {
	displayName = "$STR_DZE_VEH_BELL47_MEDEVAC_OLIVE_2_NAME";
	transportMaxWeapons = 20;
	transportMaxMagazines = 80;
	transportMaxBackpacks = 8;

	class Upgrades {
		DZE_Item_Upgrade_HeliTNK[] = {"DZE_Veh_Bell47_MedEvac_Olive_3",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliTNK",1},{"DZE_Item_Parts_FuelTank",2},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Barrel_Fuel",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",1},{"DZE_Item_Elec_FloppyWire",1}}};
	};
};

class DZE_Veh_Bell47_MedEvac_Olive_3: DZE_Veh_Bell47_MedEvac_Olive_2 {
	displayName = "$STR_DZE_VEH_BELL47_MEDEVAC_OLIVE_3_NAME";
	fuelCapacity = 1000;

	class Upgrades {};
};

class DZE_Veh_Bell47_MedEvac_Green: DZE_Veh_Bell47_MedEvac_Olive {
	displayName = "$STR_DZE_VEH_BELL47_MEDEVAC_GREEN_NAME";
	descriptionShort = "$STR_DZE_VEH_BELL47_MEDEVAC_GREEN_DESC";
	hiddenSelectionsTextures[] = {"\CA\air\Data\mi8_body_g_cdf_co.paa","CA\wheeled\data\Signs\red_cross_ca.paa","ca\air\data\clear_empty.paa"};

	class Upgrades {
		DZE_Item_Upgrade_HeliAVE[] = {"DZE_Veh_Bell47_MedEvac_Green_1",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliAVE",1},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",2},{"DZE_Item_Elec_FloppyWire",2}}};
	};
	weapons[] = {"DZE_WepVeh_Launcher_Flare"};
	magazines[] = {"DZE_Mag_60Rnd_CMFlareMagazine", "DZE_Mag_60Rnd_CMFlareMagazine"};
};

class DZE_Veh_Bell47_MedEvac_Green_1: DZE_Veh_Bell47_MedEvac_Green {
	displayName = "$STR_DZE_VEH_BELL47_MEDEVAC_GREEN_1_NAME";
	original = "DZE_Veh_Bell47_MedEvac_Green";
	armor = 60;
	damageResistance = 0.02078;

	class Upgrades {
		DZE_Item_Upgrade_HeliLRK[] = {"DZE_Veh_Bell47_MedEvac_Green_2",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",2},{"DZE_Item_Elec_FloppyWire",2}}};
	};
};

class DZE_Veh_Bell47_MedEvac_Green_2: DZE_Veh_Bell47_MedEvac_Green_1 {
	displayName = "$STR_DZE_VEH_BELL47_MEDEVAC_GREEN_2_NAME";
	transportMaxWeapons = 20;
	transportMaxMagazines = 80;
	transportMaxBackpacks = 8;

	class Upgrades {
		DZE_Item_Upgrade_HeliTNK[] = {"DZE_Veh_Bell47_MedEvac_Green_3",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliTNK",1},{"DZE_Item_Parts_FuelTank",2},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Barrel_Fuel",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",1},{"DZE_Item_Elec_FloppyWire",1}}};
	};
};

class DZE_Veh_Bell47_MedEvac_Green_3: DZE_Veh_Bell47_MedEvac_Green_2 {
	displayName = "$STR_DZE_VEH_BELL47_MEDEVAC_GREEN_3_NAME";
	fuelCapacity = 1000;

	class Upgrades {};
};

class DZE_Veh_Bell47_MedEvac_Orange: DZE_Veh_Bell47_MedEvac_Olive {
	displayName = "$STR_DZE_VEH_BELL47_MEDEVAC_ORANGE_NAME";
	descriptionShort = "$STR_DZE_VEH_BELL47_MEDEVAC_ORANGE_DESC";
	hiddenSelectionsTextures[] = {"\CA\air2\Chukar\Data\chukar_co.paa","CA\wheeled\data\Signs\red_cross_ca.paa","ca\air\data\clear_empty.paa"};

	class Upgrades {
		DZE_Item_Upgrade_HeliAVE[] = {"DZE_Veh_Bell47_MedEvac_Orange_1",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliAVE",1},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",2},{"DZE_Item_Elec_FloppyWire",2}}};
	};
	weapons[] = {"DZE_WepVeh_Launcher_Flare"};
	magazines[] = {"DZE_Mag_60Rnd_CMFlareMagazine", "DZE_Mag_60Rnd_CMFlareMagazine"};
};

class DZE_Veh_Bell47_MedEvac_Orange_1: DZE_Veh_Bell47_MedEvac_Orange {
	displayName = "$STR_DZE_VEH_BELL47_MEDEVAC_ORANGE_1_NAME";
	original = "DZE_Veh_Bell47_MedEvac_Orange";
	armor = 60;
	damageResistance = 0.02078;

	class Upgrades {
		DZE_Item_Upgrade_HeliLRK[] = {"DZE_Veh_Bell47_MedEvac_Orange_2",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",2},{"DZE_Item_Elec_FloppyWire",2}}};
	};
};

class DZE_Veh_Bell47_MedEvac_Orange_2: DZE_Veh_Bell47_MedEvac_Orange_1 {
	displayName = "$STR_DZE_VEH_BELL47_MEDEVAC_ORANGE_2_NAME";
	transportMaxWeapons = 20;
	transportMaxMagazines = 80;
	transportMaxBackpacks = 8;

	class Upgrades {
		DZE_Item_Upgrade_HeliTNK[] = {"DZE_Veh_Bell47_MedEvac_Orange_3",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliTNK",1},{"DZE_Item_Parts_FuelTank",2},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Barrel_Fuel",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",1},{"DZE_Item_Elec_FloppyWire",1}}};
	};
};

class DZE_Veh_Bell47_MedEvac_Orange_3: DZE_Veh_Bell47_MedEvac_Orange_2 {
	displayName = "$STR_DZE_VEH_BELL47_MEDEVAC_ORANGE_3_NAME";
	fuelCapacity = 1000;

	class Upgrades {};
};

class pook_H13_transport: pook_H13_base {
	class AnimationSources;
	class Turrets: Turrets { // External class reference
		class MainTurret; // External class reference
	};
};

class DZE_Veh_Bell47_Transport_Olive: pook_H13_transport {
	scope = 2;
	displayName = "$STR_DZE_VEH_BELL47_TRANSPORT_OLIVE_NAME";
	descriptionShort = "$STR_DZE_VEH_BELL47_TRANSPORT_OLIVE_DESC";

	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_AIR
	radarType = 0;
	cargoIsCoDriver[] = {1,0,0};
	cargoAction[] = {"MH6_Cargo01","MH6_Cargo03","MH6_Cargo02"};
	threat[] = {0.01,0.01,0.01};
	transportMaxWeapons = 3;
	transportMaxMagazines = 30;
	transportMaxBackpacks = 2;
	attendant = 0;
	transportAmmo = 0;
	hideWeaponsCargo = 0;
	fuelCapacity = 450;
	weapons[] = {"DZE_WepVeh_Pook_H13Grenades","DZE_WepVeh_Launcher_Flare"};
	magazines[] = {"DZE_Mag_Pook_12Rnd_Grenade_Camel","DZE_Mag_60Rnd_CMFlareMagazine","DZE_Mag_60Rnd_CMFlareMagazine"};

	class AnimationSources: AnimationSources {
		class LB_recoil_source {
			source = "reload";
			weapon = "DZE_WepVeh_M60_Side";
			animPeriod = 0.01;
		};
		class LB_ReloadAnim {
			source = "reload";
			weapon = "DZE_WepVeh_M60_Side";
		};
		class LB_ReloadMagazine {
			source = "reloadmagazine";
			weapon = "DZE_WepVeh_M60_Side";
		};
		class LB_Revolving {
			source = "revolving";
			weapon = "DZE_WepVeh_M60_Side";
		};
	};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_M60_Side","DZE_WepVeh_Pook_H13Grenades"};
			magazines[] = {"DZE_Mag_250Rnd_762x51_M60", "DZE_Mag_250Rnd_762x51_M60", "DZE_Mag_250Rnd_762x51_M60", "DZE_Mag_250Rnd_762x51_M60", "DZE_Mag_250Rnd_762x51_M60", "DZE_Mag_Pook_12Rnd_Grenade_Camel"};
		};
	};
	enableManualFire = 0;


	class Upgrades {
		DZE_Item_Upgrade_HeliAVE[] = {"DZE_Veh_Bell47_Transport_Olive_1",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliAVE",1},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",2},{"DZE_Item_Elec_FloppyWire",2}}};
	};
};

class DZE_Veh_Bell47_Transport_Olive_1: DZE_Veh_Bell47_Transport_Olive {
	displayName = "$STR_DZE_VEH_BELL47_TRANSPORT_OLIVE_1_NAME";
	original = "DZE_Veh_Bell47_Transport_Olive";
	armor = 60;
	damageResistance = 0.02078;

	class Upgrades {
		DZE_Item_Upgrade_HeliLRK[] = {"DZE_Veh_Bell47_Transport_Olive_2",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",2},{"DZE_Item_Elec_FloppyWire",2}}};
	};
};

class DZE_Veh_Bell47_Transport_Olive_2: DZE_Veh_Bell47_Transport_Olive_1 {
	displayName = "$STR_DZE_VEH_BELL47_TRANSPORT_OLIVE_2_NAME";
	transportMaxWeapons = 20;
	transportMaxMagazines = 80;
	transportMaxBackpacks = 8;

	class Upgrades {
		DZE_Item_Upgrade_HeliTNK[] = {"DZE_Veh_Bell47_Transport_Olive_3",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliTNK",1},{"DZE_Item_Parts_FuelTank",2},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Barrel_Fuel",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",1},{"DZE_Item_Elec_FloppyWire",1}}};
	};
};

class DZE_Veh_Bell47_Transport_Olive_3: DZE_Veh_Bell47_Transport_Olive_2 {
	displayName = "$STR_DZE_VEH_BELL47_TRANSPORT_OLIVE_3_NAME";
	fuelCapacity = 1000;

	class Upgrades {};
};

class DZE_Veh_Bell47_Transport_Green: DZE_Veh_Bell47_Transport_Olive {
	displayName = "$STR_DZE_VEH_BELL47_TRANSPORT_GREEN_NAME";
	descriptionShort = "$STR_DZE_VEH_BELL47_TRANSPORT_GREEN_DESC";
	hiddenSelectionsTextures[] = {"\CA\air\Data\mi8_body_g_cdf_co.paa","ca\air\data\clear_empty.paa","ca\air\data\clear_empty.paa"};
	enableManualFire = 0;


	class Upgrades {
		DZE_Item_Upgrade_HeliAVE[] = {"DZE_Veh_Bell47_Transport_Green_1",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliAVE",1},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",2},{"DZE_Item_Elec_FloppyWire",2}}};
	};
	weapons[] = {"DZE_WepVeh_Pook_H13Grenades", "DZE_WepVeh_Launcher_Flare"};
	magazines[] = {"DZE_Mag_Pook_12Rnd_Grenade_Camel", "DZE_Mag_60Rnd_CMFlareMagazine", "DZE_Mag_60Rnd_CMFlareMagazine"};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_M60_Side", "DZE_WepVeh_Pook_H13Grenades"};
			magazines[] = {"DZE_Mag_250Rnd_762x51_M60", "DZE_Mag_250Rnd_762x51_M60", "DZE_Mag_250Rnd_762x51_M60", "DZE_Mag_250Rnd_762x51_M60", "DZE_Mag_250Rnd_762x51_M60", "DZE_Mag_Pook_12Rnd_Grenade_Camel"};
		};
	};
};

class DZE_Veh_Bell47_Transport_Green_1: DZE_Veh_Bell47_Transport_Green {
	displayName = "$STR_DZE_VEH_BELL47_TRANSPORT_GREEN_1_NAME";
	original = "DZE_Veh_Bell47_Transport_Green";
	armor = 60;
	damageResistance = 0.02078;

	class Upgrades {
		DZE_Item_Upgrade_HeliLRK[] = {"DZE_Veh_Bell47_Transport_Green_2",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",2},{"DZE_Item_Elec_FloppyWire",2}}};
	};
};

class DZE_Veh_Bell47_Transport_Green_2: DZE_Veh_Bell47_Transport_Green_1 {
	displayName = "$STR_DZE_VEH_BELL47_TRANSPORT_GREEN_2_NAME";
	transportMaxWeapons = 20;
	transportMaxMagazines = 80;
	transportMaxBackpacks = 8;

	class Upgrades {
		DZE_Item_Upgrade_HeliTNK[] = {"DZE_Veh_Bell47_Transport_Green_3",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliTNK",1},{"DZE_Item_Parts_FuelTank",2},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Barrel_Fuel",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",1},{"DZE_Item_Elec_FloppyWire",1}}};
	};
};

class DZE_Veh_Bell47_Transport_Green_3: DZE_Veh_Bell47_Transport_Green_2 {
	displayName = "$STR_DZE_VEH_BELL47_TRANSPORT_GREEN_3_NAME";
	fuelCapacity = 1000;

	class Upgrades {};
};

class DZE_Veh_Bell47_Gunship_M60_Olive: DZE_Veh_Bell47_Base {
	scope = 2;
	displayName = "$STR_DZE_VEH_BELL47_GUNSHIP_M60_OLIVE_NAME";
	descriptionShort = "$STR_DZE_VEH_BELL47_GUNSHIP_M60_OLIVE_DESC";
	model = "\pook_H13\pook_H13_gunship.p3d";
	memoryPointGun = "machinegun";
	memoryPointLMissile = "Missile_1";
	memoryPointRMissile = "Missile_2";
	memoryPointLRocket = "Rocket_1";
	memoryPointRRocket = "Rocket_2";
	selectionFireAnim = "zasleh";
	hiddenSelectionsTextures[] = {"pook_h13\data\mi17_body_co.paa","ca\air\data\clear_empty.paa","ca\air\data\clear_empty.paa","ca\a10\data\a10_01_co.paa","ca\a10\data\a10_02_co.paa"};
	transportSoldier = 1;
	threat[] = {0.05,0.1,0.01};
	gunBeg[] = {"muzzle_1","muzzle_2"};
	gunEnd[] = {"chamber_1","chamber_2"};
	weapons[] = {"DZE_WepVeh_M60_Dual","DZE_WepVeh_Pook_H13Grenades","DZE_WepVeh_Launcher_Flare"};
	magazines[] = {"DZE_Mag_1300Rnd_762x51_M60","DZE_Mag_Pook_12Rnd_Grenade_Camel","DZE_Mag_60Rnd_CMFlareMagazine","DZE_Mag_60Rnd_CMFlareMagazine"};

	class Upgrades {
		DZE_Item_Upgrade_HeliAVE[] = {"DZE_Veh_Bell47_Gunship_M60_Olive_1",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliAVE",1},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",2},{"DZE_Item_Elec_FloppyWire",2}}};
	};
};

class DZE_Veh_Bell47_Gunship_M60_Olive_1: DZE_Veh_Bell47_Gunship_M60_Olive {
	displayName = "$STR_DZE_VEH_BELL47_GUNSHIP_M60_OLIVE_1_NAME";
	original = "DZE_Veh_Bell47_Gunship_M60_Olive";
	armor = 60;
	damageResistance = 0.02078;

	class Upgrades {
		DZE_Item_Upgrade_HeliLRK[] = {"DZE_Veh_Bell47_Gunship_M60_Olive_2",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",2},{"DZE_Item_Elec_FloppyWire",2}}};
	};
};

class DZE_Veh_Bell47_Gunship_M60_Olive_2: DZE_Veh_Bell47_Gunship_M60_Olive_1 {
	displayName = "$STR_DZE_VEH_BELL47_GUNSHIP_M60_OLIVE_2_NAME";
	transportMaxWeapons = 20;
	transportMaxMagazines = 80;
	transportMaxBackpacks = 8;

	class Upgrades {
		DZE_Item_Upgrade_HeliTNK[] = {"DZE_Veh_Bell47_Gunship_M60_Olive_3",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliTNK",1},{"DZE_Item_Parts_FuelTank",2},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Barrel_Fuel",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",1},{"DZE_Item_Elec_FloppyWire",1}}};
	};
};

class DZE_Veh_Bell47_Gunship_M60_Olive_3: DZE_Veh_Bell47_Gunship_M60_Olive_2 {
	displayName = "$STR_DZE_VEH_BELL47_GUNSHIP_M60_OLIVE_3_NAME";
	fuelCapacity = 1000;

	class Upgrades {};
};

class DZE_Veh_Bell47_Gunship_M60_Green: DZE_Veh_Bell47_Gunship_M60_Olive {
	displayName = "$STR_DZE_VEH_BELL47_GUNSHIP_M60_GREEN_NAME";
	descriptionShort = "$STR_DZE_VEH_BELL47_GUNSHIP_M60_GREEN_DESC";
	hiddenSelectionsTextures[] = {"\CA\air\Data\mi8_body_g_cdf_co.paa","ca\air\data\clear_empty.paa","ca\air\data\clear_empty.paa"};

	class Upgrades {
		DZE_Item_Upgrade_HeliAVE[] = {"DZE_Veh_Bell47_Gunship_M60_Green_1",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliAVE",1},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",2},{"DZE_Item_Elec_FloppyWire",2}}};
	};
	weapons[] = {"DZE_WepVeh_M60_Dual", "DZE_WepVeh_Pook_H13Grenades", "DZE_WepVeh_Launcher_Flare"};
	magazines[] = {"DZE_Mag_1300Rnd_762x51_M60", "DZE_Mag_Pook_12Rnd_Grenade_Camel", "DZE_Mag_60Rnd_CMFlareMagazine", "DZE_Mag_60Rnd_CMFlareMagazine"};
};

class DZE_Veh_Bell47_Gunship_M60_Green_1: DZE_Veh_Bell47_Gunship_M60_Green {
	displayName = "$STR_DZE_VEH_BELL47_GUNSHIP_M60_GREEN_1_NAME";
	original = "DZE_Veh_Bell47_Gunship_M60_Green";
	armor = 60;
	damageResistance = 0.02078;

	class Upgrades {
		DZE_Item_Upgrade_HeliLRK[] = {"DZE_Veh_Bell47_Gunship_M60_Green_2",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",2},{"DZE_Item_Elec_FloppyWire",2}}};
	};
};

class DZE_Veh_Bell47_Gunship_M60_Green_2: DZE_Veh_Bell47_Gunship_M60_Green_1 {
	displayName = "$STR_DZE_VEH_BELL47_GUNSHIP_M60_GREEN_2_NAME";
	transportMaxWeapons = 20;
	transportMaxMagazines = 80;
	transportMaxBackpacks = 8;

	class Upgrades {
		DZE_Item_Upgrade_HeliTNK[] = {"DZE_Veh_Bell47_Gunship_M60_Green_3",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliTNK",1},{"DZE_Item_Parts_FuelTank",2},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Barrel_Fuel",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",1},{"DZE_Item_Elec_FloppyWire",1}}};
	};
};

class DZE_Veh_Bell47_Gunship_M60_Green_3: DZE_Veh_Bell47_Gunship_M60_Green_2 {
	displayName = "$STR_DZE_VEH_BELL47_GUNSHIP_M60_GREEN_3_NAME";
	fuelCapacity = 1000;

	class Upgrades {};
};

class DZE_Veh_Bell47_Gunship_M134_Olive: DZE_Veh_Bell47_Gunship_M60_Olive {
	displayName = "$STR_DZE_VEH_BELL47_GUNSHIP_M134_OLIVE_NAME";
	descriptionShort = "$STR_DZE_VEH_BELL47_GUNSHIP_M134_OLIVE_DESC";
	weapons[] = {"DZE_WepVeh_M134_Dual","DZE_WepVeh_Pook_H13Grenades","DZE_WepVeh_Launcher_Flare"};
	magazines[] = {"DZE_Mag_2000Rnd_762x51_M134","DZE_Mag_Pook_12Rnd_Grenade_Camel","DZE_Mag_60Rnd_CMFlareMagazine","DZE_Mag_60Rnd_CMFlareMagazine"};

	class Upgrades {
		DZE_Item_Upgrade_HeliAVE[] = {"DZE_Veh_Bell47_Gunship_M134_Olive_1",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliAVE",1},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",2},{"DZE_Item_Elec_FloppyWire",2}}};
	};
};

class DZE_Veh_Bell47_Gunship_M134_Olive_1: DZE_Veh_Bell47_Gunship_M134_Olive {
	displayName = "$STR_DZE_VEH_BELL47_GUNSHIP_M134_OLIVE_1_NAME";
	original = "DZE_Veh_Bell47_Gunship_M134_Olive";
	armor = 60;
	damageResistance = 0.02078;

	class Upgrades {
		DZE_Item_Upgrade_HeliLRK[] = {"DZE_Veh_Bell47_Gunship_M134_Olive_2",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",2},{"DZE_Item_Elec_FloppyWire",2}}};
	};
};

class DZE_Veh_Bell47_Gunship_M134_Olive_2: DZE_Veh_Bell47_Gunship_M134_Olive_1 {
	displayName = "$STR_DZE_VEH_BELL47_GUNSHIP_M134_OLIVE_2_NAME";
	transportMaxWeapons = 20;
	transportMaxMagazines = 80;
	transportMaxBackpacks = 8;

	class Upgrades {
		DZE_Item_Upgrade_HeliTNK[] = {"DZE_Veh_Bell47_Gunship_M134_Olive_3",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliTNK",1},{"DZE_Item_Parts_FuelTank",2},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Barrel_Fuel",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",1},{"DZE_Item_Elec_FloppyWire",1}}};
	};
};

class DZE_Veh_Bell47_Gunship_M134_Olive_3: DZE_Veh_Bell47_Gunship_M134_Olive_2 {
	displayName = "$STR_DZE_VEH_BELL47_GUNSHIP_M134_OLIVE_3_NAME";
	fuelCapacity = 1000;

	class Upgrades {};
};

class DZE_Veh_Bell47_Gunship_M134_Green: DZE_Veh_Bell47_Gunship_M134_Olive {
	displayName = "$STR_DZE_VEH_BELL47_GUNSHIP_M134_GREEN_NAME";
	descriptionShort = "$STR_DZE_VEH_BELL47_GUNSHIP_M134_GREEN_DESC";
	hiddenSelectionsTextures[] = {"\CA\air\Data\mi8_body_g_cdf_co.paa","ca\air\data\clear_empty.paa","ca\air\data\clear_empty.paa"};

	class Upgrades {
		DZE_Item_Upgrade_HeliAVE[] = {"DZE_Veh_Bell47_Gunship_M134_Green_1",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliAVE",1},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",2},{"DZE_Item_Elec_FloppyWire",2}}};
	};
	weapons[] = {"DZE_WepVeh_M134_Dual", "DZE_WepVeh_Pook_H13Grenades", "DZE_WepVeh_Launcher_Flare"};
	magazines[] = {"DZE_Mag_2000Rnd_762x51_M134", "DZE_Mag_Pook_12Rnd_Grenade_Camel", "DZE_Mag_60Rnd_CMFlareMagazine", "DZE_Mag_60Rnd_CMFlareMagazine"};
};

class DZE_Veh_Bell47_Gunship_M134_Green_1: DZE_Veh_Bell47_Gunship_M134_Green {
	displayName = "$STR_DZE_VEH_BELL47_GUNSHIP_M134_GREEN_1_NAME";
	original = "DZE_Veh_Bell47_Gunship_M134_Green";
	armor = 60;
	damageResistance = 0.02078;

	class Upgrades {
		DZE_Item_Upgrade_HeliLRK[] = {"DZE_Veh_Bell47_Gunship_M134_Green_2",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",2},{"DZE_Item_Elec_FloppyWire",2}}};
	};
};

class DZE_Veh_Bell47_Gunship_M134_Green_2: DZE_Veh_Bell47_Gunship_M134_Green_1 {
	displayName = "$STR_DZE_VEH_BELL47_GUNSHIP_M134_GREEN_2_NAME";
	transportMaxWeapons = 20;
	transportMaxMagazines = 80;
	transportMaxBackpacks = 8;

	class Upgrades {
		DZE_Item_Upgrade_HeliTNK[] = {"DZE_Veh_Bell47_Gunship_M134_Green_3",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliTNK",1},{"DZE_Item_Parts_FuelTank",2},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Barrel_Fuel",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",1},{"DZE_Item_Elec_FloppyWire",1}}};
	};
};

class DZE_Veh_Bell47_Gunship_M134_Green_3: DZE_Veh_Bell47_Gunship_M134_Green_2 {
	displayName = "$STR_DZE_VEH_BELL47_GUNSHIP_M134_GREEN_3_NAME";
	fuelCapacity = 1000;

	class Upgrades {};
};
