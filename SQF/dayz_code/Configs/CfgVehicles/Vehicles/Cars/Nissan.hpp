class DZE_Veh_Nissan350Z_Base: DZE_Veh_Car_Base {
	scope = 0;
	displayName = "Nissan 350Z";
	model = "\z\addons\dayz_epoch_v\vehicles\nissan\nissan350z";
	picture = "\dayz_epoch_c\icons\vehicles\nissan.paa";
	armor = 60;
	damageResistance = 0.01821;
	transportsoldier = 1;
	transportmaxweapons = 10;
	transportmaxmagazines = 50;
	transportMaxBackpacks = 4;
	fuelcapacity = 100;
	maxSpeed = 120;
	driveraction = suv_driver_ep1;
	cargoaction[] = {suv_cargo_ep1,suv_cargo02_ep1,suv_cargo01_ep1,suv_cargo02_ep1,suv_cargo01_ep1};

	DZE_MACRO_VEHICLE_CLEAR_CARGO

	class HitPoints;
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
	terrainCoef = 4;
	turnCoef = 2;
	hiddenselections[] = {"camo1","camo2","camo3"};

	class damage {
		tex[]={};
		mat[]=
		{
			"z\addons\dayz_epoch_v\vehicles\nissan\data\nissan350z_atlas.rvmat",
			"z\addons\dayz_epoch_v\vehicles\nissan\data\nissan350z_atlas_damage.rvmat",
			"z\addons\dayz_epoch_v\vehicles\nissan\data\nissan350z_atlas_destruct.rvmat",

			"z\addons\dayz_epoch_v\vehicles\nissan\data\nissan350z_body.rvmat",
			"z\addons\dayz_epoch_v\vehicles\nissan\data\nissan350z_body_damage.rvmat",
			"z\addons\dayz_epoch_v\vehicles\nissan\data\nissan350z_body_destruct.rvmat",

			"ca\wheeled2\vwgolf\data\vwgolf_sklo.rvmat",
			"Ca\wheeled_E\Data\auta_skla_damage.rvmat",
			"Ca\wheeled_E\Data\auta_skla_damage.rvmat"
		};
	};
	class nvgmarkers {};
	insideSoundCoef = 0.9;
	SoundGetIn[] = {"ca\sounds\Vehicles\wheeled\GOLF\ext\ext-golf-getout", 0.562341, 1};
	SoundGetOut[] = {"ca\sounds\Vehicles\wheeled\GOLF\ext\ext-golf-getout", 0.562341, 1, 40};
	soundEngineOnInt[] = {"ca\sounds\Vehicles\Wheeled\GOLF\int\int-golf-start-1", 0.562341, 1.0};
	soundEngineOnExt[] = {"ca\sounds\Vehicles\Wheeled\GOLF\ext\ext-golf-start-1", 0.562341, 1.0, 250};
	soundEngineOffInt[] = {"ca\sounds\vehicles\Wheeled\GOLF\int\int-golf-stop-1", 0.562341, 1.0};
	soundEngineOffExt[] = {"ca\sounds\vehicles\Wheeled\GOLF\ext\ext-golf-stop-1", 0.562341, 1.0, 250};
	buildCrash0[] = {"Ca\sounds\Vehicles\Crash\crash_building_01", 0.707946, 1, 200};
	buildCrash1[] = {"Ca\sounds\Vehicles\Crash\crash_building_02", 0.707946, 1, 200};
	buildCrash2[] = {"Ca\sounds\Vehicles\Crash\crash_building_03", 0.707946, 1, 200};
	buildCrash3[] = {"Ca\sounds\Vehicles\Crash\crash_building_04", 0.707946, 1, 200};
	soundBuildingCrash[] = {"buildCrash0", 0.25, "buildCrash1", 0.25, "buildCrash2", 0.25, "buildCrash3", 0.25};
	WoodCrash0[] = {"Ca\sounds\Vehicles\Crash\crash_mix_wood_01", 0.707946, 1, 200};
	WoodCrash1[] = {"Ca\sounds\Vehicles\Crash\crash_mix_wood_02", 0.707946, 1, 200};
	WoodCrash2[] = {"Ca\sounds\Vehicles\Crash\crash_mix_wood_03", 0.707946, 1, 200};
	WoodCrash3[] = {"Ca\sounds\Vehicles\Crash\crash_mix_wood_04", 0.707946, 1, 200};
	WoodCrash4[] = {"Ca\sounds\Vehicles\Crash\crash_mix_wood_05", 0.707946, 1, 200};
	WoodCrash5[] = {"Ca\sounds\Vehicles\Crash\crash_mix_wood_06", 0.707946, 1, 200};
	soundWoodCrash[] = {"woodCrash0", 0.166, "woodCrash1", 0.166, "woodCrash2", 0.166, "woodCrash3", 0.166, "woodCrash4", 0.166, "woodCrash5", 0.166};
	ArmorCrash0[] = {"Ca\sounds\Vehicles\Crash\crash_vehicle_01", 0.707946, 1, 200};
	ArmorCrash1[] = {"Ca\sounds\Vehicles\Crash\crash_vehicle_02", 0.707946, 1, 200};
	ArmorCrash2[] = {"Ca\sounds\Vehicles\Crash\crash_vehicle_03", 0.707946, 1, 200};
	ArmorCrash3[] = {"Ca\sounds\Vehicles\Crash\crash_vehicle_04", 0.707946, 1, 200};
	soundArmorCrash[] = {"ArmorCrash0", 0.25, "ArmorCrash1", 0.25, "ArmorCrash2", 0.25, "ArmorCrash3", 0.25};

	class SoundEvents {
		class AccelerationIn {
			expression = "engineOn*(1-camPos)*2*gmeterZ*((speed factor[1.5, 5]) min (speed factor[5, 1.5]))";
			sound[] = {"ca\sounds\Vehicles\Wheeled\GOLF\int\int-golf-acce-1", 0.891251, 1.0};
			limit = 0.15;
		};

		class AccelerationOut {
			expression = "engineOn*camPos*2*gmeterZ*((speed factor[1.5, 5]) min (speed factor[5, 1.5]))";
			sound[] = {"ca\sounds\Vehicles\Wheeled\GOLF\ext\ext-golf-acce-1", 0.562341, 1.0, 250};
			limit = 0.15;
		};
	};
	class Sounds {
		class Engine {
			frequency = "(randomizer*0.05+1.25)*rpm";
			volume = "camPos*engineOn*((rpm factor[0.25, 0.4]) min (rpm factor[0.6, 0.45]))";
			sound[] = {"ca\sounds\Vehicles\Wheeled\GOLF\ext\ext-golf-low-1", 0.398107, 1.0, 300};
		};

		class EngineHighOut {
			frequency = "(randomizer*0.05+1.1)*rpm";
			volume = "camPos*engineOn*(rpm factor[0.5, 0.9])";
			sound[] = {"ca\sounds\Vehicles\Wheeled\GOLF\ext\ext-golf-high-1", 0.398107, 0.8, 450};
		};

		class IdleOut {
			frequency = "1";
			volume = "engineOn*camPos*(rpm factor[0.4, 0])";
			sound[] = {"ca\sounds\Vehicles\Wheeled\GOLF\ext\ext-golf-idle-1", 0.316228, 1.0, 100};
		};

		class TiresRockOut {
			frequency = "1";
			volume = "camPos*rock*(speed factor[4, 20])";
			sound[] = {"\ca\SOUNDS\Vehicles\Wheeled\Tires\ext\ext-tires-rock2", 0.0562341, 1.0, 40};
		};

		class TiresSandOut {
			frequency = "1";
			volume = "camPos*sand*(speed factor[4, 20])";
			sound[] = {"\ca\SOUNDS\Vehicles\Wheeled\Tires\ext\ext-tires-sand2", 0.0562341, 1.0, 40};
		};

		class TiresGrassOut {
			frequency = "1";
			volume = "camPos*grass*(speed factor[4, 20])";
			sound[] = {"\ca\SOUNDS\Vehicles\Wheeled\Tires\ext\ext-tires-grass3", 0.0562341, 1.0, 40};
		};

		class TiresMudOut {
			frequency = "1";
			volume = "camPos*mud*(speed factor[4, 20])";
			sound[] = {"\ca\SOUNDS\Vehicles\Wheeled\Tires\ext\ext-tires-mud2", 0.0562341, 1.0, 40};
		};

		class TiresGravelOut {
			frequency = "1";
			volume = "camPos*gravel*(speed factor[4, 20])";
			sound[] = {"\ca\SOUNDS\Vehicles\Wheeled\Tires\ext\ext-tires-gravel2", 0.0562341, 1.0, 40};
		};

		class TiresAsphaltOut {
			frequency = "1";
			volume = "camPos*asphalt*(speed factor[4, 20])";
			sound[] = {"\ca\SOUNDS\Vehicles\Wheeled\Tires\ext\ext-tires-asphalt3", 0.0562341, 1.0, 40};
		};

		class NoiseOut {
			frequency = "1";
			volume = "camPos*(damper0 max 0.036)*(speed factor[0, 8])";
			sound[] = {"ca\sounds\Vehicles\Wheeled\Noises\ext\noise2", 0.0562341, 1.0, 40};
		};

		class EngineLowIn {
			frequency = "(randomizer*0.05+1.3)*rpm";
			volume = "(1-camPos)*engineOn*((rpm factor[0.3, 0.5]) min (rpm factor[0.7, 0.52]))";
			sound[] = {"ca\sounds\Vehicles\Wheeled\GOLF\int\int-golf-low-1", 0.707946, 1.0};
		};

		class EngineHighIn {
			frequency = "(randomizer*0.05+1.2)*rpm";
			volume = "(1-camPos)*engineOn*(rpm factor[0.6, 1.0])";
			sound[] = {"ca\sounds\Vehicles\Wheeled\GOLF\int\int-golf-high-1", 0.707946, 0.95};
		};

		class IdleIn {
			frequency = "1";
			volume = "(1-camPos)*engineOn*(rpm factor[0.4, 0])";
			sound[] = {"ca\sounds\Vehicles\Wheeled\GOLF\int\int-golf-idle-1", 0.562341, 1.0};
		};

		class TiresRockIn {
			frequency = "1";
			volume = "(1-camPos)*rock*(speed factor[2, 20])";
			sound[] = {"\ca\SOUNDS\Vehicles\Wheeled\Tires\int\int-tires-rock2", 0.0707946, 1.0};
		};

		class TiresSandIn {
			frequency = "1";
			volume = "(1-camPos)*sand*(speed factor[2, 20])";
			sound[] = {"\ca\SOUNDS\Vehicles\Wheeled\Tires\int\int-tires-sand2", 0.0707946, 1.0};
		};

		class TiresGrassIn {
			frequency = "1";
			volume = "(1-camPos)*grass*(speed factor[2, 20])";
			sound[] = {"\ca\SOUNDS\Vehicles\Wheeled\Tires\int\int-tires-grass3", 0.0707946, 1.0};
		};

		class TiresMudIn {
			frequency = "1";
			volume = "(1-camPos)*mud*(speed factor[2, 20])";
			sound[] = {"\ca\SOUNDS\Vehicles\Wheeled\Tires\int\int-tires-mud2", 0.0707946, 1.0};
		};

		class TiresGravelIn {
			frequency = "1";
			volume = "(1-camPos)*gravel*(speed factor[2, 20])";
			sound[] = {"\ca\SOUNDS\Vehicles\Wheeled\Tires\int\int-tires-gravel2", 0.0707946, 1.0};
		};

		class TiresAsphaltIn {
			frequency = "1";
			volume = "(1-camPos)*asphalt*(speed factor[2, 20])";
			sound[] = {"\ca\SOUNDS\Vehicles\Wheeled\Tires\int\int-tires-asphalt3", 0.0562341, 1.0};
		};

		class NoiseIn {
			frequency = "1";
			volume = "(damper0 max 0.03)*(speed factor[0, 8])*(1-camPos)";
			sound[] = {"ca\sounds\Vehicles\Wheeled\Noises\int\noise2", 0.1, 1.0};
		};

		class Movement {
			sound = "soundEnviron";
			frequency = "1";
			volume = "0";
		};
	};
};

class DZE_Veh_Nissan350Z_Orange: DZE_Veh_Nissan350Z_Base {
	scope = 2;
	displayName = "$STR_DZE_VEH_NISSAN350Z_ORANGE_NAME";
	descriptionShort = "$STR_DZE_VEH_NISSAN350Z_ORANGE_DESC";
	hiddenselectionstextures[] =
	{
		"\z\addons\dayz_epoch_v\vehicles\nissan\data\nissan350z_atlas_co.paa",
		"\z\addons\dayz_epoch_v\vehicles\nissan\data\nissan350z_body_01_co.paa",
		"\z\addons\dayz_epoch_v\vehicles\nissan\data\plates\licence4_co.paa"
	};

	class Upgrades {
		DZE_Item_Upgrade_CarORP[] = {"DZE_Veh_Nissan350Z_Orange_1",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarORP",1},{"DZE_Item_Parts_Engine",1},{"DZE_Item_Parts_Wheel",4},{"DZE_Item_Metal_Screws",2}}};
	};
};

// Performance 1
class DZE_Veh_Nissan350Z_Orange_1: DZE_Veh_Nissan350Z_Orange {
	displayName = "$STR_DZE_VEH_NISSAN350Z_ORANGE_1_NAME";
	original = "DZE_Veh_Nissan350Z_Orange";
	maxSpeed = 250;
	terrainCoef = 1.0;


	class Upgrades {
		DZE_Item_Upgrade_CarAVE[] = {"DZE_Veh_Nissan350Z_Orange_2",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarAVE",1 },{"DZE_Item_Metal_Parts",6},{"DZE_Item_Metal_Screws",4}}};
	};
};

// Armor 2
class DZE_Veh_Nissan350Z_Orange_2: DZE_Veh_Nissan350Z_Orange_1 {
	displayName = "$STR_DZE_VEH_NISSAN350Z_ORANGE_2_NAME";
	armor = 80;
	class HitPoints: HitPoints {
		class HitLFWheel: HitLFWheel {
			armor = 0.5;
		};
		class HitLBWheel: HitLBWheel {
			armor = 0.5;
		};
		class HitRFWheel: HitRFWheel {
			armor = 0.5;
		};
		class HitRBWheel: HitRBWheel {
			armor = 0.5;
		};
		class HitFuel: HitFuel {
			armor = 1;
		};
		class HitEngine: HitEngine {
			armor = 1;
		};
		class HitGlass1: HitGlass1 {
			armor = 1.3;
		};
		class HitGlass2: HitGlass2 {
			armor = 1.3;
		};
	};

	class Upgrades {
		DZE_Item_Upgrade_CarLRK[] = {"DZE_Veh_Nissan350Z_Orange_3",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Metal_Screws",2}}};
	};
};

// Cargo 3
class DZE_Veh_Nissan350Z_Orange_3: DZE_Veh_Nissan350Z_Orange_2 {
	displayName = "$STR_DZE_VEH_NISSAN350Z_ORANGE_3_NAME";
	transportMaxWeapons = 20;
	transportMaxMagazines = 100;
    transportMaxBackpacks = 8;

	class Upgrades {
		DZE_Item_Upgrade_CarTNK[] = {"DZE_Veh_Nissan350Z_Orange_4",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarTNK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Parts_FuelTank",2},{"DZE_Item_JerryCan_Fuel",4},{"DZE_Item_Metal_Screws",1}}};
	};
};

// Fuel 4
class DZE_Veh_Nissan350Z_Orange_4: DZE_Veh_Nissan350Z_Orange_3 {
	displayName = "$STR_DZE_VEH_NISSAN350Z_ORANGE_4_NAME";
	fuelCapacity = 250;

	class Upgrades {};
};

class DZE_Veh_Nissan350Z_Blue: DZE_Veh_Nissan350Z_Base {
	scope = 2;
	displayName = "$STR_DZE_VEH_NISSAN350Z_BLUE_NAME";
	descriptionShort = "$STR_DZE_VEH_NISSAN350Z_BLUE_DESC";
	hiddenselectionstextures[] =
	{
		"\z\addons\dayz_epoch_v\vehicles\nissan\data\nissan350z_atlas_co.paa",
		"\z\addons\dayz_epoch_v\vehicles\nissan\data\skins\skin_blue.paa",
		"\z\addons\dayz_epoch_v\vehicles\nissan\data\plates\licence_co.paa"
	};

	class Upgrades {
		DZE_Item_Upgrade_CarORP[] = {"DZE_Veh_Nissan350Z_Blue_1",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarORP",1},{"DZE_Item_Parts_Engine",1},{"DZE_Item_Parts_Wheel",4},{"DZE_Item_Metal_Screws",2}}};
	};
};

// Performance 1
class DZE_Veh_Nissan350Z_Blue_1: DZE_Veh_Nissan350Z_Blue {
	displayName = "$STR_DZE_VEH_NISSAN350Z_BLUE_1_NAME";
	original = "DZE_Veh_Nissan350Z_Blue";
	maxSpeed = 250;
	terrainCoef = 1.0;


	class Upgrades {
		DZE_Item_Upgrade_CarAVE[] = {"DZE_Veh_Nissan350Z_Blue_2",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarAVE",1 },{"DZE_Item_Metal_Parts",6},{"DZE_Item_Metal_Screws",4}}};
	};
};

// Armor 2
class DZE_Veh_Nissan350Z_Blue_2: DZE_Veh_Nissan350Z_Blue_1 {
	displayName = "$STR_DZE_VEH_NISSAN350Z_BLUE_2_NAME";
	armor = 80;
	class HitPoints: HitPoints {
		class HitLFWheel: HitLFWheel {
			armor = 0.5;
		};
		class HitLBWheel: HitLBWheel {
			armor = 0.5;
		};
		class HitRFWheel: HitRFWheel {
			armor = 0.5;
		};
		class HitRBWheel: HitRBWheel {
			armor = 0.5;
		};
		class HitFuel: HitFuel {
			armor = 1;
		};
		class HitEngine: HitEngine {
			armor = 1;
		};
		class HitGlass1: HitGlass1 {
			armor = 1.3;
		};
		class HitGlass2: HitGlass2 {
			armor = 1.3;
		};
	};

	class Upgrades {
		DZE_Item_Upgrade_CarLRK[] = {"DZE_Veh_Nissan350Z_Blue_3",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Metal_Screws",2}}};
	};
};

// Cargo 3
class DZE_Veh_Nissan350Z_Blue_3: DZE_Veh_Nissan350Z_Blue_2 {
	displayName = "$STR_DZE_VEH_NISSAN350Z_BLUE_3_NAME";
	transportMaxWeapons = 20;
	transportMaxMagazines = 100;
    transportMaxBackpacks = 8;

	class Upgrades {
		DZE_Item_Upgrade_CarTNK[] = {"DZE_Veh_Nissan350Z_Blue_4",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarTNK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Parts_FuelTank",2},{"DZE_Item_JerryCan_Fuel",4},{"DZE_Item_Metal_Screws",1}}};
	};
};

// Fuel 4
class DZE_Veh_Nissan350Z_Blue_4: DZE_Veh_Nissan350Z_Blue_3 {
	displayName = "$STR_DZE_VEH_NISSAN350Z_BLUE_4_NAME";
	fuelCapacity = 250;

	class Upgrades {};
};

class DZE_Veh_Nissan350Z_Mod: DZE_Veh_Nissan350Z_Base {
	scope = 2;
	displayName = "$STR_DZE_VEH_NISSAN350Z_MOD_NAME";
	descriptionShort = "$STR_DZE_VEH_NISSAN350Z_MOD_DESC";
	hiddenselectionstextures[] =
	{
		"\z\addons\dayz_epoch_v\vehicles\nissan\data\nissan350z_atlas_co.paa",
		"\z\addons\dayz_epoch_v\vehicles\nissan\data\skins\skin_emery.paa",
		"\z\addons\dayz_epoch_v\vehicles\nissan\data\plates\licence1_co.paa"
	};

	class Upgrades {
		DZE_Item_Upgrade_CarORP[] = {"DZE_Veh_Nissan350Z_Mod_1",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarORP",1},{"DZE_Item_Parts_Engine",1},{"DZE_Item_Parts_Wheel",4},{"DZE_Item_Metal_Screws",2}}};
	};
};

// Performance 1
class DZE_Veh_Nissan350Z_Mod_1: DZE_Veh_Nissan350Z_Mod {
	displayName = "$STR_DZE_VEH_NISSAN350Z_MOD_1_NAME";
	original = "DZE_Veh_Nissan350Z_Mod";
	maxSpeed = 250;
	terrainCoef = 1.0;


	class Upgrades {
		DZE_Item_Upgrade_CarAVE[] = {"DZE_Veh_Nissan350Z_Mod_2",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarAVE",1 },{"DZE_Item_Metal_Parts",6},{"DZE_Item_Metal_Screws",4}}};
	};
};

// Armor 2
class DZE_Veh_Nissan350Z_Mod_2: DZE_Veh_Nissan350Z_Mod_1 {
	displayName = "$STR_DZE_VEH_NISSAN350Z_MOD_2_NAME";
	armor = 80;
	class HitPoints: HitPoints {
		class HitLFWheel: HitLFWheel {
			armor = 0.5;
		};
		class HitLBWheel: HitLBWheel {
			armor = 0.5;
		};
		class HitRFWheel: HitRFWheel {
			armor = 0.5;
		};
		class HitRBWheel: HitRBWheel {
			armor = 0.5;
		};
		class HitFuel: HitFuel {
			armor = 1;
		};
		class HitEngine: HitEngine {
			armor = 1;
		};
		class HitGlass1: HitGlass1 {
			armor = 1.3;
		};
		class HitGlass2: HitGlass2 {
			armor = 1.3;
		};
	};

	class Upgrades {
		DZE_Item_Upgrade_CarLRK[] = {"DZE_Veh_Nissan350Z_Mod_3",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Metal_Screws",2}}};
	};
};

// Cargo 3
class DZE_Veh_Nissan350Z_Mod_3: DZE_Veh_Nissan350Z_Mod_2 {
	displayName = "$STR_DZE_VEH_NISSAN350Z_MOD_3_NAME";
	transportMaxWeapons = 20;
	transportMaxMagazines = 100;
    transportMaxBackpacks = 8;

	class Upgrades {
		DZE_Item_Upgrade_CarTNK[] = {"DZE_Veh_Nissan350Z_Mod_4",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarTNK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Parts_FuelTank",2},{"DZE_Item_JerryCan_Fuel",4},{"DZE_Item_Metal_Screws",1}}};
	};
};

// Fuel 4
class DZE_Veh_Nissan350Z_Mod_4: DZE_Veh_Nissan350Z_Mod_3 {
	displayName = "$STR_DZE_VEH_NISSAN350Z_MOD_4_NAME";
	fuelCapacity = 250;

	class Upgrades {};
};

class DZE_Veh_Nissan350Z_Gold: DZE_Veh_Nissan350Z_Base {
	scope = 2;
	displayName = "$STR_DZE_VEH_NISSAN350Z_GOLD_NAME";
	descriptionShort = "$STR_DZE_VEH_NISSAN350Z_GOLD_DESC";
	hiddenselectionstextures[] =
	{
		"\z\addons\dayz_epoch_v\vehicles\nissan\data\nissan350z_atlas_co.paa",
		"\z\addons\dayz_epoch_v\vehicles\nissan\data\skins\skin_gold.paa",
		"\z\addons\dayz_epoch_v\vehicles\nissan\data\plates\licence2_co.paa"
	};

	class Upgrades {
		DZE_Item_Upgrade_CarORP[] = {"DZE_Veh_Nissan350Z_Gold_1",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarORP",1},{"DZE_Item_Parts_Engine",1},{"DZE_Item_Parts_Wheel",4},{"DZE_Item_Metal_Screws",2}}};
	};
};

// Performance 1
class DZE_Veh_Nissan350Z_Gold_1: DZE_Veh_Nissan350Z_Gold {
	displayName = "$STR_DZE_VEH_NISSAN350Z_GOLD_1_NAME";
	original = "DZE_Veh_Nissan350Z_Gold";
	maxSpeed = 250;
	terrainCoef = 1.0;


	class Upgrades {
		DZE_Item_Upgrade_CarAVE[] = {"DZE_Veh_Nissan350Z_Gold_2",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarAVE",1 },{"DZE_Item_Metal_Parts",6},{"DZE_Item_Metal_Screws",4}}};
	};
};

// Armor 2
class DZE_Veh_Nissan350Z_Gold_2: DZE_Veh_Nissan350Z_Gold_1 {
	displayName = "$STR_DZE_VEH_NISSAN350Z_GOLD_2_NAME";
	armor = 80;
	class HitPoints: HitPoints {
		class HitLFWheel: HitLFWheel {
			armor = 0.5;
		};
		class HitLBWheel: HitLBWheel {
			armor = 0.5;
		};
		class HitRFWheel: HitRFWheel {
			armor = 0.5;
		};
		class HitRBWheel: HitRBWheel {
			armor = 0.5;
		};
		class HitFuel: HitFuel {
			armor = 1;
		};
		class HitEngine: HitEngine {
			armor = 1;
		};
		class HitGlass1: HitGlass1 {
			armor = 1.3;
		};
		class HitGlass2: HitGlass2 {
			armor = 1.3;
		};
	};

	class Upgrades {
		DZE_Item_Upgrade_CarLRK[] = {"DZE_Veh_Nissan350Z_Gold_3",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Metal_Screws",2}}};
	};
};

// Cargo 3
class DZE_Veh_Nissan350Z_Gold_3: DZE_Veh_Nissan350Z_Gold_2 {
	displayName = "$STR_DZE_VEH_NISSAN350Z_GOLD_3_NAME";
	transportMaxWeapons = 20;
	transportMaxMagazines = 100;
    transportMaxBackpacks = 8;

	class Upgrades {
		DZE_Item_Upgrade_CarTNK[] = {"DZE_Veh_Nissan350Z_Gold_4",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarTNK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Parts_FuelTank",2},{"DZE_Item_JerryCan_Fuel",4},{"DZE_Item_Metal_Screws",1}}};
	};
};

// Fuel 4
class DZE_Veh_Nissan350Z_Gold_4: DZE_Veh_Nissan350Z_Gold_3 {
	displayName = "$STR_DZE_VEH_NISSAN350Z_GOLD_4_NAME";
	fuelCapacity = 250;

	class Upgrades {};
};

class DZE_Veh_Nissan350Z_Green: DZE_Veh_Nissan350Z_Base {
	scope = 2;
	displayName = "$STR_DZE_VEH_NISSAN350Z_GREEN_NAME";
	descriptionShort = "$STR_DZE_VEH_NISSAN350Z_GREEN_DESC";
	hiddenselectionstextures[] =
	{
		"\z\addons\dayz_epoch_v\vehicles\nissan\data\nissan350z_atlas_co.paa",
		"\z\addons\dayz_epoch_v\vehicles\nissan\data\skins\skin_green.paa",
		"\z\addons\dayz_epoch_v\vehicles\nissan\data\plates\licence3_co.paa"
	};

	class Upgrades {
		DZE_Item_Upgrade_CarORP[] = {"DZE_Veh_Nissan350Z_Green_1",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarORP",1},{"DZE_Item_Parts_Engine",1},{"DZE_Item_Parts_Wheel",4},{"DZE_Item_Metal_Screws",2}}};
	};
};

// Performance 1
class DZE_Veh_Nissan350Z_Green_1: DZE_Veh_Nissan350Z_Green {
	displayName = "$STR_DZE_VEH_NISSAN350Z_GREEN_1_NAME";
	original = "DZE_Veh_Nissan350Z_Green";
	maxSpeed = 250;
	terrainCoef = 1.0;


	class Upgrades {
		DZE_Item_Upgrade_CarAVE[] = {"DZE_Veh_Nissan350Z_Green_2",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarAVE",1 },{"DZE_Item_Metal_Parts",6},{"DZE_Item_Metal_Screws",4}}};
	};
};

// Armor 2
class DZE_Veh_Nissan350Z_Green_2: DZE_Veh_Nissan350Z_Green_1 {
	displayName = "$STR_DZE_VEH_NISSAN350Z_GREEN_2_NAME";
	armor = 80;
	class HitPoints: HitPoints {
		class HitLFWheel: HitLFWheel {
			armor = 0.5;
		};
		class HitLBWheel: HitLBWheel {
			armor = 0.5;
		};
		class HitRFWheel: HitRFWheel {
			armor = 0.5;
		};
		class HitRBWheel: HitRBWheel {
			armor = 0.5;
		};
		class HitFuel: HitFuel {
			armor = 1;
		};
		class HitEngine: HitEngine {
			armor = 1;
		};
		class HitGlass1: HitGlass1 {
			armor = 1.3;
		};
		class HitGlass2: HitGlass2 {
			armor = 1.3;
		};
	};

	class Upgrades {
		DZE_Item_Upgrade_CarLRK[] = {"DZE_Veh_Nissan350Z_Green_3",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Metal_Screws",2}}};
	};
};

// Cargo 3
class DZE_Veh_Nissan350Z_Green_3: DZE_Veh_Nissan350Z_Green_2 {
	displayName = "$STR_DZE_VEH_NISSAN350Z_GREEN_3_NAME";
	transportMaxWeapons = 20;
	transportMaxMagazines = 100;
    transportMaxBackpacks = 8;

	class Upgrades {
		DZE_Item_Upgrade_CarTNK[] = {"DZE_Veh_Nissan350Z_Green_4",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarTNK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Parts_FuelTank",2},{"DZE_Item_JerryCan_Fuel",4},{"DZE_Item_Metal_Screws",1}}};
	};
};

// Fuel 4
class DZE_Veh_Nissan350Z_Green_4: DZE_Veh_Nissan350Z_Green_3 {
	displayName = "$STR_DZE_VEH_NISSAN350Z_GREEN_4_NAME";
	fuelCapacity = 250;

	class Upgrades {};
};

class DZE_Veh_Nissan350Z_Black: DZE_Veh_Nissan350Z_Base {
	scope = 2;
	displayName = "$STR_DZE_VEH_NISSAN350Z_BLACK_NAME";
	descriptionShort = "$STR_DZE_VEH_NISSAN350Z_BLACK_DESC";
	hiddenselectionstextures[] =
	{
		"\z\addons\dayz_epoch_v\vehicles\nissan\data\nissan350z_atlas_co.paa",
		"\z\addons\dayz_epoch_v\vehicles\nissan\data\skins\skin_kiwi.paa",
		"\z\addons\dayz_epoch_v\vehicles\nissan\data\plates\licence5_co.paa"
	};

	class Upgrades {
		DZE_Item_Upgrade_CarORP[] = {"DZE_Veh_Nissan350Z_Black_1",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarORP",1},{"DZE_Item_Parts_Engine",1},{"DZE_Item_Parts_Wheel",4},{"DZE_Item_Metal_Screws",2}}};
	};
};

// Performance 1
class DZE_Veh_Nissan350Z_Black_1: DZE_Veh_Nissan350Z_Black {
	displayName = "$STR_DZE_VEH_NISSAN350Z_BLACK_1_NAME";
	original = "DZE_Veh_Nissan350Z_Black";
	maxSpeed = 250;
	terrainCoef = 1.0;


	class Upgrades {
		DZE_Item_Upgrade_CarAVE[] = {"DZE_Veh_Nissan350Z_Black_2",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarAVE",1 },{"DZE_Item_Metal_Parts",6},{"DZE_Item_Metal_Screws",4}}};
	};
};

// Armor 2
class DZE_Veh_Nissan350Z_Black_2: DZE_Veh_Nissan350Z_Black_1 {
	displayName = "$STR_DZE_VEH_NISSAN350Z_BLACK_2_NAME";
	armor = 80;
	class HitPoints: HitPoints {
		class HitLFWheel: HitLFWheel {
			armor = 0.5;
		};
		class HitLBWheel: HitLBWheel {
			armor = 0.5;
		};
		class HitRFWheel: HitRFWheel {
			armor = 0.5;
		};
		class HitRBWheel: HitRBWheel {
			armor = 0.5;
		};
		class HitFuel: HitFuel {
			armor = 1;
		};
		class HitEngine: HitEngine {
			armor = 1;
		};
		class HitGlass1: HitGlass1 {
			armor = 1.3;
		};
		class HitGlass2: HitGlass2 {
			armor = 1.3;
		};
	};

	class Upgrades {
		DZE_Item_Upgrade_CarLRK[] = {"DZE_Veh_Nissan350Z_Black_3",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Metal_Screws",2}}};
	};
};

// Cargo 3
class DZE_Veh_Nissan350Z_Black_3: DZE_Veh_Nissan350Z_Black_2 {
	displayName = "$STR_DZE_VEH_NISSAN350Z_BLACK_3_NAME";
	transportMaxWeapons = 20;
	transportMaxMagazines = 100;
    transportMaxBackpacks = 8;

	class Upgrades {
		DZE_Item_Upgrade_CarTNK[] = {"DZE_Veh_Nissan350Z_Black_4",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarTNK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Parts_FuelTank",2},{"DZE_Item_JerryCan_Fuel",4},{"DZE_Item_Metal_Screws",1}}};
	};
};

// Fuel 4
class DZE_Veh_Nissan350Z_Black_4: DZE_Veh_Nissan350Z_Black_3 {
	displayName = "$STR_DZE_VEH_NISSAN350Z_BLACK_4_NAME";
	fuelCapacity = 250;

	class Upgrades {};
};

class DZE_Veh_Nissan350Z_Pink: DZE_Veh_Nissan350Z_Base {
	scope = 2;
	displayName = "$STR_DZE_VEH_NISSAN350Z_PINK_NAME";
	descriptionShort = "$STR_DZE_VEH_NISSAN350Z_PINK_DESC";
	hiddenselectionstextures[] =
	{
		"\z\addons\dayz_epoch_v\vehicles\nissan\data\nissan350z_atlas_co.paa",
		"\z\addons\dayz_epoch_v\vehicles\nissan\data\skins\skin_pink.paa",
		"\z\addons\dayz_epoch_v\vehicles\nissan\data\plates\licence11_co.paa"
	};

	class Upgrades {
		DZE_Item_Upgrade_CarORP[] = {"DZE_Veh_Nissan350Z_Pink_1",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarORP",1},{"DZE_Item_Parts_Engine",1},{"DZE_Item_Parts_Wheel",4},{"DZE_Item_Metal_Screws",2}}};
	};
};

// Performance 1
class DZE_Veh_Nissan350Z_Pink_1: DZE_Veh_Nissan350Z_Pink {
	displayName = "$STR_DZE_VEH_NISSAN350Z_PINK_1_NAME";
	original = "DZE_Veh_Nissan350Z_Pink";
	maxSpeed = 250;
	terrainCoef = 1.0;


	class Upgrades {
		DZE_Item_Upgrade_CarAVE[] = {"DZE_Veh_Nissan350Z_Pink_2",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarAVE",1 },{"DZE_Item_Metal_Parts",6},{"DZE_Item_Metal_Screws",4}}};
	};
};

// Armor 2
class DZE_Veh_Nissan350Z_Pink_2: DZE_Veh_Nissan350Z_Pink_1 {
	displayName = "$STR_DZE_VEH_NISSAN350Z_PINK_2_NAME";
	armor = 80;
	class HitPoints: HitPoints {
		class HitLFWheel: HitLFWheel {
			armor = 0.5;
		};
		class HitLBWheel: HitLBWheel {
			armor = 0.5;
		};
		class HitRFWheel: HitRFWheel {
			armor = 0.5;
		};
		class HitRBWheel: HitRBWheel {
			armor = 0.5;
		};
		class HitFuel: HitFuel {
			armor = 1;
		};
		class HitEngine: HitEngine {
			armor = 1;
		};
		class HitGlass1: HitGlass1 {
			armor = 1.3;
		};
		class HitGlass2: HitGlass2 {
			armor = 1.3;
		};
	};

	class Upgrades {
		DZE_Item_Upgrade_CarLRK[] = {"DZE_Veh_Nissan350Z_Pink_3",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Metal_Screws",2}}};
	};
};

// Cargo 3
class DZE_Veh_Nissan350Z_Pink_3: DZE_Veh_Nissan350Z_Pink_2 {
	displayName = "$STR_DZE_VEH_NISSAN350Z_PINK_3_NAME";
	transportMaxWeapons = 20;
	transportMaxMagazines = 100;
    transportMaxBackpacks = 8;

	class Upgrades {
		DZE_Item_Upgrade_CarTNK[] = {"DZE_Veh_Nissan350Z_Pink_4",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarTNK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Parts_FuelTank",2},{"DZE_Item_JerryCan_Fuel",4},{"DZE_Item_Metal_Screws",1}}};
	};
};

// Fuel 4
class DZE_Veh_Nissan350Z_Pink_4: DZE_Veh_Nissan350Z_Pink_3 {
	displayName = "$STR_DZE_VEH_NISSAN350Z_PINK_4_NAME";
	fuelCapacity = 250;

	class Upgrades {};
};

class DZE_Veh_Nissan350Z_Red: DZE_Veh_Nissan350Z_Base {
	scope = 2;
	displayName = "$STR_DZE_VEH_NISSAN350Z_RED_NAME";
	descriptionShort = "$STR_DZE_VEH_NISSAN350Z_RED_DESC";
	hiddenselectionstextures[] =
	{
		"\z\addons\dayz_epoch_v\vehicles\nissan\data\nissan350z_atlas_co.paa",
		"\z\addons\dayz_epoch_v\vehicles\nissan\data\skins\skin_red.paa",
		"\z\addons\dayz_epoch_v\vehicles\nissan\data\plates\licence7_co.paa"
	};

	class Upgrades {
		DZE_Item_Upgrade_CarORP[] = {"DZE_Veh_Nissan350Z_Red_1",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarORP",1},{"DZE_Item_Parts_Engine",1},{"DZE_Item_Parts_Wheel",4},{"DZE_Item_Metal_Screws",2}}};
	};
};

// Performance 1
class DZE_Veh_Nissan350Z_Red_1: DZE_Veh_Nissan350Z_Red {
	displayName = "$STR_DZE_VEH_NISSAN350Z_RED_1_NAME";
	original = "DZE_Veh_Nissan350Z_Red";
	maxSpeed = 250;
	terrainCoef = 1.0;


	class Upgrades {
		DZE_Item_Upgrade_CarAVE[] = {"DZE_Veh_Nissan350Z_Red_2",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarAVE",1 },{"DZE_Item_Metal_Parts",6},{"DZE_Item_Metal_Screws",4}}};
	};
};

// Armor 2
class DZE_Veh_Nissan350Z_Red_2: DZE_Veh_Nissan350Z_Red_1 {
	displayName = "$STR_DZE_VEH_NISSAN350Z_RED_2_NAME";
	armor = 80;
	class HitPoints: HitPoints {
		class HitLFWheel: HitLFWheel {
			armor = 0.5;
		};
		class HitLBWheel: HitLBWheel {
			armor = 0.5;
		};
		class HitRFWheel: HitRFWheel {
			armor = 0.5;
		};
		class HitRBWheel: HitRBWheel {
			armor = 0.5;
		};
		class HitFuel: HitFuel {
			armor = 1;
		};
		class HitEngine: HitEngine {
			armor = 1;
		};
		class HitGlass1: HitGlass1 {
			armor = 1.3;
		};
		class HitGlass2: HitGlass2 {
			armor = 1.3;
		};
	};

	class Upgrades {
		DZE_Item_Upgrade_CarLRK[] = {"DZE_Veh_Nissan350Z_Red_3",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Metal_Screws",2}}};
	};
};

// Cargo 3
class DZE_Veh_Nissan350Z_Red_3: DZE_Veh_Nissan350Z_Red_2 {
	displayName = "$STR_DZE_VEH_NISSAN350Z_RED_3_NAME";
	transportMaxWeapons = 20;
	transportMaxMagazines = 100;
    transportMaxBackpacks = 8;

	class Upgrades {
		DZE_Item_Upgrade_CarTNK[] = {"DZE_Veh_Nissan350Z_Red_4",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarTNK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Parts_FuelTank",2},{"DZE_Item_JerryCan_Fuel",4},{"DZE_Item_Metal_Screws",1}}};
	};
};

// Fuel 4
class DZE_Veh_Nissan350Z_Red_4: DZE_Veh_Nissan350Z_Red_3 {
	displayName = "$STR_DZE_VEH_NISSAN350Z_RED_4_NAME";
	fuelCapacity = 250;

	class Upgrades {};
};

class DZE_Veh_Nissan350Z_Ruben: DZE_Veh_Nissan350Z_Base {
	scope = 2;
	displayName = "$STR_DZE_VEH_NISSAN350Z_RUBEN_NAME";
	descriptionShort = "$STR_DZE_VEH_NISSAN350Z_RUBEN_DESC";
	hiddenselectionstextures[] =
	{
		"\z\addons\dayz_epoch_v\vehicles\nissan\data\nissan350z_atlas_co.paa",
		"\z\addons\dayz_epoch_v\vehicles\nissan\data\skins\skin_ruben.paa",
		"\z\addons\dayz_epoch_v\vehicles\nissan\data\plates\licence10_co.paa"
	};

	class Upgrades {
		DZE_Item_Upgrade_CarORP[] = {"DZE_Veh_Nissan350Z_Ruben_1",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarORP",1},{"DZE_Item_Parts_Engine",1},{"DZE_Item_Parts_Wheel",4},{"DZE_Item_Metal_Screws",2}}};
	};
};

// Performance 1
class DZE_Veh_Nissan350Z_Ruben_1: DZE_Veh_Nissan350Z_Ruben {
	displayName = "$STR_DZE_VEH_NISSAN350Z_RUBEN_1_NAME";
	original = "DZE_Veh_Nissan350Z_Ruben";
	maxSpeed = 250;
	terrainCoef = 1.0;


	class Upgrades {
		DZE_Item_Upgrade_CarAVE[] = {"DZE_Veh_Nissan350Z_Ruben_2",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarAVE",1 },{"DZE_Item_Metal_Parts",6},{"DZE_Item_Metal_Screws",4}}};
	};
};

// Armor 2
class DZE_Veh_Nissan350Z_Ruben_2: DZE_Veh_Nissan350Z_Ruben_1 {
	displayName = "$STR_DZE_VEH_NISSAN350Z_RUBEN_2_NAME";
	armor = 80;
	class HitPoints: HitPoints {
		class HitLFWheel: HitLFWheel {
			armor = 0.5;
		};
		class HitLBWheel: HitLBWheel {
			armor = 0.5;
		};
		class HitRFWheel: HitRFWheel {
			armor = 0.5;
		};
		class HitRBWheel: HitRBWheel {
			armor = 0.5;
		};
		class HitFuel: HitFuel {
			armor = 1;
		};
		class HitEngine: HitEngine {
			armor = 1;
		};
		class HitGlass1: HitGlass1 {
			armor = 1.3;
		};
		class HitGlass2: HitGlass2 {
			armor = 1.3;
		};
	};

	class Upgrades {
		DZE_Item_Upgrade_CarLRK[] = {"DZE_Veh_Nissan350Z_Ruben_3",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Metal_Screws",2}}};
	};
};

// Cargo 3
class DZE_Veh_Nissan350Z_Ruben_3: DZE_Veh_Nissan350Z_Ruben_2 {
	displayName = "$STR_DZE_VEH_NISSAN350Z_RUBEN_3_NAME";
	transportMaxWeapons = 20;
	transportMaxMagazines = 100;
    transportMaxBackpacks = 8;

	class Upgrades {
		DZE_Item_Upgrade_CarTNK[] = {"DZE_Veh_Nissan350Z_Ruben_4",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarTNK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Parts_FuelTank",2},{"DZE_Item_JerryCan_Fuel",4},{"DZE_Item_Metal_Screws",1}}};
	};
};

// Fuel 4
class DZE_Veh_Nissan350Z_Ruben_4: DZE_Veh_Nissan350Z_Ruben_3 {
	displayName = "$STR_DZE_VEH_NISSAN350Z_RUBEN_4_NAME";
	fuelCapacity = 250;

	class Upgrades {};
};

class DZE_Veh_Nissan350Z_V: DZE_Veh_Nissan350Z_Base {
	scope = 2;
	displayName = "$STR_DZE_VEH_NISSAN350Z_V_NAME";
	descriptionShort = "$STR_DZE_VEH_NISSAN350Z_V_DESC";
	hiddenselectionstextures[] =
	{
		"\z\addons\dayz_epoch_v\vehicles\nissan\data\nissan350z_atlas_co.paa",
		"\z\addons\dayz_epoch_v\vehicles\nissan\data\skins\skin_v.paa",
		"\z\addons\dayz_epoch_v\vehicles\nissan\data\plates\licence12_co.paa"
	};

	class Upgrades {
		DZE_Item_Upgrade_CarORP[] = {"DZE_Veh_Nissan350Z_V_1",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarORP",1},{"DZE_Item_Parts_Engine",1},{"DZE_Item_Parts_Wheel",4},{"DZE_Item_Metal_Screws",2}}};
	};
};

// Performance 1
class DZE_Veh_Nissan350Z_V_1: DZE_Veh_Nissan350Z_V {
	displayName = "$STR_DZE_VEH_NISSAN350Z_V_1_NAME";
	original = "DZE_Veh_Nissan350Z_V";
	maxSpeed = 250;
	terrainCoef = 1.0;


	class Upgrades {
		DZE_Item_Upgrade_CarAVE[] = {"DZE_Veh_Nissan350Z_V_2",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarAVE",1 },{"DZE_Item_Metal_Parts",6},{"DZE_Item_Metal_Screws",4}}};
	};
};

// Armor 2
class DZE_Veh_Nissan350Z_V_2: DZE_Veh_Nissan350Z_V_1 {
	displayName = "$STR_DZE_VEH_NISSAN350Z_V_2_NAME";
	armor = 80;
	class HitPoints: HitPoints {
		class HitLFWheel: HitLFWheel {
			armor = 0.5;
		};
		class HitLBWheel: HitLBWheel {
			armor = 0.5;
		};
		class HitRFWheel: HitRFWheel {
			armor = 0.5;
		};
		class HitRBWheel: HitRBWheel {
			armor = 0.5;
		};
		class HitFuel: HitFuel {
			armor = 1;
		};
		class HitEngine: HitEngine {
			armor = 1;
		};
		class HitGlass1: HitGlass1 {
			armor = 1.3;
		};
		class HitGlass2: HitGlass2 {
			armor = 1.3;
		};
	};

	class Upgrades {
		DZE_Item_Upgrade_CarLRK[] = {"DZE_Veh_Nissan350Z_V_3",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Metal_Screws",2}}};
	};
};

// Cargo 3
class DZE_Veh_Nissan350Z_V_3: DZE_Veh_Nissan350Z_V_2 {
	displayName = "$STR_DZE_VEH_NISSAN350Z_V_3_NAME";
	transportMaxWeapons = 20;
	transportMaxMagazines = 100;
    transportMaxBackpacks = 8;

	class Upgrades {
		DZE_Item_Upgrade_CarTNK[] = {"DZE_Veh_Nissan350Z_V_4",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarTNK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Parts_FuelTank",2},{"DZE_Item_JerryCan_Fuel",4},{"DZE_Item_Metal_Screws",1}}};
	};
};

// Fuel 4
class DZE_Veh_Nissan350Z_V_4: DZE_Veh_Nissan350Z_V_3 {
	displayName = "$STR_DZE_VEH_NISSAN350Z_V_4_NAME";
	fuelCapacity = 250;

	class Upgrades {};
};

class DZE_Veh_Nissan350Z_Yellow: DZE_Veh_Nissan350Z_Base {
	scope = 2;
	displayName = "$STR_DZE_VEH_NISSAN350Z_YELLOW_NAME";
	descriptionShort = "$STR_DZE_VEH_NISSAN350Z_YELLOW_DESC";
	hiddenselectionstextures[] =
	{
		"\z\addons\dayz_epoch_v\vehicles\nissan\data\nissan350z_atlas_co.paa",
		"\z\addons\dayz_epoch_v\vehicles\nissan\data\skins\skin_yellow.paa",
		"\z\addons\dayz_epoch_v\vehicles\nissan\data\plates\licence13_co.paa"
	};

	class Upgrades {
		DZE_Item_Upgrade_CarORP[] = {"DZE_Veh_Nissan350Z_Yellow_1",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarORP",1},{"DZE_Item_Parts_Engine",1},{"DZE_Item_Parts_Wheel",4},{"DZE_Item_Metal_Screws",2}}};
	};
};

// Performance 1
class DZE_Veh_Nissan350Z_Yellow_1: DZE_Veh_Nissan350Z_Yellow {
	displayName = "$STR_DZE_VEH_NISSAN350Z_YELLOW_1_NAME";
	original = "DZE_Veh_Nissan350Z_Yellow";
	maxSpeed = 250;
	terrainCoef = 1.0;


	class Upgrades {
		DZE_Item_Upgrade_CarAVE[] = {"DZE_Veh_Nissan350Z_Yellow_2",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarAVE",1 },{"DZE_Item_Metal_Parts",6},{"DZE_Item_Metal_Screws",4}}};
	};
};

// Armor 2
class DZE_Veh_Nissan350Z_Yellow_2: DZE_Veh_Nissan350Z_Yellow_1 {
	displayName = "$STR_DZE_VEH_NISSAN350Z_YELLOW_2_NAME";
	armor = 80;
	class HitPoints: HitPoints {
		class HitLFWheel: HitLFWheel {
			armor = 0.5;
		};
		class HitLBWheel: HitLBWheel {
			armor = 0.5;
		};
		class HitRFWheel: HitRFWheel {
			armor = 0.5;
		};
		class HitRBWheel: HitRBWheel {
			armor = 0.5;
		};
		class HitFuel: HitFuel {
			armor = 1;
		};
		class HitEngine: HitEngine {
			armor = 1;
		};
		class HitGlass1: HitGlass1 {
			armor = 1.3;
		};
		class HitGlass2: HitGlass2 {
			armor = 1.3;
		};
	};

	class Upgrades {
		DZE_Item_Upgrade_CarLRK[] = {"DZE_Veh_Nissan350Z_Yellow_3",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Metal_Screws",2}}};
	};
};

// Cargo 3
class DZE_Veh_Nissan350Z_Yellow_3: DZE_Veh_Nissan350Z_Yellow_2 {
	displayName = "$STR_DZE_VEH_NISSAN350Z_YELLOW_3_NAME";
	transportMaxWeapons = 20;
	transportMaxMagazines = 100;
    transportMaxBackpacks = 8;

	class Upgrades {
		DZE_Item_Upgrade_CarTNK[] = {"DZE_Veh_Nissan350Z_Yellow_4",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarTNK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Parts_FuelTank",2},{"DZE_Item_JerryCan_Fuel",4},{"DZE_Item_Metal_Screws",1}}};
	};
};

// Fuel 4
class DZE_Veh_Nissan350Z_Yellow_4: DZE_Veh_Nissan350Z_Yellow_3 {
	displayName = "$STR_DZE_VEH_NISSAN350Z_YELLOW_4_NAME";
	fuelCapacity = 250;

	class Upgrades {};
};
