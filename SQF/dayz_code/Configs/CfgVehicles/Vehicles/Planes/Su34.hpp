class Su34: Plane {
	class Turrets {
		class MainTurret;
	};
};
class DZE_Veh_Su34: Su34 {
	scope = 2;
	displayName = "$STR_DZE_VEH_SU34_NAME";
	descriptionShort = "$STR_DZE_VEH_SU34_DESC";
	vehicleClass = "DZE Vehicles Planes";

	class Upgrades {
		DZE_Item_Upgrade_HeliAVE[] = {"DZE_Veh_Su34_1",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliAVE",1},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",2},{"DZE_Item_Elec_Floppywire",2}}};
	};


	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_AIR

	weapons[] = {"DZE_WepVeh_80mmLauncher", "DZE_WepVeh_GSh301", "DZE_WepVeh_Launcher_Flare"};
	magazines[] = {"DZE_Mag_40Rnd_S8T", "DZE_Mag_180Rnd_30mm_GSh301", "DZE_Mag_120Rnd_CMFlareMagazine"};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_Ch29Launcher_Su34", "DZE_WepVeh_R73Launcher"};
			magazines[] = {"DZE_Mag_6Rnd_Ch29", "DZE_Mag_4Rnd_R73"};
		};
	};
};

class DZE_Veh_Su34_1: DZE_Veh_Su34 {
	displayName = "$STR_DZE_VEH_SU34_1_NAME";
	original = "DZE_Veh_Su34";
	armor = 120;
	damageResistance = 0.00672;

	class Upgrades {
		DZE_Item_Upgrade_HeliLRK[] = {"DZE_Veh_Su34_2",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",2},{"DZE_Item_Elec_Floppywire",2}}};
	};
};

class DZE_Veh_Su34_2: DZE_Veh_Su34_1 {
	displayName = "$STR_DZE_VEH_SU34_2_NAME";
	transportMaxWeapons = 6;
	transportMaxMagazines = 40;

	class Upgrades {
		DZE_Item_Upgrade_HeliTNK[] = {"DZE_Veh_Su34_3",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliTNK",1},{"DZE_Item_Parts_Fueltank",2},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Barrel_Fuel",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",1},{"DZE_Item_Elec_Floppywire",1}}};
	};
};

class DZE_Veh_Su34_3: DZE_Veh_Su34_2 {
	displayName = "$STR_DZE_VEH_SU34_3_NAME";
	fuelCapacity = 2000;

	class Upgrades {};
};
