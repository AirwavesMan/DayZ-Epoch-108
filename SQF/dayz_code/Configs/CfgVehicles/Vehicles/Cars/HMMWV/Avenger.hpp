class DZE_Veh_HMMWV_Avenger_Woodland: DZE_Veh_HMMWV_Base {
	scope = 2;
	displayName = "$STR_DZE_VEH_HMMWV_AVENGER_WOODLAND_NAME";
	descriptionShort = "$STR_DZE_VEH_HMMWV_AVENGER_WOODLAND_DESC";
	model = "\ca\wheeled2\HMMWV\M998A2_Avenger\M998A2_Avenger.p3d";
	picture = "\Ca\wheeled2\data\ui\Picture_M998A2_CA.paa";
	Icon = "\Ca\wheeled2\data\ui\Icon_M998A2_CA.paa";
	driverAction = "HMMWV_Driver_EP1";
	irScanGround = "false";
	cargoAction[] = {"HMMWV_Cargo01"};

	DZE_MACRO_VEHICLE_CLEAR_CARGO
	transportSoldier = 1;
	transportMaxWeapons = 15;
	transportMaxMagazines = 70;
	transportMaxBackpacks = 4;
	damageResistance = 0.00581;
	irScanRangeMin = 0;
	irScanRangeMax = 1500;
	irScanToEyeFactor = 3;

	class HitPoints: HitPoints {
		class HitGlass5: HitGlass1 {
			name = "glass5";
			visual = "glass5";
		};
	};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			gunnerAction = "AH1Z_Gunner";
			gunnerInAction = "AH1Z_Gunner";
			gunnerGetInAction = "GetInMedium";
			gunnerGetOutAction = "GetOutMedium";
			memoryPointGun = "machinegun";
			gunnerOpticsModel = "\ca\weapons\2Dscope_Avenger";
			gunnerCompartments = "Compartment2";
			stabilizedInAxes = "StabilizedInAxesBoth";
			turretInfoType = "RscWeaponRangeZeroing";
			weapons[] = {"DZE_WepVeh_StingerLauncher", "DZE_WepVeh_M3P"};
			magazines[] = {"DZE_Mag_8Rnd_Stinger", "DZE_Mag_250Rnd_127x99_M3P", "DZE_Mag_250Rnd_127x99_M3P"};
			minElev = -10;
			maxElev = 70;
			initElev = 0;
			minTurn = -180;
			maxTurn = 180;
			initTurn = 0;
			class ViewOptics {
				initAngleX = 0;
				minAngleX = -30;
				maxAngleX = 30;
				initAngleY = 0;
				minAngleY = -100;
				maxAngleY = 100;
				initFov = 0.155;
				minFov = 0.047;
				maxFov = 0.155;
				thermalMode[] = {2, 3};
				visionMode[] = {"Normal", "Ti"};
			};
			class HitPoints: HitPoints {
				class HitTurret {
					name = "vez";
					visual = "vez";
					armor = 0.8;
					material = -1;
					passThrough = 1;
				};
			};
			viewGunnerInExternal = 0;
		};
	};
	class Damage {
		tex[] = {};
		mat[] = {"ca\wheeled\hmmwv\data\hmmwv_body.rvmat", "ca\wheeled\hmmwv\data\hmmwv_body_Half_D.rvmat", "ca\wheeled\hmmwv\data\hmmwv_body_Full_D.rvmat", "ca\wheeled\hmmwv\data\hmmwv_details.rvmat", "ca\wheeled\hmmwv\data\hmmwv_details_Half_D.rvmat", "ca\wheeled\hmmwv\data\hmmwv_details_Full_D.rvmat", "ca\wheeled\hmmwv\data\hmmwv_parts_1.rvmat", "ca\wheeled\hmmwv\data\hmmwv_parts_1_Half_D.rvmat", "ca\wheeled\hmmwv\data\hmmwv_parts_1_Full_D.rvmat", "ca\wheeled\hmmwv\data\hmmwv_clocks.rvmat", "ca\wheeled\hmmwv\data\hmmwv_clocks.rvmat", "ca\wheeled\data\hmmwv_clocks_destruct.rvmat", "ca\wheeled\hmmwv\data\hmmwv_glass.rvmat", "ca\wheeled\hmmwv\data\hmmwv_glass_Half_D.rvmat", "ca\wheeled\hmmwv\data\hmmwv_glass_Half_D.rvmat", "ca\wheeled\hmmwv\data\hmmwv_glass_in.rvmat", "ca\wheeled\hmmwv\data\hmmwv_glass_in_Half_D.rvmat", "ca\wheeled\hmmwv\data\hmmwv_glass_in_Half_D.rvmat", "ca\wheeled2\hmmwv\m998a2_avenger\data\m998a2_avenger_2.rvmat", "ca\wheeled2\hmmwv\m998a2_avenger\data\m998a2_avenger_2_damage.rvmat", "ca\wheeled2\hmmwv\m998a2_avenger\data\m998a2_avenger_2_destruct.rvmat", "ca\wheeled2\hmmwv\m998a2_avenger\data\m998a2_avenger_2_in.rvmat", "ca\wheeled2\hmmwv\m998a2_avenger\data\m998a2_avenger_2_in_damage.rvmat", "ca\wheeled2\hmmwv\m998a2_avenger\data\m998a2_avenger_2_in_damage.rvmat", "ca\wheeled2\hmmwv\m998a2_avenger\data\m998a2_avenger_3.rvmat", "ca\wheeled2\hmmwv\m998a2_avenger\data\m998a2_avenger_3_damage.rvmat", "ca\wheeled2\hmmwv\m998a2_avenger\data\m998a2_avenger_3_destruct.rvmat"};
	};
	class AnimationSources: AnimationSources {
		class HitGlass5 {
			source = "Hit";
			hitpoint = "HitGlass5";
			raw = 1;
		};
	};
	hiddenSelections[] = {"Camo1", "Camo2", "Camo3"};
	hiddenSelectionsTextures[] = {"\ca\wheeled\hmmwv\data\hmmwv_body_co.paa", "\ca\wheeled2\hmmwv\m998a2_avenger\data\m998a2_avenger_1_co.paa", "\ca\wheeled2\hmmwv\m998a2_avenger\data\m998a2_avenger_3_co.paa"};

	class Upgrades {
		DZE_Item_Upgrade_CarORP[] = {"DZE_Veh_HMMWV_Avenger_Woodland_1",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",4},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_HMMWV_Avenger_Woodland_1: DZE_Veh_HMMWV_Avenger_Woodland {
	displayName = "$STR_DZE_VEH_HMMWV_AVENGER_WOODLAND_1_NAME";
	original = "DZE_Veh_HMMWV_Avenger_Woodland";
	maxSpeed = 115; // base 100
	turnCoef = 3; // base 2
	terrainCoef = 1; //base 2

	class Upgrades {
		DZE_Item_Upgrade_CarAVE[] = {"DZE_Veh_HMMWV_Avenger_Woodland_2",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarAVE",1 },{"DZE_Item_Metal_Sheet",6},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_HMMWV_Avenger_Woodland_2: DZE_Veh_HMMWV_Avenger_Woodland_1 {
	displayName = "$STR_DZE_VEH_HMMWV_AVENGER_WOODLAND_2_NAME";
	armor = 75; // base 40
	damageResistance = 0.015; // base 0.00581

	class HitPoints: HitPoints {
		class HitGlass1: HitGlass1 {
			armor = 1.5;
		};
		class HitGlass2: HitGlass2 {
			armor = 1.5;
		};
		class HitGlass3: HitGlass3 {
			armor = 1.5;
		};
		class HitGlass4: HitGlass4 {
			armor = 1.5;
		};
		class HitLFWheel: HitLFWheel {
			armor = 0.25;
		};
		class HitLBWheel: HitLBWheel {
			armor = 0.25;
		};
		class HitRFWheel: HitRFWheel {
			armor = 0.25;
		};
		class HitRBWheel: HitRBWheel {
			armor = 0.25;
		};
		class HitFuel: HitFuel {
			armor = 0.5;
		};
		class HitEngine: HitEngine {
			armor = 1;
		};
	};

	class Upgrades {
		DZE_Item_Upgrade_CarLRK[] = {"DZE_Veh_HMMWV_Avenger_Woodland_3",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_HMMWV_Avenger_Woodland_3: DZE_Veh_HMMWV_Avenger_Woodland_2 {
	displayName = "$STR_DZE_VEH_HMMWV_AVENGER_WOODLAND_3_NAME";
	transportMaxWeapons = 30;
	transportMaxMagazines = 140;
	transportMaxBackpacks = 8;

	class Upgrades {
		DZE_Item_Upgrade_CarTNK[] = {"DZE_Veh_HMMWV_Avenger_Woodland_4",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarTNK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Parts_Fueltank",2},{"DZE_Item_Barrel_Fuel",1}}};
	};
};

class DZE_Veh_HMMWV_Avenger_Woodland_4: DZE_Veh_HMMWV_Avenger_Woodland_3 {
	displayName = "$STR_DZE_VEH_HMMWV_AVENGER_WOODLAND_4_NAME";
	fuelCapacity = 180; // base 100

	class Upgrades {};
};

class DZE_Veh_HMMWV_Avenger_Desert: DZE_Veh_HMMWV_Base {
	scope = 2;
	displayName = "$STR_DZE_VEH_HMMWV_AVENGER_DESERT_NAME";
	descriptionShort = "$STR_DZE_VEH_HMMWV_AVENGER_DESERT_DESC";
	model = "\ca\wheeled_e\HMMWV\M998A2_Avenger.p3d";
	picture = "\Ca\wheeled2\data\ui\Picture_M998A2_CA.paa";
	Icon = "\Ca\wheeled2\data\ui\Icon_M998A2_CA.paa";
	driverAction = "HMMWV_Driver_EP1";
	irScanGround = "false";
	cargoAction[] = {"HMMWV_Cargo01"};

	DZE_MACRO_VEHICLE_CLEAR_CARGO
	transportSoldier = 1;
	transportMaxWeapons = 15;
	transportMaxMagazines = 70;
	transportMaxBackpacks = 4;
	damageResistance = 0.00581;
	irScanRangeMin = 0;
	irScanRangeMax = 1500;
	irScanToEyeFactor = 3;

	class HitPoints: HitPoints {
		class HitGlass5: HitGlass1 {
			name = "glass5";
			visual = "glass5";
		};
	};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			gunnerAction = "AH1Z_Gunner";
			gunnerInAction = "AH1Z_Gunner";
			gunnerGetInAction = "GetInMedium";
			gunnerGetOutAction = "GetOutMedium";
			memoryPointGun = "machinegun";
			gunnerOpticsModel = "\ca\weapons\2Dscope_Avenger";
			gunnerCompartments = "Compartment2";
			stabilizedInAxes = "StabilizedInAxesBoth";
			turretInfoType = "RscWeaponRangeZeroing";
			weapons[] = {"DZE_WepVeh_StingerLauncher", "DZE_WepVeh_M3P"};
			magazines[] = {"DZE_Mag_8Rnd_Stinger", "DZE_Mag_250Rnd_127x99_M3P", "DZE_Mag_250Rnd_127x99_M3P"};
			minElev = -10;
			maxElev = 70;
			initElev = 0;
			minTurn = -180;
			maxTurn = 180;
			initTurn = 0;
			class ViewOptics {
				initAngleX = 0;
				minAngleX = -30;
				maxAngleX = 30;
				initAngleY = 0;
				minAngleY = -100;
				maxAngleY = 100;
				initFov = 0.155;
				minFov = 0.047;
				maxFov = 0.155;
				thermalMode[] = {2, 3};
				visionMode[] = {"Normal", "Ti"};
			};
			class HitPoints: HitPoints {
				class HitTurret {
					name = "vez";
					visual = "vez";
					armor = 0.8;
					material = -1;
					passThrough = 1;
				};
			};
			viewGunnerInExternal = 0;
		};
	};
	class Damage {
		tex[] = {};
		mat[] = {"Ca\wheeled_E\HMMWV\data\hmmwv_body_2.rvmat", "Ca\wheeled_E\HMMWV\data\hmmwv_body_2_damage.rvmat", "Ca\wheeled_E\HMMWV\data\hmmwv_body_2_destruct.rvmat", "Ca\wheeled_E\HMMWV\Data\hmmwv_details.rvmat", "Ca\wheeled_E\HMMWV\Data\hmmwv_details_damage.rvmat", "Ca\wheeled_E\HMMWV\Data\hmmwv_details_destruct.rvmat", "Ca\wheeled_E\HMMWV\Data\hmmwv_glass.rvmat", "Ca\wheeled_E\HMMWV\Data\hmmwv_glass_damage.rvmat", "Ca\wheeled_E\HMMWV\Data\hmmwv_glass_destruct.rvmat", "Ca\wheeled_E\HMMWV\Data\m998a2_avenger_1.rvmat", "Ca\wheeled_E\HMMWV\Data\m998a2_avenger_1_damage.rvmat", "Ca\wheeled_E\HMMWV\Data\m998a2_avenger_1_destruct.rvmat", "Ca\wheeled_E\HMMWV\Data\m998a2_avenger_2.rvmat", "Ca\wheeled_E\HMMWV\Data\m998a2_avenger_2_damage.rvmat", "Ca\wheeled_E\HMMWV\Data\m998a2_avenger_2_destruct.rvmat", "Ca\wheeled_E\HMMWV\Data\m998a2_avenger_2_in.rvmat", "Ca\wheeled_E\HMMWV\Data\m998a2_avenger_2_in_damage.rvmat", "Ca\wheeled_E\HMMWV\Data\m998a2_avenger_2_in_damage.rvmat", "Ca\wheeled_E\HMMWV\Data\m998a2_avenger_3.rvmat", "Ca\wheeled_E\HMMWV\Data\m998a2_avenger_3_damage.rvmat", "Ca\wheeled_E\HMMWV\Data\m998a2_avenger_3_destruct.rvmat", "Ca\Ca_E\data\default.rvmat", "Ca\Ca_E\data\default.rvmat", "Ca\Ca_E\data\default_destruct.rvmat"};
	};
	class AnimationSources: AnimationSources {
		class HitGlass5 {
			source = "Hit";
			hitpoint = "HitGlass5";
			raw = 1;
		};
	};
	hiddenSelections[] = {"Camo1", "Camo2", "Camo3"};
	hiddenSelectionsTextures[] = {"\CA\wheeled_E\HMMWV\Data\HMMWV_body_US_CO.paa", "\CA\wheeled_E\HMMWV\Data\M998A2_Avenger_1_US_CO.paa", "\CA\wheeled_E\HMMWV\Data\M998A2_Avenger_3_US_CO.paa"};

	class Upgrades {
		DZE_Item_Upgrade_CarORP[] = {"DZE_Veh_HMMWV_Avenger_Desert_1",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",4},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_HMMWV_Avenger_Desert_1: DZE_Veh_HMMWV_Avenger_Desert {
	displayName = "$STR_DZE_VEH_HMMWV_AVENGER_DESERT_1_NAME";
	original = "DZE_Veh_HMMWV_Avenger_Desert";
	maxSpeed = 115; // base 100
	turnCoef = 3; // base 2
	terrainCoef = 1; //base 2

	class Upgrades {
		DZE_Item_Upgrade_CarAVE[] = {"DZE_Veh_HMMWV_Avenger_Desert_2",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarAVE",1 },{"DZE_Item_Metal_Sheet",6},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_HMMWV_Avenger_Desert_2: DZE_Veh_HMMWV_Avenger_Desert_1 {
	displayName = "$STR_DZE_VEH_HMMWV_AVENGER_DESERT_2_NAME";
	armor = 75; // base 40
	damageResistance = 0.015; // base 0.00581

	class HitPoints: HitPoints {
		class HitGlass1: HitGlass1 {
			armor = 1.5;
		};
		class HitGlass2: HitGlass2 {
			armor = 1.5;
		};
		class HitGlass3: HitGlass3 {
			armor = 1.5;
		};
		class HitGlass4: HitGlass4 {
			armor = 1.5;
		};
		class HitLFWheel: HitLFWheel {
			armor = 0.25;
		};
		class HitLBWheel: HitLBWheel {
			armor = 0.25;
		};
		class HitRFWheel: HitRFWheel {
			armor = 0.25;
		};
		class HitRBWheel: HitRBWheel {
			armor = 0.25;
		};
		class HitFuel: HitFuel {
			armor = 0.5;
		};
		class HitEngine: HitEngine {
			armor = 1;
		};
	};

	class Upgrades {
		DZE_Item_Upgrade_CarLRK[] = {"DZE_Veh_HMMWV_Avenger_Desert_3",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_HMMWV_Avenger_Desert_3: DZE_Veh_HMMWV_Avenger_Desert_2 {
	displayName = "$STR_DZE_VEH_HMMWV_AVENGER_DESERT_3_NAME";
	transportMaxWeapons = 30;
	transportMaxMagazines = 140;
	transportMaxBackpacks = 8;

	class Upgrades {
		DZE_Item_Upgrade_CarTNK[] = {"DZE_Veh_HMMWV_Avenger_Desert_4",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarTNK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Parts_Fueltank",2},{"DZE_Item_Barrel_Fuel",1}}};
	};
};

class DZE_Veh_HMMWV_Avenger_Desert_4: DZE_Veh_HMMWV_Avenger_Desert_3 {
	displayName = "$STR_DZE_VEH_HMMWV_AVENGER_DESERT_4_NAME";
	fuelCapacity = 180; // base 100

	class Upgrades {};
};
