class Submarine: Ship {
	scope	= 0;
	class HitPoints;
	class ViewPilot;
};

class DZE_Veh_Submarine_Base: Submarine {
	displayName = "Submarine";
	model = "\z\addons\dayz_epoch_v\vehicles\sub\epoch_sub_01.p3d";
	picture	= "\ca\water\data\ico\pbx_CA.paa";
	Icon = "\Ca\water\Data\map_ico\icomap_rubber_CA.paa";
	vehicleClass = "DZE Vehicles Boats";
	memoryPointsGetInDriver 	= "pos driver";
	memoryPointsGetInDriverDir 	= "pos driver dir";
	memoryPointsGetInCargo 		= "pos cargo";
	memoryPointsGetInCargoDir 	= "pos cargo dir";
	leftWaterEffect = "subspray";
	rightWaterEffect = "subspray";
	leftEngineEffect = "subspray";
	rightEngineEffect = "subspray";
	DZE_MACRO_VEHICLE_CANSEE_NORMAL

	DZE_MACRO_VEHICLE_SIDE
	mapSize = 6;
	maxSpeed = 60;
	brakeDistance = 20;
	armor = 40;
	damageResistance = 0.00318;
	crewVulnerable = 1;
	castDriverShadow = 0;
	castCargoShadow = 0;
	supplyRadius = 5;
	fuelCapacity = 150;
	hasGunner = 0;
	enableManualFire = 0;
	precision = 10;
//need to remove the spray, submarine is not a speedboat
	destrType = DestructWreck;
	class DestructionEffects;

//based on fishing boat
	transportMaxMagazines 	= 500;
	transportMaxWeapons 	= 50;
	transportMaxBackpacks 	= 10;
//	unitInfoType		= UnitInfoCar; //By default no hud information
//crew
	getInAction 		= GetInLow;
	getOutAction 		= GetOutLow;
	transportSoldier 	= 2;
	typicalCargo[]		= {RU_Soldier,RU_Soldier_AR,RU_Soldier_AR};
	driverAction 		= PBX_Driver;
	cargoAction[] 		= {Truck_Cargo04,Truck_Cargo01,Truck_Cargo01};
	cargoGetInAction[] 	= {"GetInLow"};
	cargoGetOutAction[] 	= {"GetOutLow"};
	extCameraPosition[] 	= {0,4.0,-14.0};

//ensure no turrets active
	class turrets{};
//anim sources
	class AnimationSources {
		class dive {
			source = "user";
			AnimPeriod = 12;
			InitPhase = 0;
		};
		class peri_trans {
			source = "user";
			AnimPeriod = 3;
			InitPhase = 0;
		};
		class IndicatorSonar {
			source = "user";
			AnimPeriod = 1;
			InitPhase = 0;
		};
	};
//in vehicle actions
	class UserActions {
		class dive {
			displayName = "Dive";
			displayNameDefault = "";
			position = "zamerny";
			condition = "(player == (driver this)) && {(surfaceIsWater position this) && {(((getPosATL this) select 2) > 10) && (this animationphase ""dive"" <= 0.5)}}";
			statement = "this animate [""dive"", 1]";
			onlyforplayer = true;
			radius = 1;
			priority = 99;
		};
		class surface: dive {
			displayName = "Surface";
			condition = "(player == (driver this)) && {(this animationphase ""dive"" > 0.5)}";
			statement = "this animate [""dive"", 0];";
		};
	};
//damage
	class HitPoints: HitPoints {
        class HitBody {
	name = "karoserie";
	visual = "zbytek";
            armor = 0.85;
            material = -1;
            passThrough = 1;
        };
        class HitEngine  {
	name = "motor";
	visual = "zbytek";
            armor = 1.2;
            material = 60;
            passThrough = 1;
        };
        class HitFuel  {
	name="palivo";
	visual=""; // no visible fuel tank destruction effects
            armor=0.3;
            material = -1;
            passThrough =0.5;
        };
    };
	class Damage {
		tex[] = {};
		mat[] =
		{
			"z\addons\dayz_epoch_v\vehicles\sub\data\sub_01.rvmat",
			"z\addons\dayz_epoch_v\vehicles\sub\data\sub_01_damage.rvmat",
			"z\addons\dayz_epoch_v\vehicles\sub\data\sub_01_destruct.rvmat",
			"z\addons\dayz_epoch_v\vehicles\sub\data\sub_02.rvmat",
			"z\addons\dayz_epoch_v\vehicles\sub\data\sub_02_damage.rvmat",
			"z\addons\dayz_epoch_v\vehicles\sub\data\sub_02_destruct.rvmat",
			"z\addons\dayz_epoch_v\vehicles\sub\data\sub_03.rvmat",
			"z\addons\dayz_epoch_v\vehicles\sub\data\sub_03_damage.rvmat",
			"z\addons\dayz_epoch_v\vehicles\sub\data\sub_03_destruct.rvmat",
			"z\addons\dayz_epoch_v\vehicles\sub\data\sub_details.rvmat",
			"z\addons\dayz_epoch_v\vehicles\sub\data\sub_details_damage.rvmat",
			"z\addons\dayz_epoch_v\vehicles\sub\data\sub_details_destruct.rvmat",
			"z\addons\dayz_epoch_v\vehicles\sub\data\sub_int.rvmat",
			"z\addons\dayz_epoch_v\vehicles\sub\data\sub_int_damage.rvmat",
			"z\addons\dayz_epoch_v\vehicles\sub\data\sub_int_destruct.rvmat",
			"z\addons\dayz_epoch_v\vehicles\sub\data\sub_shell.rvmat",
			"z\addons\dayz_epoch_v\vehicles\sub\data\sub_shell_damage.rvmat",
			"z\addons\dayz_epoch_v\vehicles\sub\data\sub_shell_destruct.rvmat"
		};
	};
//sounds
	insideSoundCoef = 1;
	soundEngineOnInt[] = {"ca\sounds\vehicles\water\rhib\ext-boat-start-01", db-20, 1.0};
	soundEngineOnExt[] = {"ca\sounds\vehicles\water\rhib\ext-boat-start-01", db0, 1.0, 150};
	soundEngineOffInt[] = {"ca\sounds\vehicles\water\rhib\ext-boat-stop-01", db-20, 1.0};
	soundEngineOffExt[] = {"ca\sounds\vehicles\water\rhib\ext-boat-stop-01", db0, 1.0, 150};
	class Sounds {
		class Engine {
			frequency = "(randomizer*0.05+0.95)*rpm";
			volume = "engineOn*(rpm factor[0.5, 0.1])";
			sound[] =  {"ca\sounds\vehicles\water\rhib\ext-boat-engine-low-01", db0, 0.9, 300};
		};
		class EngineHighOut {
			frequency = "(randomizer*0.05+0.95)*rpm";
			volume = "engineOn*(rpm factor[0.4, 1.3])";
			sound[] = {"ca\sounds\vehicles\water\rhib\ext-boat-engine-high-01", db0, 0.8, 300};
		};
		class IdleOut {
			frequency = "1";
			volume = "engineOn*(rpm factor[0.3, 0])";
			sound[] = {"ca\sounds\vehicles\water\rhib\ext-boat-engine-idle-03", db-5, 1.0, 150};
		};
		class WaternoiseOutW0 {
			frequency = "1";
			volume = "(speed factor[7, 0])";
			sound[] = {"ca\sounds\vehicles\water\water_sfx\ext-water-noise-nospeed", db-8, 1.0, 100};
		};
		class WaternoiseOutW1 {
			frequency = "1";
			volume = "((speed factor[2, 12]) min (speed factor[12, 2]))";
			sound[] = {"ca\sounds\vehicles\water\water_sfx\ext-boat-lospd-noise-02", db-8, 1.0, 100};
		};
		class WaternoiseOutW2 {
			frequency = "1";
			volume = "(speed factor[9, 18.7])";
			sound[] = {"ca\sounds\vehicles\water\water_sfx\ext-boat-hispd-noise-02", db-8, 1.0, 100};
		};
	};
	class ViewPilot: ViewPilot {
		initFov = 0.7;
		minFov = 0.25;
		maxFov = 1.4;
		initAngleX = 0;
		minAngleX = -65;
		maxAngleX = 85; //Rg
		initAngleY = 0;
		minAngleY = -150;
		maxAngleY = 150; //Rg
	};
//searchlight
	class Reflectors {
		class main_reflector {
			position = "light";
			direction = "lightEnd";
			hitpoint = "light";
			selection = "light";
			color[] = {0.8, 0.8, 0.9, 1.0};
			ambient[] = {0.1, 0.1, 0.1, 1.0};
			size = 1.0;
			brightness = 5.0;
		};
	};
};

class DZE_Veh_Submarine: DZE_Veh_Submarine_Base {
	scope = 2;
	displayName = "$STR_DZE_VEH_SUBMARINE_NAME";
	descriptionShort = "$STR_DZE_VEH_SUBMARINE_DESC";

	class Upgrades {
		DZE_Item_Upgrade_CarAVE[] = {"DZE_Veh_Submarine_1",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarAVE",1},{"DZE_Item_Metal_Parts",6},{"DZE_Item_Metal_Screws",4}}};
	};
	transportMaxMagazines = 360;
	transportMaxWeapons = 80;
	transportMaxBackpacks = 20;

};

class DZE_Veh_Submarine_1: DZE_Veh_Submarine {
	displayName = "$STR_DZE_VEH_SUBMARINE_1_NAME";
	original = "DZE_Veh_Submarine";
	armor = 80;
	damageResistance = 0.00636;

	class Upgrades {
		DZE_Item_Upgrade_CarLRK[] = {"DZE_Veh_Submarine_2",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_Submarine_2: DZE_Veh_Submarine_1 {
	displayName = "$STR_DZE_VEH_SUBMARINE_2_NAME";
	transportMaxWeapons = 160;
	transportMaxMagazines = 720;
	transportMaxBackpacks = 40;

	class Upgrades {
		DZE_Item_Upgrade_CarTNK[] = {"DZE_Veh_Submarine_3",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarTNK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Parts_FuelTank",1},{"DZE_Item_JerryCan_Fuel",2},{"DZE_Item_Metal_Screws",1}}};
	};
};

class DZE_Veh_Submarine_3: DZE_Veh_Submarine_2 {
	displayName = "$STR_DZE_VEH_SUBMARINE_3_NAME";
	fuelCapacity = 300;

	class Upgrades {};
};
