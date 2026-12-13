class DZE_Veh_HMMWV_GPK_Desert: DZE_Veh_HMMWV_Base {
	scope = 2;
	displayName = "$STR_DZE_VEH_HMMWV_GPK_DESERT_NAME";
	descriptionShort = "$STR_DZE_VEH_HMMWV_GPK_DESERT_DESC";
	model = "\ca\wheeled_e\HMMWV\m1151_m2_gpk";
	Picture = "\CA\wheeled_e\Data\UI\Picture_hmmwv_m2gpk_CA.paa";
	Icon = "\CA\wheeled_e\Data\UI\Icon_hmmwv_m2gpk_CA.paa";
	driverAction = "HMMWV_Driver_EP1";
	expansion = 1;
	transportMaxWeapons = 15;
	transportMaxMagazines = 70;
	transportMaxBackpacks = 4;
	threat[] = {1,0.6,0.6};
	transportSoldier = 3;
	armor = 80;
	damageResistance = 0.03099;
	class Library {
		libTextDesc = "The High Mobility Multipurpose Wheeled Vehicle (HMMWV) replaced the M151 ï¿½Willysï¿½ jeep in US Army service. The HMMWV was designed to fill myriad roles, including that of light tactical commander's vehicle, special purpose shelter carrier, and mobile weapons platform. The HMMWV is equipped with a high-performance diesel engine and four-wheel drive, making it capable of negotiating very difficult terrain. <br/>This one is equipped with an M2 heavy machine gun which is effective against infantry or unarmored vehicles. It is also supplemented with the GPK (Gunner Protection Kit).";
	};
	cargoAction[] = {"HMMWV_Cargo_EP1","HMMWV_Cargo01_EP1","HMMWV_Cargo02_EP1"};

	DZE_MACRO_VEHICLE_CLEAR_CARGO

	class Turrets: Turrets {
		class MainTurret: MainTurret {
			body = "mainTurret";
			gun = "mainGun";
			gunnerAction = "HMMWV_Gunner_EP1";
			stabilizedInAxes = "StabilizedInAxesBoth";
			weapons[] = {"DZE_WepVeh_M2"};
			magazines[] = {"DZE_Mag_100Rnd_127x99_M2","DZE_Mag_100Rnd_127x99_M2","DZE_Mag_100Rnd_127x99_M2","DZE_Mag_100Rnd_127x99_M2","DZE_Mag_100Rnd_127x99_M2","DZE_Mag_100Rnd_127x99_M2"};
			soundServo[] = {"\Ca\sounds\Vehicles\Servos\turret-1",0.01,1,10};
			minElev = -25;
			maxElev = 60;
			viewGunnerInExternal = 1;
			castGunnerShadow = 1;
			class ViewOptics {
				initAngleX = 0;
				minAngleX = -30;
				maxAngleX = 30;
				initAngleY = 0;
				minAngleY = -100;
				maxAngleY = 100;
				initFov = 0.455;
				minFov = 0.25;
				maxFov = 0.7;
			};
		};
	};
	class AnimationSources: AnimationSources {
		class ReloadAnim {
			source = "reload";
			weapon = "DZE_WepVeh_M2";
		};
		class ReloadMagazine {
			source = "reloadmagazine";
			weapon = "DZE_WepVeh_M2";
		};
		class Revolving {
			source = "revolving";
			weapon = "DZE_WepVeh_M2";
		};
	};
	class Damage {
		tex[] = {};
		mat[] = {"Ca\wheeled_E\HMMWV\data\hmmwv_body_1.rvmat","Ca\wheeled_E\HMMWV\data\hmmwv_body_1_damage.rvmat","Ca\wheeled_E\HMMWV\data\hmmwv_body_1_destruct.rvmat","Ca\wheeled_E\HMMWV\data\hmmwv_hood.rvmat","Ca\wheeled_E\HMMWV\data\hmmwv_hood_damage.rvmat","Ca\wheeled_E\HMMWV\data\hmmwv_hood_destruct.rvmat","Ca\wheeled_E\HMMWV\data\hmmwv_parts_1.rvmat","Ca\wheeled_E\HMMWV\data\hmmwv_parts_1_damage.rvmat","Ca\wheeled_E\HMMWV\data\hmmwv_parts_1_destruct.rvmat","Ca\wheeled_E\HMMWV\data\hmmwv_regular_1.rvmat","Ca\wheeled_E\HMMWV\data\hmmwv_regular_1_damage.rvmat","Ca\wheeled_E\HMMWV\data\hmmwv_regular_1_destruct.rvmat","Ca\wheeled_E\HMMWV\Data\hmmwv_gpk_tower.rvmat","Ca\wheeled_E\HMMWV\Data\hmmwv_gpk_tower_damage.rvmat","Ca\wheeled_E\HMMWV\Data\hmmwv_gpk_tower_destruct.rvmat","Ca\Ca_E\data\default.rvmat","Ca\Ca_E\data\default.rvmat","Ca\Ca_E\data\default_destruct.rvmat"};
	};
	hiddenSelections[] = {"camo","camo1","camo2","camo3"};
	hiddenSelectionsTextures[] = {"ca\wheeled_e\hmmwv\data\hmmwv_body_canvas_1_co.paa","ca\wheeled_e\hmmwv\data\hmmwv_hood_canvas_co.paa","ca\wheeled_e\hmmwv\data\hmmwv_regular_1_co.paa","ca\wheeled_e\hmmwv\data\hmmwv_gpk_tower_co.paa"};

	class Upgrades {
		DZE_Item_Upgrade_CarORP[] = {"DZE_Veh_HMMWV_GPK_Desert_1",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",4},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_HMMWV_GPK_Desert_1: DZE_Veh_HMMWV_GPK_Desert {
	displayName = "$STR_DZE_VEH_HMMWV_GPK_DESERT_1_NAME";
	original = "DZE_Veh_HMMWV_GPK_Desert";
	maxSpeed = 115; // base 100
	turnCoef = 3; // base 2
	terrainCoef = 1; //base 2

	class Upgrades {
		DZE_Item_Upgrade_CarAVE[] = {"DZE_Veh_HMMWV_GPK_Desert_2",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarAVE",1 },{"DZE_Item_Metal_Sheet",6},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_HMMWV_GPK_Desert_2: DZE_Veh_HMMWV_GPK_Desert_1 {
	displayName = "$STR_DZE_VEH_HMMWV_GPK_DESERT_2_NAME";
	armor = 110; // base 80
	damageResistance = 0.06; // base 0.03099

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
		DZE_Item_Upgrade_CarLRK[] = {"DZE_Veh_HMMWV_GPK_Desert_3",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_HMMWV_GPK_Desert_3: DZE_Veh_HMMWV_GPK_Desert_2 {
	displayName = "$STR_DZE_VEH_HMMWV_GPK_DESERT_3_NAME";
	transportMaxWeapons = 30;
	transportMaxMagazines = 140;
	transportMaxBackpacks = 8;

	class Upgrades {
		DZE_Item_Upgrade_CarTNK[] = {"DZE_Veh_HMMWV_GPK_Desert_4",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarTNK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Parts_FuelTank",2},{"DZE_Item_Barrel_Fuel",1}}};
	};
};

class DZE_Veh_HMMWV_GPK_Desert_4: DZE_Veh_HMMWV_GPK_Desert_3 {
	displayName = "$STR_DZE_VEH_HMMWV_GPK_DESERT_4_NAME";
	fuelCapacity = 180; // base 100

	class Upgrades {};
};

class DZE_Veh_HMMWV_GPK_Winter: DZE_Veh_HMMWV_GPK_Desert {
	displayName = "$STR_DZE_VEH_HMMWV_GPK_WINTER_NAME";
	descriptionShort = "$STR_DZE_VEH_HMMWV_GPK_WINTER_DESC";
	hiddenSelectionsTextures[] = {"\dayz_epoch_c\skins\hmmwv\hmmwv_body_canvas_1_winter_co.paa","\dayz_epoch_c\skins\hmmwv\hmmwv_hood_canvas_winter_co.paa","\dayz_epoch_c\skins\hmmwv\hmmwv_regular_1_winter_co.paa","\dayz_epoch_c\skins\hmmwv\hmmwv_gpk_tower_winter_co.paa"};

	class Upgrades {
		DZE_Item_Upgrade_CarORP[] = {"DZE_Veh_HMMWV_GPK_Winter_1",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",4},{"DZE_Item_Metal_Screws",2}}};
	};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_M2"};
			magazines[] = {"DZE_Mag_100Rnd_127x99_M2", "DZE_Mag_100Rnd_127x99_M2", "DZE_Mag_100Rnd_127x99_M2", "DZE_Mag_100Rnd_127x99_M2", "DZE_Mag_100Rnd_127x99_M2", "DZE_Mag_100Rnd_127x99_M2"};
		};
	};
};

class DZE_Veh_HMMWV_GPK_Winter_1: DZE_Veh_HMMWV_GPK_Winter {
	displayName = "$STR_DZE_VEH_HMMWV_GPK_WINTER_1_NAME";
	original = "DZE_Veh_HMMWV_GPK_Winter";
	maxSpeed = 115; // base 100
	turnCoef = 3; // base 2
	terrainCoef = 1; //base 2

	class Upgrades {
		DZE_Item_Upgrade_CarAVE[] = {"DZE_Veh_HMMWV_GPK_Winter_2",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarAVE",1 },{"DZE_Item_Metal_Sheet",6},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_HMMWV_GPK_Winter_2: DZE_Veh_HMMWV_GPK_Winter_1 {
	displayName = "$STR_DZE_VEH_HMMWV_GPK_WINTER_2_NAME";
	armor = 110; // base 80
	damageResistance = 0.06; // base 0.03099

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
		DZE_Item_Upgrade_CarLRK[] = {"DZE_Veh_HMMWV_GPK_Winter_3",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_HMMWV_GPK_Winter_3: DZE_Veh_HMMWV_GPK_Winter_2 {
	displayName = "$STR_DZE_VEH_HMMWV_GPK_WINTER_3_NAME";
	transportMaxWeapons = 30;
	transportMaxMagazines = 140;
	transportMaxBackpacks = 8;

	class Upgrades {
		DZE_Item_Upgrade_CarTNK[] = {"DZE_Veh_HMMWV_GPK_Winter_4",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarTNK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Parts_FuelTank",2},{"DZE_Item_Barrel_Fuel",1}}};
	};
};

class DZE_Veh_HMMWV_GPK_Winter_4: DZE_Veh_HMMWV_GPK_Winter_3 {
	displayName = "$STR_DZE_VEH_HMMWV_GPK_WINTER_4_NAME";
	fuelCapacity = 180; // base 100

	class Upgrades {};
};

class DZE_Veh_HMMWV_AGS30_Desert: DZE_Veh_HMMWV_GPK_Desert {
	displayName = "$STR_DZE_VEH_HMMWV_AGS30_DESERT_NAME";
	descriptionShort = "$STR_DZE_VEH_HMMWV_AGS30_DESERT_DESC";
	model = "\Ca\Wheeled_ACR\HMMWV\M1114_AGS_ACR.p3d";
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			gunnerAction = "LR_Gunner01_EP1";
			gunnerOpticsModel = "\ca\weapons\optika_AGS30.p3d";
			weapons[] = {"DZE_WepVeh_AGS30"};
			magazines[] = {"DZE_Mag_30Rnd_30mm_AGS30","DZE_Mag_30Rnd_30mm_AGS30","DZE_Mag_30Rnd_30mm_AGS30","DZE_Mag_30Rnd_30mm_AGS30","DZE_Mag_30Rnd_30mm_AGS30","DZE_Mag_30Rnd_30mm_AGS30"};
			class GunFire: WeaponCloudsMGun {
				interval = 0.01;
			};
			class ViewOptics: ViewOptics {
				initFov = 0.2;
				minFov = 0.058;
				maxFov = 0.2;
			};
		};
	};
	class AnimationSources: AnimationSources {
		class ReloadAnim {
			source = "reload";
			weapon = "DZE_WepVeh_AGS30";
		};
		class ReloadMagazine {
			source = "reloadmagazine";
			weapon = "DZE_WepVeh_AGS30";
		};
		class Revolving {
			source = "revolving";
			weapon = "DZE_WepVeh_AGS30";
		};
	};

	class Upgrades {
		DZE_Item_Upgrade_CarORP[] = {"DZE_Veh_HMMWV_AGS30_Desert_1",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",4},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_HMMWV_AGS30_Desert_1: DZE_Veh_HMMWV_AGS30_Desert {
	displayName = "$STR_DZE_VEH_HMMWV_AGS30_DESERT_1_NAME";
	original = "DZE_Veh_HMMWV_AGS30_Desert";
	maxSpeed = 115; // base 100
	turnCoef = 3; // base 2
	terrainCoef = 1; //base 2

	class Upgrades {
		DZE_Item_Upgrade_CarAVE[] = {"DZE_Veh_HMMWV_AGS30_Desert_2",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarAVE",1 },{"DZE_Item_Metal_Sheet",6},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_HMMWV_AGS30_Desert_2: DZE_Veh_HMMWV_AGS30_Desert_1 {
	displayName = "$STR_DZE_VEH_HMMWV_AGS30_DESERT_2_NAME";
	armor = 110; // base 80
	damageResistance = 0.06; // base 0.03099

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
		DZE_Item_Upgrade_CarLRK[] = {"DZE_Veh_HMMWV_AGS30_Desert_3",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_HMMWV_AGS30_Desert_3: DZE_Veh_HMMWV_AGS30_Desert_2 {
	displayName = "$STR_DZE_VEH_HMMWV_AGS30_DESERT_3_NAME";
	transportMaxWeapons = 30;
	transportMaxMagazines = 140;
	transportMaxBackpacks = 8;

	class Upgrades {
		DZE_Item_Upgrade_CarTNK[] = {"DZE_Veh_HMMWV_AGS30_Desert_4",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarTNK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Parts_FuelTank",2},{"DZE_Item_Barrel_Fuel",1}}};
	};
};

class DZE_Veh_HMMWV_AGS30_Desert_4: DZE_Veh_HMMWV_AGS30_Desert_3 {
	displayName = "$STR_DZE_VEH_HMMWV_AGS30_DESERT_4_NAME";
	fuelCapacity = 180; // base 100

	class Upgrades {};
};

class DZE_Veh_HMMWV_DShKM_Desert: DZE_Veh_HMMWV_GPK_Desert {
	displayName = "$STR_DZE_VEH_HMMWV_DSHKM_DESERT_NAME";
	descriptionShort = "$STR_DZE_VEH_HMMWV_DSHKM_DESERT_DESC";
	model = "\Ca\Wheeled_ACR\HMMWV\M1114_DSK_ACR.p3d";
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			gunnerOpticsModel = "\ca\Weapons\optika_empty.p3d";
			weapons[] = {"DZE_WepVeh_DSHKM"};
			magazines[] = {"DZE_Mag_50Rnd_127x107_DSHKM","DZE_Mag_50Rnd_127x107_DSHKM","DZE_Mag_50Rnd_127x107_DSHKM","DZE_Mag_50Rnd_127x107_DSHKM","DZE_Mag_50Rnd_127x107_DSHKM","DZE_Mag_50Rnd_127x107_DSHKM"};
		};
	};
	class AnimationSources: AnimationSources {
		class ReloadAnim {
			source = "reload";
			weapon = "DZE_WepVeh_DSHKM";
		};
		class ReloadMagazine {
			source = "reloadmagazine";
			weapon = "DZE_WepVeh_DSHKM";
		};
		class Revolving {
			source = "revolving";
			weapon = "DZE_WepVeh_DSHKM";
		};
	};

	class Upgrades {
		DZE_Item_Upgrade_CarORP[] = {"DZE_Veh_HMMWV_DShKM_Desert_1",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",4},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_HMMWV_DShKM_Desert_1: DZE_Veh_HMMWV_DShKM_Desert {
	displayName = "$STR_DZE_VEH_HMMWV_DSHKM_DESERT_1_NAME";
	original = "DZE_Veh_HMMWV_DShKM_Desert";
	maxSpeed = 115; // base 100
	turnCoef = 3; // base 2
	terrainCoef = 1; //base 2

	class Upgrades {
		DZE_Item_Upgrade_CarAVE[] = {"DZE_Veh_HMMWV_DShKM_Desert_2",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarAVE",1 },{"DZE_Item_Metal_Sheet",6},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_HMMWV_DShKM_Desert_2: DZE_Veh_HMMWV_DShKM_Desert_1 {
	displayName = "$STR_DZE_VEH_HMMWV_DSHKM_DESERT_2_NAME";
	armor = 110; // base 80
	damageResistance = 0.06; // base 0.03099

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
		DZE_Item_Upgrade_CarLRK[] = {"DZE_Veh_HMMWV_DShKM_Desert_3",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_HMMWV_DShKM_Desert_3: DZE_Veh_HMMWV_DShKM_Desert_2 {
	displayName = "$STR_DZE_VEH_HMMWV_DSHKM_DESERT_3_NAME";
	transportMaxWeapons = 30;
	transportMaxMagazines = 140;
	transportMaxBackpacks = 8;

	class Upgrades {
		DZE_Item_Upgrade_CarTNK[] = {"DZE_Veh_HMMWV_DShKM_Desert_4",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarTNK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Parts_FuelTank",2},{"DZE_Item_Barrel_Fuel",1}}};
	};
};

class DZE_Veh_HMMWV_DShKM_Desert_4: DZE_Veh_HMMWV_DShKM_Desert_3 {
	displayName = "$STR_DZE_VEH_HMMWV_DSHKM_DESERT_4_NAME";
	fuelCapacity = 180; // base 100

	class Upgrades {};
};
