class SUV_Base_EP1: Car {
	class HitPoints: HitPoints {
		class HitLFWheel;
		class HitLBWheel;
		class HitRFWheel;
		class HitRBWheel;
		class HitFuel;
		class HitEngine;
		class HitGlass1;
		class HitGlass2;
		class HitGlass3;
		class HitGlass4;
	};
};

class DZE_Veh_SUV_Black: SUV_Base_EP1 {
	scope = 2;
	displayName = "$STR_DZE_VEH_SUV_BLACK_NAME";
	descriptionShort = "$STR_DZE_VEH_SUV_BLACK_DESC";
	vehicleClass = "DZE Vehicles Cars";

	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_NORMAL

	class HitPoints: HitPoints {
		class HitLFWheel: HitLFWheel {
			name = "wheel_1_1_steering";
			visual = "";
			armor = 0.15;
			material = -1;
			passThrough = 0.3;
		};
		class HitLBWheel: HitLBWheel {
			name = "wheel_1_2_steering";
			visual = "";
			armor = 0.15;
			material = -1;
			passThrough = 0.3;
		};
		class HitRFWheel: HitRFWheel {
			name = "wheel_2_1_steering";
			visual = "";
			armor = 0.15;
			material = -1;
			passThrough = 0.3;
		};
		class HitRBWheel: HitRBWheel {
			name = "wheel_2_2_steering";
			visual = "";
			armor = 0.15;
			material = -1;
			passThrough = 0.3;
		};
		class HitFuel: HitFuel {
			name = "palivo";
			visual = "";
			armor = 0.14;
			material = -1;
			passThrough = 1;
		};
		class HitEngine: HitEngine {
			name = "motor";
			visual = "";
			armor = 0.5;
			material = -1;
			passThrough = 1;
		};
		class HitGlass1: HitGlass1 {
			name = "glass1";
			visual = "glass1";
			armor = 0.1;
			material = -1;
			passThrough = 0;
		};
		class HitGlass2: HitGlass2 {
			name = "glass2";
			visual = "glass2";
			armor = 0.1;
			material = -1;
			passThrough = 0;
		};
		class HitGlass3: HitGlass3 {
			name = "glass3";
			visual = "glass3";
			armor = 0.1;
			material = -1;
			passThrough = 0;
		};
		class HitGlass4: HitGlass4 {
			name = "glass4";
			visual = "glass4";
			armor = 0.1;
			material = -1;
			passThrough = 0;
		};
	};

	class Upgrades {
		DZE_Item_Upgrade_CarORP[] = {"DZE_Veh_SUV_Black_1",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarORP",1},{"DZE_Item_Parts_Engine",1},{"DZE_Item_Parts_Wheel",4},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_SUV_Black_1: DZE_Veh_SUV_Black {
	displayName = "$STR_DZE_VEH_SUV_BLACK_1_NAME";
	original = "DZE_Veh_SUV_Black";
	maxSpeed = 250; // max engine limit 125-130
	brakeDistance = 14; // 19
	terrainCoef = 1.5;

	class Upgrades {
		DZE_Item_Upgrade_CarAVE[] = {"DZE_Veh_SUV_Black_2",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarAVE",1},{"DZE_Item_Metal_Parts",6},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_SUV_Black_2: DZE_Veh_SUV_Black_1 {
	displayName = "$STR_DZE_VEH_SUV_BLACK_2_NAME";
	armor = 60; // car 20, SUV 25
	damageResistance = 0.02099;
	class HitPoints: HitPoints {
		class HitLFWheel: HitLFWheel {
			armor = 0.7;
		};
		class HitLBWheel: HitLBWheel {
			armor = 0.7;
		};
		class HitRFWheel: HitRFWheel {
			armor = 0.7;
		};
		class HitRBWheel: HitRBWheel {
			armor = 0.7;
		};
		class HitFuel: HitFuel {
			armor = 1;
		};
		class HitEngine: HitEngine {
			armor = 1;
		};
		class HitGlass1: HitGlass1 {
			armor = 1;
		};
		class HitGlass2: HitGlass2 {
			armor = 1;
		};
		class HitGlass3: HitGlass3 {
			armor = 1;
		};
		class HitGlass4: HitGlass4 {
			armor = 1;
		};
	};

	class Upgrades {
		DZE_Item_Upgrade_CarLRK[] = {"DZE_Veh_SUV_Black_3",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_SUV_Black_3: DZE_Veh_SUV_Black_2 {
	displayName = "$STR_DZE_VEH_SUV_BLACK_3_NAME";
	transportMaxWeapons = 20;  // car 10
	transportMaxMagazines = 100; // car 50
	transportMaxBackpacks = 4; // car 2

	class Upgrades {
		DZE_Item_Upgrade_CarTNK[] = {"DZE_Veh_SUV_Black_4",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarTNK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Parts_Fueltank",1},{"DZE_Item_JerryCan_Fuel",2},{"DZE_Item_Metal_Screws",1}}};
	};
};

class DZE_Veh_SUV_Black_4: DZE_Veh_SUV_Black_3 {
	displayName = "$STR_DZE_VEH_SUV_BLACK_4_NAME";
	fuelCapacity = 250; // suv base 130

	class Upgrades {};
};

class DZE_Veh_SUV_Camo: DZE_Veh_SUV_Black {
	displayName = "$STR_DZE_VEH_SUV_CAMO_NAME";
	descriptionShort = "$STR_DZE_VEH_SUV_CAMO_DESC";
	vehicleClass = "DZE Vehicles Cars";
	hiddenSelectionsTextures[] = {"\z\addons\dayz_epoch\textures\camo10.paa"};

	class Upgrades {
		DZE_Item_Upgrade_CarORP[] = {"DZE_Veh_SUV_Camo_1",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarORP",1},{"DZE_Item_Parts_Engine",1},{"DZE_Item_Parts_Wheel",4},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_SUV_Camo_1: DZE_Veh_SUV_Camo {
	displayName = "$STR_DZE_VEH_SUV_CAMO_1_NAME";
	original = "DZE_Veh_SUV_Camo";
	maxSpeed = 250; // max engine limit 125-130
	brakeDistance = 14; // 19
	terrainCoef = 1.5;

	class Upgrades {
		DZE_Item_Upgrade_CarAVE[] = {"DZE_Veh_SUV_Camo_2",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarAVE",1},{"DZE_Item_Metal_Parts",6},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_SUV_Camo_2: DZE_Veh_SUV_Camo_1 {
	displayName = "$STR_DZE_VEH_SUV_CAMO_2_NAME";
	armor = 60; // car 20, SUV 25
	damageResistance = 0.02099;
	class HitPoints: HitPoints {
		class HitLFWheel: HitLFWheel {
			armor = 0.7;
		};
		class HitLBWheel: HitLBWheel {
			armor = 0.7;
		};
		class HitRFWheel: HitRFWheel {
			armor = 0.7;
		};
		class HitRBWheel: HitRBWheel {
			armor = 0.7;
		};
		class HitFuel: HitFuel {
			armor = 1;
		};
		class HitEngine: HitEngine {
			armor = 1;
		};
		class HitGlass1: HitGlass1 {
			armor = 1;
		};
		class HitGlass2: HitGlass2 {
			armor = 1;
		};
		class HitGlass3: HitGlass3 {
			armor = 1;
		};
		class HitGlass4: HitGlass4 {
			armor = 1;
		};
	};

	class Upgrades {
		DZE_Item_Upgrade_CarLRK[] = {"DZE_Veh_SUV_Camo_3",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_SUV_Camo_3: DZE_Veh_SUV_Camo_2 {
	displayName = "$STR_DZE_VEH_SUV_CAMO_3_NAME";
	transportMaxWeapons = 20;  // car 10
	transportMaxMagazines = 100; // car 50
	transportMaxBackpacks = 4; // car 2

	class Upgrades {
		DZE_Item_Upgrade_CarTNK[] = {"DZE_Veh_SUV_Camo_4",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarTNK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Parts_Fueltank",1},{"DZE_Item_JerryCan_Fuel",2},{"DZE_Item_Metal_Screws",1}}};
	};
};

class DZE_Veh_SUV_Camo_4: DZE_Veh_SUV_Camo_3 {
	displayName = "$STR_DZE_VEH_SUV_CAMO_4_NAME";
	fuelCapacity = 250; // suv base 130

	class Upgrades {};
};

class DZE_Veh_SUV_Blue: DZE_Veh_SUV_Black {
	displayName = "$STR_DZE_VEH_SUV_BLUE_NAME";
	descriptionShort = "$STR_DZE_VEH_SUV_BLUE_DESC";
	vehicleClass = "DZE Vehicles Cars";
	hiddenSelectionsTextures[] = {"\z\addons\dayz_epoch\textures\suv_body_blue_co.paa"};

	class Upgrades {
		DZE_Item_Upgrade_CarORP[] = {"DZE_Veh_SUV_Blue_1",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarORP",1},{"DZE_Item_Parts_Engine",1},{"DZE_Item_Parts_Wheel",4},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_SUV_Blue_1: DZE_Veh_SUV_Blue {
	displayName = "$STR_DZE_VEH_SUV_BLUE_1_NAME";
	original = "DZE_Veh_SUV_Blue";
	maxSpeed = 250; // suv base 130
	terrainCoef = 1.5;
	brakeDistance = 14; // 19

	class Upgrades {
		DZE_Item_Upgrade_CarAVE[] = {"DZE_Veh_SUV_Blue_2",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarAVE",1},{"DZE_Item_Metal_Parts",6},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_SUV_Blue_2: DZE_Veh_SUV_Blue_1 {
	displayName = "$STR_DZE_VEH_SUV_BLUE_2_NAME";
	armor = 60; // car 20, SUV 25
	damageResistance = 0.02099;
	class HitPoints: HitPoints {
		class HitLFWheel: HitLFWheel {
			armor = 0.7;
		};
		class HitLBWheel: HitLBWheel {
			armor = 0.7;
		};
		class HitRFWheel: HitRFWheel {
			armor = 0.7;
		};
		class HitRBWheel: HitRBWheel {
			armor = 0.7;
		};
		class HitFuel: HitFuel {
			armor = 1;
		};
		class HitEngine: HitEngine {
			armor = 1;
		};
		class HitGlass1: HitGlass1 {
			armor = 1;
		};
		class HitGlass2: HitGlass2 {
			armor = 1;
		};
		class HitGlass3: HitGlass3 {
			armor = 1;
		};
		class HitGlass4: HitGlass4 {
			armor = 1;
		};
	};

	class Upgrades {
		DZE_Item_Upgrade_CarLRK[] = {"DZE_Veh_SUV_Blue_3",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_SUV_Blue_3: DZE_Veh_SUV_Blue_2 {
	displayName = "$STR_DZE_VEH_SUV_BLUE_3_NAME";
	transportMaxWeapons = 20;  // car 10
	transportMaxMagazines = 100; // car 50
	transportMaxBackpacks = 4; // car 2

	class Upgrades {
		DZE_Item_Upgrade_CarTNK[] = {"DZE_Veh_SUV_Blue_4",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarTNK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Parts_Fueltank",1},{"DZE_Item_JerryCan_Fuel",2},{"DZE_Item_Metal_Screws",1}}};
	};
};

class DZE_Veh_SUV_Blue_4: DZE_Veh_SUV_Blue_3 {
	displayName = "$STR_DZE_VEH_SUV_BLUE_4_NAME";
	fuelCapacity = 250; // suv base 130

	class Upgrades {};
};

class DZE_Veh_SUV_Green: DZE_Veh_SUV_Black {
	displayName = "$STR_DZE_VEH_SUV_GREEN_NAME";
	descriptionShort = "$STR_DZE_VEH_SUV_GREEN_DESC";
	vehicleClass = "DZE Vehicles Cars";
	hiddenSelectionsTextures[] = {"\z\addons\dayz_epoch\textures\suv_body_green_co.paa"};

	class Upgrades {
		DZE_Item_Upgrade_CarORP[] = {"DZE_Veh_SUV_Green_1",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarORP",1},{"DZE_Item_Parts_Engine",1},{"DZE_Item_Parts_Wheel",4},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_SUV_Green_1: DZE_Veh_SUV_Green {
	displayName = "$STR_DZE_VEH_SUV_GREEN_1_NAME";
	original = "DZE_Veh_SUV_Green";
	maxSpeed = 250; // suv base 130
	terrainCoef = 1.5;
	brakeDistance = 14; // 19

	class Upgrades {
		DZE_Item_Upgrade_CarAVE[] = {"DZE_Veh_SUV_Green_2",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarAVE",1},{"DZE_Item_Metal_Parts",6},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_SUV_Green_2: DZE_Veh_SUV_Green_1 {
	displayName = "$STR_DZE_VEH_SUV_GREEN_2_NAME";
	armor = 60; // car 20, SUV 25
	damageResistance = 0.02099;
	class HitPoints: HitPoints {
		class HitLFWheel: HitLFWheel {
			armor = 0.7;
		};
		class HitLBWheel: HitLBWheel {
			armor = 0.7;
		};
		class HitRFWheel: HitRFWheel {
			armor = 0.7;
		};
		class HitRBWheel: HitRBWheel {
			armor = 0.7;
		};
		class HitFuel: HitFuel {
			armor = 1;
		};
		class HitEngine: HitEngine {
			armor = 1;
		};
		class HitGlass1: HitGlass1 {
			armor = 1;
		};
		class HitGlass2: HitGlass2 {
			armor = 1;
		};
		class HitGlass3: HitGlass3 {
			armor = 1;
		};
		class HitGlass4: HitGlass4 {
			armor = 1;
		};
	};

	class Upgrades {
		DZE_Item_Upgrade_CarLRK[] = {"DZE_Veh_SUV_Green_3",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_SUV_Green_3: DZE_Veh_SUV_Green_2 {
	displayName = "$STR_DZE_VEH_SUV_GREEN_3_NAME";
	transportMaxWeapons = 20;  // car 10
	transportMaxMagazines = 100; // car 50
	transportMaxBackpacks = 4; // car 2

	class Upgrades {
		DZE_Item_Upgrade_CarTNK[] = {"DZE_Veh_SUV_Green_4",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarTNK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Parts_Fueltank",1},{"DZE_Item_JerryCan_Fuel",2},{"DZE_Item_Metal_Screws",1}}};
	};
};

class DZE_Veh_SUV_Green_4: DZE_Veh_SUV_Green_3 {
	displayName = "$STR_DZE_VEH_SUV_GREEN_4_NAME";
	fuelCapacity = 250; // suv base 130

	class Upgrades {};
};

class DZE_Veh_SUV_Yellow: DZE_Veh_SUV_Black {
	displayName = "$STR_DZE_VEH_SUV_YELLOW_NAME";
	descriptionShort = "$STR_DZE_VEH_SUV_YELLOW_DESC";
	vehicleClass = "DZE Vehicles Cars";
	hiddenSelectionsTextures[] = {"\z\addons\dayz_epoch\textures\suv_body_yellow_co.paa"};

	class Upgrades {
		DZE_Item_Upgrade_CarORP[] = {"DZE_Veh_SUV_Yellow_1",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarORP",1},{"DZE_Item_Parts_Engine",1},{"DZE_Item_Parts_Wheel",4},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_SUV_Yellow_1: DZE_Veh_SUV_Yellow {
	displayName = "$STR_DZE_VEH_SUV_YELLOW_1_NAME";
	original = "DZE_Veh_SUV_Yellow";
	maxSpeed = 250; // max engine limit 125-130
	terrainCoef = 1.5;
	brakeDistance = 14; // 19

	class Upgrades {
		DZE_Item_Upgrade_CarAVE[] = {"DZE_Veh_SUV_Yellow_2",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarAVE",1},{"DZE_Item_Metal_Parts",6},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_SUV_Yellow_2: DZE_Veh_SUV_Yellow_1 {
	displayName = "$STR_DZE_VEH_SUV_YELLOW_2_NAME";
	armor = 60; // car 20, SUV 25
	damageResistance = 0.02099;
	class HitPoints: HitPoints {
		class HitLFWheel: HitLFWheel {
			armor = 0.7;
		};
		class HitLBWheel: HitLBWheel {
			armor = 0.7;
		};
		class HitRFWheel: HitRFWheel {
			armor = 0.7;
		};
		class HitRBWheel: HitRBWheel {
			armor = 0.7;
		};
		class HitFuel: HitFuel {
			armor = 1;
		};
		class HitEngine: HitEngine {
			armor = 1;
		};
		class HitGlass1: HitGlass1 {
			armor = 1;
		};
		class HitGlass2: HitGlass2 {
			armor = 1;
		};
		class HitGlass3: HitGlass3 {
			armor = 1;
		};
		class HitGlass4: HitGlass4 {
			armor = 1;
		};
	};

	class Upgrades {
		DZE_Item_Upgrade_CarLRK[] = {"DZE_Veh_SUV_Yellow_3",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_SUV_Yellow_3: DZE_Veh_SUV_Yellow_2 {
	displayName = "$STR_DZE_VEH_SUV_YELLOW_3_NAME";
	transportMaxWeapons = 20;  // car 10
	transportMaxMagazines = 100; // car 50
	transportMaxBackpacks = 4; // car 2

	class Upgrades {
		DZE_Item_Upgrade_CarTNK[] = {"DZE_Veh_SUV_Yellow_4",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarTNK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Parts_Fueltank",1},{"DZE_Item_JerryCan_Fuel",2},{"DZE_Item_Metal_Screws",1}}};
	};
};

class DZE_Veh_SUV_Yellow_4: DZE_Veh_SUV_Yellow_3 {
	displayName = "$STR_DZE_VEH_SUV_YELLOW_4_NAME";
	fuelCapacity = 250; // suv base 130

	class Upgrades {};
};

class DZE_Veh_SUV_Red: DZE_Veh_SUV_Black {
	displayName = "$STR_DZE_VEH_SUV_RED_NAME";
	descriptionShort = "$STR_DZE_VEH_SUV_RED_DESC";
	vehicleClass = "DZE Vehicles Cars";
	hiddenSelectionsTextures[] = {"\z\addons\dayz_epoch\textures\suv_body_red_co.paa"};

	class Upgrades {
		DZE_Item_Upgrade_CarORP[] = {"DZE_Veh_SUV_Red_1",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarORP",1},{"DZE_Item_Parts_Engine",1},{"DZE_Item_Parts_Wheel",4},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_SUV_Red_1: DZE_Veh_SUV_Red {
	displayName = "$STR_DZE_VEH_SUV_RED_1_NAME";
	original = "DZE_Veh_SUV_Red";
	maxSpeed = 250; // suv base 130
	terrainCoef = 1.5;
	brakeDistance = 14; // 19

	class Upgrades {
		DZE_Item_Upgrade_CarAVE[] = {"DZE_Veh_SUV_Red_2",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarAVE",1},{"DZE_Item_Metal_Parts",6},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_SUV_Red_2: DZE_Veh_SUV_Red_1 {
	displayName = "$STR_DZE_VEH_SUV_RED_2_NAME";
	armor = 60; // car 20, SUV 25
	damageResistance = 0.02099;
	class HitPoints: HitPoints {
		class HitLFWheel: HitLFWheel {
			armor = 0.7;
		};
		class HitLBWheel: HitLBWheel {
			armor = 0.7;
		};
		class HitRFWheel: HitRFWheel {
			armor = 0.7;
		};
		class HitRBWheel: HitRBWheel {
			armor = 0.7;
		};
		class HitFuel: HitFuel {
			armor = 1;
		};
		class HitEngine: HitEngine {
			armor = 1;
		};
		class HitGlass1: HitGlass1 {
			armor = 1;
		};
		class HitGlass2: HitGlass2 {
			armor = 1;
		};
		class HitGlass3: HitGlass3 {
			armor = 1;
		};
		class HitGlass4: HitGlass4 {
			armor = 1;
		};
	};

	class Upgrades {
		DZE_Item_Upgrade_CarLRK[] = {"DZE_Veh_SUV_Red_3",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_SUV_Red_3: DZE_Veh_SUV_Red_2 {
	displayName = "$STR_DZE_VEH_SUV_RED_3_NAME";
	transportMaxWeapons = 20;  // car 10
	transportMaxMagazines = 100; // car 50
	transportMaxBackpacks = 4; // car 2

	class Upgrades {
		DZE_Item_Upgrade_CarTNK[] = {"DZE_Veh_SUV_Red_4",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarTNK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Parts_Fueltank",1},{"DZE_Item_JerryCan_Fuel",2},{"DZE_Item_Metal_Screws",1}}};
	};
};

class DZE_Veh_SUV_Red_4: DZE_Veh_SUV_Red_3 {
	displayName = "$STR_DZE_VEH_SUV_RED_4_NAME";
	fuelCapacity = 250; // suv base 130

	class Upgrades {};
};

class DZE_Veh_SUV_White: DZE_Veh_SUV_Black {
	displayName = "$STR_DZE_VEH_SUV_WHITE_NAME";
	descriptionShort = "$STR_DZE_VEH_SUV_WHITE_DESC";
	vehicleClass = "DZE Vehicles Cars";
	hiddenSelectionsTextures[] = {"\z\addons\dayz_epoch\textures\suv_body_white_co.paa"};

	class Upgrades {
		DZE_Item_Upgrade_CarORP[] = {"DZE_Veh_SUV_White_1",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarORP",1},{"DZE_Item_Parts_Engine",1},{"DZE_Item_Parts_Wheel",4},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_SUV_White_1: DZE_Veh_SUV_White {
	displayName = "$STR_DZE_VEH_SUV_WHITE_1_NAME";
	original = "DZE_Veh_SUV_White";
	maxSpeed = 250; // suv base 130
	terrainCoef = 1.5;
	brakeDistance = 14; // 19

	class Upgrades {
		DZE_Item_Upgrade_CarAVE[] = {"DZE_Veh_SUV_White_2",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarAVE",1},{"DZE_Item_Metal_Parts",6},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_SUV_White_2: DZE_Veh_SUV_White_1 {
	displayName = "$STR_DZE_VEH_SUV_WHITE_2_NAME";
	armor = 60; // car 20, SUV 25
	damageResistance = 0.02099;
	class HitPoints: HitPoints {
		class HitLFWheel: HitLFWheel {
			armor = 0.7;
		};
		class HitLBWheel: HitLBWheel {
			armor = 0.7;
		};
		class HitRFWheel: HitRFWheel {
			armor = 0.7;
		};
		class HitRBWheel: HitRBWheel {
			armor = 0.7;
		};
		class HitFuel: HitFuel {
			armor = 1;
		};
		class HitEngine: HitEngine {
			armor = 1;
		};
		class HitGlass1: HitGlass1 {
			armor = 1;
		};
		class HitGlass2: HitGlass2 {
			armor = 1;
		};
		class HitGlass3: HitGlass3 {
			armor = 1;
		};
		class HitGlass4: HitGlass4 {
			armor = 1;
		};
	};

	class Upgrades {
		DZE_Item_Upgrade_CarLRK[] = {"DZE_Veh_SUV_White_3",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_SUV_White_3: DZE_Veh_SUV_White_2 {
	displayName = "$STR_DZE_VEH_SUV_WHITE_3_NAME";
	transportMaxWeapons = 20;  // car 10
	transportMaxMagazines = 100; // car 50
	transportMaxBackpacks = 4; // car 2

	class Upgrades {
		DZE_Item_Upgrade_CarTNK[] = {"DZE_Veh_SUV_White_4",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarTNK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Parts_Fueltank",1},{"DZE_Item_JerryCan_Fuel",2},{"DZE_Item_Metal_Screws",1}}};
	};
};

class DZE_Veh_SUV_White_4: DZE_Veh_SUV_White_3 {
	displayName = "$STR_DZE_VEH_SUV_WHITE_4_NAME";
	fuelCapacity = 250; // suv base 130

	class Upgrades {};
};

class DZE_Veh_SUV_Pink: DZE_Veh_SUV_Black {
	displayName = "$STR_DZE_VEH_SUV_PINK_NAME";
	descriptionShort = "$STR_DZE_VEH_SUV_PINK_DESC";
	vehicleClass = "DZE Vehicles Cars";
	hiddenSelectionsTextures[] = {"\z\addons\dayz_epoch\textures\suv_body_pink_co.paa"};

	class Upgrades {
		DZE_Item_Upgrade_CarORP[] = {"DZE_Veh_SUV_Pink_1",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarORP",1},{"DZE_Item_Parts_Engine",1},{"DZE_Item_Parts_Wheel",4},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_SUV_Pink_1: DZE_Veh_SUV_Pink {
	displayName = "$STR_DZE_VEH_SUV_PINK_1_NAME";
	original = "DZE_Veh_SUV_Pink";
	maxSpeed = 250; // suv base 130
	terrainCoef = 1.5;
	brakeDistance = 14; // 19

	class Upgrades {
		DZE_Item_Upgrade_CarAVE[] = {"DZE_Veh_SUV_Pink_2",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarAVE",1},{"DZE_Item_Metal_Parts",6},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_SUV_Pink_2: DZE_Veh_SUV_Pink_1 {
	displayName = "$STR_DZE_VEH_SUV_PINK_2_NAME";
	armor = 60; // car 20, SUV 25
	damageResistance = 0.02099;
	class HitPoints: HitPoints {
		class HitLFWheel: HitLFWheel {
			armor = 0.7;
		};
		class HitLBWheel: HitLBWheel {
			armor = 0.7;
		};
		class HitRFWheel: HitRFWheel {
			armor = 0.7;
		};
		class HitRBWheel: HitRBWheel {
			armor = 0.7;
		};
		class HitFuel: HitFuel {
			armor = 1;
		};
		class HitEngine: HitEngine {
			armor = 1;
		};
		class HitGlass1: HitGlass1 {
			armor = 1;
		};
		class HitGlass2: HitGlass2 {
			armor = 1;
		};
		class HitGlass3: HitGlass3 {
			armor = 1;
		};
		class HitGlass4: HitGlass4 {
			armor = 1;
		};
	};

	class Upgrades {
		DZE_Item_Upgrade_CarLRK[] = {"DZE_Veh_SUV_Pink_3",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_SUV_Pink_3: DZE_Veh_SUV_Pink_2 {
	displayName = "$STR_DZE_VEH_SUV_PINK_3_NAME";
	transportMaxWeapons = 20;  // car 10
	transportMaxMagazines = 100; // car 50
	transportMaxBackpacks = 4; // car 2

	class Upgrades {
		DZE_Item_Upgrade_CarTNK[] = {"DZE_Veh_SUV_Pink_4",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarTNK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Parts_Fueltank",1},{"DZE_Item_JerryCan_Fuel",2},{"DZE_Item_Metal_Screws",1}}};
	};
};

class DZE_Veh_SUV_Pink_4: DZE_Veh_SUV_Pink_3 {
	displayName = "$STR_DZE_VEH_SUV_PINK_4_NAME";
	fuelCapacity = 250; // suv base 130

	class Upgrades {};
};

class DZE_Veh_SUV_Grey: DZE_Veh_SUV_Black {
	displayName = "$STR_DZE_VEH_SUV_GREY_NAME";
	descriptionShort = "$STR_DZE_VEH_SUV_GREY_DESC";
	vehicleClass = "DZE Vehicles Cars";
	hiddenSelectionsTextures[] = {"\z\addons\dayz_epoch\textures\suv_body_charcoal_co.paa"};

	class Upgrades {
		DZE_Item_Upgrade_CarORP[] = {"DZE_Veh_SUV_Grey_1",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarORP",1},{"DZE_Item_Parts_Engine",1},{"DZE_Item_Parts_Wheel",4},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_SUV_Grey_1: DZE_Veh_SUV_Grey {
	displayName = "$STR_DZE_VEH_SUV_GREY_1_NAME";
	original = "DZE_Veh_SUV_Grey";
	maxSpeed = 250; // max engine limit 125-130
	terrainCoef = 1.5;
	brakeDistance = 14; // 19

	class Upgrades {
		DZE_Item_Upgrade_CarAVE[] = {"DZE_Veh_SUV_Grey_2",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarAVE",1},{"DZE_Item_Metal_Parts",6},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_SUV_Grey_2: DZE_Veh_SUV_Grey_1 {
	displayName = "$STR_DZE_VEH_SUV_GREY_2_NAME";
	armor = 60; // car 20, SUV 25
	damageResistance = 0.02099;
	class HitPoints: HitPoints {
		class HitLFWheel: HitLFWheel {
			armor = 0.7;
		};
		class HitLBWheel: HitLBWheel {
			armor = 0.7;
		};
		class HitRFWheel: HitRFWheel {
			armor = 0.7;
		};
		class HitRBWheel: HitRBWheel {
			armor = 0.7;
		};
		class HitFuel: HitFuel {
			armor = 1;
		};
		class HitEngine: HitEngine {
			armor = 1;
		};
		class HitGlass1: HitGlass1 {
			armor = 1;
		};
		class HitGlass2: HitGlass2 {
			armor = 1;
		};
		class HitGlass3: HitGlass3 {
			armor = 1;
		};
		class HitGlass4: HitGlass4 {
			armor = 1;
		};
	};

	class Upgrades {
		DZE_Item_Upgrade_CarLRK[] = {"DZE_Veh_SUV_Grey_3",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_SUV_Grey_3: DZE_Veh_SUV_Grey_2 {
	displayName = "$STR_DZE_VEH_SUV_GREY_3_NAME";
	transportMaxWeapons = 20;  // car 10
	transportMaxMagazines = 100; // car 50
	transportMaxBackpacks = 4; // car 2

	class Upgrades {
		DZE_Item_Upgrade_CarTNK[] = {"DZE_Veh_SUV_Grey_4",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarTNK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Parts_Fueltank",1},{"DZE_Item_JerryCan_Fuel",2},{"DZE_Item_Metal_Screws",1}}};
	};
};

class DZE_Veh_SUV_Grey_4: DZE_Veh_SUV_Grey_3 {
	displayName = "$STR_DZE_VEH_SUV_GREY_4_NAME";
	fuelCapacity = 250; // suv base 130

	class Upgrades {};
};

class DZE_Veh_SUV_Orange: DZE_Veh_SUV_Black {
	displayName = "$STR_DZE_VEH_SUV_ORANGE_NAME";
	descriptionShort = "$STR_DZE_VEH_SUV_ORANGE_DESC";
	vehicleClass = "DZE Vehicles Cars";
	hiddenSelectionsTextures[] = {"\z\addons\dayz_epoch\textures\suv_body_orange_co.paa"};

	class Upgrades {
		DZE_Item_Upgrade_CarORP[] = {"DZE_Veh_SUV_Orange_1",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarORP",1},{"DZE_Item_Parts_Engine",1},{"DZE_Item_Parts_Wheel",4},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_SUV_Orange_1: DZE_Veh_SUV_Orange {
	displayName = "$STR_DZE_VEH_SUV_ORANGE_1_NAME";
	original = "DZE_Veh_SUV_Orange";
	maxSpeed = 250; // suv base 130
	terrainCoef = 1.5;
	brakeDistance = 14; // 19

	class Upgrades {
		DZE_Item_Upgrade_CarAVE[] = {"DZE_Veh_SUV_Orange_2",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarAVE",1},{"DZE_Item_Metal_Parts",6},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_SUV_Orange_2: DZE_Veh_SUV_Orange_1 {
	displayName = "$STR_DZE_VEH_SUV_ORANGE_2_NAME";
	armor = 60; // car 20, SUV 25
	damageResistance = 0.02099;
	class HitPoints: HitPoints {
		class HitLFWheel: HitLFWheel {
			armor = 0.7;
		};
		class HitLBWheel: HitLBWheel {
			armor = 0.7;
		};
		class HitRFWheel: HitRFWheel {
			armor = 0.7;
		};
		class HitRBWheel: HitRBWheel {
			armor = 0.7;
		};
		class HitFuel: HitFuel {
			armor = 1;
		};
		class HitEngine: HitEngine {
			armor = 1;
		};
		class HitGlass1: HitGlass1 {
			armor = 1;
		};
		class HitGlass2: HitGlass2 {
			armor = 1;
		};
		class HitGlass3: HitGlass3 {
			armor = 1;
		};
		class HitGlass4: HitGlass4 {
			armor = 1;
		};
	};

	class Upgrades {
		DZE_Item_Upgrade_CarLRK[] = {"DZE_Veh_SUV_Orange_3",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_SUV_Orange_3: DZE_Veh_SUV_Orange_2 {
	displayName = "$STR_DZE_VEH_SUV_ORANGE_3_NAME";
	transportMaxWeapons = 20;  // car 10
	transportMaxMagazines = 100; // car 50
	transportMaxBackpacks = 4; // car 2

	class Upgrades {
		DZE_Item_Upgrade_CarTNK[] = {"DZE_Veh_SUV_Orange_4",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarTNK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Parts_Fueltank",1},{"DZE_Item_JerryCan_Fuel",2},{"DZE_Item_Metal_Screws",1}}};
	};
};

class DZE_Veh_SUV_Orange_4: DZE_Veh_SUV_Orange_3 {
	displayName = "$STR_DZE_VEH_SUV_ORANGE_4_NAME";
	fuelCapacity = 250; // suv base 130

	class Upgrades {};
};

class DZE_Veh_SUV_Silver: DZE_Veh_SUV_Black {
	displayName = "$STR_DZE_VEH_SUV_SILVER_NAME";
	descriptionShort = "$STR_DZE_VEH_SUV_SILVER_DESC";
	vehicleClass = "DZE Vehicles Cars";
	hiddenSelectionsTextures[] = {"\z\addons\dayz_epoch\textures\suv_body_silver_co.paa"};

	class Upgrades {
		DZE_Item_Upgrade_CarORP[] = {"DZE_Veh_SUV_Silver_1",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarORP",1},{"DZE_Item_Parts_Engine",1},{"DZE_Item_Parts_Wheel",4},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_SUV_Silver_1: DZE_Veh_SUV_Silver {
	displayName = "$STR_DZE_VEH_SUV_SILVER_1_NAME";
	original = "DZE_Veh_SUV_Silver";
	maxSpeed = 250; // suv base 130
	terrainCoef = 1.5;
	brakeDistance = 14; // 19

	class Upgrades {
		DZE_Item_Upgrade_CarAVE[] = {"DZE_Veh_SUV_Silver_2",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarAVE",1},{"DZE_Item_Metal_Parts",6},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_SUV_Silver_2: DZE_Veh_SUV_Silver_1 {
	displayName = "$STR_DZE_VEH_SUV_SILVER_2_NAME";
	armor = 60; // car 20, SUV 25
	damageResistance = 0.02099;
	class HitPoints: HitPoints {
		class HitLFWheel: HitLFWheel {
			armor = 0.7;
		};
		class HitLBWheel: HitLBWheel {
			armor = 0.7;
		};
		class HitRFWheel: HitRFWheel {
			armor = 0.7;
		};
		class HitRBWheel: HitRBWheel {
			armor = 0.7;
		};
		class HitFuel: HitFuel {
			armor = 1;
		};
		class HitEngine: HitEngine {
			armor = 1;
		};
		class HitGlass1: HitGlass1 {
			armor = 1;
		};
		class HitGlass2: HitGlass2 {
			armor = 1;
		};
		class HitGlass3: HitGlass3 {
			armor = 1;
		};
		class HitGlass4: HitGlass4 {
			armor = 1;
		};
	};

	class Upgrades {
		DZE_Item_Upgrade_CarLRK[] = {"DZE_Veh_SUV_Silver_3",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_SUV_Silver_3: DZE_Veh_SUV_Silver_2 {
	displayName = "$STR_DZE_VEH_SUV_SILVER_3_NAME";
	transportMaxWeapons = 20;  // car 10
	transportMaxMagazines = 100; // car 50
	transportMaxBackpacks = 4; // car 2

	class Upgrades {
		DZE_Item_Upgrade_CarTNK[] = {"DZE_Veh_SUV_Silver_4",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarTNK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Parts_Fueltank",1},{"DZE_Item_JerryCan_Fuel",2},{"DZE_Item_Metal_Screws",1}}};
	};
};

class DZE_Veh_SUV_Silver_4: DZE_Veh_SUV_Silver_3 {
	displayName = "$STR_DZE_VEH_SUV_SILVER_4_NAME";
	fuelCapacity = 250; // suv base 130

	class Upgrades {};
};

class DZE_Veh_SUV_Winter: DZE_Veh_SUV_Black {
	displayName = "$STR_DZE_VEH_SUV_WINTER_NAME";
	descriptionShort = "$STR_DZE_VEH_SUV_WINTER_DESC";
	vehicleClass = "DZE Vehicles Cars";
	hiddenSelectionsTextures[] = {"\dayz_epoch_c\skins\suv\camo_winter.paa"};

	class Upgrades {
		DZE_Item_Upgrade_CarORP[] = {"DZE_Veh_SUV_Winter_1",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarORP",1},{"DZE_Item_Parts_Engine",1},{"DZE_Item_Parts_Wheel",4},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_SUV_Winter_1: DZE_Veh_SUV_Winter {
	displayName = "$STR_DZE_VEH_SUV_WINTER_1_NAME";
	original = "DZE_Veh_SUV_Winter";
	maxSpeed = 250; // suv base 130
	terrainCoef = 1.5;
	brakeDistance = 14; // 19

	class Upgrades {
		DZE_Item_Upgrade_CarAVE[] = {"DZE_Veh_SUV_Winter_2",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarAVE",1},{"DZE_Item_Metal_Parts",6},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_SUV_Winter_2: DZE_Veh_SUV_Winter_1 {
	displayName = "$STR_DZE_VEH_SUV_WINTER_2_NAME";
	armor = 60; // car 20, SUV 25
	damageResistance = 0.02099;
	class HitPoints: HitPoints {
		class HitLFWheel: HitLFWheel {
			armor = 0.7;
		};
		class HitLBWheel: HitLBWheel {
			armor = 0.7;
		};
		class HitRFWheel: HitRFWheel {
			armor = 0.7;
		};
		class HitRBWheel: HitRBWheel {
			armor = 0.7;
		};
		class HitFuel: HitFuel {
			armor = 1;
		};
		class HitEngine: HitEngine {
			armor = 1;
		};
		class HitGlass1: HitGlass1 {
			armor = 1;
		};
		class HitGlass2: HitGlass2 {
			armor = 1;
		};
		class HitGlass3: HitGlass3 {
			armor = 1;
		};
		class HitGlass4: HitGlass4 {
			armor = 1;
		};
	};

	class Upgrades {
		DZE_Item_Upgrade_CarLRK[] = {"DZE_Veh_SUV_Winter_3",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_SUV_Winter_3: DZE_Veh_SUV_Winter_2 {
	displayName = "$STR_DZE_VEH_SUV_WINTER_3_NAME";
	transportMaxWeapons = 20;  // car 10
	transportMaxMagazines = 100; // car 50
	transportMaxBackpacks = 4; // car 2

	class Upgrades {
		DZE_Item_Upgrade_CarTNK[] = {"DZE_Veh_SUV_Winter_4",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarTNK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Parts_Fueltank",1},{"DZE_Item_JerryCan_Fuel",2},{"DZE_Item_Metal_Screws",1}}};
	};
};

class DZE_Veh_SUV_Winter_4: DZE_Veh_SUV_Winter_3 {
	displayName = "$STR_DZE_VEH_SUV_WINTER_4_NAME";
	fuelCapacity = 250; // suv base 130

	class Upgrades {};
};

class DZE_Veh_SUV_BlueWhite: DZE_Veh_SUV_Black {
	displayName = "$STR_DZE_VEH_SUV_BLUEWHITE_NAME";
	descriptionShort = "$STR_DZE_VEH_SUV_BLUEWHITE_DESC";
	vehicleClass = "DZE Vehicles Cars";
	hiddenSelectionsTextures[] = {"\dayz_epoch_c\skins\suv\suv_body_bluewhite.paa"};

	class Upgrades {
		DZE_Item_Upgrade_CarORP[] = {"DZE_Veh_SUV_BlueWhite_1",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarORP",1},{"DZE_Item_Parts_Engine",1},{"DZE_Item_Parts_Wheel",4},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_SUV_BlueWhite_1: DZE_Veh_SUV_BlueWhite {
	displayName = "$STR_DZE_VEH_SUV_BLUEWHITE_1_NAME";
	original = "DZE_Veh_SUV_BlueWhite";
	maxSpeed = 250; // suv base 130
	terrainCoef = 1.5;
	brakeDistance = 14; // 19

	class Upgrades {
		DZE_Item_Upgrade_CarAVE[] = {"DZE_Veh_SUV_BlueWhite_2",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarAVE",1},{"DZE_Item_Metal_Parts",6},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_SUV_BlueWhite_2: DZE_Veh_SUV_BlueWhite_1 {
	displayName = "$STR_DZE_VEH_SUV_BLUEWHITE_2_NAME";
	armor = 60; // car 20, SUV 25
	damageResistance = 0.02099;
	class HitPoints: HitPoints {
		class HitLFWheel: HitLFWheel {
			armor = 0.7;
		};
		class HitLBWheel: HitLBWheel {
			armor = 0.7;
		};
		class HitRFWheel: HitRFWheel {
			armor = 0.7;
		};
		class HitRBWheel: HitRBWheel {
			armor = 0.7;
		};
		class HitFuel: HitFuel {
			armor = 1;
		};
		class HitEngine: HitEngine {
			armor = 1;
		};
		class HitGlass1: HitGlass1 {
			armor = 1;
		};
		class HitGlass2: HitGlass2 {
			armor = 1;
		};
		class HitGlass3: HitGlass3 {
			armor = 1;
		};
		class HitGlass4: HitGlass4 {
			armor = 1;
		};
	};

	class Upgrades {
		DZE_Item_Upgrade_CarLRK[] = {"DZE_Veh_SUV_BlueWhite_3",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_SUV_BlueWhite_3: DZE_Veh_SUV_BlueWhite_2 {
	displayName = "$STR_DZE_VEH_SUV_BLUEWHITE_3_NAME";
	transportMaxWeapons = 20;  // car 10
	transportMaxMagazines = 100; // car 50
	transportMaxBackpacks = 4; // car 2

	class Upgrades {
		DZE_Item_Upgrade_CarTNK[] = {"DZE_Veh_SUV_BlueWhite_4",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarTNK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Parts_Fueltank",1},{"DZE_Item_JerryCan_Fuel",2},{"DZE_Item_Metal_Screws",1}}};
	};
};

class DZE_Veh_SUV_BlueWhite_4: DZE_Veh_SUV_BlueWhite_3 {
	displayName = "$STR_DZE_VEH_SUV_BLUEWHITE_4_NAME";
	fuelCapacity = 250; // suv base 130

	class Upgrades {};
};
