class DZE_Veh_T810_Base: Truck {
	scope = 0;
	picture = "\Ca\Wheeled_ACR\Data\UI\Picture_T810_CA.paa";
	Icon = "\Ca\Wheeled_ACR\Data\UI\Icon_T810_CA.paa";
	vehicleClass = "DZE Vehicles Trucks";
	driverAction = "MTVR_Driver";
	getInAction = "GetInHigh";
	getOutAction = "GetOutHigh";
	memoryPointExhaust = "vyfuk start";
	memoryPointExhaustDir = "vyfuk konec";
	mapSize = 8;
	class Library {
		libTextDesc = "$STR_ACR_LIB_T810";
	};
	fuelCapacity = 100;
	maxSpeed = 106;
	wheelCircumference = 3.5814157;
	turnCoef = 5.0;
	steerAheadSimul = 0.2;
	steerAheadPlan = 0.3;
	predictTurnSimul = 0.9;
	predictTurnPlan = 1.0;
	brakeDistance = 9.5;
	transportMaxWeapons = 50;
	transportMaxMagazines = 200;
	transportMaxBackpacks = 10;
	armor = 40;
	damageResistance = 0.03;
	threat[] = {1,0.1,0.4};
	class DestructionEffects: DestructionEffects {};
	class HitPoints: HitPoints {
		class HitLFWheel: HitLFWheel {
			armor = 0.3;
		};
		class HitLBWheel: HitLBWheel {
			armor = 0.3;
		};
		class HitLMWheel: HitLMWheel {
			armor = 0.3;
		};
		class HitRFWheel: HitRFWheel {
			armor = 0.3;
		};
		class HitRBWheel: HitRBWheel {
			armor = 0.3;
		};
		class HitRMWheel: HitRMWheel {
			armor = 0.3;
		};
		class HitFuel {
			name = "palivo";
			visual = "";
			armor = 1.4;
			material = -1;
			passThrough = 1;
		};
		class HitGlass1: HitGlass1 {
			armor = 0.003;
		};
		class HitGlass2: HitGlass2 {
			armor = 0.02;
		};
		class HitGlass3: HitGlass3 {
			armor = 0.02;
		};
		class HitGlass4: HitGlass4 {
			armor = 0.02;
		};
	};
	transportAmmo = 0;
	transportRepair = 0;
	transportFuel = 0;
	transportSoldier = 11;

	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_NORMAL
	cargoAction[] = {"Truck_Cargo01","Truck_Cargo01","Truck_Cargo04","Truck_Cargo04","Truck_Cargo02","Truck_Cargo03","Truck_Cargo04","Truck_Cargo02","Truck_Cargo04","Truck_Cargo04","Truck_Cargo04","Truck_Cargo04"};
	initCargoAngleY = 185;
	cargoIsCoDriver[] = {1,0,0};
	supplyRadius = 2.6;

	class Turrets: Turrets {
		class MainTurret;
		class PKBTurret: MainTurret {
			memoryPointGunnerOptics = "eye";
			gunnerOpticsModel = "\ca\Weapons\optika_empty";
			selectionFireAnim = "zasleh";
			gunnerAction = "T810gunner";
			gunnerInAction = "T810gunner";
			gunnerName = "PKB Gunner";
			gunnerGetInAction = "GetInHigh";
			gunnerGetOutAction = "GetOutHigh";
			turretInfoType = "RscWeaponZeroing";
			gunBeg = "usti hlavne";
			gunEnd = "konec hlavne";
			animationSourceBody = "OtocVez";
			animationSourceGun = "OtocHlaven";
			memoryPointGun = "usti hlavne";
			body = "OtocVez";
			gun = "OtocHlaven";
			gunAxis = "osa_hlavne";
			turretAxis = "osa_veze";
			startEngine = 0;
			hasGunner = 1;
			gunnerForceOptics = 0;
			gunnerOpticsShowCursor = 0;
			discreteDistance[] = {100, 200, 300, 400, 500, 600, 700, 800, 900, 1000, 1100, 1200, 1300, 1400, 1500};
			discreteDistanceInitIndex = 2;
			weapons[] = {"DZE_WepVeh_PKTBC"};
			magazines[] = {"DZE_Mag_100Rnd_762x54_PK","DZE_Mag_100Rnd_762x54_PK","DZE_Mag_100Rnd_762x54_PK"};
			viewGunnerInExternal = 1;
			minElev = -15;
			maxElev = 35;
			initElev = 0;
			minTurn = -360;
			maxTurn = 360;
			initTurn = 0;
			soundServo[] = {"\ca\sounds\vehicles\servos\turret-1",0.1,1,15};
			outGunnerMayFire = 1;
			inGunnerMayFire = 1;
			castGunnerShadow = 1;
			class ViewGunner {
				initAngleX = 7;
				minAngleX = -30;
				maxAngleX = 30;
				initAngleY = 0;
				minAngleY = -60;
				maxAngleY = 60;
				initFov = 0.8;
				minFov = 0.5;
				maxFov = 0.7;
			};
		};
	};
	SoundGear[] = {"",0.0017782794,1};
	soundGetIn[] = {"ca\sounds\vehicles\Wheeled\MTVR\ext\ext-truck-getin",0.70794576,1,50};
	soundGetOut[] = {"ca\sounds\vehicles\Wheeled\MTVR\ext\ext-truck-getout",0.56234133,1,50};
	soundEngineOnInt[] = {"CA\Sounds_ACR\wheeled\T810\t810_int_start",0.56234133,1.0};
	soundEngineOnExt[] = {"CA\Sounds_ACR\wheeled\T810\t810_ext_start",0.56234133,1.0,350};
	soundEngineOffInt[] = {"CA\Sounds_ACR\wheeled\T810\t810_int_stop",0.56234133,1.0};
	soundEngineOffExt[] = {"CA\Sounds_ACR\wheeled\T810\t810_ext_stop",0.56234133,1.0,350};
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
			sound[] = {"CA\Sounds_ACR\wheeled\T810\t810_int_acceleration",0.39810717,1.0};
		};
		class AccelerationOut {
			limit = "0.15";
			expression = "engineOn*camPos*2*gmeterZ*((speed factor[1.5, 5]) min (speed factor[5, 1.5]))";
			sound[] = {"CA\Sounds_ACR\wheeled\T810\t810_ext_acceleration",0.56234133,1.0,390};
		};
	};
	class Sounds {
		class Engine {
			frequency = "(randomizer*0.05+0.95)*rpm";
			volume = "engineOn*camPos*(rpm factor[0.7, 0.2])";
			sound[] = {"CA\Sounds_ACR\wheeled\T810\t810_ext_low",1.0,1.0,450};
		};
		class EngineHighOut {
			frequency = "(randomizer*0.05+0.95)*rpm";
			volume = "engineOn*camPos*(rpm factor[0.5, 0.95])";
			sound[] = {"CA\Sounds_ACR\wheeled\T810\t810_ext_high",1.0,1.0,550};
		};
		class IdleOut {
			frequency = "1";
			volume = "engineOn*camPos*(rpm factor[0.4, 0])";
			sound[] = {"CA\Sounds_ACR\wheeled\T810\t810_ext_idle",0.56234133,1.0,350};
		};
		class TiresRockOut {
			frequency = "1";
			volume = "camPos*rock*(speed factor[2, 20])";
			sound[] = {"CA\Sounds_ACR\wheeled\T810\ext-tires-rock2",0.1,1.0,50};
		};
		class TiresSandOut {
			frequency = "1";
			volume = "camPos*sand*(speed factor[2, 20])";
			sound[] = {"CA\Sounds_ACR\wheeled\T810\ext-tires-sand2",0.1,1.0,50};
		};
		class TiresGrassOut {
			frequency = "1";
			volume = "camPos*grass*(speed factor[2, 20])";
			sound[] = {"CA\Sounds_ACR\wheeled\T810\ext-tires-grass3",0.1,1.0,50};
		};
		class TiresMudOut {
			frequency = "1";
			volume = "camPos*mud*(speed factor[2, 20])";
			sound[] = {"CA\Sounds_ACR\wheeled\T810\ext-tires-mud2",0.1,1.0,50};
		};
		class TiresGravelOut {
			frequency = "1";
			volume = "camPos*gravel*(speed factor[2, 20])";
			sound[] = {"CA\Sounds_ACR\wheeled\T810\ext-tires-gravel2",0.1,1.0,50};
		};
		class TiresAsphaltOut {
			frequency = "1";
			volume = "camPos*asphalt*(speed factor[2, 20])";
			sound[] = {"CA\Sounds_ACR\wheeled\T810\ext-tires-asphalt3",0.1,1.0,50};
		};
		class NoiseOut {
			frequency = "1";
			volume = "camPos*(damper0 max 0.04)*(speed factor[0, 8])";
			sound[] = {"CA\Sounds_ACR\wheeled\T810\ext-noise2",0.01,1.0,50};
		};
		class EngineLowIn {
			frequency = "(randomizer*0.05+0.95)*rpm";
			volume = "((engineOn*rpm) factor[0.65, 0.2])*(1-camPos)";
			sound[] = {"CA\Sounds_ACR\wheeled\T810\t810_int_low",1.0,1.0};
		};
		class EngineHighIn {
			frequency = "(randomizer*0.05+0.95)*rpm";
			volume = "((engineOn*rpm) factor[0.4, 1.0])*(1-camPos)";
			sound[] = {"CA\Sounds_ACR\wheeled\T810\t810_int_high",1.0,1.0};
		};
		class IdleIn {
			frequency = "1";
			volume = "engineOn*(rpm factor[0.4, 0])*(1-camPos)";
			sound[] = {"CA\Sounds_ACR\wheeled\T810\t810_int_idle",0.39810717,1.0};
		};
		class TiresRockIn {
			frequency = "1";
			volume = "(1-camPos)*rock*(speed factor[2, 20])";
			sound[] = {"CA\Sounds_ACR\wheeled\T810\int-tires-rock2",0.17782794,1.0};
		};
		class TiresSandIn {
			frequency = "1";
			volume = "(1-camPos)*sand*(speed factor[2, 20])";
			sound[] = {"CA\Sounds_ACR\wheeled\T810\int-tires-sand2",0.17782794,1.0};
		};
		class TiresGrassIn {
			frequency = "1";
			volume = "(1-camPos)*grass*(speed factor[2, 20])";
			sound[] = {"CA\Sounds_ACR\wheeled\T810\int-tires-grass3",0.17782794,1.0};
		};
		class TiresMudIn {
			frequency = "1";
			volume = "(1-camPos)*mud*(speed factor[2, 20])";
			sound[] = {"CA\Sounds_ACR\wheeled\T810\int-tires-mud2",0.17782794,1.0};
		};
		class TiresGravelIn {
			frequency = "1";
			volume = "(1-camPos)*gravel*(speed factor[2, 20])";
			sound[] = {"CA\Sounds_ACR\wheeled\T810\int-tires-gravel2",0.17782794,1.0};
		};
		class TiresAsphaltIn {
			frequency = "1";
			volume = "(1-camPos)*asphalt*(speed factor[2, 20])";
			sound[] = {"CA\Sounds_ACR\wheeled\T810\int-tires-asphalt3",0.17782794,1.0};
		};
		class NoiseIn {
			frequency = "1";
			volume = "(damper0 max 0.04)*(speed factor[0, 8])*(1-camPos)";
			sound[] = {"CA\Sounds_ACR\wheeled\T810\int-noise2",0.017782794,1.0};
		};
		class Movement {
			sound = "soundEnviron";
			frequency = "1";
			volume = "0";
		};
	};
	class Damage {
		tex[] = {};
		mat[] = {"Ca\Wheeled_ACR\T810\data\auta_skla.rvmat","Ca\Wheeled_ACR\T810\data\auta_skla_damage.rvmat","Ca\Wheeled_ACR\T810\data\auta_skla_damage.rvmat","Ca\Wheeled_ACR\T810\data\auta_skla_in.rvmat","Ca\Wheeled_ACR\T810\data\auta_skla_in_damage.rvmat","Ca\Wheeled_ACR\T810\data\auta_skla_in_damage.rvmat","Ca\Wheeled_ACR\T810\data\bed.rvmat","Ca\Wheeled_ACR\T810\data\bed_damage.rvmat","Ca\Wheeled_ACR\T810\data\bed_destruct.rvmat","Ca\Wheeled_ACR\T810\data\cabin.rvmat","Ca\Wheeled_ACR\T810\data\cabin_damage.rvmat","Ca\Wheeled_ACR\T810\data\cabin_destruct.rvmat","Ca\Wheeled_ACR\T810\data\cabin2.rvmat","Ca\Wheeled_ACR\T810\data\cabin2_damage.rvmat","Ca\Wheeled_ACR\T810\data\cabin2_destruct.rvmat","Ca\Wheeled_ACR\T810\data\undercarriage.rvmat","Ca\Wheeled_ACR\T810\data\undercarriage_damage.rvmat","Ca\Wheeled_ACR\T810\data\undercarriage_destruct.rvmat","Ca\Ca_E\data\default.rvmat","Ca\Ca_E\data\default.rvmat","Ca\Ca_E\data\default_destruct.rvmat"};
	};

	class NVGMarkers {
		class NVGMarker01 {
			name = "nvg_marker";
			color[] = {0.03,0.003,0.003,1};
			ambient[] = {0.003,0.0003,0.0003,1};
			brightness = 0.001;
			blinking = 1;
		};
	};
	class AnimationSources;
};

class DZE_Veh_T810_PKT_Woodland: DZE_Veh_T810_Base {
	scope = 2;
	displayName = "$STR_DZE_VEH_T810_PKT_WOODLAND_NAME";
	descriptionShort = "$STR_DZE_VEH_T810_PKT_WOODLAND_DESC";
	model = "\CorePatch\CorePatch_Vehicles\models\T810_vp2_ACR";
	picture = "\Ca\Wheeled_ACR\Data\UI\Picture_T810_MG_CA.paa";
	class AnimationSources: AnimationSources {
		class Select_plachta {
			source = "user";
			animPeriod = 1e-007;
			initPhase = 0;
		};
		class ReloadMagazine {
			source = "reloadmagazine";
			weapon = "DZE_WepVeh_PKTBC";
		};
		class Revolving {
			source = "revolving";
			weapon = "DZE_WepVeh_PKTBC";
		};
		class belt_rotation {
			source = "reload";
			weapon = "DZE_WepVeh_PKTBC";
		};
		class recoil {
			source = "reload";
			weapon = "DZE_WepVeh_PKTBC";
		};
		class bolt {
			source = "reload";
			weapon = "DZE_WepVeh_PKTBC";
		};
	};
	hiddenSelections[] = {"camo1","camo2","camo3"};
	hiddenSelectionsTextures[] = {"Ca\Wheeled_ACR\T810\data\cabin2_co.paa","Ca\Wheeled_ACR\T810\data\bed2_co.paa","ca\wheeled_acr\t810\data\undercarriage_co.paa"};
	class Damage;

	class Turrets: Turrets {
		class PKBTurret: PKBTurret {
			getInAction = "GetInMedium";
			getOutAction = "GetOutMedium";
			weapons[] = {"DZE_WepVeh_PKTBC"};
			magazines[] = {"DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK"};
		};
	};

	class Upgrades {
		DZE_Item_Upgrade_TruckORP[] = {"DZE_Veh_T810_PKT_Woodland_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",6},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_T810_PKT_Woodland_1: DZE_Veh_T810_PKT_Woodland {
	displayName = "$STR_DZE_VEH_T810_PKT_WOODLAND_1_NAME";
	original = "DZE_Veh_T810_PKT_Woodland";
	maxSpeed = 120; //base 106
	terrainCoef = 1.8;  // base 2.5
	turnCoef = 6.0;  // base 5

	class Upgrades {
		DZE_Item_Upgrade_TruckAVE[] = {"DZE_Veh_T810_PKT_Woodland_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckAVE",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_T810_PKT_Woodland_2: DZE_Veh_T810_PKT_Woodland_1 {
	displayName = "$STR_DZE_VEH_T810_PKT_WOODLAND_2_NAME";
	armor = 80;
	damageResistance = 0.04;

	class Upgrades {
		DZE_Item_Upgrade_TruckLRK[] = {"DZE_Veh_T810_PKT_Woodland_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_T810_PKT_Woodland_3: DZE_Veh_T810_PKT_Woodland_2 {
	displayName = "$STR_DZE_VEH_T810_PKT_WOODLAND_3_NAME";
	transportMaxWeapons = 100;
	transportMaxMagazines = 400;
	transportMaxBackpacks = 16;

	class Upgrades {
		DZE_Item_Upgrade_TruckTNK[] = {"DZE_Veh_T810_PKT_Woodland_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckTNK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Parts_Fueltank",3},{"DZE_Item_Barrel_Fuel",2}}};
	};
};

class DZE_Veh_T810_PKT_Woodland_4: DZE_Veh_T810_PKT_Woodland_3 {
	displayName = "$STR_DZE_VEH_T810_PKT_WOODLAND_4_NAME";
	fuelCapacity = 615;

	class Upgrades {};
};

class DZE_Veh_T810_PKT_Desert: DZE_Veh_T810_PKT_Woodland {
	displayName = "$STR_DZE_VEH_T810_PKT_DESERT_NAME";
	descriptionShort = "$STR_DZE_VEH_T810_PKT_DESERT_DESC";
	hiddenSelections[] = {"camo1","camo2","camo3"};
	hiddenSelectionsTextures[] = {"Ca\Wheeled_ACR\T810\data\cabin2_des_CO.paa","Ca\Wheeled_ACR\T810\data\bed_desert_co.paa","Ca\Wheeled_ACR\T810\data\undercarriage_des_CO.paa"};

	class Upgrades {
		DZE_Item_Upgrade_TruckORP[] = {"DZE_Veh_T810_PKT_Desert_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",6},{"DZE_Item_Metal_Screws",2}}};
	};
	class Turrets: Turrets {
		class PKBTurret: PKBTurret {
			weapons[] = {"DZE_WepVeh_PKTBC"};
			magazines[] = {"DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK"};
		};
	};
};

class DZE_Veh_T810_PKT_Desert_1: DZE_Veh_T810_PKT_Desert {
	displayName = "$STR_DZE_VEH_T810_PKT_DESERT_1_NAME";
	original = "DZE_Veh_T810_PKT_Desert";
	maxSpeed = 120; //base 106
	terrainCoef = 1.8;  // base 2.5
	turnCoef = 6.0;  // base 5

	class Upgrades {
		DZE_Item_Upgrade_TruckAVE[] = {"DZE_Veh_T810_PKT_Desert_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckAVE",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_T810_PKT_Desert_2: DZE_Veh_T810_PKT_Desert_1 {
	displayName = "$STR_DZE_VEH_T810_PKT_DESERT_2_NAME";
	armor = 80;
	damageResistance = 0.04;

	class Upgrades {
		DZE_Item_Upgrade_TruckLRK[] = {"DZE_Veh_T810_PKT_Desert_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_T810_PKT_Desert_3: DZE_Veh_T810_PKT_Desert_2 {
	displayName = "$STR_DZE_VEH_T810_PKT_DESERT_3_NAME";
	transportMaxWeapons = 100;
	transportMaxMagazines = 400;
	transportMaxBackpacks = 16;

	class Upgrades {
		DZE_Item_Upgrade_TruckTNK[] = {"DZE_Veh_T810_PKT_Desert_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckTNK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Parts_Fueltank",3},{"DZE_Item_Barrel_Fuel",2}}};
	};
};

class DZE_Veh_T810_PKT_Desert_4: DZE_Veh_T810_PKT_Desert_3 {
	displayName = "$STR_DZE_VEH_T810_PKT_DESERT_4_NAME";
	fuelCapacity = 615;

	class Upgrades {};
};

class DZE_Veh_T810_PKT_Winter: DZE_Veh_T810_PKT_Woodland {
	scope = 2;
	displayName = "$STR_DZE_VEH_T810_PKT_WINTER_NAME";
	descriptionShort = "$STR_DZE_VEH_T810_PKT_WINTER_DESC";
	hiddenSelections[] = {"camo1","camo2","camo3"};
	hiddenSelectionsTextures[] = {"\dayz_epoch_c\skins\t810\cabin_wintercamo.paa","\dayz_epoch_c\skins\t810\bed_wintercamo.paa","ca\wheeled_acr\t810\data\undercarriage_co.paa"};



	class Upgrades {
		DZE_Item_Upgrade_TruckORP[] = {"DZE_Veh_T810_PKT_Winter_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",6},{"DZE_Item_Metal_Screws",2}}};
	};
	class Turrets: Turrets {
		class PKBTurret: PKBTurret {
			weapons[] = {"DZE_WepVeh_PKTBC"};
			magazines[] = {"DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK"};
		};
	};
};

class DZE_Veh_T810_PKT_Winter_1: DZE_Veh_T810_PKT_Winter {
	displayName = "$STR_DZE_VEH_T810_PKT_WINTER_1_NAME";
	original = "DZE_Veh_T810_PKT_Winter";
	maxSpeed = 120; //base 106
	terrainCoef = 1.8;  // base 2.5
	turnCoef = 6.0;  // base 5

	class Upgrades {
		DZE_Item_Upgrade_TruckAVE[] = {"DZE_Veh_T810_PKT_Winter_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckAVE",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_T810_PKT_Winter_2: DZE_Veh_T810_PKT_Winter_1 {
	displayName = "$STR_DZE_VEH_T810_PKT_WINTER_2_NAME";
	armor = 80;
	damageResistance = 0.04;

	class Upgrades {
		DZE_Item_Upgrade_TruckLRK[] = {"DZE_Veh_T810_PKT_Winter_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_T810_PKT_Winter_3: DZE_Veh_T810_PKT_Winter_2 {
	displayName = "$STR_DZE_VEH_T810_PKT_WINTER_3_NAME";
	transportMaxWeapons = 100;
	transportMaxMagazines = 400;
	transportMaxBackpacks = 16;

	class Upgrades {
		DZE_Item_Upgrade_TruckTNK[] = {"DZE_Veh_T810_PKT_Winter_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckTNK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Parts_Fueltank",3},{"DZE_Item_Barrel_Fuel",2}}};
	};
};

class DZE_Veh_T810_PKT_Winter_4: DZE_Veh_T810_PKT_Winter_3 {
	displayName = "$STR_DZE_VEH_T810_PKT_WINTER_4_NAME";
	fuelCapacity = 615;

	class Upgrades {};
};

class DZE_Veh_T810_Woodland: DZE_Veh_T810_Base {
	scope = 2;
	displayName = "$STR_DZE_VEH_T810_WOODLAND_NAME";
	descriptionShort = "$STR_DZE_VEH_T810_WOODLAND_DESC";
	model = "\Ca\Wheeled_ACR\T810\t810_v_acr.p3d";
	transportSoldier = 12;
	cargoIsCoDriver[] = {1,1,0};
	class Turrets {};
	class AnimationSources: AnimationSources {
		class Select_plachta {
			source = "user";
			animPeriod = 1e-007;
			initPhase = 0;
		};
	};
	class Upgrades {
		DZE_Item_Upgrade_TruckORP[] = {"DZE_Veh_T810_Woodland_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",6},{"DZE_Item_Metal_Screws",2}}};
		DZE_Item_Upgrade_TruckARM[] = {"DZE_Veh_T810_PKT_Woodland",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{"DZE_Wep_PKM"},{{"DZE_Item_Upgrade_TruckARM",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Metal_Sheet",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_T810_Woodland_1: DZE_Veh_T810_Woodland {
	displayName = "$STR_DZE_VEH_T810_WOODLAND_1_NAME";
	original = "DZE_Veh_T810_Woodland";
	maxSpeed = 120; //base 106
	terrainCoef = 1.8;  // base 2.5
	turnCoef = 6.0;  // base 5

	class Upgrades {
		DZE_Item_Upgrade_TruckAVE[] = {"DZE_Veh_T810_Woodland_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckAVE",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",4}}};
		DZE_Item_Upgrade_TruckARM[] = {"DZE_Veh_T810_PKT_Woodland_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{"DZE_Wep_PKM"},{{"DZE_Item_Upgrade_TruckARM",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Metal_Sheet",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_T810_Woodland_2: DZE_Veh_T810_Woodland_1 {
	displayName = "$STR_DZE_VEH_T810_WOODLAND_2_NAME";
	armor = 80;
	damageResistance = 0.04;

	class Upgrades {
		DZE_Item_Upgrade_TruckLRK[] = {"DZE_Veh_T810_Woodland_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
		DZE_Item_Upgrade_TruckARM[] = {"DZE_Veh_T810_PKT_Woodland_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{"DZE_Wep_PKM"},{{"DZE_Item_Upgrade_TruckARM",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Metal_Sheet",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_T810_Woodland_3: DZE_Veh_T810_Woodland_2 {
	displayName = "$STR_DZE_VEH_T810_WOODLAND_3_NAME";
	transportMaxWeapons = 100;
	transportMaxMagazines = 400;
	transportMaxBackpacks = 16;

	class Upgrades {
		DZE_Item_Upgrade_TruckTNK[] = {"DZE_Veh_T810_Woodland_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckTNK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Parts_Fueltank",3},{"DZE_Item_Barrel_Fuel",2}}};
		DZE_Item_Upgrade_TruckARM[] = {"DZE_Veh_T810_PKT_Woodland_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{"DZE_Wep_PKM"},{{"DZE_Item_Upgrade_TruckARM",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Metal_Sheet",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_T810_Woodland_4: DZE_Veh_T810_Woodland_3 {
	displayName = "$STR_DZE_VEH_T810_WOODLAND_4_NAME";
	fuelCapacity = 615;

	class Upgrades {
		DZE_Item_Upgrade_TruckARM[] = {"DZE_Veh_T810_PKT_Woodland_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{"DZE_Wep_PKM"},{{"DZE_Item_Upgrade_TruckARM",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Metal_Sheet",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_T810_Desert: DZE_Veh_T810_Woodland {
	displayName = "$STR_DZE_VEH_T810_DESERT_NAME";
	descriptionShort = "$STR_DZE_VEH_T810_DESERT_DESC";
	hiddenSelections[] = {"camo1","camo2","camo3","camo6"};
	hiddenSelectionsTextures[] = {"Ca\Wheeled_ACR\T810\data\cabin_desert_co.paa","Ca\Wheeled_ACR\T810\data\bed_desert_co.paa","Ca\Wheeled_ACR\T810\data\undercarriage_des_CO.paa","Ca\Wheeled_ACR\T810\data\T810_desert_mlod_CO.paa"};
	class Upgrades {
		DZE_Item_Upgrade_TruckORP[] = {"DZE_Veh_T810_Desert_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",6},{"DZE_Item_Metal_Screws",2}}};
		DZE_Item_Upgrade_TruckARM[] = {"DZE_Veh_T810_PKT_Desert",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{"DZE_Wep_PKM"},{{"DZE_Item_Upgrade_TruckARM",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Metal_Sheet",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_T810_Desert_1: DZE_Veh_T810_Desert {
	displayName = "$STR_DZE_VEH_T810_DESERT_1_NAME";
	original = "DZE_Veh_T810_Desert";
	maxSpeed = 120; //base 106
	terrainCoef = 1.8;  // base 2.5
	turnCoef = 6.0;  // base 5

	class Upgrades {
		DZE_Item_Upgrade_TruckAVE[] = {"DZE_Veh_T810_Desert_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckAVE",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",4}}};
		DZE_Item_Upgrade_TruckARM[] = {"DZE_Veh_T810_PKT_Desert_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{"DZE_Wep_PKM"},{{"DZE_Item_Upgrade_TruckARM",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Metal_Sheet",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_T810_Desert_2: DZE_Veh_T810_Desert_1 {
	displayName = "$STR_DZE_VEH_T810_DESERT_2_NAME";
	armor = 80;
	damageResistance = 0.04;

	class Upgrades {
		DZE_Item_Upgrade_TruckLRK[] = {"DZE_Veh_T810_Desert_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
		DZE_Item_Upgrade_TruckARM[] = {"DZE_Veh_T810_PKT_Desert_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{"DZE_Wep_PKM"},{{"DZE_Item_Upgrade_TruckARM",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Metal_Sheet",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_T810_Desert_3: DZE_Veh_T810_Desert_2 {
	displayName = "$STR_DZE_VEH_T810_DESERT_3_NAME";
	transportMaxWeapons = 100;
	transportMaxMagazines = 400;
	transportMaxBackpacks = 16;

	class Upgrades {
		DZE_Item_Upgrade_TruckTNK[] = {"DZE_Veh_T810_Desert_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckTNK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Parts_Fueltank",3},{"DZE_Item_Barrel_Fuel",2}}};
		DZE_Item_Upgrade_TruckARM[] = {"DZE_Veh_T810_PKT_Desert_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{"DZE_Wep_PKM"},{{"DZE_Item_Upgrade_TruckARM",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Metal_Sheet",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_T810_Desert_4: DZE_Veh_T810_Desert_3 {
	displayName = "$STR_DZE_VEH_T810_DESERT_4_NAME";
	fuelCapacity = 615;

	class Upgrades {
		DZE_Item_Upgrade_TruckARM[] = {"DZE_Veh_T810_PKT_Desert_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{"DZE_Wep_PKM"},{{"DZE_Item_Upgrade_TruckARM",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Metal_Sheet",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_T810_Open_Woodland: DZE_Veh_T810_Woodland {
	displayName = "$STR_DZE_VEH_T810_OPEN_WOODLAND_NAME";
	descriptionShort = "$STR_DZE_VEH_T810_OPEN_WOODLAND_DESC";
	class AnimationSources: AnimationSources {
		class Select_plachta {
			source = "user";
			animPeriod = 1e-007;
			initPhase = 1;
		};
	};
	class Upgrades {
		DZE_Item_Upgrade_TruckORP[] = {"DZE_Veh_T810_Open_Woodland_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",6},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_T810_Open_Woodland_1: DZE_Veh_T810_Open_Woodland {
	displayName = "$STR_DZE_VEH_T810_OPEN_WOODLAND_1_NAME";
	original = "DZE_Veh_T810_Open_Woodland";
	maxSpeed = 120; //base 106
	terrainCoef = 1.8;  // base 2.5
	turnCoef = 6.0;  // base 5

	class Upgrades {
		DZE_Item_Upgrade_TruckAVE[] = {"DZE_Veh_T810_Open_Woodland_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckAVE",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_T810_Open_Woodland_2: DZE_Veh_T810_Open_Woodland_1 {
	displayName = "$STR_DZE_VEH_T810_OPEN_WOODLAND_2_NAME";
	armor = 80;
	damageResistance = 0.04;

	class Upgrades {
		DZE_Item_Upgrade_TruckLRK[] = {"DZE_Veh_T810_Open_Woodland_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_T810_Open_Woodland_3: DZE_Veh_T810_Open_Woodland_2 {
	displayName = "$STR_DZE_VEH_T810_OPEN_WOODLAND_3_NAME";
	transportMaxWeapons = 100;
	transportMaxMagazines = 400;
	transportMaxBackpacks = 16;

	class Upgrades {
		DZE_Item_Upgrade_TruckTNK[] = {"DZE_Veh_T810_Open_Woodland_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckTNK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Parts_Fueltank",3},{"DZE_Item_Barrel_Fuel",2}}};
	};
};

class DZE_Veh_T810_Open_Woodland_4: DZE_Veh_T810_Open_Woodland_3 {
	displayName = "$STR_DZE_VEH_T810_OPEN_WOODLAND_4_NAME";
	fuelCapacity = 615;

	class Upgrades {};
};

class DZE_Veh_T810_Open_Desert: DZE_Veh_T810_Open_Woodland {
	displayName = "$STR_DZE_VEH_T810_OPEN_DESERT_NAME";
	descriptionShort = "$STR_DZE_VEH_T810_OPEN_DESERT_DESC";
	hiddenSelections[] = {"camo1","camo2","camo3","camo6"};
	hiddenSelectionsTextures[] = {"Ca\Wheeled_ACR\T810\data\cabin_desert_co.paa","Ca\Wheeled_ACR\T810\data\bed_desert_co.paa","Ca\Wheeled_ACR\T810\data\undercarriage_des_CO.paa","Ca\Wheeled_ACR\T810\data\T810_desert_mlod_CO.paa"};

	class Upgrades {
		DZE_Item_Upgrade_TruckORP[] = {"DZE_Veh_T810_Open_Desert_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",6},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_T810_Open_Desert_1: DZE_Veh_T810_Open_Desert {
	displayName = "$STR_DZE_VEH_T810_OPEN_DESERT_1_NAME";
	original = "DZE_Veh_T810_Open_Desert";
	maxSpeed = 120; //base 106
	terrainCoef = 1.8;  // base 2.5
	turnCoef = 6.0;  // base 5

	class Upgrades {
		DZE_Item_Upgrade_TruckAVE[] = {"DZE_Veh_T810_Open_Desert_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckAVE",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_T810_Open_Desert_2: DZE_Veh_T810_Open_Desert_1 {
	displayName = "$STR_DZE_VEH_T810_OPEN_DESERT_2_NAME";
	armor = 80;
	damageResistance = 0.04;

	class Upgrades {
		DZE_Item_Upgrade_TruckLRK[] = {"DZE_Veh_T810_Open_Desert_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_T810_Open_Desert_3: DZE_Veh_T810_Open_Desert_2 {
	displayName = "$STR_DZE_VEH_T810_OPEN_DESERT_3_NAME";
	transportMaxWeapons = 100;
	transportMaxMagazines = 400;
	transportMaxBackpacks = 16;

	class Upgrades {
		DZE_Item_Upgrade_TruckTNK[] = {"DZE_Veh_T810_Open_Desert_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckTNK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Parts_Fueltank",3},{"DZE_Item_Barrel_Fuel",2}}};
	};
};

class DZE_Veh_T810_Open_Desert_4: DZE_Veh_T810_Open_Desert_3 {
	displayName = "$STR_DZE_VEH_T810_OPEN_DESERT_4_NAME";
	fuelCapacity = 615;

	class Upgrades {};
};

class DZE_Veh_T810_Fuel_Woodland: DZE_Veh_T810_Woodland {
	displayName = "$STR_DZE_VEH_T810_FUEL_WOODLAND_NAME";
	descriptionShort = "$STR_DZE_VEH_T810_FUEL_WOODLAND_DESC";
	model = "\Ca\Wheeled_ACR\T810\t810_refuel_acr.p3d";
	picture = "\Ca\Wheeled_ACR\Data\UI\Picture_T810refuel_CA.paa";
	Icon = "\Ca\Wheeled_ACR\Data\UI\Icon_T810fuel_CA.paa";
	transportSoldier = 2;
	cargoAction[] = {"Truck_Cargo01"};
	transportMaxWeapons = 10;
	transportMaxMagazines = 50;
	transportMaxBackpacks = 5;
	fuelCapacity = 10000;


	class Damage {
		tex[] = {};
		mat[] = {"Ca\Wheeled_ACR\T810\data\auta_skla.rvmat","Ca\Wheeled_ACR\T810\data\auta_skla_damage.rvmat","Ca\Wheeled_ACR\T810\data\auta_skla_damage.rvmat","Ca\Wheeled_ACR\T810\data\auta_skla_in.rvmat","Ca\Wheeled_ACR\T810\data\auta_skla_in_damage.rvmat","Ca\Wheeled_ACR\T810\data\auta_skla_in_damage.rvmat","Ca\Wheeled_ACR\T810\data\t810_fueltank.rvmat","Ca\Wheeled_ACR\T810\data\t810_fueltank_damage.rvmat","Ca\Wheeled_ACR\T810\data\t810_fueltank_destruct.rvmat","Ca\Wheeled_ACR\T810\data\cabin.rvmat","Ca\Wheeled_ACR\T810\data\cabin_damage.rvmat","Ca\Wheeled_ACR\T810\data\cabin_destruct.rvmat","Ca\Wheeled_ACR\T810\data\undercarriage.rvmat","Ca\Wheeled_ACR\T810\data\undercarriage_damage.rvmat","Ca\Wheeled_ACR\T810\data\undercarriage_destruct.rvmat","Ca\Ca_E\data\default.rvmat","Ca\Ca_E\data\default.rvmat","Ca\Ca_E\data\default_destruct.rvmat"};
	};

	class Upgrades {
		DZE_Item_Upgrade_TruckORP[] = {"DZE_Veh_T810_Fuel_Woodland_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",6},{"DZE_Item_Metal_Screws",2}}};
	};
};
class DZE_Veh_T810_Fuel_Woodland_1: DZE_Veh_T810_Fuel_Woodland {
	displayName = "$STR_DZE_VEH_T810_FUEL_WOODLAND_1_NAME";
	original = "DZE_Veh_T810_Fuel_Woodland";
	maxSpeed = 120; //base 106
	terrainCoef = 1.8;  // base 2.5
	turnCoef = 6.0;  // base 5

	class Upgrades {
		DZE_Item_Upgrade_TruckAVE[] = {"DZE_Veh_T810_Fuel_Woodland_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckAVE",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",4}}};
	};
};
class DZE_Veh_T810_Fuel_Woodland_2: DZE_Veh_T810_Fuel_Woodland_1 {
	displayName = "$STR_DZE_VEH_T810_FUEL_WOODLAND_2_NAME";
	armor = 80;
	damageResistance = 0.04;

	class Upgrades {
		DZE_Item_Upgrade_TruckLRK[] = {"DZE_Veh_T810_Fuel_Woodland_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};
class DZE_Veh_T810_Fuel_Woodland_3: DZE_Veh_T810_Fuel_Woodland_2 {
	displayName = "$STR_DZE_VEH_T810_FUEL_WOODLAND_3_NAME";
	transportMaxWeapons = 20;
	transportMaxMagazines = 100;
	transportMaxBackpacks = 10;

	class Upgrades {
		DZE_Item_Upgrade_TruckTNK[] = {"DZE_Veh_T810_Fuel_Woodland_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckTNK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Parts_Fueltank",2},{"DZE_Item_Barrel_Fuel",6}}};
	};
};
class DZE_Veh_T810_Fuel_Woodland_4: DZE_Veh_T810_Fuel_Woodland_3 {
	displayName = "$STR_DZE_VEH_T810_FUEL_WOODLAND_4_NAME";
	fuelCapacity = 20000;

	class Upgrades {};
};

class DZE_Veh_T810_Fuel_Desert: DZE_Veh_T810_Fuel_Woodland {
	displayName = "$STR_DZE_VEH_T810_FUEL_DESERT_NAME";
	descriptionShort = "$STR_DZE_VEH_T810_FUEL_DESERT_DESC";
	hiddenSelections[] = {"camo1","camo2","camo3","camo6"};
	hiddenSelectionsTextures[] = {"Ca\Wheeled_ACR\T810\data\cabin_desert_co.paa","Ca\Wheeled_ACR\T810\data\t810_fueltank_desert_co.paa","Ca\Wheeled_ACR\T810\data\undercarriage_des_CO.paa","Ca\Wheeled_ACR\T810\data\T810_desert_mlod_CO.paa"};

	class Upgrades {
		DZE_Item_Upgrade_TruckORP[] = {"DZE_Veh_T810_Fuel_Desert_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",6},{"DZE_Item_Metal_Screws",2}}};
	};
};
class DZE_Veh_T810_Fuel_Desert_1: DZE_Veh_T810_Fuel_Desert {
	displayName = "$STR_DZE_VEH_T810_FUEL_DESERT_1_NAME";
	original = "DZE_Veh_T810_Fuel_Desert";
	maxSpeed = 120; //base 106
	terrainCoef = 1.8;  // base 2.5
	turnCoef = 6.0;  // base 5

	class Upgrades {
		DZE_Item_Upgrade_TruckAVE[] = {"DZE_Veh_T810_Fuel_Desert_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckAVE",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",4}}};
	};
};
class DZE_Veh_T810_Fuel_Desert_2: DZE_Veh_T810_Fuel_Desert_1 {
	displayName = "$STR_DZE_VEH_T810_FUEL_DESERT_2_NAME";
	armor = 80;
	damageResistance = 0.04;

	class Upgrades {
		DZE_Item_Upgrade_TruckLRK[] = {"DZE_Veh_T810_Fuel_Desert_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};
class DZE_Veh_T810_Fuel_Desert_3: DZE_Veh_T810_Fuel_Desert_2 {
	displayName = "$STR_DZE_VEH_T810_FUEL_DESERT_3_NAME";
	transportMaxWeapons = 20;
	transportMaxMagazines = 100;
	transportMaxBackpacks = 10;

	class Upgrades {
		DZE_Item_Upgrade_TruckTNK[] = {"DZE_Veh_T810_Fuel_Desert_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckTNK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Parts_Fueltank",2},{"DZE_Item_Barrel_Fuel",6}}};
	};
};
class DZE_Veh_T810_Fuel_Desert_4: DZE_Veh_T810_Fuel_Desert_3 {
	displayName = "$STR_DZE_VEH_T810_FUEL_DESERT_4_NAME";
	fuelCapacity = 20000;

	class Upgrades {};
};

class DZE_Veh_T810_WeaponTransport_Woodland: DZE_Veh_T810_Woodland {
	displayName = "$STR_DZE_VEH_T810_WEAPONTRANSPORT_WOODLAND_NAME";
	descriptionShort = "$STR_DZE_VEH_T810_WEAPONTRANSPORT_WOODLAND_DESC";
	model = "\Ca\Wheeled_ACR\T810\t810_reammo_acr.p3d";
	cargoAction[] = {"Truck_Cargo01"};
	transportSoldier = 2;
	transportMaxWeapons = 75;
	transportMaxMagazines = 100;
	transportMaxBackpacks = 8;

	class Upgrades {
		DZE_Item_Upgrade_TruckORP[] = {"DZE_Veh_T810_WeaponTransport_Woodland_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",6},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_T810_WeaponTransport_Woodland_1: DZE_Veh_T810_WeaponTransport_Woodland {
	displayName = "$STR_DZE_VEH_T810_WEAPONTRANSPORT_WOODLAND_1_NAME";
	original = "DZE_Veh_T810_WeaponTransport_Woodland";
	maxSpeed = 120; //base 106
	terrainCoef = 1.8;  // base 2.5
	turnCoef = 6.0;  // base 5

	class Upgrades {
		DZE_Item_Upgrade_TruckAVE[] = {"DZE_Veh_T810_WeaponTransport_Woodland_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckAVE",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_T810_WeaponTransport_Woodland_2: DZE_Veh_T810_WeaponTransport_Woodland_1 {
	displayName = "$STR_DZE_VEH_T810_WEAPONTRANSPORT_WOODLAND_2_NAME";
	armor = 80;
	damageResistance = 0.04;

	class Upgrades {
		DZE_Item_Upgrade_TruckLRK[] = {"DZE_Veh_T810_WeaponTransport_Woodland_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",6},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_T810_WeaponTransport_Woodland_3: DZE_Veh_T810_WeaponTransport_Woodland_2 {
	displayName = "$STR_DZE_VEH_T810_WEAPONTRANSPORT_WOODLAND_3_NAME";
	transportMaxWeapons = 150;
	transportMaxMagazines = 200;
	transportMaxBackpacks = 16;

	class Upgrades {
		DZE_Item_Upgrade_TruckTNK[] = {"DZE_Veh_T810_WeaponTransport_Woodland_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckTNK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Parts_Fueltank",3},{"DZE_Item_Barrel_Fuel",2}}};
	};
};

class DZE_Veh_T810_WeaponTransport_Woodland_4: DZE_Veh_T810_WeaponTransport_Woodland_3 {
	displayName = "$STR_DZE_VEH_T810_WEAPONTRANSPORT_WOODLAND_4_NAME";
	fuelCapacity = 615;

	class Upgrades {};
};

class DZE_Veh_T810_WeaponTransport_Desert: DZE_Veh_T810_WeaponTransport_Woodland {
	displayName = "$STR_DZE_VEH_T810_WEAPONTRANSPORT_DESERT_NAME";
	descriptionShort = "$STR_DZE_VEH_T810_WEAPONTRANSPORT_DESERT_DESC";
	hiddenSelections[] = {"camo1","camo2","camo3","camo6"};
	hiddenSelectionsTextures[] = {"Ca\Wheeled_ACR\T810\data\cabin_desert_co.paa","Ca\Wheeled_ACR\T810\data\bed_desert_co.paa","Ca\Wheeled_ACR\T810\data\undercarriage_des_CO.paa","Ca\Wheeled_ACR\T810\data\T810_desert_mlod_CO.paa"};

	class Upgrades {
		DZE_Item_Upgrade_TruckORP[] = {"DZE_Veh_T810_WeaponTransport_Desert_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",6},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_T810_WeaponTransport_Desert_1: DZE_Veh_T810_WeaponTransport_Desert {
	displayName = "$STR_DZE_VEH_T810_WEAPONTRANSPORT_DESERT_1_NAME";
	original = "DZE_Veh_T810_WeaponTransport_Desert";
	maxSpeed = 120; //base 106
	terrainCoef = 1.8;  // base 2.5
	turnCoef = 6.0;  // base 5

	class Upgrades {
		DZE_Item_Upgrade_TruckAVE[] = {"DZE_Veh_T810_WeaponTransport_Desert_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckAVE",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_T810_WeaponTransport_Desert_2: DZE_Veh_T810_WeaponTransport_Desert_1 {
	displayName = "$STR_DZE_VEH_T810_WEAPONTRANSPORT_DESERT_2_NAME";
	armor = 80;
	damageResistance = 0.04;

	class Upgrades {
		DZE_Item_Upgrade_TruckLRK[] = {"DZE_Veh_T810_WeaponTransport_Desert_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",6},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_T810_WeaponTransport_Desert_3: DZE_Veh_T810_WeaponTransport_Desert_2 {
	displayName = "$STR_DZE_VEH_T810_WEAPONTRANSPORT_DESERT_3_NAME";
	transportMaxWeapons = 150;
	transportMaxMagazines = 200;
	transportMaxBackpacks = 16;

	class Upgrades {
		DZE_Item_Upgrade_TruckTNK[] = {"DZE_Veh_T810_WeaponTransport_Desert_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckTNK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Parts_Fueltank",3},{"DZE_Item_Barrel_Fuel",2}}};
	};
};

class DZE_Veh_T810_WeaponTransport_Desert_4: DZE_Veh_T810_WeaponTransport_Desert_3 {
	displayName = "$STR_DZE_VEH_T810_WEAPONTRANSPORT_DESERT_4_NAME";
	fuelCapacity = 615;

	class Upgrades {};
};

class DZE_Veh_T810_MaterialTransport_Woodland: DZE_Veh_T810_Woodland {
	displayName = "$STR_DZE_VEH_T810_MATERIALTRANSPORT_WOODLAND_NAME";
	descriptionShort = "$STR_DZE_VEH_T810_MATERIALTRANSPORT_WOODLAND_DESC";
	model = "\Ca\Wheeled_ACR\T810\t810_repair_acr.p3d";
	Icon = "\Ca\Wheeled_ACR\Data\UI\Icon_T810repair_CA.paa";
	transportSoldier = 2;
	cargoAction[] = {"Truck_Cargo01"};
	transportMaxWeapons = 25;
	transportMaxMagazines = 300;
	transportMaxBackpacks = 8;

	class Upgrades {
		DZE_Item_Upgrade_TruckORP[] = {"DZE_Veh_T810_MaterialTransport_Woodland_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",6},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_T810_MaterialTransport_Woodland_1: DZE_Veh_T810_MaterialTransport_Woodland {
	displayName = "$STR_DZE_VEH_T810_MATERIALTRANSPORT_WOODLAND_1_NAME";
	original = "DZE_Veh_T810_MaterialTransport_Woodland";
	maxSpeed = 120; //base 106
	terrainCoef = 1.8;  // base 2.5
	turnCoef = 6.0;  // base 5

	class Upgrades {
		DZE_Item_Upgrade_TruckAVE[] = {"DZE_Veh_T810_MaterialTransport_Woodland_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckAVE",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_T810_MaterialTransport_Woodland_2: DZE_Veh_T810_MaterialTransport_Woodland_1 {
	displayName = "$STR_DZE_VEH_T810_MATERIALTRANSPORT_WOODLAND_2_NAME";
	armor = 80;
	damageResistance = 0.04;

	class Upgrades {
		DZE_Item_Upgrade_TruckLRK[] = {"DZE_Veh_T810_MaterialTransport_Woodland_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Kit_WoodCrate",6},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_T810_MaterialTransport_Woodland_3: DZE_Veh_T810_MaterialTransport_Woodland_2 {
	displayName = "$STR_DZE_VEH_T810_MATERIALTRANSPORT_WOODLAND_3_NAME";
	transportMaxWeapons = 50;
	transportMaxMagazines = 600;
	transportMaxBackpacks = 16;

	class Upgrades {
		DZE_Item_Upgrade_TruckTNK[] = {"DZE_Veh_T810_MaterialTransport_Woodland_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckTNK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Parts_Fueltank",3},{"DZE_Item_Barrel_Fuel",2}}};
	};
};

class DZE_Veh_T810_MaterialTransport_Woodland_4: DZE_Veh_T810_MaterialTransport_Woodland_3 {
	displayName = "$STR_DZE_VEH_T810_MATERIALTRANSPORT_WOODLAND_4_NAME";
	fuelCapacity = 615;

	class Upgrades {};
};

class DZE_Veh_T810_MaterialTransport_Desert: DZE_Veh_T810_MaterialTransport_Woodland {
	displayName = "$STR_DZE_VEH_T810_MATERIALTRANSPORT_DESERT_NAME";
	descriptionShort = "$STR_DZE_VEH_T810_MATERIALTRANSPORT_DESERT_DESC";
	hiddenSelections[] = {"camo1","camo2","camo3","camo6"};
	hiddenSelectionsTextures[] = {"Ca\Wheeled_ACR\T810\data\cabin_desert_co.paa","Ca\Wheeled_ACR\T810\data\bed_desert_co.paa","Ca\Wheeled_ACR\T810\data\undercarriage_des_CO.paa","Ca\Wheeled_ACR\T810\data\T810_desert_mlod_CO.paa"};

	class Upgrades {
		DZE_Item_Upgrade_TruckORP[] = {"DZE_Veh_T810_MaterialTransport_Desert_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",6},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_T810_MaterialTransport_Desert_1: DZE_Veh_T810_MaterialTransport_Desert {
	displayName = "$STR_DZE_VEH_T810_MATERIALTRANSPORT_DESERT_1_NAME";
	original = "DZE_Veh_T810_MaterialTransport_Desert";
	maxSpeed = 120; //base 106
	terrainCoef = 1.8;  // base 2.5
	turnCoef = 6.0;  // base 5

	class Upgrades {
		DZE_Item_Upgrade_TruckAVE[] = {"DZE_Veh_T810_MaterialTransport_Desert_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckAVE",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_T810_MaterialTransport_Desert_2: DZE_Veh_T810_MaterialTransport_Desert_1 {
	displayName = "$STR_DZE_VEH_T810_MATERIALTRANSPORT_DESERT_2_NAME";
	armor = 80;
	damageResistance = 0.04;

	class Upgrades {
		DZE_Item_Upgrade_TruckLRK[] = {"DZE_Veh_T810_MaterialTransport_Desert_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Kit_WoodCrate",6},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_T810_MaterialTransport_Desert_3: DZE_Veh_T810_MaterialTransport_Desert_2 {
	displayName = "$STR_DZE_VEH_T810_MATERIALTRANSPORT_DESERT_3_NAME";
	transportMaxWeapons = 50;
	transportMaxMagazines = 600;
	transportMaxBackpacks = 16;

	class Upgrades {
		DZE_Item_Upgrade_TruckTNK[] = {"DZE_Veh_T810_MaterialTransport_Desert_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckTNK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Parts_Fueltank",3},{"DZE_Item_Barrel_Fuel",2}}};
	};
};

class DZE_Veh_T810_MaterialTransport_Desert_4: DZE_Veh_T810_MaterialTransport_Desert_3 {
	displayName = "$STR_DZE_VEH_T810_MATERIALTRANSPORT_DESERT_4_NAME";
	fuelCapacity = 615;

	class Upgrades {};
};
