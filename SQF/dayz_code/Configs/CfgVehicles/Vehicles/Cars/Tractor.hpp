class Tractor;
class DZE_Veh_Tractor: Tractor {
	displayName = "$STR_DZE_VEH_TRACTOR_NAME";
	descriptionShort = "$STR_DZE_VEH_TRACTOR_DESC";
	vehicleClass = "DZE Vehicles Cars";
	class Upgrades {
		DZE_Item_Upgrade_CarORP[] = {"DZE_Veh_Tractor_1",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarORP",1},{"DZE_Item_Parts_Engine",1},{"DZE_Item_Parts_Wheel",4},{"DZE_Item_Metal_Screws",2}}};
	};

	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_NORMAL

	class HitPoints;
	class HitFuel;
	class HitEngine;

	class Reflectors {
		class Left {
			position = "L svetlo";
			direction = "konec L svetla";
			hitpoint = "L svetlo";
			selection = "L svetlo";
			color[] = {0.9,0.8,0.8,1.0};
			ambient[] = {0.1,0.1,0.1,1.0};
			size = 1;
			brightness = 0.5;
			angle = 90;
		};
		class Right: Left {
			position = "P svetlo";
			direction = "konec P svetla";
			hitpoint = "P svetlo";
			selection = "P svetlo";
		};
	};
};

class tractorOld;
class DZE_Veh_OldTractor: tractorOld {
	displayName = "$STR_DZE_VEH_OLDTRACTOR_NAME";
	descriptionShort = "$STR_DZE_VEH_OLDTRACTOR_DESC";
	vehicleClass = "DZE Vehicles Cars";
	class Upgrades {
		DZE_Item_Upgrade_CarORP[] = {"DZE_Veh_OldTractor_1",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarORP",1},{"DZE_Item_Parts_Engine",1},{"DZE_Item_Parts_Wheel",4},{"DZE_Item_Metal_Screws",2}}};
	};

	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_NORMAL

	class Reflectors {
		class Left {
			position = "L svetlo";
			direction = "konec L svetla";
			hitpoint = "L svetlo";
			selection = "L svetlo";
			color[] = {0.9,0.8,0.8,1.0};
			ambient[] = {0.1,0.1,0.1,1.0};
			size = 1;
			brightness = 0.5;
			angle = 90;
		};
	};
};

class DZE_Veh_Tractor_Armored: DZE_Veh_Tractor {
	displayName = "$STR_DZE_VEH_TRACTOR_ARMORED_NAME";
	descriptionShort = "$STR_DZE_VEH_TRACTOR_ARMORED_DESC";
	model = "\z\addons\dayz_epoch_v\vehicles\tractor\dze_tractor";
	picture = "\dayz_epoch_c\icons\vehicles\ArmoredTractor.paa";
	class Upgrades {
		DZE_Item_Upgrade_CarORP[] = {"DZE_Veh_Tractor_Armored_1",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarORP",1},{"DZE_Item_Parts_Engine",1},{"DZE_Item_Parts_Wheel",4},{"DZE_Item_Metal_Screws",2}}};
	};
	armor = 120;
	maxSpeed = 75;
	terrainCoef = 0.5;
	transportMaxWeapons = 20;
	transportMaxMagazines = 80;
    transportMaxBackpacks = 10;

	class HitPoints: HitPoints {
		class HitFuel: HitFuel {
			armor = 1;
		};
		class HitEngine: HitEngine {
			armor = 2;
		};
	};
	hiddenselections[] = {"camo1","camo2"};

	hiddenselectionstextures[]=
	{
		"\z\addons\dayz_epoch_v\vehicles\tractor\data\tractor_2_rusty_co.paa",
		"\z\addons\dayz_epoch_v\vehicles\tractor\data\rustymetal_01_co.paa"
	};
	class damage {
		tex[]={};
		mat[]=
		{
			"z\addons\dayz_epoch_v\vehicles\tractor\data\rustymetal_01.rvmat",
			"z\addons\dayz_epoch_v\vehicles\tractor\data\rustymetal_01_damage.rvmat",
			"z\addons\dayz_epoch_v\vehicles\tractor\data\rustymetal_01_destruct.rvmat",

			"ca\wheeled\data\traktor_2.rvmat",
			"ca\wheeled\data\traktor_2.rvmat",
			"ca\wheeled\data\traktor_2_destruct.rvmat",

			"ca\wheeled\data\traktor_2_skla.rvmat",
			"ca\wheeled\data\traktor_2_skla.rvmat",
			"ca\wheeled\data\traktor_2_skla_destruct.rvmat"

		};
	};
	class nvgmarkers {};
};

// Performance 1
class DZE_Veh_Tractor_1: DZE_Veh_Tractor {
	displayName = "$STR_DZE_VEH_TRACTOR_1_NAME";
	original = "DZE_Veh_Tractor";
	maxSpeed = 48;
	terrainCoef = 0.7;

	class Upgrades {
		DZE_Item_Upgrade_CarAVE[] = {"DZE_Veh_Tractor_2",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarAVE",1},{"DZE_Item_Metal_Parts",6},{"DZE_Item_Metal_Screws",4}}};
	};
};

// Armor 2
class DZE_Veh_Tractor_2: DZE_Veh_Tractor_1 {
	displayName = "$STR_DZE_VEH_TRACTOR_2_NAME";
	armor = 50;

	class Upgrades {
		DZE_Item_Upgrade_CarLRK[] = {"DZE_Veh_Tractor_3",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Metal_Screws",2}}};
	};
};

// Cargo 3
class DZE_Veh_Tractor_3: DZE_Veh_Tractor_2 {
	displayName = "$STR_DZE_VEH_TRACTOR_3_NAME";
	transportMaxWeapons = 20;
	transportMaxMagazines = 100;
	transportMaxBackpacks = 4;

	class Upgrades {
		DZE_Item_Upgrade_CarTNK[] = {"DZE_Veh_Tractor_4",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarTNK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Parts_FuelTank",1},{"DZE_Item_JerryCan_Fuel",2},{"DZE_Item_Metal_Screws",1}}};
	};
};

// Fuel 4
class DZE_Veh_Tractor_4: DZE_Veh_Tractor_3 {
	displayName = "$STR_DZE_VEH_TRACTOR_4_NAME";
	fuelCapacity = 210;

	class Upgrades {};
};

// Performance 1
class DZE_Veh_OldTractor_1: DZE_Veh_OldTractor {
	displayName = "$STR_DZE_VEH_OLDTRACTOR_1_NAME";
	original = "DZE_Veh_OldTractor";
	maxSpeed = 48;
	terrainCoef = 0.7;

	class Upgrades {
		DZE_Item_Upgrade_CarAVE[] = {"DZE_Veh_OldTractor_2",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarAVE",1},{"DZE_Item_Metal_Parts",6},{"DZE_Item_Metal_Screws",4}}};
	};
};

// Armor 2
class DZE_Veh_OldTractor_2: DZE_Veh_OldTractor_1 {
	displayName = "$STR_DZE_VEH_OLDTRACTOR_2_NAME";
	armor = 50;

	class Upgrades {
		DZE_Item_Upgrade_CarLRK[] = {"DZE_Veh_OldTractor_3",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Metal_Screws",2}}};
	};
};

// Cargo 3
class DZE_Veh_OldTractor_3: DZE_Veh_OldTractor_2 {
	displayName = "$STR_DZE_VEH_OLDTRACTOR_3_NAME";
	transportMaxWeapons = 20;
	transportMaxMagazines = 100;
	transportMaxBackpacks = 4;

	class Upgrades {
		DZE_Item_Upgrade_CarTNK[] = {"DZE_Veh_OldTractor_4",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarTNK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Parts_FuelTank",1},{"DZE_Item_JerryCan_Fuel",2},{"DZE_Item_Metal_Screws",1}}};
	};
};

// Fuel 4
class DZE_Veh_OldTractor_4: DZE_Veh_OldTractor_3 {
	displayName = "$STR_DZE_VEH_OLDTRACTOR_4_NAME";
	fuelCapacity = 210;

	class Upgrades {};
};

// Performance 1
class DZE_Veh_Tractor_Armored_1: DZE_Veh_Tractor_Armored {
	displayName = "$STR_DZE_VEH_TRACTOR_ARMORED_1_NAME";
	original = "DZE_Veh_Tractor_Armored";
	maxSpeed = 90;
	terrainCoef = 0.35;

	class Upgrades {
		DZE_Item_Upgrade_CarAVE[] = {"DZE_Veh_Tractor_Armored_2",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarAVE",1},{"DZE_Item_Metal_Parts",6},{"DZE_Item_Metal_Screws",4}}};
	};
};

// Armor 2
class DZE_Veh_Tractor_Armored_2: DZE_Veh_Tractor_Armored_1 {
	displayName = "$STR_DZE_VEH_TRACTOR_ARMORED_2_NAME";
	armor = 240;

	class Upgrades {
		DZE_Item_Upgrade_CarLRK[] = {"DZE_Veh_Tractor_Armored_3",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Metal_Screws",2}}};
	};
};

// Cargo 3
class DZE_Veh_Tractor_Armored_3: DZE_Veh_Tractor_Armored_2 {
	displayName = "$STR_DZE_VEH_TRACTOR_ARMORED_3_NAME";
	transportMaxWeapons = 40;
	transportMaxMagazines = 160;
	transportMaxBackpacks = 20;

	class Upgrades {
		DZE_Item_Upgrade_CarTNK[] = {"DZE_Veh_Tractor_Armored_4",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarTNK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Parts_FuelTank",1},{"DZE_Item_JerryCan_Fuel",2},{"DZE_Item_Metal_Screws",1}}};
	};
};

// Fuel 4
class DZE_Veh_Tractor_Armored_4: DZE_Veh_Tractor_Armored_3 {
	displayName = "$STR_DZE_VEH_TRACTOR_ARMORED_4_NAME";
	fuelCapacity = 210;

	class Upgrades {};
};
