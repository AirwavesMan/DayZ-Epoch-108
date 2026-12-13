class Ka60_Base_PMC;
class Ka60_GL_BASE_PMC: Ka60_Base_PMC {
	class Turrets;
};
class Ka60_GL_PMC: Ka60_GL_BASE_PMC {
	class AnimationSources;
	class Turrets: Turrets {
		class MainTurret;
	};
};

class DZE_Veh_Ka60_PKT: Ka60_GL_PMC {
	displayName = "$STR_DZE_VEH_KA60_PKT_NAME";
	descriptionShort = "$STR_DZE_VEH_KA60_PKT_DESC";
	vehicleClass = "DZE Vehicles Helicopters";

	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_AIR
	radartype = 0;
	weapons[] = {"DZE_WepVeh_Launcher_Flare"};
	magazines[] = {"DZE_Mag_120Rnd_CMFlareMagazine"};
	transportMaxWeapons = 20;
	transportMaxMagazines = 120;
	transportMaxBackpacks = 6;
	fuelCapacity = 2200;
	supplyRadius = 2.6;


	class AnimationSources: AnimationSources {
		class ReloadAnim {
			source = "reload";
			weapon = "DZE_WepVeh_PKTBC";
		};
		class ReloadMagazine {
			source = "reloadmagazine";
			weapon = "DZE_WepVeh_PKTBC";
		};
		class Revolving {
			source = "revolving";
			weapon = "DZE_WepVeh_PKTBC";
		};
	};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			body = "mainTurret";
			gun = "mainGun";
			animationSourceHatch = "";
			gunBeg = "muzzle_1";
			gunEnd = "chamber_1";
			turretInfoType = "RscWeaponZeroing";
			gunnerName = "$STR_POSITION_DOORGUNNER";
			gunnerOpticsModel = "\ca\air_e\gunnerOptics_ah64";
			gunnerAction = "Mi8_Gunner";
			gunnerInAction = "Mi8_Gunner";
			minElev = -50;
			maxElev = 30;
			minTurn = 20;
			maxTurn = 155;
			initTurn = 80;
			soundServo[] = {"",0.01,1.0};
			discreteDistance[] = {300,400,500,600,700,800};
			discreteDistanceInitIndex = 1;
			gunnerForceOptics = 0;
			weapons[] = {"DZE_WepVeh_PKTBC"};
			maxHorizontalRotSpeed = 1.6;
			maxVerticalRotSpeed = 1.6;
			magazines[] = {"DZE_Mag_100Rnd_762x54_PK","DZE_Mag_100Rnd_762x54_PK","DZE_Mag_100Rnd_762x54_PK"};
			commanding = -2;
			primaryGunner = 1;

			class OpticsIn {
				class Wide {
					opticsDisplayName = "W";
					gunnerOpticsModel = "\ca\air_e\gunnerOptics_ah64";
					initAngleX = 0;
					minAngleX = -30;
					maxAngleX = 30;
					initAngleY = -10;
					minAngleY = -100;
					maxAngleY = 100;
					initFov = 0.1;
					minFov = 0.1;
					maxFov = 0.1;
					visionMode[] = {"Normal"};
				};
				class Medium: Wide {
					opticsDisplayName = "M";
					gunnerOpticsModel = "\ca\air_e\gunnerOptics_ah64";
					initFov = 0.063;
					minFov = 0.063;
					maxFov = 0.063;
				};
				class Narrow: Wide {
					opticsDisplayName = "N";
					gunnerOpticsModel = "\ca\air_e\gunnerOptics_ah64";
					initFov = 0.019;
					minFov = 0.019;
					maxFov = 0.019;
				};
			};
			class OpticsOut {
				class Monocular {
					gunnerOpticsModel = "";
					initAngleX = 0;
					minAngleX = -30;
					maxAngleX = 30;
					initAngleY = -10;
					minAngleY = -100;
					maxAngleY = 100;
					initFov = 1.1;
					minFov = 0.133;
					maxFov = 1.1;
					visionMode[] = {"Normal"};
					gunnerOpticsEffect[] = {};
				};
			};
			class ViewOptics {
				initAngleX = 0;
				minAngleX = -30;
				maxAngleX = 30;
				initAngleY = 0;
				minAngleY = -100;
				maxAngleY = 100;
				initFov = 0.7;
				minFov = 0.25;
				maxFov = 1.1;
			};
		};
	};


	class Upgrades {
		DZE_Item_Upgrade_HeliAVE[] = {"DZE_Veh_Ka60_PKT_1",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliAVE",1},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",2},{"DZE_Item_Elec_FloppyWire",2}}};
	};
};

class DZE_Veh_Ka60_PKT_1: DZE_Veh_Ka60_PKT {
	displayName = "$STR_DZE_VEH_KA60_PKT_1_NAME";
	original = "DZE_Veh_Ka60_PKT";
	armor = 70;
	damageResistance = 0.02078;

	class Upgrades {
		DZE_Item_Upgrade_HeliLRK[] = {"DZE_Veh_Ka60_PKT_2",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",2},{"DZE_Item_Elec_FloppyWire",2}}};
	};
};

class DZE_Veh_Ka60_PKT_2: DZE_Veh_Ka60_PKT_1 {
	displayName = "$STR_DZE_VEH_KA60_PKT_2_NAME";
	transportMaxWeapons = 40;
	transportMaxMagazines = 240;
	transportMaxBackpacks = 12;

	class Upgrades {
		DZE_Item_Upgrade_HeliTNK[] = {"DZE_Veh_Ka60_PKT_3",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliTNK",1},{"DZE_Item_Parts_FuelTank",2},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Barrel_Fuel",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",1},{"DZE_Item_Elec_FloppyWire",1}}};
	};
};

class DZE_Veh_Ka60_PKT_3: DZE_Veh_Ka60_PKT_2 {
	displayName = "$STR_DZE_VEH_KA60_PKT_3_NAME";
	fuelCapacity = 4500;

	class Upgrades {};
};

class DZE_Veh_Ka60_M32: Ka60_GL_PMC {
	scope = 2;
	displayName = "$STR_DZE_VEH_KA60_M32_NAME";
	descriptionShort = "$STR_DZE_VEH_KA60_M32_DESC";
	vehicleClass = "DZE Vehicles Helicopters";

	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_AIR
	supplyRadius = 2.6;


	class AnimationSources: AnimationSources {
		class ReloadAnim {
			source = "reload";
			weapon = "DZE_WepVeh_M32_Heli";
		};
		class ReloadMagazine {
			source = "reloadmagazine";
			weapon = "DZE_WepVeh_M32_Heli";
		};
		class Revolving {
			source = "revolving";
			weapon = "DZE_WepVeh_M32_Heli";
		};
	};
	class Upgrades {
		DZE_Item_Upgrade_HeliAVE[] = {"DZE_Veh_Ka60_M32_1",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliAVE",1},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",2},{"DZE_Item_Elec_FloppyWire",2}}};
	};
	weapons[] = {"DZE_WepVeh_57mmLauncher"};
	magazines[] = {"DZE_Mag_14Rnd_57mm"};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_M32_Heli"};
			magazines[] = {"DZE_Mag_6Rnd_HE_M203_Heli", "DZE_Mag_6Rnd_HE_M203_Heli", "DZE_Mag_6Rnd_HE_M203_Heli", "DZE_Mag_6Rnd_HE_M203_Heli", "DZE_Mag_6Rnd_HE_M203_Heli", "DZE_Mag_6Rnd_HE_M203_Heli", "DZE_Mag_6Rnd_HE_M203_Heli", "DZE_Mag_6Rnd_HE_M203_Heli", "DZE_Mag_6Rnd_HE_M203_Heli", "DZE_Mag_6Rnd_HE_M203_Heli"};
		};
	};
};

class DZE_Veh_Ka60_M32_1: DZE_Veh_Ka60_M32 {
	displayName = "$STR_DZE_VEH_KA60_M32_1_NAME";
	original = "DZE_Veh_Ka60_M32";
	armor = 60; // base 30
	damageResistance = 0.008; // base 0.004

	class Upgrades {
		DZE_Item_Upgrade_HeliLRK[] = {"DZE_Veh_Ka60_M32_2",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",2},{"DZE_Item_Elec_FloppyWire",2}}};
	};
};

class DZE_Veh_Ka60_M32_2: DZE_Veh_Ka60_M32_1 {
	displayName = "$STR_DZE_VEH_KA60_M32_2_NAME";
	transportMaxWeapons = 6;
	transportMaxMagazines = 40;
	transportMaxBackpacks = 2;

	class Upgrades {
		DZE_Item_Upgrade_HeliTNK[] = {"DZE_Veh_Ka60_M32_3",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliTNK",1},{"DZE_Item_Parts_FuelTank",2},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Barrel_Fuel",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",1},{"DZE_Item_Elec_FloppyWire",1}}};
	};
};

class DZE_Veh_Ka60_M32_3: DZE_Veh_Ka60_M32_2 {
	displayName = "$STR_DZE_VEH_KA60_M32_3_NAME";
	fuelCapacity = 2000; // base 1000

	class Upgrades {};
};

class Ka60_PMC;
class DZE_Veh_Ka60_Rockets: Ka60_PMC {
	scope = 2;
	displayName = "$STR_DZE_VEH_KA60_ROCKETS_NAME";
	descriptionShort = "$STR_DZE_VEH_KA60_ROCKETS_DESC";
	vehicleClass = "DZE Vehicles Helicopters";

	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_AIR
	supplyRadius = 2.6;


	class Upgrades {
		DZE_Item_Upgrade_HeliAVE[] = {"DZE_Veh_Ka60_Rockets_1",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliAVE",1},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",2},{"DZE_Item_Elec_FloppyWire",2}}};
	};
	weapons[] = {"DZE_WepVeh_57mmLauncher"};
	magazines[] = {"DZE_Mag_14Rnd_57mm"};
};

class DZE_Veh_Ka60_Rockets_1: DZE_Veh_Ka60_Rockets {
	displayName = "$STR_DZE_VEH_KA60_ROCKETS_1_NAME";
	original = "DZE_Veh_Ka60_Rockets";
	armor = 60; // base 30
	damageResistance = 0.008; // base 0.004

	class Upgrades {
		DZE_Item_Upgrade_HeliLRK[] = {"DZE_Veh_Ka60_Rockets_2",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",2},{"DZE_Item_Elec_FloppyWire",2}}};
	};
};

class DZE_Veh_Ka60_Rockets_2: DZE_Veh_Ka60_Rockets_1 {
	displayName = "$STR_DZE_VEH_KA60_ROCKETS_2_NAME";
	transportMaxWeapons = 6;
	transportMaxMagazines = 40;
	transportMaxBackpacks = 2;

	class Upgrades {
		DZE_Item_Upgrade_HeliTNK[] = {"DZE_Veh_Ka60_Rockets_3",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliTNK",1},{"DZE_Item_Parts_FuelTank",2},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Barrel_Fuel",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_ScrapElectronics",1},{"DZE_Item_Elec_FloppyWire",1}}};
	};
};

class DZE_Veh_Ka60_Rockets_3: DZE_Veh_Ka60_Rockets_2 {
	displayName = "$STR_DZE_VEH_KA60_ROCKETS_3_NAME";
	fuelCapacity = 2000; // base 1000

	class Upgrades {};
};
