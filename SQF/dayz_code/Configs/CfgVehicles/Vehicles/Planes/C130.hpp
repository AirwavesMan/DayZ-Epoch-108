class C130J_US_EP1;
class DZE_Veh_C130J: C130J_US_EP1 {
	displayName = "$STR_DZE_VEH_C130J_NAME";
	descriptionShort = "$STR_DZE_VEH_C130J_DESC";
	vehicleClass = "DZE Vehicles Planes";

	class Upgrades {
		DZE_Item_Upgrade_HeliAVE[] = {"DZE_Veh_C130J_1",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliAVE",1},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",2},{"DZE_Item_Elec_FloppyWire",2}}};
	};
	transportMaxWeapons = 50;
	transportMaxMagazines = 400;
	transportMaxBackpacks = 20;
	fuelCapacity = 34095;


	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_AIR

	weapons[] = {"DZE_WepVeh_Launcher_Flare"};
	magazines[] = {"DZE_Mag_120Rnd_CMFlare_Chaff_Magazine"};
};

class DZE_Veh_C130J_1: DZE_Veh_C130J {
	displayName = "$STR_DZE_VEH_C130J_1_NAME";
	original = "DZE_Veh_C130J";
	armor = 140;

	class Upgrades {
		DZE_Item_Upgrade_HeliLRK[] = {"DZE_Veh_C130J_2",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",2},{"DZE_Item_Elec_FloppyWire",2}}};
	};
};

class DZE_Veh_C130J_2: DZE_Veh_C130J_1 {
	displayName = "$STR_DZE_VEH_C130J_2_NAME";
	transportMaxWeapons = 100;
	transportMaxMagazines = 800;
	transportMaxBackpacks = 40;

	class Upgrades {
		DZE_Item_Upgrade_HeliTNK[] = {"DZE_Veh_C130J_3",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliTNK",1},{"DZE_Item_Parts_FuelTank",2},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Barrel_Fuel",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",1},{"DZE_Item_Elec_FloppyWire",1}}};
	};
};

class DZE_Veh_C130J_3: DZE_Veh_C130J_2 {
	displayName = "$STR_DZE_VEH_C130J_3_NAME";
	fuelCapacity = 68190;

	class Upgrades {};
};
