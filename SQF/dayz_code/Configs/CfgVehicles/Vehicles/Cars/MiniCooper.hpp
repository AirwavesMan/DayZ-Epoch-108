class DZE_Veh_MiniCooper_Base: DZE_Veh_Car_Base {
	scope = 0;
	displayName = "Mini Cooper";
	model = "\z\addons\dayz_epoch_v\vehicles\mini\dze_cooper_s";
	picture = "\dayz_epoch_c\icons\vehicles\minicooper.paa";
	driverAction = "Golf_Driver";
	transportsoldier = 1;
	fuelCapacity = 100;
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
	maxSpeed = 110;
	cargoaction[] = {"Hatchback_Cargo01"};

	DZE_MACRO_VEHICLE_CLEAR_CARGO
	hiddenselections[] = {"camo1"};
	hiddenselectionstextures[]= {"\z\addons\dayz_epoch_v\vehicles\mini\data\dze_mini_co.paa"};


	class damage {
		tex[]={};
		mat[]=
		{
			"z\addons\dayz_epoch_v\vehicles\mini\data\dze_mini.rvmat",
			"z\addons\dayz_epoch_v\vehicles\mini\data\dze_mini_damage.rvmat",
			"z\addons\dayz_epoch_v\vehicles\mini\data\dze_mini_destruct.rvmat",

			"z\addons\dayz_epoch_v\vehicles\mini\data\dze_mini_glass.rvmat",
			"Ca\wheeled_E\Data\auta_skla_damage.rvmat",
			"Ca\wheeled_E\Data\auta_skla_damage.rvmat"
		};
	};

	class NVGMarkers {};
	soundGear[]={,db-75,1};
	insideSoundCoef = 0.9;
	SoundGetIn[]={"ca\sounds\Vehicles\wheeled\GOLF\ext\ext-golf-getout",db-5,1};
	SoundGetOut[]={"ca\sounds\Vehicles\wheeled\GOLF\ext\ext-golf-getout",db-5,1, 40};
	soundEngineOnInt[] = {"ca\sounds\Vehicles\Wheeled\GOLF\int\int-golf-start-1", db-5, 1.0};
	soundEngineOnExt[] = {"ca\sounds\Vehicles\Wheeled\GOLF\ext\ext-golf-start-1", db-5, 1.0, 250};
	soundEngineOffInt[] ={"ca\sounds\vehicles\Wheeled\GOLF\int\int-golf-stop-1", db-5, 1.0};
	soundEngineOffExt[] ={"ca\sounds\vehicles\Wheeled\GOLF\ext\ext-golf-stop-1", db-5, 1.0, 250};
	buildCrash0[]={"Ca\sounds\Vehicles\Crash\crash_building_01", db-3, 1, 200};
	buildCrash1[]={"Ca\sounds\Vehicles\Crash\crash_building_02", db-3, 1, 200};
	buildCrash2[]={"Ca\sounds\Vehicles\Crash\crash_building_03", db-3, 1, 200};
	buildCrash3[]={"Ca\sounds\Vehicles\Crash\crash_building_04", db-3, 1, 200};
	soundBuildingCrash[]={buildCrash0, 0.25, buildCrash1, 0.25, buildCrash2, 0.25, buildCrash3, 0.25};
	WoodCrash0[]={"Ca\sounds\Vehicles\Crash\crash_mix_wood_01", db-3, 1, 200};
	WoodCrash1[]={"Ca\sounds\Vehicles\Crash\crash_mix_wood_02", db-3, 1, 200};
	WoodCrash2[]={"Ca\sounds\Vehicles\Crash\crash_mix_wood_03", db-3, 1, 200};
	WoodCrash3[]={"Ca\sounds\Vehicles\Crash\crash_mix_wood_04", db-3, 1, 200};
	WoodCrash4[]={"Ca\sounds\Vehicles\Crash\crash_mix_wood_05", db-3, 1, 200};
	WoodCrash5[]={"Ca\sounds\Vehicles\Crash\crash_mix_wood_06", db-3, 1, 200};
	soundWoodCrash[]={woodCrash0, 0.166, woodCrash1, 0.166, woodCrash2, 0.166, woodCrash3, 0.166,woodCrash4, 0.166,woodCrash5, 0.166};
	ArmorCrash0[]={"Ca\sounds\Vehicles\Crash\crash_vehicle_01", db-3, 1, 200};
	ArmorCrash1[]={"Ca\sounds\Vehicles\Crash\crash_vehicle_02", db-3, 1, 200};
	ArmorCrash2[]={"Ca\sounds\Vehicles\Crash\crash_vehicle_03", db-3, 1, 200};
	ArmorCrash3[]={"Ca\sounds\Vehicles\Crash\crash_vehicle_04", db-3, 1, 200};
	soundArmorCrash[]={ArmorCrash0, 0.25, ArmorCrash1, 0.25, ArmorCrash2, 0.25, ArmorCrash3, 0.25};




	class SoundEvents {
		class AccelerationIn {
			limit = "0.15";
			expression = "engineOn*(1-camPos)*2*gmeterZ*((speed factor[1.5, 5]) min (speed factor[5, 1.5]))";
			sound[] = {"ca\sounds\Vehicles\Wheeled\GOLF\int\int-golf-acce-1", db-1, 1.0};
		};
		class AccelerationOut {
			limit = "0.15";
			expression = "engineOn*camPos*2*gmeterZ*((speed factor[1.5, 5]) min (speed factor[5, 1.5]))";
			sound[] = {"ca\sounds\Vehicles\Wheeled\GOLF\ext\ext-golf-acce-1", db-5, 1.0, 250};
		};
	};
	class Sounds {
		class Engine {
			frequency = "(randomizer*0.05+1.25)*rpm";
			volume = "camPos*engineOn*((rpm factor[0.25, 0.4]) min (rpm factor[0.6, 0.45]))";
			sound[] =  {"ca\sounds\Vehicles\Wheeled\GOLF\ext\ext-golf-low-1", db-8, 1.0, 300};
		};
		class EngineHighOut {
			frequency = "(randomizer*0.05+1.1)*rpm";
			volume = "camPos*engineOn*(rpm factor[0.5, 0.9])";
			sound[] = {"ca\sounds\Vehicles\Wheeled\GOLF\ext\ext-golf-high-1", db-8, 0.8, 450};
		};
		class IdleOut {
			frequency = "1";
			volume = "engineOn*camPos*(rpm factor[0.4, 0])";
			sound[] = {"ca\sounds\Vehicles\Wheeled\GOLF\ext\ext-golf-idle-1", db-10, 1.0, 100};
		};
		class TiresRockOut {
			frequency = "1";
			volume = "camPos*rock*(speed factor[4, 20])";
			sound[] = {"\ca\SOUNDS\Vehicles\Wheeled\Tires\ext\ext-tires-rock2", db-25, 1.0, 40};
		};
		class TiresSandOut {
			frequency = "1";
			volume = "camPos*sand*(speed factor[4, 20])";
			sound[] = {"\ca\SOUNDS\Vehicles\Wheeled\Tires\ext\ext-tires-sand2", db-25, 1.0, 40};
		};
		class TiresGrassOut {
			frequency = "1";
			volume = "camPos*grass*(speed factor[4, 20])";
			sound[] = {"\ca\SOUNDS\Vehicles\Wheeled\Tires\ext\ext-tires-grass3", db-25, 1.0, 40};
		};
		class TiresMudOut {
			frequency = "1";
			volume = "camPos*mud*(speed factor[4, 20])";
			sound[] = {"\ca\SOUNDS\Vehicles\Wheeled\Tires\ext\ext-tires-mud2", db-25, 1.0, 40};
		};
		class TiresGravelOut {
			frequency = "1";
			volume = "camPos*gravel*(speed factor[4, 20])";
			sound[] = {"\ca\SOUNDS\Vehicles\Wheeled\Tires\ext\ext-tires-gravel2", db-25, 1.0, 40};
		};
		class TiresAsphaltOut {
			frequency = "1";
			volume = "camPos*asphalt*(speed factor[4, 20])";
			sound[] = {"\ca\SOUNDS\Vehicles\Wheeled\Tires\ext\ext-tires-asphalt3", db-25, 1.0, 40};
		};
		class NoiseOut {
			frequency = "1";
			volume = "camPos*(damper0 max 0.036)*(speed factor[0, 8])";
			sound[] = {"ca\sounds\Vehicles\Wheeled\Noises\ext\noise2", db-25, 1.0, 40};
		};
	/* --------------------------------- */
	//			 INTERNAL SOUNDS GOLF				 //
	/* --------------------------------- */
		class EngineLowIn {
			frequency = "(randomizer*0.05+1.3)*rpm";
			volume = "(1-camPos)*engineOn*((rpm factor[0.3, 0.5]) min (rpm factor[0.7, 0.52]))";
			sound[] = {"ca\sounds\Vehicles\Wheeled\GOLF\int\int-golf-low-1", db-3, 1.0};
		};
		class EngineHighIn {
			frequency = "(randomizer*0.05+1.2)*rpm";
			volume = "(1-camPos)*engineOn*(rpm factor[0.6, 1.0])";
			sound[] = {"ca\sounds\Vehicles\Wheeled\GOLF\int\int-golf-high-1", db-3, 0.95};
		};
		class IdleIn {
			frequency = "1";
			volume = "(1-camPos)*engineOn*(rpm factor[0.4, 0])";
			sound[] = {"ca\sounds\Vehicles\Wheeled\GOLF\int\int-golf-idle-1", db-5, 1.0};
		};

		class TiresRockIn {
			frequency = "1";
			volume = "(1-camPos)*rock*(speed factor[2, 20])";
			sound[] = {"\ca\SOUNDS\Vehicles\Wheeled\Tires\int\int-tires-rock2", db-23, 1.0};
		};
		class TiresSandIn {
			frequency = "1";
			volume = "(1-camPos)*sand*(speed factor[2, 20])";
			sound[] = {"\ca\SOUNDS\Vehicles\Wheeled\Tires\int\int-tires-sand2", db-23, 1.0};
		};
		class TiresGrassIn {
			frequency = "1";
			volume = "(1-camPos)*grass*(speed factor[2, 20])";
			sound[] = {"\ca\SOUNDS\Vehicles\Wheeled\Tires\int\int-tires-grass3", db-23, 1.0};
		};
		class TiresMudIn {
			frequency = "1";
			volume = "(1-camPos)*mud*(speed factor[2, 20])";
			sound[] = {"\ca\SOUNDS\Vehicles\Wheeled\Tires\int\int-tires-mud2", db-23, 1.0};
		};
		class TiresGravelIn {
			frequency = "1";
			volume = "(1-camPos)*gravel*(speed factor[2, 20])";
			sound[] = {"\ca\SOUNDS\Vehicles\Wheeled\Tires\int\int-tires-gravel2", db-23, 1.0};
		};
		class TiresAsphaltIn {
			frequency = "1";
			volume = "(1-camPos)*asphalt*(speed factor[2, 20])";
			sound[] = {"\ca\SOUNDS\Vehicles\Wheeled\Tires\int\int-tires-asphalt3", db-25, 1.0};
		};
		class NoiseIn {
			frequency = "1";
			volume = "(damper0 max 0.03)*(speed factor[0, 8])*(1-camPos)"; //definice INSIDE zvuku
			sound[] = {"ca\sounds\Vehicles\Wheeled\Noises\int\noise2", db-20, 1.0};
		};
		// original environment sound, suppressed now
		class Movement {
			sound = "soundEnviron";
			frequency = "1";
			volume = "0";
		};
	};
};

class DZE_Veh_MiniCooper_Red: DZE_Veh_MiniCooper_Base {
	scope = 2;
	displayName = "$STR_DZE_VEH_MINICOOPER_RED_NAME";
	descriptionShort = "$STR_DZE_VEH_MINICOOPER_RED_DESC";
	terrainCoef = 5;

	class Upgrades {
		DZE_Item_Upgrade_CarORP[] = {"DZE_Veh_MiniCooper_Red_1",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarORP",1},{"DZE_Item_Parts_Engine",1},{"DZE_Item_Parts_Wheel",4},{"DZE_Item_Metal_Screws",2}}};
	};
};

// Performance 1
class DZE_Veh_MiniCooper_Red_1: DZE_Veh_MiniCooper_Red {
	displayName = "$STR_DZE_VEH_MINICOOPER_RED_1_NAME";
	original = "DZE_Veh_MiniCooper_Red";
	maxSpeed = 260;
	terrainCoef = 2.5;

	class Upgrades {
		DZE_Item_Upgrade_CarAVE[] = {"DZE_Veh_MiniCooper_Red_2",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarAVE",1},{"DZE_Item_Metal_Parts",6},{"DZE_Item_Metal_Screws",4}}};
	};
};

// Armor 2
class DZE_Veh_MiniCooper_Red_2: DZE_Veh_MiniCooper_Red_1 {
	displayName = "$STR_DZE_VEH_MINICOOPER_RED_2_NAME";
	armor = 55;
	damageResistance = 0.02099;
	class HitPoints: HitPoints {
		class HitLFWheel: HitLFWheel {
			armor = 0.3;
		};
		class HitLBWheel: HitLBWheel {
			armor = 0.3;
		};
		class HitRFWheel: HitRFWheel {
			armor = 0.3;
		};
		class HitRBWheel: HitRBWheel {
			armor = 0.3;
		};
		class HitFuel: HitFuel {
			armor = 0.5;
		};
		class HitEngine: HitEngine {
			armor = 1;
		};
		class HitGlass1: HitGlass1 {
			armor = 0.3;
		};
		class HitGlass2: HitGlass2 {
			armor = 0.3;
		};
		class HitGlass3: HitGlass3 {
			armor = 0.3;
		};
		class HitGlass4: HitGlass4 {
			armor = 0.3;
		};
	};

	class Upgrades {
		DZE_Item_Upgrade_CarLRK[] = {"DZE_Veh_MiniCooper_Red_3",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Metal_Screws",2}}};
	};
};

// Cargo 3
class DZE_Veh_MiniCooper_Red_3: DZE_Veh_MiniCooper_Red_2 {
	displayName = "$STR_DZE_VEH_MINICOOPER_RED_3_NAME";
	transportMaxWeapons = 20;
	transportMaxMagazines = 100;
    transportMaxBackpacks = 4;

	class Upgrades {
		DZE_Item_Upgrade_CarTNK[] = {"DZE_Veh_MiniCooper_Red_4",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarTNK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Parts_FuelTank",1},{"DZE_Item_JerryCan_Fuel",2},{"DZE_Item_Metal_Screws",1}}};
	};
};

// Fuel 4
class DZE_Veh_MiniCooper_Red_4: DZE_Veh_MiniCooper_Red_3 {
	displayName = "$STR_DZE_VEH_MINICOOPER_RED_4_NAME";
	fuelCapacity = 150;

	class Upgrades {};
};
