class L159_ACR;
class DZE_Veh_L159_ALCA: L159_ACR {
	scope = 2;
	displayName = "$STR_DZE_VEH_L159_ALCA_NAME";
	descriptionShort = "$STR_DZE_VEH_L159_ALCA_DESC";
	vehicleClass = "DZE Vehicles Planes";

	class Upgrades {
		DZE_Item_Upgrade_HeliAVE[] = {"DZE_Veh_L159_ALCA_1",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliAVE",1},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",2},{"DZE_Item_Elec_Floppywire",2}}};
	};


	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_AIR

	weapons[] = {"DZE_WepVeh_ZPL_20", "DZE_WepVeh_MaverickLauncher_ACR", "DZE_WepVeh_SidewinderLauncher_AH1Z", "DZE_WepVeh_Launcher_Flare"};
	magazines[] = {"DZE_Mag_210Rnd_20mm_ZPL_20", "DZE_Mag_4Rnd_Maverick_L159", "DZE_Mag_2Rnd_Sidewinder_AH1Z", "DZE_Mag_120Rnd_CMFlare_Chaff_Magazine"};
};

class DZE_Veh_L159_ALCA_1: DZE_Veh_L159_ALCA {
	displayName = "$STR_DZE_VEH_L159_ALCA_1_NAME";
	original = "DZE_Veh_L159_ALCA";
	armor = 120;
	damageResistance = 0.008;

	class Upgrades {
		DZE_Item_Upgrade_HeliLRK[] = {"DZE_Veh_L159_ALCA_2",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",2},{"DZE_Item_Elec_Floppywire",2}}};
	};
};

class DZE_Veh_L159_ALCA_2: DZE_Veh_L159_ALCA_1 {
	displayName = "$STR_DZE_VEH_L159_ALCA_2_NAME";
	transportMaxWeapons = 6;
	transportMaxMagazines = 40;

	class Upgrades {
		DZE_Item_Upgrade_HeliTNK[] = {"DZE_Veh_L159_ALCA_3",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliTNK",1},{"DZE_Item_Parts_Fueltank",2},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Barrel_Fuel",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",1},{"DZE_Item_Elec_Floppywire",1}}};
	};
};

class DZE_Veh_L159_ALCA_3: DZE_Veh_L159_ALCA_2 {
	displayName = "$STR_DZE_VEH_L159_ALCA_3_NAME";
	fuelCapacity = 2000;

	class Upgrades {};
};
