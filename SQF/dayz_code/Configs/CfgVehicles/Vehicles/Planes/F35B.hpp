class F35B;
class DZE_Veh_F35B: F35B {
	scope = 2;
	displayName = "$STR_DZE_VEH_F35B_NAME";
	descriptionShort = "$STR_DZE_VEH_F35B_DESC";
	vehicleClass = "DZE Vehicles Planes";

	class Upgrades {
		DZE_Item_Upgrade_HeliAVE[] = {"DZE_Veh_F35B_1",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliAVE",1},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",2},{"DZE_Item_Elec_FloppyWire",2}}};
	};


	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_AIR

	weapons[] = {"DZE_WepVeh_GAU22", "DZE_WepVeh_BombLauncherF35", "DZE_WepVeh_SidewinderLauncher_F35", "DZE_WepVeh_Launcher_Flare"};
	magazines[] = {"DZE_Mag_220Rnd_25mm_GAU22", "DZE_Mag_2Rnd_GBU12", "DZE_Mag_2Rnd_Sidewinder_F35", "DZE_Mag_120Rnd_CMFlare_Chaff_Magazine"};
};

class DZE_Veh_F35B_1: DZE_Veh_F35B {
	displayName = "$STR_DZE_VEH_F35B_1_NAME";
	original = "DZE_Veh_F35B";
	armor = 80;
	damageResistance = 0.02192;

	class Upgrades {
		DZE_Item_Upgrade_HeliLRK[] = {"DZE_Veh_F35B_2",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",2},{"DZE_Item_Elec_FloppyWire",2}}};
	};
};

class DZE_Veh_F35B_2: DZE_Veh_F35B_1 {
	displayName = "$STR_DZE_VEH_F35B_2_NAME";
	transportMaxWeapons = 6;
	transportMaxMagazines = 40;

	class Upgrades {
		DZE_Item_Upgrade_HeliTNK[] = {"DZE_Veh_F35B_3",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliTNK",1},{"DZE_Item_Parts_FuelTank",2},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Barrel_Fuel",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",1},{"DZE_Item_Elec_FloppyWire",1}}};
	};
};

class DZE_Veh_F35B_3: DZE_Veh_F35B_2 {
	displayName = "$STR_DZE_VEH_F35B_3_NAME";
	fuelCapacity = 2000;

	class Upgrades {};
};
