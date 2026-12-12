class DZE_Veh_Dingo_Base: Car {
	scope = 0;
	displayName = "$STR_ACR_DN_DINGO_MG";
	model = "\CA\Wheeled_ACR\Dingo\AMT_Dingo2a2_MG";
	Picture = "\Ca\Wheeled_ACR\Data\UI\Picture_Dingo2MG_CA.paa";
	Icon = "\Ca\Wheeled_ACR\Data\UI\Icon_Dingo2_CA.paa";
	memoryPointSupply = "zamerny";
	driverAction = "HMMWV_Driver_EP1";
	unitInfoType = "UnitInfoShip";
	vehicleClass = "DZE Vehicles Cars";
	transportMaxWeapons = 20;
	transportMaxMagazines = 100;
	transportMaxBackpacks = 6;

	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_NORMAL
	wheelCircumference = 3.5168;
	mapSize = 5;
	damperSize = 0.2;
	damperForce = 1;
	damperDamping = 1;
	htMin = 60;
	htMax = 1800;
	afMax = 200;
	mfMax = 100;
	mFact = 1;
	tBody = 200;
	armor = 40;
	armorGlass = 0.05;
	armorWheels = 0.1;
	damageResistance = 0.00562;
	turnCoef = 4;
	steerAheadPlan = 0.2;
	steerAheadSimul = 0.4;
	predictTurnPlan = 0.9;
	predictTurnSimul = 0.5;
	brakeDistance = 8.5;
	terrainCoef = 2.0;
	supplyRadius = 1.8;
	type = 1;
	soundServo[] = {"\Ca\sounds\Vehicles\Servos\turret-1",0.01,1.0,10};
	soundEnviron[] = {"",0.56234133,1};
	transportSoldier = 4;

	class Library {
		libTextDesc = "$STR_ACR_LIB_DINGO";
	};
	cargoAction[] = {"HMMWV_Cargo_EP1","HMMWV_Cargo02_EP1"};
	cargoIsCoDriver[] = {1,0};
	castDriverShadow = 0;
	radarType = 0;
	threat[] = {1,0.1,0.4};
	crewVulnerable = 1;
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			gun = "mainGun";
			body = "mainTurret";
			gunnerAction = "HMMWV_Gunner04_EP1";
			stabilizedInAxes = "StabilizedInAxesBoth";
			gunnerOpticsModel = "\ca\Weapons\2Dscope_RWS";
			hasGunner = 1;
			weapons[] = {"DZE_WepVeh_M240"};
			magazines[] = {"DZE_Mag_100Rnd_762x51_M240","DZE_Mag_100Rnd_762x51_M240","DZE_Mag_100Rnd_762x51_M240","DZE_Mag_100Rnd_762x51_M240"};
			minElev = -25;
			maxElev = 60;
			viewGunnerInExternal = 0;
			castGunnerShadow = 1;
			gunnerForceOptics = 1;
			class ViewOptics {
				initAngleX = 0;
				minAngleX = -30;
				maxAngleX = 60;
				initAngleY = 0;
				minAngleY = -100;
				maxAngleY = 100;
				initFov = 0.3;
				minFov = 0.015;
				maxFov = 0.3;
				visionMode[] = {"Normal"};
			};
			soundServo[] = {"\Ca\sounds\Vehicles\Servos\turret-1",0.01,1.0,10};
		};
	};
	class AnimationSources: AnimationSources {
		class HitGlass1;
		class HitGlass5: HitGlass1 {
			hitpoint = "HitGlass5";
		};
	};
	class HitPoints: HitPoints {
		class HitEngine {
			name = "engine";
			visual = "";
			armor = 0.5;
			material = -1;
			passThrough = 1;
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
		class HitGlass5: HitGlass4 {
			name = "glass5";
			visual = "glass5";
		};
		class HitLFWheel: HitLFWheel {
			armor = 0.15;
		};
		class HitLBWheel: HitLBWheel {
			armor = 0.15;
		};
		class HitRFWheel: HitRFWheel {
			armor = 0.15;
		};
		class HitRBWheel: HitRBWheel {
			armor = 0.15;
		};
		class HitFuel {
			name = "fueltank";
			visual = "";
			armor = 0.14;
			material = -1;
			passThrough = 1;
		};
	};
	class Damage {
		tex[] = {};
		mat[] = {"CA\Wheeled_ACR\Dingo\Data\karrosse.rvmat","CA\Wheeled_ACR\Dingo\Data\karrosse_dam.rvmat","CA\Wheeled_ACR\Dingo\Data\karrosse_des.rvmat","CA\Wheeled_ACR\Dingo\Data\karrosse_innen.rvmat","CA\Wheeled_ACR\Dingo\Data\karrosse_innen.rvmat","CA\Wheeled_ACR\Dingo\Data\karrosse_innen_des.rvmat","CA\Wheeled_ACR\Dingo\Data\teile.rvmat","CA\Wheeled_ACR\Dingo\Data\teile_dam.rvmat","CA\Wheeled_ACR\Dingo\Data\teile_des.rvmat","CA\Wheeled_ACR\Dingo\Data\teile_innen.rvmat","CA\Wheeled_ACR\Dingo\Data\teile_innen.rvmat","CA\Wheeled_ACR\Dingo\Data\teile_innen_des.rvmat","CA\Wheeled_ACR\Dingo\Data\FLW200.rvmat","CA\Wheeled_ACR\Dingo\Data\FLW200_dam.rvmat","CA\Wheeled_ACR\Dingo\Data\FLW200_des.rvmat","CA\Wheeled_ACR\Dingo\Data\plane.rvmat","CA\Wheeled_ACR\Dingo\Data\plane_dam.rvmat","CA\Wheeled_ACR\Dingo\Data\FLW200_des.rvmat","CA\Wheeled_ACR\Dingo\Data\alpha_glass.rvmat","CA\Wheeled_ACR\Dingo\Data\alpha_glass_dam.rvmat","CA\Wheeled_ACR\Dingo\Data\alpha_glass_des.rvmat"};
	};
	HiddenSelections[] = {"camo1","camo2","camo5","camo6"};
	HiddenSelectionsTextures[] = {"\ca\wheeled_acr\dingo\data\acr_karosse_wdl_co","\ca\wheeled_acr\dingo\data\a_teile_co","\ca\wheeled_acr\dingo\data\FLW100_co","\ca\wheeled_acr\dingo\data\FLW200_co"};
	soundGear[] = {"",0.00017782794,1};
	insideSoundCoef = 0.8;
	SoundGetIn[] = {"ca\Sounds_ACR\wheeled\Dingo\door",0.56234133,1,40};
	SoundGetOut[] = {"ca\Sounds_ACR\wheeled\Dingo\door",0.56234133,1,40};
	soundEngineOnInt[] = {"ca\Sounds_ACR\wheeled\Dingo\Dingo_int_start",0.56234133,1.0};
	soundEngineOnExt[] = {"ca\Sounds_ACR\wheeled\Dingo\Dingo_ext_start",0.56234133,1.0,250};
	soundEngineOffInt[] = {"ca\Sounds_ACR\wheeled\Dingo\Dingo_int_stop",0.56234133,1.0};
	soundEngineOffExt[] = {"ca\Sounds_ACR\wheeled\Dingo\Dingo_ext_stop",0.56234133,1.0,250};
	buildCrash0[] = {"Ca\sounds\Vehicles\Crash\crash_building_01",0.70794576,1,200};
	buildCrash1[] = {"Ca\sounds\Vehicles\Crash\crash_building_02",0.70794576,1,200};
	buildCrash2[] = {"Ca\sounds\Vehicles\Crash\crash_building_03",0.70794576,1,200};
	buildCrash3[] = {"Ca\sounds\Vehicles\Crash\crash_building_04",0.70794576,1,200};
	soundBuildingCrash[] = {"buildCrash0",0.25,"buildCrash1",0.25,"buildCrash2",0.25,"buildCrash3",0.25};
	WoodCrash0[] = {"Ca\sounds\Vehicles\Crash\crash_mix_wood_01",0.70794576,1,200};
	WoodCrash1[] = {"Ca\sounds\Vehicles\Crash\crash_mix_wood_02",0.70794576,1,200};
	WoodCrash2[] = {"Ca\sounds\Vehicles\Crash\crash_mix_wood_03",0.70794576,1,200};
	WoodCrash3[] = {"Ca\sounds\Vehicles\Crash\crash_mix_wood_04",0.70794576,1,200};
	WoodCrash4[] = {"Ca\sounds\Vehicles\Crash\crash_mix_wood_05",0.70794576,1,200};
	WoodCrash5[] = {"Ca\sounds\Vehicles\Crash\crash_mix_wood_06",0.70794576,1,200};
	soundWoodCrash[] = {"woodCrash0",0.166,"woodCrash1",0.166,"woodCrash2",0.166,"woodCrash3",0.166,"woodCrash4",0.166,"woodCrash5",0.166};
	ArmorCrash0[] = {"Ca\sounds\Vehicles\Crash\crash_vehicle_01",0.70794576,1,200};
	ArmorCrash1[] = {"Ca\sounds\Vehicles\Crash\crash_vehicle_02",0.70794576,1,200};
	ArmorCrash2[] = {"Ca\sounds\Vehicles\Crash\crash_vehicle_03",0.70794576,1,200};
	ArmorCrash3[] = {"Ca\sounds\Vehicles\Crash\crash_vehicle_04",0.70794576,1,200};
	soundArmorCrash[] = {"ArmorCrash0",0.25,"ArmorCrash1",0.25,"ArmorCrash2",0.25,"ArmorCrash3",0.25};
	class SoundEvents {
		class AccelerationIn {
			limit = "0.15";
			expression = "engineOn*(1-camPos)*2*gmeterZ*((speed factor[1.5, 5]) min (speed factor[5, 1.5]))";
			sound[] = {"ca\Sounds_ACR\wheeled\Dingo\Dingo_int_acce",0.1,1.0};
		};
		class AccelerationOut {
			limit = "0.15";
			expression = "engineOn*camPos*2*gmeterZ*((speed factor[1.5, 5]) min (speed factor[5, 1.5]))";
			sound[] = {"ca\Sounds_ACR\wheeled\Dingo\Dingo_ext_acce",0.1,1.0,200};
		};
	};
	class Sounds {
		class Engine {
			frequency = "(1.0+rpm)*0.3";
			volume = "engineOn*camPos*((rpm factor[0.2, 0.4])+ (rpm factor[0.8, 0.5]))";
			sound[] = {"ca\Sounds_ACR\wheeled\Dingo\Dingo_ext_mid",1.0,1.5,200};
		};
		class EngineHighOut {
			frequency = "(1.0+rpm)*0.3";
			volume = "engineOn*camPos*(rpm factor[0.3, 0.9])";
			sound[] = {"ca\Sounds_ACR\wheeled\Dingo\Dingo_ext_high",1.0,1.5,250};
		};
		class IdleOut {
			frequency = "1";
			volume = "engineOn*camPos*(rpm factor[0.6, 0.05])";
			sound[] = {"ca\Sounds_ACR\wheeled\Dingo\Dingo_ext_idle",1.0,1.0,200};
		};
		class TiresRockOut {
			frequency = "1";
			volume = "camPos*rock*(speed factor[2, 20])";
			sound[] = {"\ca\SOUNDS\Vehicles\Wheeled\Tires\ext\ext-tires-rock2",0.31622776,1.0,30};
		};
		class TiresSandOut {
			frequency = "1";
			volume = "camPos*sand*(speed factor[2, 20])";
			sound[] = {"\ca\SOUNDS\Vehicles\Wheeled\Tires\ext\ext-tires-sand2",0.31622776,1.0,30};
		};
		class TiresGrassOut {
			frequency = "1";
			volume = "camPos*grass*(speed factor[2, 20])";
			sound[] = {"\ca\SOUNDS\Vehicles\Wheeled\Tires\ext\ext-tires-grass2",0.31622776,1.0,30};
		};
		class TiresMudOut {
			frequency = "1";
			volume = "camPos*mud*(speed factor[2, 20])";
			sound[] = {"\ca\SOUNDS\Vehicles\Wheeled\Tires\ext\ext-tires-mud2",0.31622776,1.0,30};
		};
		class TiresGravelOut {
			frequency = "1";
			volume = "camPos*gravel*(speed factor[2, 20])";
			sound[] = {"\ca\SOUNDS\Vehicles\Wheeled\Tires\ext\ext-tires-gravel2",0.31622776,1.0,30};
		};
		class TiresAsphaltOut {
			frequency = "1";
			volume = "camPos*asphalt*(speed factor[2, 20])";
			sound[] = {"\ca\SOUNDS\Vehicles\Wheeled\Tires\ext\ext-tires-asphalt3",0.31622776,1.0,30};
		};
		class NoiseOut {
			frequency = "1";
			volume = "camPos*(damper0 max 0.03)*(speed factor[0, 8])";
			sound[] = {"\ca\SOUNDS\Vehicles\Wheeled\Noises\ext\noise2",0.056234132,1.0,30};
		};
		class EngineLowIn {
			frequency = "(1.0+rpm)*0.3";
			volume = "engineOn*(1-camPos)*((rpm factor[0.4, 0.2])+ (rpm factor[0.8, 0.5]))";
			sound[] = {"ca\Sounds_ACR\wheeled\Dingo\Dingo_int_mid",1.0,1.0,200};
		};
		class EngineHighIn {
			frequency = "(1.0+rpm)*0.3";
			volume = "engineOn*(1-camPos)*(rpm factor[0.3, 0.9])";
			sound[] = {"ca\Sounds_ACR\wheeled\Dingo\Dingo_int_high",1.0,1.0,250};
		};
		class IdleIn {
			frequency = "1";
			volume = "engineOn*(1-camPos)*(rpm factor[0.3, 0.05])";
			sound[] = {"ca\Sounds_ACR\wheeled\Dingo\Dingo_int_idle",1.0,1.0,200};
		};
		class TiresRockIn {
			frequency = "1";
			volume = "(1-camPos)*rock*(speed factor[2, 20])";
			sound[] = {"\ca\SOUNDS\Vehicles\Wheeled\Tires\int\int-tires-rock2",1.0,1.0};
		};
		class TiresSandIn {
			frequency = "1";
			volume = "(1-camPos)*sand*(speed factor[2, 20])";
			sound[] = {"\ca\SOUNDS\Vehicles\Wheeled\Tires\int\int-tires-sand2",1.0,1.0};
		};
		class TiresGrassIn {
			frequency = "1";
			volume = "(1-camPos)*grass*(speed factor[2, 20])";
			sound[] = {"\ca\SOUNDS\Vehicles\Wheeled\Tires\int\int-tires-grass2",1.0,1.0};
		};
		class TiresMudIn {
			frequency = "1";
			volume = "(1-camPos)*mud*(speed factor[2, 20])";
			sound[] = {"\ca\SOUNDS\Vehicles\Wheeled\Tires\int\int-tires-mud2",1.0,1.0};
		};
		class TiresGravelIn {
			frequency = "1";
			volume = "(1-camPos)*gravel*(speed factor[2, 20])";
			sound[] = {"\ca\SOUNDS\Vehicles\Wheeled\Tires\int\int-tires-gravel2",1.0,1.0};
		};
		class TiresAsphaltIn {
			frequency = "1";
			volume = "(1-camPos)*asphalt*(speed factor[2, 20])";
			sound[] = {"\ca\SOUNDS\Vehicles\Wheeled\Tires\int\int-tires-asphalt3",1.0,1.0};
		};
		class NoiseIn {
			frequency = "1";
			volume = "(damper0 max 0.03)*(speed factor[0, 8])*(1-camPos)";
			sound[] = {"\ca\SOUNDS\Vehicles\Wheeled\Noises\int\noise2",0.0056234132,1.0};
		};
		class Movement {
			sound = "soundEnviron";
			frequency = "1";
			volume = "0";
		};
	};
};

class DZE_Veh_Dingo_M240_Woodland: DZE_Veh_Dingo_Base {
	scope = 2;
	displayName = "$STR_DZE_VEH_DINGO_M240_WOODLAND_NAME";
	descriptionShort = "$STR_DZE_VEH_DINGO_M240_WOODLAND_DESC";
	class AnimationSources: AnimationSources {
		class ReloadAnim {
			source = "reload";
			weapon = "DZE_WepVeh_M240";
		};
		class ReloadMagazine {
			source = "reloadmagazine";
			weapon = "DZE_WepVeh_M240";
		};
		class Revolving {
			source = "revolving";
			weapon = "DZE_WepVeh_M240";
		};
	};

	class Upgrades {
		DZE_Item_Upgrade_CarORP[] = {"DZE_Veh_Dingo_M240_Woodland_1",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",4},{"DZE_Item_Metal_Screws",2}}};
	};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_M240"};
			magazines[] = {"DZE_Mag_100Rnd_762x51_M240", "DZE_Mag_100Rnd_762x51_M240", "DZE_Mag_100Rnd_762x51_M240", "DZE_Mag_100Rnd_762x51_M240"};
		};
	};
};

class DZE_Veh_Dingo_M240_Woodland_1: DZE_Veh_Dingo_M240_Woodland {
	displayName = "$STR_DZE_VEH_DINGO_M240_WOODLAND_1_NAME";
	original = "DZE_Veh_Dingo_M240_Woodland";
	maxSpeed = 115; // base 100
	turnCoef = 5;  // base 4
	terrainCoef = 1; //base 2

	class Upgrades {
		DZE_Item_Upgrade_CarAVE[] = {"DZE_Veh_Dingo_M240_Woodland_2",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarAVE",1 },{"DZE_Item_Metal_Sheet",6},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_Dingo_M240_Woodland_2: DZE_Veh_Dingo_M240_Woodland_1 {
	displayName = "$STR_DZE_VEH_DINGO_M240_WOODLAND_2_NAME";
	armor = 75; // base 40
	damageResistance = 0.013; // base 0.00562

	class Upgrades {
		DZE_Item_Upgrade_CarLRK[] = {"DZE_Veh_Dingo_M240_Woodland_3",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_Dingo_M240_Woodland_3: DZE_Veh_Dingo_M240_Woodland_2 {
	displayName = "$STR_DZE_VEH_DINGO_M240_WOODLAND_3_NAME";
	transportMaxWeapons = 40;
	transportMaxMagazines = 400;
	transportMaxBackpacks = 12;

	class Upgrades {
		DZE_Item_Upgrade_CarTNK[] = {"DZE_Veh_Dingo_M240_Woodland_4",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarTNK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Parts_Fueltank",2},{"DZE_Item_Barrel_Fuel",1}}};
	};
};

class DZE_Veh_Dingo_M240_Woodland_4: DZE_Veh_Dingo_M240_Woodland_3 {
	displayName = "$STR_DZE_VEH_DINGO_M240_WOODLAND_4_NAME";
	fuelCapacity = 180; // base 100

	class Upgrades {};
};

class DZE_Veh_Dingo_M240_Desert: DZE_Veh_Dingo_M240_Woodland {
	displayName = "$STR_DZE_VEH_DINGO_M240_DESERT_NAME";
	descriptionShort = "$STR_DZE_VEH_DINGO_M240_DESERT_DESC";
	HiddenSelectionsTextures[] = {"\ca\wheeled_acr\dingo\data\ACR_karosse_des_co","\ca\wheeled_acr\dingo\data\ACR_DES_a_teile_co","\ca\wheeled_acr\dingo\data\FLW100_DES_co","\ca\wheeled_acr\dingo\data\FLW200_DES_co"};

	class Upgrades {
		DZE_Item_Upgrade_CarORP[] = {"DZE_Veh_Dingo_M240_Desert_1",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",4},{"DZE_Item_Metal_Screws",2}}};
	};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_M240"};
			magazines[] = {"DZE_Mag_100Rnd_762x51_M240", "DZE_Mag_100Rnd_762x51_M240", "DZE_Mag_100Rnd_762x51_M240", "DZE_Mag_100Rnd_762x51_M240"};
		};
	};
};

class DZE_Veh_Dingo_M240_Desert_1: DZE_Veh_Dingo_M240_Desert {
	displayName = "$STR_DZE_VEH_DINGO_M240_DESERT_1_NAME";
	original = "DZE_Veh_Dingo_M240_Desert";
	maxSpeed = 115; // base 100
	turnCoef = 5;  // base 4
	terrainCoef = 1; //base 2

	class Upgrades {
		DZE_Item_Upgrade_CarAVE[] = {"DZE_Veh_Dingo_M240_Desert_2",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarAVE",1 },{"DZE_Item_Metal_Sheet",6},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_Dingo_M240_Desert_2: DZE_Veh_Dingo_M240_Desert_1 {
	displayName = "$STR_DZE_VEH_DINGO_M240_DESERT_2_NAME";
	armor = 75; // base 40
	damageResistance = 0.013; // base 0.00562

	class Upgrades {
		DZE_Item_Upgrade_CarLRK[] = {"DZE_Veh_Dingo_M240_Desert_3",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_Dingo_M240_Desert_3: DZE_Veh_Dingo_M240_Desert_2 {
	displayName = "$STR_DZE_VEH_DINGO_M240_DESERT_3_NAME";
	transportMaxWeapons = 40;
	transportMaxMagazines = 400;
	transportMaxBackpacks = 12;

	class Upgrades {
		DZE_Item_Upgrade_CarTNK[] = {"DZE_Veh_Dingo_M240_Desert_4",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarTNK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Parts_Fueltank",2},{"DZE_Item_Barrel_Fuel",1}}};
	};
};

class DZE_Veh_Dingo_M240_Desert_4: DZE_Veh_Dingo_M240_Desert_3 {
	displayName = "$STR_DZE_VEH_DINGO_M240_DESERT_4_NAME";
	fuelCapacity = 180; // base 100

	class Upgrades {};
};

class DZE_Veh_Dingo_MK19_Woodland: DZE_Veh_Dingo_Base {
	scope = 2;
	displayName = "$STR_DZE_VEH_DINGO_MK19_WOODLAND_NAME";
	descriptionShort = "$STR_DZE_VEH_DINGO_MK19_WOODLAND_DESC";
	model = "\CA\Wheeled_ACR\Dingo\AMT_Dingo2a2";
	Picture = "\Ca\Wheeled_ACR\Data\UI\Picture_Dingo2_CA.paa";

	class Turrets: Turrets {
		class MainTurret: MainTurret {
			gun = "mainGun";
			body = "mainTurret";
			gunnerAction = "HMMWV_Gunner04_EP1";
			stabilizedInAxes = "StabilizedInAxesBoth";
			gunnerOpticsModel = "\ca\Weapons\2Dscope_RWS";
			hasGunner = 1;
			weapons[] = {"DZE_WepVeh_Mk19"};
			magazines[] = {"DZE_Mag_48Rnd_40mm_Mk19","DZE_Mag_48Rnd_40mm_Mk19","DZE_Mag_48Rnd_40mm_Mk19","DZE_Mag_48Rnd_40mm_Mk19"};
			minElev = -25;
			maxElev = 60;
			viewGunnerInExternal = 0;
			castGunnerShadow = 1;
			gunnerForceOptics = 1;
			class ViewOptics {
				initAngleX = 0;
				minAngleX = -30;
				maxAngleX = 60;
				initAngleY = 0;
				minAngleY = -100;
				maxAngleY = 100;
				initFov = 0.3;
				minFov = 0.015;
				maxFov = 0.3;
				visionMode[] = {"Normal"};
			};
			soundServo[] = {"\Ca\sounds\Vehicles\Servos\turret-1",0.01,1.0,10};
			class GunFire: WeaponCloudsMGun {
				interval = 0.0099999998;
			};
		};
	};
	class AnimationSources: AnimationSources {
		class ReloadAnim {
			source = "reload";
			weapon = "DZE_WepVeh_Mk19";
		};
		class ReloadMagazine {
			source = "reloadmagazine";
			weapon = "DZE_WepVeh_Mk19";
		};
		class Revolving {
			source = "revolving";
			weapon = "DZE_WepVeh_Mk19";
		};
	};

	class Upgrades {
		DZE_Item_Upgrade_CarORP[] = {"DZE_Veh_Dingo_MK19_Woodland_1",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",4},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_Dingo_MK19_Woodland_1: DZE_Veh_Dingo_MK19_Woodland {
	displayName = "$STR_DZE_VEH_DINGO_MK19_WOODLAND_1_NAME";
	original = "DZE_Veh_Dingo_MK19_Woodland";
	maxSpeed = 115; // base 100
	turnCoef = 5;  // base 4
	terrainCoef = 1; //base 2

	class Upgrades {
		DZE_Item_Upgrade_CarAVE[] = {"DZE_Veh_Dingo_MK19_Woodland_2",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarAVE",1 },{"DZE_Item_Metal_Sheet",6},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_Dingo_MK19_Woodland_2: DZE_Veh_Dingo_MK19_Woodland_1 {
	displayName = "$STR_DZE_VEH_DINGO_MK19_WOODLAND_2_NAME";
	armor = 75; // base 40
	damageResistance = 0.013; // base 0.00562

	class Upgrades {
		DZE_Item_Upgrade_CarLRK[] = {"DZE_Veh_Dingo_MK19_Woodland_3",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_Dingo_MK19_Woodland_3: DZE_Veh_Dingo_MK19_Woodland_2 {
	displayName = "$STR_DZE_VEH_DINGO_MK19_WOODLAND_3_NAME";
	transportMaxWeapons = 40;
	transportMaxMagazines = 400;
	transportMaxBackpacks = 12;

	class Upgrades {
		DZE_Item_Upgrade_CarTNK[] = {"DZE_Veh_Dingo_MK19_Woodland_4",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarTNK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Parts_Fueltank",2},{"DZE_Item_Barrel_Fuel",1}}};
	};
};

class DZE_Veh_Dingo_MK19_Woodland_4: DZE_Veh_Dingo_MK19_Woodland_3 {
	displayName = "$STR_DZE_VEH_DINGO_MK19_WOODLAND_4_NAME";
	fuelCapacity = 180; // base 100

	class Upgrades {};
};

class DZE_Veh_Dingo_MK19_Desert: DZE_Veh_Dingo_MK19_Woodland {
	displayName = "$STR_DZE_VEH_DINGO_MK19_DESERT_NAME";
	descriptionShort = "$STR_DZE_VEH_DINGO_MK19_DESERT_DESC";
	HiddenSelectionsTextures[] = {"\ca\wheeled_acr\dingo\data\ACR_karosse_des_co","\ca\wheeled_acr\dingo\data\ACR_DES_a_teile_co","\ca\wheeled_acr\dingo\data\FLW100_DES_co","\ca\wheeled_acr\dingo\data\FLW200_DES_co"};

	class Upgrades {
		DZE_Item_Upgrade_CarORP[] = {"DZE_Veh_Dingo_MK19_Desert_1",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",4},{"DZE_Item_Metal_Screws",2}}};
	};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_Mk19"};
			magazines[] = {"DZE_Mag_48Rnd_40mm_Mk19", "DZE_Mag_48Rnd_40mm_Mk19", "DZE_Mag_48Rnd_40mm_Mk19", "DZE_Mag_48Rnd_40mm_Mk19"};
		};
	};
};

class DZE_Veh_Dingo_MK19_Desert_1: DZE_Veh_Dingo_MK19_Desert {
	displayName = "$STR_DZE_VEH_DINGO_MK19_DESERT_1_NAME";
	original = "DZE_Veh_Dingo_MK19_Desert";
	maxSpeed = 115; // base 100
	turnCoef = 5;  // base 4
	terrainCoef = 1; //base 2

	class Upgrades {
		DZE_Item_Upgrade_CarAVE[] = {"DZE_Veh_Dingo_MK19_Desert_2",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarAVE",1 },{"DZE_Item_Metal_Sheet",6},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_Dingo_MK19_Desert_2: DZE_Veh_Dingo_MK19_Desert_1 {
	displayName = "$STR_DZE_VEH_DINGO_MK19_DESERT_2_NAME";
	armor = 75; // base 40
	damageResistance = 0.013; // base 0.00562

	class Upgrades {
		DZE_Item_Upgrade_CarLRK[] = {"DZE_Veh_Dingo_MK19_Desert_3",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_Dingo_MK19_Desert_3: DZE_Veh_Dingo_MK19_Desert_2 {
	displayName = "$STR_DZE_VEH_DINGO_MK19_DESERT_3_NAME";
	transportMaxWeapons = 40;
	transportMaxMagazines = 400;
	transportMaxBackpacks = 12;

	class Upgrades {
		DZE_Item_Upgrade_CarTNK[] = {"DZE_Veh_Dingo_MK19_Desert_4",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarTNK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Parts_Fueltank",2},{"DZE_Item_Barrel_Fuel",1}}};
	};
};

class DZE_Veh_Dingo_MK19_Desert_4: DZE_Veh_Dingo_MK19_Desert_3 {
	displayName = "$STR_DZE_VEH_DINGO_MK19_DESERT_4_NAME";
	fuelCapacity = 180; // base 100

	class Upgrades {};
};
