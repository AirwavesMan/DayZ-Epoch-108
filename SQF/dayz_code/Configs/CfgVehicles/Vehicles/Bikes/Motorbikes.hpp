class Motorcycle: LandVehicle {
	class Reflectors {
		class Right {
			angle = 90;
		};
	};
};

class Old_moto_TK_Civ_EP1;
class DZE_Veh_Motorbike_White: Old_moto_TK_Civ_EP1 {
	displayName = "$STR_DZE_VEH_MOTORBIKE_WHITE_NAME";
	descriptionShort = "$STR_DZE_VEH_MOTORBIKE_WHITE_DESC";
	vehicleClass = "DZE Vehicles Motorbikes";

	class Upgrades {
		DZE_Item_Upgrade_CarORP[] = {"DZE_Veh_Motorbike_White_1",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarORP",1},{"DZE_Item_Parts_Engine",1},{"DZE_Item_Parts_Wheel",2},{"DZE_Item_Metal_Screws",2}}};
	};


	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_NORMAL
	supplyRadius = -1;

};

class TT650_Civ;
class DZE_Veh_TT650_RedWhite: TT650_Civ {
	displayName = "$STR_DZE_VEH_TT650_REDWHITE_NAME";
	descriptionShort = "$STR_DZE_VEH_TT650_REDWHITE_DESC";
	vehicleClass = "DZE Vehicles Motorbikes";

	class Upgrades {
		DZE_Item_Upgrade_CarORP[] = {"DZE_Veh_TT650_RedWhite_1",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarORP",1},{"DZE_Item_Parts_Engine",1},{"DZE_Item_Parts_Wheel",2},{"DZE_Item_Metal_Screws",2}}};
	};


	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_NORMAL
	supplyRadius = -1;

};

class TT650_TK_CIV_EP1;
class DZE_Veh_TT650_Rusty: TT650_TK_CIV_EP1 {
	displayName = "$STR_DZE_VEH_TT650_RUSTY_NAME";
	descriptionShort = "$STR_DZE_VEH_TT650_RUSTY_DESC";
	vehicleClass = "DZE Vehicles Motorbikes";

	class Upgrades {
		DZE_Item_Upgrade_CarORP[] = {"DZE_Veh_TT650_Rusty_1",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarORP",1},{"DZE_Item_Parts_Engine",1},{"DZE_Item_Parts_Wheel",2},{"DZE_Item_Metal_Screws",2}}};
	};


	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_NORMAL
	supplyRadius = -1;

};

class TT650_Ins;
class DZE_Veh_TT650_FireRed: TT650_Ins {
	displayName = "$STR_DZE_VEH_TT650_FIRERED_NAME";
	descriptionShort = "$STR_DZE_VEH_TT650_FIRERED_DESC";
	vehicleClass = "DZE Vehicles Motorbikes";

	class Upgrades {
		DZE_Item_Upgrade_CarORP[] = {"DZE_Veh_TT650_FireRed_1",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarORP",1},{"DZE_Item_Parts_Engine",1},{"DZE_Item_Parts_Wheel",2},{"DZE_Item_Metal_Screws",2}}};
	};


	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_NORMAL
	supplyRadius = -1;

};

class M1030_US_DES_EP1;
class DZE_Veh_M1030_Green: M1030_US_DES_EP1 {
	displayName = "$STR_DZE_VEH_M1030_GREEN_NAME";
	descriptionShort = "$STR_DZE_VEH_M1030_GREEN_DESC";
	vehicleClass = "DZE Vehicles Motorbikes";

	class Upgrades {
		DZE_Item_Upgrade_CarORP[] = {"DZE_Veh_M1030_Green_1",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarORP",1},{"DZE_Item_Parts_Engine",1},{"DZE_Item_Parts_Wheel",2},{"DZE_Item_Metal_Screws",2}}};
	};


	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_NORMAL
	supplyRadius = -1;

};

class DZE_Veh_Motorbike_White_1: DZE_Veh_Motorbike_White {
	displayName = "$STR_DZE_VEH_MOTORBIKE_WHITE_1_NAME";
	original = "DZE_Veh_Motorbike_White";
	maxSpeed = 144;
	terrainCoef = 2.1;

	class Upgrades {
		DZE_Item_Upgrade_CarAVE[] = {"DZE_Veh_Motorbike_White_2",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarAVE",1},{"DZE_Item_Metal_Parts",6},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_Motorbike_White_2: DZE_Veh_Motorbike_White_1 {
	displayName = "$STR_DZE_VEH_MOTORBIKE_WHITE_2_NAME";
	armor = 60;

	class Upgrades {
		DZE_Item_Upgrade_CarLRK[] = {"DZE_Veh_Motorbike_White_3",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_Motorbike_White_3: DZE_Veh_Motorbike_White_2 {
	displayName = "$STR_DZE_VEH_MOTORBIKE_WHITE_3_NAME";
	transportMaxWeapons = 2;
	transportMaxMagazines = 10;

	class Upgrades {
		DZE_Item_Upgrade_CarTNK[] = {"DZE_Veh_Motorbike_White_4",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarTNK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Parts_Fueltank",1},{"DZE_Item_JerryCan_Fuel",2},{"DZE_Item_Metal_Screws",1}}};
	};
};

class DZE_Veh_Motorbike_White_4: DZE_Veh_Motorbike_White_3 {
	displayName = "$STR_DZE_VEH_MOTORBIKE_WHITE_4_NAME";
	fuelCapacity = 100;

	class Upgrades {};
};

class DZE_Veh_TT650_RedWhite_1: DZE_Veh_TT650_RedWhite {
	displayName = "$STR_DZE_VEH_TT650_REDWHITE_1_NAME";
	original = "DZE_Veh_TT650_RedWhite";
	maxSpeed = 144;
	terrainCoef = 2.1;

	class Upgrades {
		DZE_Item_Upgrade_CarAVE[] = {"DZE_Veh_TT650_RedWhite_2",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarAVE",1},{"DZE_Item_Metal_Parts",6},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_TT650_RedWhite_2: DZE_Veh_TT650_RedWhite_1 {
	displayName = "$STR_DZE_VEH_TT650_REDWHITE_2_NAME";
	armor = 100;

	class Upgrades {
		DZE_Item_Upgrade_CarLRK[] = {"DZE_Veh_TT650_RedWhite_3",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_TT650_RedWhite_3: DZE_Veh_TT650_RedWhite_2 {
	displayName = "$STR_DZE_VEH_TT650_REDWHITE_3_NAME";
	transportMaxWeapons = 2;
	transportMaxMagazines = 10;

	class Upgrades {
		DZE_Item_Upgrade_CarTNK[] = {"DZE_Veh_TT650_RedWhite_4",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarTNK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Parts_Fueltank",1},{"DZE_Item_JerryCan_Fuel",2},{"DZE_Item_Metal_Screws",1}}};
	};
};

class DZE_Veh_TT650_RedWhite_4: DZE_Veh_TT650_RedWhite_3 {
	displayName = "$STR_DZE_VEH_TT650_REDWHITE_4_NAME";
	fuelCapacity = 100;

	class Upgrades {};
};

class DZE_Veh_TT650_Rusty_1: DZE_Veh_TT650_Rusty {
	displayName = "$STR_DZE_VEH_TT650_RUSTY_1_NAME";
	original = "DZE_Veh_TT650_Rusty";
	maxSpeed = 144;
	terrainCoef = 2.1;

	class Upgrades {
		DZE_Item_Upgrade_CarAVE[] = {"DZE_Veh_TT650_Rusty_2",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarAVE",1},{"DZE_Item_Metal_Parts",6},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_TT650_Rusty_2: DZE_Veh_TT650_Rusty_1 {
	displayName = "$STR_DZE_VEH_TT650_RUSTY_2_NAME";
	armor = 100;

	class Upgrades {
		DZE_Item_Upgrade_CarLRK[] = {"DZE_Veh_TT650_Rusty_3",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_TT650_Rusty_3: DZE_Veh_TT650_Rusty_2 {
	displayName = "$STR_DZE_VEH_TT650_RUSTY_3_NAME";
	transportMaxWeapons = 2;
	transportMaxMagazines = 10;

	class Upgrades {
		DZE_Item_Upgrade_CarTNK[] = {"DZE_Veh_TT650_Rusty_4",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarTNK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Parts_Fueltank",1},{"DZE_Item_JerryCan_Fuel",2},{"DZE_Item_Metal_Screws",1}}};
	};
};

class DZE_Veh_TT650_Rusty_4: DZE_Veh_TT650_Rusty_3 {
	displayName = "$STR_DZE_VEH_TT650_RUSTY_4_NAME";
	fuelCapacity = 100;

	class Upgrades {};
};

class DZE_Veh_TT650_FireRed_1: DZE_Veh_TT650_FireRed {
	displayName = "$STR_DZE_VEH_TT650_FIRERED_1_NAME";
	original = "DZE_Veh_TT650_FireRed";
	maxSpeed = 144;
	terrainCoef = 2.1;

	class Upgrades {
		DZE_Item_Upgrade_CarAVE[] = {"DZE_Veh_TT650_FireRed_2",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarAVE",1},{"DZE_Item_Metal_Parts",6},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_TT650_FireRed_2: DZE_Veh_TT650_FireRed_1 {
	displayName = "$STR_DZE_VEH_TT650_FIRERED_2_NAME";
	armor = 100;

	class Upgrades {
		DZE_Item_Upgrade_CarLRK[] = {"DZE_Veh_TT650_FireRed_3",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_TT650_FireRed_3: DZE_Veh_TT650_FireRed_2 {
	displayName = "$STR_DZE_VEH_TT650_FIRERED_3_NAME";
	transportMaxWeapons = 2;
	transportMaxMagazines = 10;

	class Upgrades {
		DZE_Item_Upgrade_CarTNK[] = {"DZE_Veh_TT650_FireRed_4",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarTNK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Parts_Fueltank",1},{"DZE_Item_JerryCan_Fuel",2},{"DZE_Item_Metal_Screws",1}}};
	};
};

class DZE_Veh_TT650_FireRed_4: DZE_Veh_TT650_FireRed_3 {
	displayName = "$STR_DZE_VEH_TT650_FIRERED_4_NAME";
	fuelCapacity = 100;

	class Upgrades {};
};

class DZE_Veh_M1030_Green_1: DZE_Veh_M1030_Green {
	displayName = "$STR_DZE_VEH_M1030_GREEN_1_NAME";
	original = "DZE_Veh_M1030_Green";
	maxSpeed = 144;
	terrainCoef = 2.1;

	class Upgrades {
		DZE_Item_Upgrade_CarAVE[] = {"DZE_Veh_M1030_Green_2",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarAVE",1},{"DZE_Item_Metal_Parts",6},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_M1030_Green_2: DZE_Veh_M1030_Green_1 {
	displayName = "$STR_DZE_VEH_M1030_GREEN_2_NAME";
	armor = 100;

	class Upgrades {
		DZE_Item_Upgrade_CarLRK[] = {"DZE_Veh_M1030_Green_3",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_M1030_Green_3: DZE_Veh_M1030_Green_2 {
	displayName = "$STR_DZE_VEH_M1030_GREEN_3_NAME";
	transportMaxWeapons = 2;
	transportMaxMagazines = 10;

	class Upgrades {
		DZE_Item_Upgrade_CarTNK[] = {"DZE_Veh_M1030_Green_4",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarTNK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Parts_Fueltank",1},{"DZE_Item_JerryCan_Fuel",2},{"DZE_Item_Metal_Screws",1}}};
	};
};

class DZE_Veh_M1030_Green_4: DZE_Veh_M1030_Green_3 {
	displayName = "$STR_DZE_VEH_M1030_GREEN_4_NAME";
	fuelCapacity = 100;

	class Upgrades {};
};
