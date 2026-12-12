class DZE_Veh_MTVRBird_Base: Helicopter {
	scope = 0;
	displayName = "MTVR Bird";
	model = "\z\addons\dayz_epoch_v\vehicles\mtvrcopter\scropter";
	picture = "\dayz_epoch_c\icons\vehicles\mtvr_bird.paa";
	icon = "\ca\air_e\data\UI\Icon_ah6j_CA.paa";
	vehicleClass = "DZE Vehicles Helicopters";
	nameSound = "chopper";
	driverAction = "AH6j_Pilot_EP1";
	getInAction = "GetInHigh";
	getOutAction = "GetOutHigh";
	destrType = DestructWreck;
	mapSize = 8;
	maxSpeed = 135;

	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_AIR
	accuracy = 0.3;
	armor = 35;
	damageResistance = 0.01039;
	cost = 100000;
	transportSoldier = 1;
	cargoAction[] = {"UH1Y_Cargo01"};
	transportAmmo = 0;
	supplyRadius = 2.5;
	hasGunner = 0;
	threat[] = {0,0,0};
	extCameraPosition[]	= {0,2,-15};
	transportMaxWeapons = 12;
	transportMaxMagazines = 45;
	transportMaxBackpacks = 5;
	fuelCapacity = 500;
	weapons[] = {"DZE_WepVeh_Launcher_Flare"};
	magazines[] = {"DZE_Mag_60Rnd_CMFlareMagazine"};
	LockDetectionSystem = 0;
	IncommingMisslieDetectionSystem = 0;
	radartype = 0;
	mainRotorSpeed = 1.5;
	backRotorSpeed = 4;
	castCargoShadow	= 1;
	occludeSoundsWhenIn = db-5;
	obstructSoundsWhenIn = db-10;
	cargoIsCoDriver[] = {0};

	class turrets {};
	irScanRangeMin = 500;
	irScanRangeMax = 1000;
	irScanToEyeFactor = 2;
	soundGetIn[] = {"\ca\sounds\Air\Mi17\ext\ext-Mi17-getin-01",1,1,50};
	soundGetOut[] = {"\ca\sounds\Air\Mi17\ext\ext-Mi17-getout-01",1.0,1,50};
	soundDammage[] = {"\ca\sounds\Air\Mi17\int\alarm_loop1",0.001,1};
	soundEngineOnInt[] = {"\ca\sounds\Air\Mi17\int\int-Mi17-start-1a",0.56234133,1.0};
	soundEngineOnExt[] = {"\ca\sounds\Air\Mi17\ext\ext-Mi17-start-01a",0.7943282,1.0,800};
	soundEngineOffInt[] = {"\ca\sounds\Air\Mi17\int\int-Mi17-stop-1a",0.56234133,1.0};
	soundEngineOffExt[] = {"\ca\sounds\Air\Mi17\ext\ext-Mi17-stop-01a",0.7943282,1.0,800};
	class Sounds {
		class Engine {
			frequency = "rotorSpeed";
			volume = "camPos*((rotorSpeed-0.72)*4)";
			sound[] = {"\ca\sounds\air\Mi17\ext\ext-sovietheli-engine-6",5.623413,1.0,900};
		};
		class RotorLowOut {
			frequency = "rotorSpeed";
			volume = "camPos*(0 max (rotorSpeed-0.1))";
			sound[] = {"\ca\sounds\air\Mi17\ext\ext-Mi17-rotor-low-2",1.7782794,1.0,1400};
			cone[] = {1.6,3.14,2.0,0.95};
		};
		class RotorHighOut {
			frequency = "rotorSpeed";
			volume = "camPos*10*(0 max (rotorThrust-0.9))";
			sound[] = {"\ca\sounds\air\Mi17\ext\ext-Mi17-rotor-high-2",3.1622777,1.0,1700};
			cone[] = {1.6,3.14,2.0,0.95};
		};
		class EngineIn {
			frequency = "rotorSpeed";
			volume = "(1-camPos)*((rotorSpeed-0.75)*4)";
			sound[] = {"\ca\sounds\air\Mi17\int\int-sovietheli-engine-3",1.0,1.0};
		};
		class RotorLowIn {
			frequency = "rotorSpeed";
			volume = "(1-camPos)*(0 max (rotorSpeed-0.1))";
			sound[] = {"\ca\sounds\air\Mi17\int\int-Mi17-rotor-low-2",1.7782794,1.0};
		};
		class RotorHighIn {
			frequency = "rotorSpeed";
			volume = "(1-camPos)*3*(rotorThrust-0.9)";
			sound[] = {"\ca\sounds\air\Mi17\int\int-Mi17-rotor-high-2",1.7782794,1.0};
		};
	};

	class ViewOptics {
		initAngleX = 0;
		minAngleX = -30;
		maxAngleX = 30;
		initAngleY = 0;
		minAngleY = -86;
		maxAngleY = 86;
		initFov = 0.1;
		minFov = 0.03;
		maxFov = 1.2;
	};

	class Reflectors {
		class Light {
			position = "L svetlo";
			direction = "konec l svetla";
			hitpoint = "svetlo L";
			selection = "L svetlo";
			color[] = {0.8, 0.8, 1.0, 1.0};
			ambient[] = {0.07, 0.07, 0.07, 1.0};
			size = 1;
			brightness = 1.0;
		};
	};

	class Damage {
		tex[]={};
		mat[]={};
	};
	class Library {
		libTextDesc = "Made from scrap 5 tonne MTVR truck.";
	};

	class HitPoints: HitPoints {
		class HitGlass1: HitGlass1 {
			armor = 0.5;
		};
		class HitGlass2: HitGlass2 {
			armor = 0.5;
		};
	};
};

class DZE_Veh_MTVRBird: DZE_Veh_MTVRBird_Base {
	scope = 2;
	displayName = "$STR_DZE_VEH_MTVRBIRD_NAME";
	descriptionShort = "$STR_DZE_VEH_MTVRBIRD_DESC";

	class Upgrades {
		DZE_Item_Upgrade_HeliAVE[] = {"DZE_Veh_MTVRBird_1",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliAVE",1},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",2},{"DZE_Item_Elec_Floppywire",2}}};
	};
	weapons[] = {"DZE_WepVeh_Launcher_Flare"};
	magazines[] = {"DZE_Mag_60Rnd_CMFlareMagazine"};
};

class DZE_Veh_MTVRBird_1: DZE_Veh_MTVRBird {
	displayName = "$STR_DZE_VEH_MTVRBIRD_1_NAME";
	original = "DZE_Veh_MTVRBird";
	armor = 70;
	damageResistance = 0.02078;

	class Upgrades {
		DZE_Item_Upgrade_HeliLRK[] = {"DZE_Veh_MTVRBird_2",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",2},{"DZE_Item_Elec_Floppywire",2}}};
	};
};

class DZE_Veh_MTVRBird_2: DZE_Veh_MTVRBird_1 {
	displayName = "$STR_DZE_VEH_MTVRBIRD_2_NAME";
	transportMaxWeapons = 24;
	transportMaxMagazines = 90;
	transportMaxBackpacks = 8;

	class Upgrades {
		DZE_Item_Upgrade_HeliTNK[] = {"DZE_Veh_MTVRBird_3",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliTNK",1},{"DZE_Item_Parts_Fueltank",2},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Barrel_Fuel",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",1},{"DZE_Item_Elec_Floppywire",1}}};
	};
};

class DZE_Veh_MTVRBird_3: DZE_Veh_MTVRBird_2 {
	displayName = "$STR_DZE_VEH_MTVRBIRD_3_NAME";
	fuelCapacity = 900;

	class Upgrades {};
};
