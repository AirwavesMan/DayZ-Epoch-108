class UH1H_base: Helicopter {
	class AnimationSources;
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			class ViewOptics;
			class Turrets: Turrets {};
		};
		class LeftDoorGun: MainTurret {
			class Turrets: Turrets {};
		};
	};
};

class DZE_Veh_UH1H_Green: UH1H_base {
	scope = 2;
	displayName = "$STR_DZE_VEH_UH1H_GREEN_NAME";
	descriptionShort = "$STR_DZE_VEH_UH1H_GREEN_DESC";
	vehicleClass = "DZE Vehicles Helicopters";
	model = "dayz_vehicles\helicopters\huey\huey.p3d";

	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_AIR
	hiddenSelections[] = {};
	weapons[] = {"DZE_WepVeh_Launcher_Flare"};
	magazines[] = {"DZE_Mag_120Rnd_CMFlareMagazine"};
	transportMaxWeapons = 15;
	transportMaxMagazines = 80;
	transportMaxBackpacks = 6;
	fuelCapacity = 1333;
	radartype = 0;
	supplyRadius = 1.3;


	class AnimationSources: AnimationSources {
		class ReloadAnim {
			source = "reload";
			weapon = "DZE_WepVeh_M240BC";
		};
		class ReloadMagazine {
			source = "reloadmagazine";
			weapon = "DZE_WepVeh_M240BC";
		};
		class Revolving {
			source = "revolving";
			weapon = "DZE_WepVeh_M240BC";
		};
		class ReloadAnim_2 {
			source = "reload";
			weapon = "DZE_WepVeh_M240BC_2";
		};
		class ReloadMagazine_2 {
			source = "reloadmagazine";
			weapon = "DZE_WepVeh_M240BC_2";
		};
		class Revolving_2 {
			source = "revolving";
			weapon = "DZE_WepVeh_M240BC_2";
		};
	};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			magazines[] = {"DZE_Mag_100Rnd_762x51_M240"};

			weapons[] = {"DZE_WepVeh_M240BC"};
		};
		class LeftDoorGun: LeftDoorGun {
			magazines[] = {"DZE_Mag_100Rnd_762x51_M240"};

			weapons[] = {"DZE_WepVeh_M240BC_2"};
		};
	};


	class Upgrades {
		DZE_Item_Upgrade_HeliAVE[] = {"DZE_Veh_UH1H_Green_1",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliAVE",1},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",2},{"DZE_Item_Elec_FloppyWire",2}}};
	};
};

class DZE_Veh_UH1H_Green_1: DZE_Veh_UH1H_Green {
	displayName = "$STR_DZE_VEH_UH1H_GREEN_1_NAME";
	original = "DZE_Veh_UH1H_Green";
	armor = 60;
	damageResistance = 0.02078;

	class Upgrades {
		DZE_Item_Upgrade_HeliLRK[] = {"DZE_Veh_UH1H_Green_2",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",2},{"DZE_Item_Elec_FloppyWire",2}}};
	};
};

class DZE_Veh_UH1H_Green_2: DZE_Veh_UH1H_Green_1 {
	displayName = "$STR_DZE_VEH_UH1H_GREEN_2_NAME";
	transportMaxWeapons = 30;
	transportMaxMagazines = 160;
	transportMaxBackpacks = 12;

	class Upgrades {
		DZE_Item_Upgrade_HeliTNK[] = {"DZE_Veh_UH1H_Green_3",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliTNK",1},{"DZE_Item_Parts_FuelTank",2},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Barrel_Fuel",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",1},{"DZE_Item_Elec_FloppyWire",1}}};
	};
};

class DZE_Veh_UH1H_Green_3: DZE_Veh_UH1H_Green_2 {
	displayName = "$STR_DZE_VEH_UH1H_GREEN_3_NAME";
	fuelCapacity = 2700;

	class Upgrades {};
};

class DZE_Veh_UH1H_Desert: DZE_Veh_UH1H_Green {
	displayName = "$STR_DZE_VEH_UH1H_DESERT_NAME";
	descriptionShort = "$STR_DZE_VEH_UH1H_DESERT_DESC";
	hiddenSelections[] = {"Camo1","Camo2","Camo_mlod"};
	hiddenSelectionsTextures[] = {"ca\air_E\UH1H\data\UH1D_TKA_CO.paa","ca\air_E\UH1H\data\UH1D_in_TKA_CO.paa","ca\air_E\UH1H\data\default_TKA_co.paa"};

	class Upgrades {
		DZE_Item_Upgrade_HeliAVE[] = {"DZE_Veh_UH1H_Desert_1",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliAVE",1},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",2},{"DZE_Item_Elec_FloppyWire",2}}};
	};
	weapons[] = {"DZE_WepVeh_Launcher_Flare"};
	magazines[] = {"DZE_Mag_120Rnd_CMFlareMagazine"};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_M240BC"};
			magazines[] = {"DZE_Mag_100Rnd_762x51_M240"};
		};
		class LeftDoorGun: LeftDoorGun {
			weapons[] = {"DZE_WepVeh_M240BC_2"};
			magazines[] = {"DZE_Mag_100Rnd_762x51_M240"};
		};
	};
};

class DZE_Veh_UH1H_Desert_1: DZE_Veh_UH1H_Desert {
	displayName = "$STR_DZE_VEH_UH1H_DESERT_1_NAME";
	original = "DZE_Veh_UH1H_Desert";
	armor = 60;
	damageResistance = 0.02078;

	class Upgrades {
		DZE_Item_Upgrade_HeliLRK[] = {"DZE_Veh_UH1H_Desert_2",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",2},{"DZE_Item_Elec_FloppyWire",2}}};
	};
};

class DZE_Veh_UH1H_Desert_2: DZE_Veh_UH1H_Desert_1 {
	displayName = "$STR_DZE_VEH_UH1H_DESERT_2_NAME";
	transportMaxWeapons = 30;
	transportMaxMagazines = 160;
	transportMaxBackpacks = 12;

	class Upgrades {
		DZE_Item_Upgrade_HeliTNK[] = {"DZE_Veh_UH1H_Desert_3",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliTNK",1},{"DZE_Item_Parts_FuelTank",2},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Barrel_Fuel",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",1},{"DZE_Item_Elec_FloppyWire",1}}};
	};
};

class DZE_Veh_UH1H_Desert_3: DZE_Veh_UH1H_Desert_2 {
	displayName = "$STR_DZE_VEH_UH1H_DESERT_3_NAME";
	fuelCapacity = 2700;

	class Upgrades {};
};

class DZE_Veh_UH1H_CDF: DZE_Veh_UH1H_Green {
	displayName = "$STR_DZE_VEH_UH1H_CDF_NAME";
	descriptionShort = "$STR_DZE_VEH_UH1H_CDF_DESC";
	hiddenSelections[] = {"Camo1","Camo2","Camo_mlod"};
	hiddenSelectionsTextures[] = {"\dayz_epoch_c\skins\uh1h\uh1d_cdf_co.paa","\dayz_epoch_c\skins\uh1h\uh1d_in_cdf_co.paa","ca\air_E\UH1H\data\default_TKA_co.paa"};

	class Upgrades {
		DZE_Item_Upgrade_HeliAVE[] = {"DZE_Veh_UH1H_CDF_1",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliAVE",1},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",2},{"DZE_Item_Elec_FloppyWire",2}}};
	};
	weapons[] = {"DZE_WepVeh_Launcher_Flare"};
	magazines[] = {"DZE_Mag_120Rnd_CMFlareMagazine"};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_M240BC"};
			magazines[] = {"DZE_Mag_100Rnd_762x51_M240"};
		};
		class LeftDoorGun: LeftDoorGun {
			weapons[] = {"DZE_WepVeh_M240BC_2"};
			magazines[] = {"DZE_Mag_100Rnd_762x51_M240"};
		};
	};
};

class DZE_Veh_UH1H_CDF_1: DZE_Veh_UH1H_CDF {
	displayName = "$STR_DZE_VEH_UH1H_CDF_1_NAME";
	original = "DZE_Veh_UH1H_CDF";
	armor = 60;
	damageResistance = 0.02078;

	class Upgrades {
		DZE_Item_Upgrade_HeliLRK[] = {"DZE_Veh_UH1H_CDF_2",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",2},{"DZE_Item_Elec_FloppyWire",2}}};
	};
};

class DZE_Veh_UH1H_CDF_2: DZE_Veh_UH1H_CDF_1 {
	displayName = "$STR_DZE_VEH_UH1H_CDF_2_NAME";
	transportMaxWeapons = 30;
	transportMaxMagazines = 160;
	transportMaxBackpacks = 12;

	class Upgrades {
		DZE_Item_Upgrade_HeliTNK[] = {"DZE_Veh_UH1H_CDF_3",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliTNK",1},{"DZE_Item_Parts_FuelTank",2},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Barrel_Fuel",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",1},{"DZE_Item_Elec_FloppyWire",1}}};
	};
};

class DZE_Veh_UH1H_CDF_3: DZE_Veh_UH1H_CDF_2 {
	displayName = "$STR_DZE_VEH_UH1H_CDF_3_NAME";
	fuelCapacity = 2700;

	class Upgrades {};
};

class DZE_Veh_UH1H_Woodland: DZE_Veh_UH1H_Green {
	displayName = "$STR_DZE_VEH_UH1H_WOODLAND_NAME";
	descriptionShort = "$STR_DZE_VEH_UH1H_WOODLAND_DESC";
	hiddenSelections[] = {"Camo1","Camo2","Camo_mlod"};
	hiddenSelectionsTextures[] = {"\dayz_epoch_c\skins\uh1h\uh1d_wdl_co.paa","\dayz_epoch_c\skins\uh1h\uh1d_in_wdl_co.paa","\dayz_epoch_c\skins\uh1h\default_wdl_co.paa"};

	class Upgrades {
		DZE_Item_Upgrade_HeliAVE[] = {"DZE_Veh_UH1H_Woodland_1",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliAVE",1},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",2},{"DZE_Item_Elec_FloppyWire",2}}};
	};
	weapons[] = {"DZE_WepVeh_Launcher_Flare"};
	magazines[] = {"DZE_Mag_120Rnd_CMFlareMagazine"};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_M240BC"};
			magazines[] = {"DZE_Mag_100Rnd_762x51_M240"};
		};
		class LeftDoorGun: LeftDoorGun {
			weapons[] = {"DZE_WepVeh_M240BC_2"};
			magazines[] = {"DZE_Mag_100Rnd_762x51_M240"};
		};
	};
};

class DZE_Veh_UH1H_Woodland_1: DZE_Veh_UH1H_Woodland {
	displayName = "$STR_DZE_VEH_UH1H_WOODLAND_1_NAME";
	original = "DZE_Veh_UH1H_Woodland";
	armor = 60;
	damageResistance = 0.02078;

	class Upgrades {
		DZE_Item_Upgrade_HeliLRK[] = {"DZE_Veh_UH1H_Woodland_2",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",2},{"DZE_Item_Elec_FloppyWire",2}}};
	};
};

class DZE_Veh_UH1H_Woodland_2: DZE_Veh_UH1H_Woodland_1 {
	displayName = "$STR_DZE_VEH_UH1H_WOODLAND_2_NAME";
	transportMaxWeapons = 30;
	transportMaxMagazines = 160;
	transportMaxBackpacks = 12;

	class Upgrades {
		DZE_Item_Upgrade_HeliTNK[] = {"DZE_Veh_UH1H_Woodland_3",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliTNK",1},{"DZE_Item_Parts_FuelTank",2},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Barrel_Fuel",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",1},{"DZE_Item_Elec_FloppyWire",1}}};
	};
};

class DZE_Veh_UH1H_Woodland_3: DZE_Veh_UH1H_Woodland_2 {
	displayName = "$STR_DZE_VEH_UH1H_WOODLAND_3_NAME";
	fuelCapacity = 2700;

	class Upgrades {};
};

class DZE_Veh_UH1H_DesertLight: DZE_Veh_UH1H_Green {
	displayName = "$STR_DZE_VEH_UH1H_DESERTLIGHT_NAME";
	descriptionShort = "$STR_DZE_VEH_UH1H_DESERTLIGHT_DESC";
	hiddenSelections[] = {"Camo1","Camo2","Camo_mlod"};
	hiddenSelectionsTextures[] = {"\dayz_epoch_c\skins\uh1h\uh1d_racs_2_co.paa","\dayz_epoch_c\skins\uh1h\uh1d_in_racs_co.paa","\dayz_epoch_c\skins\uh1h\default_des_co.paa"};

	class Upgrades {
		DZE_Item_Upgrade_HeliAVE[] = {"DZE_Veh_UH1H_DesertLight_1",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliAVE",1},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",2},{"DZE_Item_Elec_FloppyWire",2}}};
	};
	weapons[] = {"DZE_WepVeh_Launcher_Flare"};
	magazines[] = {"DZE_Mag_120Rnd_CMFlareMagazine"};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_M240BC"};
			magazines[] = {"DZE_Mag_100Rnd_762x51_M240"};
		};
		class LeftDoorGun: LeftDoorGun {
			weapons[] = {"DZE_WepVeh_M240BC_2"};
			magazines[] = {"DZE_Mag_100Rnd_762x51_M240"};
		};
	};
};

class DZE_Veh_UH1H_DesertLight_1: DZE_Veh_UH1H_DesertLight {
	displayName = "$STR_DZE_VEH_UH1H_DESERTLIGHT_1_NAME";
	original = "DZE_Veh_UH1H_DesertLight";
	armor = 60;
	damageResistance = 0.02078;

	class Upgrades {
		DZE_Item_Upgrade_HeliLRK[] = {"DZE_Veh_UH1H_DesertLight_2",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",2},{"DZE_Item_Elec_FloppyWire",2}}};
	};
};

class DZE_Veh_UH1H_DesertLight_2: DZE_Veh_UH1H_DesertLight_1 {
	displayName = "$STR_DZE_VEH_UH1H_DESERTLIGHT_2_NAME";
	transportMaxWeapons = 30;
	transportMaxMagazines = 160;
	transportMaxBackpacks = 12;

	class Upgrades {
		DZE_Item_Upgrade_HeliTNK[] = {"DZE_Veh_UH1H_DesertLight_3",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliTNK",1},{"DZE_Item_Parts_FuelTank",2},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Barrel_Fuel",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",1},{"DZE_Item_Elec_FloppyWire",1}}};
	};
};

class DZE_Veh_UH1H_DesertLight_3: DZE_Veh_UH1H_DesertLight_2 {
	displayName = "$STR_DZE_VEH_UH1H_DESERTLIGHT_3_NAME";
	fuelCapacity = 2700;

	class Upgrades {};
};

class DZE_Veh_UH1H_Grey: DZE_Veh_UH1H_Green {
	displayName = "$STR_DZE_VEH_UH1H_GREY_NAME";
	descriptionShort = "$STR_DZE_VEH_UH1H_GREY_DESC";
	hiddenSelections[] = {"Camo1","Camo2","Camo_mlod"};
	hiddenSelectionsTextures[] = {"\dayz_epoch_c\skins\uh1h\uh1d_sf_co.paa","\dayz_epoch_c\skins\uh1h\uh1d_in_sf_co.paa","\dayz_epoch_c\skins\uh1h\default_grey_co.paa"};

	class Upgrades {
		DZE_Item_Upgrade_HeliAVE[] = {"DZE_Veh_UH1H_Grey_1",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliAVE",1},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",2},{"DZE_Item_Elec_FloppyWire",2}}};
	};
	weapons[] = {"DZE_WepVeh_Launcher_Flare"};
	magazines[] = {"DZE_Mag_120Rnd_CMFlareMagazine"};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_M240BC"};
			magazines[] = {"DZE_Mag_100Rnd_762x51_M240"};
		};
		class LeftDoorGun: LeftDoorGun {
			weapons[] = {"DZE_WepVeh_M240BC_2"};
			magazines[] = {"DZE_Mag_100Rnd_762x51_M240"};
		};
	};
};

class DZE_Veh_UH1H_Grey_1: DZE_Veh_UH1H_Grey {
	displayName = "$STR_DZE_VEH_UH1H_GREY_1_NAME";
	original = "DZE_Veh_UH1H_Grey";
	armor = 60;
	damageResistance = 0.02078;

	class Upgrades {
		DZE_Item_Upgrade_HeliLRK[] = {"DZE_Veh_UH1H_Grey_2",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",2},{"DZE_Item_Elec_FloppyWire",2}}};
	};
};

class DZE_Veh_UH1H_Grey_2: DZE_Veh_UH1H_Grey_1 {
	displayName = "$STR_DZE_VEH_UH1H_GREY_2_NAME";
	transportMaxWeapons = 30;
	transportMaxMagazines = 160;
	transportMaxBackpacks = 12;

	class Upgrades {
		DZE_Item_Upgrade_HeliTNK[] = {"DZE_Veh_UH1H_Grey_3",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliTNK",1},{"DZE_Item_Parts_FuelTank",2},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Barrel_Fuel",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",1},{"DZE_Item_Elec_FloppyWire",1}}};
	};
};

class DZE_Veh_UH1H_Grey_3: DZE_Veh_UH1H_Grey_2 {
	displayName = "$STR_DZE_VEH_UH1H_GREY_3_NAME";
	fuelCapacity = 2700;

	class Upgrades {};
};

class DZE_Veh_UH1H_Black: DZE_Veh_UH1H_Green {
	displayName = "$STR_DZE_VEH_UH1H_BLACK_NAME";
	descriptionShort = "$STR_DZE_VEH_UH1H_BLACK_DESC";
	hiddenSelections[] = {"Camo1","Camo2","Camo_mlod"};
	hiddenSelectionsTextures[] = {"\dayz_epoch_c\skins\uh1h\uh1d_bl_co.paa","\dayz_epoch_c\skins\uh1h\uh1d_in_bl_co.paa","\dayz_epoch_c\skins\uh1h\default_black_co.paa"};

	class Upgrades {
		DZE_Item_Upgrade_HeliAVE[] = {"DZE_Veh_UH1H_Black_1",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliAVE",1},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",2},{"DZE_Item_Elec_FloppyWire",2}}};
	};
	weapons[] = {"DZE_WepVeh_Launcher_Flare"};
	magazines[] = {"DZE_Mag_120Rnd_CMFlareMagazine"};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_M240BC"};
			magazines[] = {"DZE_Mag_100Rnd_762x51_M240"};
		};
		class LeftDoorGun: LeftDoorGun {
			weapons[] = {"DZE_WepVeh_M240BC_2"};
			magazines[] = {"DZE_Mag_100Rnd_762x51_M240"};
		};
	};
};

class DZE_Veh_UH1H_Black_1: DZE_Veh_UH1H_Black {
	displayName = "$STR_DZE_VEH_UH1H_BLACK_1_NAME";
	original = "DZE_Veh_UH1H_Black";
	armor = 60;
	damageResistance = 0.02078;

	class Upgrades {
		DZE_Item_Upgrade_HeliLRK[] = {"DZE_Veh_UH1H_Black_2",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",2},{"DZE_Item_Elec_FloppyWire",2}}};
	};
};

class DZE_Veh_UH1H_Black_2: DZE_Veh_UH1H_Black_1 {
	displayName = "$STR_DZE_VEH_UH1H_BLACK_2_NAME";
	transportMaxWeapons = 30;
	transportMaxMagazines = 160;
	transportMaxBackpacks = 12;

	class Upgrades {
		DZE_Item_Upgrade_HeliTNK[] = {"DZE_Veh_UH1H_Black_3",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliTNK",1},{"DZE_Item_Parts_FuelTank",2},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Barrel_Fuel",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",1},{"DZE_Item_Elec_FloppyWire",1}}};
	};
};

class DZE_Veh_UH1H_Black_3: DZE_Veh_UH1H_Black_2 {
	displayName = "$STR_DZE_VEH_UH1H_BLACK_3_NAME";
	fuelCapacity = 2700;

	class Upgrades {};
};

class DZE_Veh_UH1H_SAR: DZE_Veh_UH1H_Green {
	displayName = "$STR_DZE_VEH_UH1H_SAR_NAME";
	descriptionShort = "$STR_DZE_VEH_UH1H_SAR_DESC";
	hiddenSelections[] = {"Camo1","Camo2"};
	hiddenSelectionsTextures[] = {"\dayz_epoch_c\skins\uh1h\uh1d_sar_co.paa","\dayz_epoch_c\skins\uh1h\uh1d_sar_in_co.paa"};

	class Upgrades {
		DZE_Item_Upgrade_HeliAVE[] = {"DZE_Veh_UH1H_SAR_1",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliAVE",1},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",2},{"DZE_Item_Elec_FloppyWire",2}}};
	};
	weapons[] = {"DZE_WepVeh_Launcher_Flare"};
	magazines[] = {"DZE_Mag_120Rnd_CMFlareMagazine"};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_M240BC"};
			magazines[] = {"DZE_Mag_100Rnd_762x51_M240"};
		};
		class LeftDoorGun: LeftDoorGun {
			weapons[] = {"DZE_WepVeh_M240BC_2"};
			magazines[] = {"DZE_Mag_100Rnd_762x51_M240"};
		};
	};
};

class DZE_Veh_UH1H_SAR_1: DZE_Veh_UH1H_SAR {
	displayName = "$STR_DZE_VEH_UH1H_SAR_1_NAME";
	original = "DZE_Veh_UH1H_SAR";
	armor = 60;
	damageResistance = 0.02078;

	class Upgrades {
		DZE_Item_Upgrade_HeliLRK[] = {"DZE_Veh_UH1H_SAR_2",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",2},{"DZE_Item_Elec_FloppyWire",2}}};
	};
};

class DZE_Veh_UH1H_SAR_2: DZE_Veh_UH1H_SAR_1 {
	displayName = "$STR_DZE_VEH_UH1H_SAR_2_NAME";
	transportMaxWeapons = 30;
	transportMaxMagazines = 160;
	transportMaxBackpacks = 12;

	class Upgrades {
		DZE_Item_Upgrade_HeliTNK[] = {"DZE_Veh_UH1H_SAR_3",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliTNK",1},{"DZE_Item_Parts_FuelTank",2},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Barrel_Fuel",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",1},{"DZE_Item_Elec_FloppyWire",1}}};
	};
};

class DZE_Veh_UH1H_SAR_3: DZE_Veh_UH1H_SAR_2 {
	displayName = "$STR_DZE_VEH_UH1H_SAR_3_NAME";
	fuelCapacity = 2700;

	class Upgrades {};
};

class DZE_Veh_UH1H_Winter: DZE_Veh_UH1H_Green {
	displayName = "$STR_DZE_VEH_UH1H_WINTER_NAME";
	descriptionShort = "$STR_DZE_VEH_UH1H_WINTER_DESC";
	hiddenSelections[] = {"Camo1","Camo2","Camo_mlod"};
	hiddenSelectionsTextures[] = {"\dayz_epoch_c\skins\uh1h\UH1D_winter_CO.paa","\dayz_epoch_c\skins\uh1h\UH1D_in_winter_CO.paa","\dayz_epoch_c\skins\uh1h\default_winter_co.paa"};

	class Upgrades {
		DZE_Item_Upgrade_HeliAVE[] = {"DZE_Veh_UH1H_Winter_1",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliAVE",1},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",2},{"DZE_Item_Elec_FloppyWire",2}}};
	};
	weapons[] = {"DZE_WepVeh_Launcher_Flare"};
	magazines[] = {"DZE_Mag_120Rnd_CMFlareMagazine"};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_M240BC"};
			magazines[] = {"DZE_Mag_100Rnd_762x51_M240"};
		};
		class LeftDoorGun: LeftDoorGun {
			weapons[] = {"DZE_WepVeh_M240BC_2"};
			magazines[] = {"DZE_Mag_100Rnd_762x51_M240"};
		};
	};
};

class DZE_Veh_UH1H_Winter_1: DZE_Veh_UH1H_Winter {
	displayName = "$STR_DZE_VEH_UH1H_WINTER_1_NAME";
	original = "DZE_Veh_UH1H_Winter";
	armor = 60;
	damageResistance = 0.02078;

	class Upgrades {
		DZE_Item_Upgrade_HeliLRK[] = {"DZE_Veh_UH1H_Winter_2",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",2},{"DZE_Item_Elec_FloppyWire",2}}};
	};
};

class DZE_Veh_UH1H_Winter_2: DZE_Veh_UH1H_Winter_1 {
	displayName = "$STR_DZE_VEH_UH1H_WINTER_2_NAME";
	transportMaxWeapons = 30;
	transportMaxMagazines = 160;
	transportMaxBackpacks = 12;

	class Upgrades {
		DZE_Item_Upgrade_HeliTNK[] = {"DZE_Veh_UH1H_Winter_3",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliTNK",1},{"DZE_Item_Parts_FuelTank",2},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Barrel_Fuel",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",1},{"DZE_Item_Elec_FloppyWire",1}}};
	};
};

class DZE_Veh_UH1H_Winter_3: DZE_Veh_UH1H_Winter_2 {
	displayName = "$STR_DZE_VEH_UH1H_WINTER_3_NAME";
	fuelCapacity = 2700;

	class Upgrades {};
};
