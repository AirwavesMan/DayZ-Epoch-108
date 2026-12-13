class Kamov_Base: Helicopter {
	class Turrets;
};
class Ka52: Kamov_Base {
	class Turrets: Turrets {
		class MainTurret;
	};
};
class DZE_Veh_Ka52: Ka52 {
	scope = 2;
	displayName = "$STR_DZE_VEH_KA52_NAME";
	descriptionShort = "$STR_DZE_VEH_KA52_DESC";
	vehicleClass = "DZE Vehicles Helicopters";

	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_AIR
	supplyRadius = 2.6;


	class Upgrades {
		DZE_Item_Upgrade_HeliAVE[] = {"DZE_Veh_Ka52_1",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliAVE",1},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",2},{"DZE_Item_Elec_FloppyWire",2}}};
	};
	weapons[] = {"DZE_WepVeh_80mmLauncher", "DZE_WepVeh_Launcher_Flare"};
	magazines[] = {"DZE_Mag_40Rnd_80mm", "DZE_Mag_120Rnd_CMFlare_Chaff_Magazine"};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_2A42", "DZE_WepVeh_VikhrLauncher"};
			magazines[] = {"DZE_Mag_230Rnd_30mmHE_2A42", "DZE_Mag_230Rnd_30mmAP_2A42", "DZE_Mag_12Rnd_Vikhr_KA50"};
		};
	};
};

class DZE_Veh_Ka52_1: DZE_Veh_Ka52 {
	displayName = "$STR_DZE_VEH_KA52_1_NAME";
	original = "DZE_Veh_Ka52";
	armor = 130; // base 65
	damageResistance = 0.008; // base 0.004

	class Upgrades {
		DZE_Item_Upgrade_HeliLRK[] = {"DZE_Veh_Ka52_2",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",2},{"DZE_Item_Elec_FloppyWire",2}}};
	};
};

class DZE_Veh_Ka52_2: DZE_Veh_Ka52_1 {
	displayName = "$STR_DZE_VEH_KA52_2_NAME";
	transportMaxWeapons = 6;
	transportMaxMagazines = 40;
	transportMaxBackpacks = 2;

	class Upgrades {
		DZE_Item_Upgrade_HeliTNK[] = {"DZE_Veh_Ka52_3",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliTNK",1},{"DZE_Item_Parts_FuelTank",2},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Barrel_Fuel",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",1},{"DZE_Item_Elec_FloppyWire",1}}};
	};
};

class DZE_Veh_Ka52_3: DZE_Veh_Ka52_2 {
	displayName = "$STR_DZE_VEH_KA52_3_NAME";
	fuelCapacity = 2000; // base 1000

	class Upgrades {};
};

class Ka52Black: Ka52 {
	class Turrets: Turrets {
		class MainTurret;
	};
};
class DZE_Veh_Ka52_Black: Ka52Black {
	scope = 2;
	displayName = "$STR_DZE_VEH_KA52_BLACK_NAME";
	descriptionShort = "$STR_DZE_VEH_KA52_BLACK_DESC";
	vehicleClass = "DZE Vehicles Helicopters";

	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_AIR
	supplyRadius = 2.6;


	class Upgrades {
		DZE_Item_Upgrade_HeliAVE[] = {"DZE_Veh_Ka52_Black_1",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliAVE",1},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",2},{"DZE_Item_Elec_FloppyWire",2}}};
	};
	weapons[] = {"DZE_WepVeh_80mmLauncher", "DZE_WepVeh_Launcher_Flare"};
	magazines[] = {"DZE_Mag_40Rnd_80mm", "DZE_Mag_120Rnd_CMFlare_Chaff_Magazine"};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_2A42", "DZE_WepVeh_VikhrLauncher"};
			magazines[] = {"DZE_Mag_230Rnd_30mmHE_2A42", "DZE_Mag_230Rnd_30mmAP_2A42", "DZE_Mag_12Rnd_Vikhr_KA50"};
		};
	};
};

class DZE_Veh_Ka52_Black_1: DZE_Veh_Ka52_Black {
	displayName = "$STR_DZE_VEH_KA52_BLACK_1_NAME";
	original = "DZE_Veh_Ka52_Black";
	armor = 130; // base 65
	damageResistance = 0.008; // base 0.004

	class Upgrades {
		DZE_Item_Upgrade_HeliLRK[] = {"DZE_Veh_Ka52_Black_2",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",2},{"DZE_Item_Elec_FloppyWire",2}}};
	};
};

class DZE_Veh_Ka52_Black_2: DZE_Veh_Ka52_Black_1 {
	displayName = "$STR_DZE_VEH_KA52_BLACK_2_NAME";
	transportMaxWeapons = 6;
	transportMaxMagazines = 40;
	transportMaxBackpacks = 2;

	class Upgrades {
		DZE_Item_Upgrade_HeliTNK[] = {"DZE_Veh_Ka52_Black_3",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliTNK",1},{"DZE_Item_Parts_FuelTank",2},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Barrel_Fuel",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",1},{"DZE_Item_Elec_FloppyWire",1}}};
	};
};

class DZE_Veh_Ka52_Black_3: DZE_Veh_Ka52_Black_2 {
	displayName = "$STR_DZE_VEH_KA52_BLACK_3_NAME";
	fuelCapacity = 2000; // base 1000

	class Upgrades {};
};
