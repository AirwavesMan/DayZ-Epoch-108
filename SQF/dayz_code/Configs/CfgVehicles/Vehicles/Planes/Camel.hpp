class DZE_Veh_Camel_Base: Plane {
	scope = 0;
	displayName = "Camel";
	vehicleClass = "DZE Vehicles Planes";
	selectionHRotorStill = "vrtule staticka";
	selectionHRotorMove = "vrtule staticka";
	nameSound = "plane";
	model = "CYBP\CYBP_Camels\CYBP_Camel.p3d";
	picture = "CYBP\CYBP_Camels\data\ico\BIScamel_CA.paa";
	Icon = "CYBP\CYBP_Camels\data\map_ico\icomap_camel_CA.paa";
	selectionFireAnim = "zasleh";
	landingAoa = "5.0*3.1415/180";
	driverAction = "Camel_a2_Pilot";

	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_AIR
	weapons[] = {"DZE_WepVeh_TwinVickers","DZE_WepVeh_Pook_H13Grenades"};
	magazines[] = {"DZE_Mag_500Rnd_TwinVickers","DZE_Mag_Pook_12Rnd_Grenade_Camel"};
	gunnerHasFlares = false;
	transportMaxWeapons = 7;
	transportMaxMagazines = 40;
	transportMaxBackpacks = 3;
	fuelCapacity = 650;
	terrainCoef = 1.8;
	accuracy = 0.3;
	maxSpeed = 210;
	gearRetracting = 0;
	flaps = 0;
	airBrake = 0;
	cabinOpening = 0;
	ejectSpeed[] = {0,0,0};
	ejectDamageLimit = 0.75;
	armor = 15;
	damageResistance = 0.00453;
	mapSize = 8;
	landingSpeed = 75;
	irScanGround = 1;
	irScanRangeMin = 100;
	irScanRangeMax = 12000;
	flapsFrictionCoef = 2;
	wheelSteeringSensitivity = 0.5;
	soundDammage[] = {"\CYBP\cybp_camels\Data\Sound\Camel_dammage.wss",4.0,1,400};
	soundLandCrash[] = {"\CYBP\cybp_camels\Data\Sound\Camel_reifen.wss",5.0,1,400};
	soundCrash[] = {"\CYBP\cybp_camels\Data\Sound\Camel_crash.wss",4.0,1,1000};
	soundGetIn[] = {"\CYBP\cybp_camels\Data\Sound\Camel_goin.wss",4.0,1,150};
	soundGetOut[] = {"\CYBP\cybp_camels\Data\Sound\Camel_goout.wss",20.0,1.1,150};
	soundEngineOnInt[] = {"\CYBP\cybp_camels\Data\Sound\Camel_start.wss",0.452341,1.0};
	soundEngineOnExt[] = {"\CYBP\cybp_camels\Data\Sound\Camel_start.wss",0.884328,1.0,800};
	soundEngineOffInt[] = {"\CYBP\cybp_camels\Data\Sound\Camel_stop.wss",0.400341,1.0};
	soundEngineOffExt[] = {"\CYBP\cybp_camels\Data\Sound\Camel_stop.wss",0.884328,1.0,800};
	insideSoundCoef = 1.0;


	class HitPoints {
		class HitHull {
			name = "telo";
			visual = "trup";
			armor = 1;
			material = -1;
			passThrough = 1;
		};
	};
	class AnimationSources: AnimationSources {
		class MGHide {
			source = "user";
			animPeriod = 1;
			initPhase = 0;
		};
	};
	class Sounds {
		class EngineLowOut {
			frequency = "1.0 min (rpm + 0.5)";
			volume = "engineOn*camPos*(rpm factor[0.85, 0])";
			sound[] = {"\CYBP\CYBP_Camels\Data\Sound\Camel_engine.wss",2.02341,0.8,1300};
		};
		class EngineHighOut {
			frequency = "1";
			volume = "engineOn*camPos*(rpm factor[0.55, 1.0])";
			sound[] = {"\CYBP\CYBP_Camels\Data\Sound\Camel_engine.wss",2.62341,1.3,1900};
		};
		class ForsageOut {
			frequency = "1";
			volume = "engineOn*camPos*(thrust factor[0.5, 1.0])";
			sound[] = {"\CYBP\cybp_camels\Data\Sound\Camel_idle1a.wss",1.49189,2.0,1000};
			cone[] = {3.14,3.92,2.0,0.4};
		};
		class WindNoiseOut {
			frequency = "(0.1+(1.2*(speed factor[1, 150])))";
			volume = "camPos*(speed factor[1, 150])";
			sound[] = {"\CYBP\cybp_camels\Data\Sound\Camel_wind.wss",3.758374,3.0,900};
		};
		class EngineLowIn {
			frequency = "1.0 min (rpm + 0.5)";
			volume = "engineOn*camPos*(rpm factor[0.85, 0])";
			sound[] = {"\CYBP\CYBP_Camels\Data\Sound\Camel_engine.wss",2.02341,0.8};
		};
		class EngineHighIn {
			frequency = "1";
			volume = "(1-camPos)*(engineOn*(rpm factor[0.55, 1.0]))";
			sound[] = {"\CYBP\CYBP_Camels\Data\Sound\Camel_engine.wss",2.62341,1.3};
		};
		class ForsageIn {
			frequency = "1";
			volume = "(1-camPos)*(engineOn*(thrust factor[0.8, 1.0]))";
			sound[] = {"\CYBP\cybp_camels\Data\Sound\Camel_idle1a.wss",1.49189,2.0};
		};
		class WindNoiseIn {
			frequency = "(0.1+(1.2*(speed factor[1, 150])))";
			volume = "(1-camPos)*(speed factor[1, 150])";
			sound[] = {"\CYBP\cybp_camels\Data\Sound\Camel_wind.wss",3.758374,3.0};
		};
		class NoiseIn {
			frequency = "(0.1+(1.2*(speed factor[1, 150])))";
			volume = "(1-camPos)*(speed factor[1, 150])";
			sound[] = {"ca\sounds\Vehicles\Tracked\M1A1\int\noise2",0.1,0.5};
		};
	};
	gunAimDown = 0;
	transportSoldier = 0;
	hiddenSelections[] = {"camo1","camo2","camo3"};
	hiddenSelectionsTextures[] = {"CYBP\CYBP_Camels\data\camel_west_co.paa","","CYBP\CYBP_Camels\data\clear_empty.paa"};
	extCameraPosition[] = {0,1.2,-13};
	type = 2;
	threat[] = {0.1,1,0.7};
	audible = 8;
	aileronSensitivity = 0.66;
	elevatorSensitivity = 0.33;
	envelope[] = {0.0,0.2,0.9,2.1,2.5,3.3,3.5,3.2,2.5,2.0,1.5,1.0};
	fov = 0.5;
	class ViewOptics {
		initAngleX = 0;
		minAngleX = 0;
		maxAngleX = 0;
		initAngleY = 0;
		minAngleY = 0;
		maxAngleY = 0;
		initFov = 0.5;
		minFov = 0.5;
		maxFov = 0.5;
	};
	class ViewPilot: ViewPilot {
		initFov = 1;
		minFov = 0.4;
		maxFov = 1.2;
		initAngleX = 10;
		minAngleX = -45;
		maxAngleX = 85;
		initAngleY = 0;
		minAngleY = -150;
		maxAngleY = 150;
	};
	class Reflectors {
		class Left {
			position = "L svetlo";
			direction = "konec L svetla";
			hitpoint = "L svetlo";
			selection = "L svetlo";
			color[] = {0,0,0,1.0};
			ambient[] = {0,0,0,1.0};
			size = 1;
			brightness = 0.25;
		};
		class Right {
			position = "P svetlo";
			direction = "konec P svetla";
			hitpoint = "P svetlo";
			selection = "P svetlo";
			color[] = {0,0,0,1.0};
			ambient[] = {0,0,0,1.0};
			size = 1;
			brightness = 0.25;
		};
	};
	class Library {
		libTextDesc = "Plane";
	};
	class Damage {
		tex[] = {};
		mat[] = {"CYBP\CYBP_Camels\data\camel_west.rvmat","CYBP\CYBP_Camels\data\camel_west.rvmat","CYBP\CYBP_Camels\data\camel_west_destruct.rvmat"};
	};
};

class DZE_Veh_Camel_West: DZE_Veh_Camel_Base {
	scope = 2;
	displayName = "$STR_DZE_VEH_CAMEL_WEST_NAME";
	descriptionShort = "$STR_DZE_VEH_CAMEL_WEST_DESC";

	class Upgrades {
		DZE_Item_Upgrade_HeliAVE[] = {"DZE_Veh_Camel_West_1",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliAVE",1},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",2},{"DZE_Item_Elec_FloppyWire",2}}};
	};

	weapons[] = {"DZE_WepVeh_TwinVickers", "DZE_WepVeh_Pook_H13Grenades"};
	magazines[] = {"DZE_Mag_500Rnd_TwinVickers", "DZE_Mag_Pook_12Rnd_Grenade_Camel"};
};

class DZE_Veh_Camel_East: DZE_Veh_Camel_Base {
	scope = 2;
	displayName = "$STR_DZE_VEH_CAMEL_EAST_NAME";
	descriptionShort = "$STR_DZE_VEH_CAMEL_EAST_DESC";
	picture = "CYBP\CYBP_Camels\data\ico\BIScamel2_CA.paa";

	class Upgrades {
		DZE_Item_Upgrade_HeliAVE[] = {"DZE_Veh_Camel_East_1",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliAVE",1},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",2},{"DZE_Item_Elec_FloppyWire",2}}};
	};
	hiddenSelectionsTextures[] = {"CYBP\CYBP_Camels\data\camel_east_co.paa","","CYBP\CYBP_Camels\data\clear_empty.paa"};


	class Damage {
		tex[] = {};
		mat[] = {"CYBP\CYBP_Camels\data\camel_east.rvmat","CYBP\CYBP_Camels\data\camel_east.rvmat","CYBP\CYBP_Camels\data\camel_east_destruct.rvmat"};
	};
	weapons[] = {"DZE_WepVeh_TwinVickers", "DZE_WepVeh_Pook_H13Grenades"};
	magazines[] = {"DZE_Mag_500Rnd_TwinVickers", "DZE_Mag_Pook_12Rnd_Grenade_Camel"};
};

class DZE_Veh_Camel_Civil: DZE_Veh_Camel_Base {
	scope = 2;
	displayName = "$STR_DZE_VEH_CAMEL_CIVIL_NAME";
	descriptionShort = "$STR_DZE_VEH_CAMEL_CIVIL_DESC";
	weapons[] = {};
	magazines[] = {};
	driverCompartments = "Compartment1";
	memoryPointsGetInCargo = "pos driver";
	memoryPointsGetInCargoDir = "pos driver dir";

	class Upgrades {
		DZE_Item_Upgrade_HeliAVE[] = {"DZE_Veh_Camel_Civil_1",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliAVE",1},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",2},{"DZE_Item_Elec_FloppyWire",2}}};
	};
	hiddenSelectionsTextures[] = {"CYBP\CYBP_Camels\data\clear_empty.paa","","CYBP\CYBP_Camels\data\clear_empty.paa"};
	transportSoldier = 2;
	cargoGetInAction[] = {"GetInLow"};
	cargoGetOutAction[] = {"GetOutLow"};
	cargoAction[] = {"Mi8_Cargo","Mi8_Cargo"};
	cargoCompartments[] = {"Compartment2"};


	class AnimationSources: AnimationSources {
		class MGHide {
			source = "user";
			animPeriod = 1;
			initPhase = 1;
		};
	};
	class Damage {
		tex[] = {};
		mat[] = {"CYBP\CYBP_Camels\data\camel_east.rvmat","CYBP\CYBP_Camels\data\camel_east.rvmat","CYBP\CYBP_Camels\data\camel_east_destruct.rvmat"};
	};
};

class DZE_Veh_Camel_West_1: DZE_Veh_Camel_West {
	displayName = "$STR_DZE_VEH_CAMEL_WEST_1_NAME";
	original = "DZE_Veh_Camel_West";
	armor = 30;
	damageResistance = 0.00906;

	class Upgrades {
		DZE_Item_Upgrade_HeliLRK[] = {"DZE_Veh_Camel_West_2",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",2},{"DZE_Item_Elec_FloppyWire",2}}};
	};
};

class DZE_Veh_Camel_West_2: DZE_Veh_Camel_West_1 {
	displayName = "$STR_DZE_VEH_CAMEL_WEST_2_NAME";
	transportMaxWeapons = 14;
	transportMaxMagazines = 80;
	transportMaxBackpacks = 6;

	class Upgrades {
		DZE_Item_Upgrade_HeliTNK[] = {"DZE_Veh_Camel_West_3",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliTNK",1},{"DZE_Item_Parts_FuelTank",2},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Barrel_Fuel",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",1},{"DZE_Item_Elec_FloppyWire",1}}};
	};
};

class DZE_Veh_Camel_West_3: DZE_Veh_Camel_West_2 {
	displayName = "$STR_DZE_VEH_CAMEL_WEST_3_NAME";
	fuelCapacity = 1300;

	class Upgrades {};
};

class DZE_Veh_Camel_East_1: DZE_Veh_Camel_East {
	displayName = "$STR_DZE_VEH_CAMEL_EAST_1_NAME";
	original = "DZE_Veh_Camel_East";
	armor = 30;
	damageResistance = 0.00906;

	class Upgrades {
		DZE_Item_Upgrade_HeliLRK[] = {"DZE_Veh_Camel_East_2",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",2},{"DZE_Item_Elec_FloppyWire",2}}};
	};
};

class DZE_Veh_Camel_East_2: DZE_Veh_Camel_East_1 {
	displayName = "$STR_DZE_VEH_CAMEL_EAST_2_NAME";
	transportMaxWeapons = 14;
	transportMaxMagazines = 80;
	transportMaxBackpacks = 6;

	class Upgrades {
		DZE_Item_Upgrade_HeliTNK[] = {"DZE_Veh_Camel_East_3",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliTNK",1},{"DZE_Item_Parts_FuelTank",2},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Barrel_Fuel",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",1},{"DZE_Item_Elec_FloppyWire",1}}};
	};
};

class DZE_Veh_Camel_East_3: DZE_Veh_Camel_East_2 {
	displayName = "$STR_DZE_VEH_CAMEL_EAST_3_NAME";
	fuelCapacity = 1300;

	class Upgrades {};
};

class DZE_Veh_Camel_Civil_1: DZE_Veh_Camel_Civil {
	displayName = "$STR_DZE_VEH_CAMEL_CIVIL_1_NAME";
	original = "DZE_Veh_Camel_Civil";
	armor = 30;
	damageResistance = 0.00906;

	class Upgrades {
		DZE_Item_Upgrade_HeliLRK[] = {"DZE_Veh_Camel_Civil_2",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",2},{"DZE_Item_Elec_FloppyWire",2}}};
	};
};

class DZE_Veh_Camel_Civil_2: DZE_Veh_Camel_Civil_1 {
	displayName = "$STR_DZE_VEH_CAMEL_CIVIL_2_NAME";
	transportMaxWeapons = 14;
	transportMaxMagazines = 80;
	transportMaxBackpacks = 6;

	class Upgrades {
		DZE_Item_Upgrade_HeliTNK[] = {"DZE_Veh_Camel_Civil_3",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliTNK",1},{"DZE_Item_Parts_FuelTank",2},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Barrel_Fuel",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",1},{"DZE_Item_Elec_FloppyWire",1}}};
	};
};

class DZE_Veh_Camel_Civil_3: DZE_Veh_Camel_Civil_2 {
	displayName = "$STR_DZE_VEH_CAMEL_CIVIL_3_NAME";
	fuelCapacity = 1300;

	class Upgrades {};
};
