class DZE_Veh_HMMWV_CROWS_MK19: DZE_Veh_HMMWV_Base {
	scope = 2;
	displayName = "$STR_DZE_VEH_HMMWV_CROWS_MK19_NAME";
	descriptionShort = "$STR_DZE_VEH_HMMWV_CROWS_MK19_DESC";
	model = "\ca\wheeled_e\HMMWV\M998_crows_Mk19";
	picture = "\CA\wheeled_e\Data\UI\Picture_hmmwv_crows_CA.paa";
	icon = "\CA\wheeled_e\Data\UI\Icon_hmmwv_crows_CA.paa";
	driverAction = "HMMWV_Driver_EP1";
	cargoAction[] = {"HMMWV_Cargo_EP1", "HMMWV_Cargo02_EP1"};
	cargoIsCoDriver[] = {1, 0};

	DZE_MACRO_VEHICLE_CLEAR_CARGO
	transportSoldier = 2;
	transportMaxWeapons = 15;
	transportMaxMagazines = 70;
	transportMaxBackpacks = 4;
	damageResistance = 0.00581;


	class Turrets: Turrets {
		class MainTurret: MainTurret {
			body = "mainTurret";
			gun = "mainGun";
			turretInfoType = "RscWeaponRangeZeroing";
			gunnerAction = "HMMWV_Gunner04_EP1";
			gunnerOpticsModel = "\ca\Weapons\2Dscope_RWS";
			stabilizedInAxes = "StabilizedInAxesBoth";
			weapons[] = {"DZE_WepVeh_Mk19BC", "DZE_WepVeh_Launcher_Smoke"};
			magazines[] = {"DZE_Mag_48Rnd_40mm_Mk19", "DZE_Mag_48Rnd_40mm_Mk19", "DZE_Mag_48Rnd_40mm_Mk19", "DZE_Mag_48Rnd_40mm_Mk19", "DZE_Mag_SmokeLauncherMag", "DZE_Mag_SmokeLauncherMag", "DZE_Mag_SmokeLauncherMag", "DZE_Mag_SmokeLauncherMag"};
			soundServo[] = {"\Ca\sounds\Vehicles\Servos\turret-1", 0.01, 1, 10};
			viewGunnerInExternal = 0;
			discreteDistance[] = {100, 200, 300, 400, 500, 600, 700, 800, 900, 1000, 1100, 1200, 1300, 1400, 1500};
			discreteDistanceInitIndex = 2;
			class ViewOptics {
				initAngleX = 0;
				minAngleX = -30;
				maxAngleX = 60;
				initAngleY = 0;
				minAngleY = 0;
				maxAngleY = 0;
				initFov = 0.3;
				minFov = 0.015;
				maxFov = 0.3;
				visionMode[] = {"Normal", "Ti", "NVG"};
				thermalMode[] = {2, 3};
			};
			gunnerForceOptics = 1;
			class GunFire: WeaponCloudsMGun {
				interval = 0.01;
			};
		};
	};
	class Damage {
		tex[] = {};
		mat[] = {"Ca\wheeled_E\HMMWV\data\hmmwv_body_1.rvmat", "Ca\wheeled_E\HMMWV\data\hmmwv_body_1_damage.rvmat", "Ca\wheeled_E\HMMWV\data\hmmwv_body_1_destruct.rvmat", "Ca\wheeled_E\HMMWV\data\hmmwv_hood.rvmat", "Ca\wheeled_E\HMMWV\data\hmmwv_hood_damage.rvmat", "Ca\wheeled_E\HMMWV\data\hmmwv_hood_destruct.rvmat", "Ca\wheeled_E\HMMWV\data\hmmwv_parts_1.rvmat", "Ca\wheeled_E\HMMWV\data\hmmwv_parts_1_damage.rvmat", "Ca\wheeled_E\HMMWV\data\hmmwv_parts_1_destruct.rvmat", "Ca\wheeled_E\HMMWV\data\hmmwv_regular_2.rvmat", "Ca\wheeled_E\HMMWV\data\hmmwv_regular_2_damage.rvmat", "Ca\wheeled_E\HMMWV\data\hmmwv_regular_2_destruct.rvmat", "Ca\Ca_E\data\default.rvmat", "Ca\Ca_E\data\default.rvmat", "Ca\Ca_E\data\default_destruct.rvmat"};
	};
	hiddenSelections[] = {"camo", "camo1", "camo2"};
	hiddenSelectionsTextures[] = {"ca\wheeled_e\hmmwv\data\hmmwv_body_canvas_1_co.paa", "ca\wheeled_e\hmmwv\data\hmmwv_hood_canvas_co.paa", "ca\wheeled_e\hmmwv\data\hmmwv_regular_2_co.paa"};
	smokeLauncherGrenadeCount = 4;
	smokeLauncherVelocity = 8;
	smokeLauncherOnTurret = 1;
	smokeLauncherAngle = 120;

	class Upgrades {
		DZE_Item_Upgrade_CarORP[] = {"DZE_Veh_HMMWV_CROWS_MK19_1",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",4},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_HMMWV_CROWS_MK19_1: DZE_Veh_HMMWV_CROWS_MK19 {
	displayName = "$STR_DZE_VEH_HMMWV_CROWS_MK19_1_NAME";
	original = "DZE_Veh_HMMWV_CROWS_MK19";
	maxSpeed = 115; // base 100
	turnCoef = 3; // base 2
	terrainCoef = 1; //base 2

	class Upgrades {
		DZE_Item_Upgrade_CarAVE[] = {"DZE_Veh_HMMWV_CROWS_MK19_2",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarAVE",1 },{"DZE_Item_Metal_Sheet",6},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_HMMWV_CROWS_MK19_2: DZE_Veh_HMMWV_CROWS_MK19_1 {
	displayName = "$STR_DZE_VEH_HMMWV_CROWS_MK19_2_NAME";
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
		DZE_Item_Upgrade_CarLRK[] = {"DZE_Veh_HMMWV_CROWS_MK19_3",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_HMMWV_CROWS_MK19_3: DZE_Veh_HMMWV_CROWS_MK19_2 {
	displayName = "$STR_DZE_VEH_HMMWV_CROWS_MK19_3_NAME";
	transportMaxWeapons = 30;
	transportMaxMagazines = 140;
	transportMaxBackpacks = 8;

	class Upgrades {
		DZE_Item_Upgrade_CarTNK[] = {"DZE_Veh_HMMWV_CROWS_MK19_4",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarTNK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Parts_FuelTank",2},{"DZE_Item_Barrel_Fuel",1}}};
	};
};

class DZE_Veh_HMMWV_CROWS_MK19_4: DZE_Veh_HMMWV_CROWS_MK19_3 {
	displayName = "$STR_DZE_VEH_HMMWV_CROWS_MK19_4_NAME";
	fuelCapacity = 180; // base 100

	class Upgrades {};
};

class DZE_Veh_HMMWV_CROWS_M2: DZE_Veh_HMMWV_Base {
	scope = 2;
	displayName = "$STR_DZE_VEH_HMMWV_CROWS_M2_NAME";
	descriptionShort = "$STR_DZE_VEH_HMMWV_CROWS_M2_DESC";
	model = "\ca\wheeled_e\HMMWV\M998_crows";
	picture = "\CA\wheeled_e\Data\UI\Picture_hmmwv_crows_CA.paa";
	icon = "\CA\wheeled_e\Data\UI\Icon_hmmwv_crows_CA.paa";
	driverAction = "HMMWV_Driver_EP1";
	cargoAction[] = {"HMMWV_Cargo_EP1", "HMMWV_Cargo02_EP1"};
	cargoIsCoDriver[] = {1, 0};

	DZE_MACRO_VEHICLE_CLEAR_CARGO
	transportSoldier = 2;
	transportMaxWeapons = 15;
	transportMaxMagazines = 70;
	transportMaxBackpacks = 4;
	damageResistance = 0.00581;

	class Turrets: Turrets {
		class MainTurret: MainTurret {
			body = "mainTurret";
			gun = "mainGun";
			turretInfoType = "RscWeaponRangeZeroing";
			gunnerAction = "HMMWV_Gunner04_EP1";
			gunnerOpticsModel = "\ca\Weapons\2Dscope_RWS";
			stabilizedInAxes = "StabilizedInAxesBoth";
			weapons[] = {"DZE_WepVeh_M2BC", "DZE_WepVeh_Launcher_Smoke"};
			discreteDistance[] = {100, 200, 300, 400, 500, 600, 700, 800, 900, 1000, 1100, 1200, 1300, 1400, 1500, 1600, 1700, 1800, 1900, 2000};
			magazines[] = {"DZE_Mag_100Rnd_127x99_M2", "DZE_Mag_100Rnd_127x99_M2", "DZE_Mag_100Rnd_127x99_M2", "DZE_Mag_100Rnd_127x99_M2", "DZE_Mag_100Rnd_127x99_M2", "DZE_Mag_100Rnd_127x99_M2", "DZE_Mag_SmokeLauncherMag", "DZE_Mag_SmokeLauncherMag", "DZE_Mag_SmokeLauncherMag", "DZE_Mag_SmokeLauncherMag"};
			minElev = -25;
			maxElev = 60;
			viewGunnerInExternal = 0;
			class ViewOptics {
				initAngleX = 0;
				minAngleX = -30;
				maxAngleX = 60;
				initAngleY = 0;
				minAngleY = 0;
				maxAngleY = 0;
				initFov = 0.3;
				minFov = 0.015;
				maxFov = 0.3;
				visionMode[] = {"Normal", "NVG", "Ti"};
				thermalMode[] = {2, 3};
			};
			gunnerForceOptics = 1;
			discreteDistanceInitIndex = 2;
		};
	};
	class AnimationSources: AnimationSources {
		class ReloadAnim {
			source = "reload";
			weapon = "DZE_WepVeh_M2BC";
		};
		class ReloadMagazine {
			source = "reloadmagazine";
			weapon = "DZE_WepVeh_M2BC";
		};
		class Revolving {
			source = "revolving";
			weapon = "DZE_WepVeh_M2BC";
		};
	};
	class Damage {
		tex[] = {};
		mat[] = {"Ca\wheeled_E\HMMWV\data\hmmwv_body_1.rvmat", "Ca\wheeled_E\HMMWV\data\hmmwv_body_1_damage.rvmat", "Ca\wheeled_E\HMMWV\data\hmmwv_body_1_destruct.rvmat", "Ca\wheeled_E\HMMWV\data\hmmwv_hood.rvmat", "Ca\wheeled_E\HMMWV\data\hmmwv_hood_damage.rvmat", "Ca\wheeled_E\HMMWV\data\hmmwv_hood_destruct.rvmat", "Ca\wheeled_E\HMMWV\data\hmmwv_parts_1.rvmat", "Ca\wheeled_E\HMMWV\data\hmmwv_parts_1_damage.rvmat", "Ca\wheeled_E\HMMWV\data\hmmwv_parts_1_destruct.rvmat", "Ca\wheeled_E\HMMWV\data\hmmwv_regular_2.rvmat", "Ca\wheeled_E\HMMWV\data\hmmwv_regular_2_damage.rvmat", "Ca\wheeled_E\HMMWV\data\hmmwv_regular_2_destruct.rvmat", "Ca\Ca_E\data\default.rvmat", "Ca\Ca_E\data\default.rvmat", "Ca\Ca_E\data\default_destruct.rvmat"};
	};
	hiddenSelections[] = {"camo", "camo1", "camo2"};
	hiddenSelectionsTextures[] = {"ca\wheeled_e\hmmwv\data\hmmwv_body_canvas_1_co.paa", "ca\wheeled_e\hmmwv\data\hmmwv_hood_canvas_co.paa", "ca\wheeled_e\hmmwv\data\hmmwv_regular_2_co.paa"};
	smokeLauncherGrenadeCount = 4;
	smokeLauncherVelocity = 8;
	smokeLauncherOnTurret = 1;
	smokeLauncherAngle = 120;

	class Upgrades {
		DZE_Item_Upgrade_CarORP[] = {"DZE_Veh_HMMWV_CROWS_M2_1",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",4},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_HMMWV_CROWS_M2_1: DZE_Veh_HMMWV_CROWS_M2 {
	displayName = "$STR_DZE_VEH_HMMWV_CROWS_M2_1_NAME";
	original = "DZE_Veh_HMMWV_CROWS_M2";
	maxSpeed = 115; // base 100
	turnCoef = 3; // base 2
	terrainCoef = 1; //base 2

	class Upgrades {
		DZE_Item_Upgrade_CarAVE[] = {"DZE_Veh_HMMWV_CROWS_M2_2",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarAVE",1 },{"DZE_Item_Metal_Sheet",6},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_HMMWV_CROWS_M2_2: DZE_Veh_HMMWV_CROWS_M2_1 {
	displayName = "$STR_DZE_VEH_HMMWV_CROWS_M2_2_NAME";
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
		DZE_Item_Upgrade_CarLRK[] = {"DZE_Veh_HMMWV_CROWS_M2_3",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_HMMWV_CROWS_M2_3: DZE_Veh_HMMWV_CROWS_M2_2 {
	displayName = "$STR_DZE_VEH_HMMWV_CROWS_M2_3_NAME";
	transportMaxWeapons = 30;
	transportMaxMagazines = 140;
	transportMaxBackpacks = 8;

	class Upgrades {
		DZE_Item_Upgrade_CarTNK[] = {"DZE_Veh_HMMWV_CROWS_M2_4",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarTNK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Parts_FuelTank",2},{"DZE_Item_Barrel_Fuel",1}}};
	};
};

class DZE_Veh_HMMWV_CROWS_M2_4: DZE_Veh_HMMWV_CROWS_M2_3 {
	displayName = "$STR_DZE_VEH_HMMWV_CROWS_M2_4_NAME";
	fuelCapacity = 180; // base 100

	class Upgrades {};
};
