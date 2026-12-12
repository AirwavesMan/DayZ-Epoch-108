class GAZ_Vodnik_HMG: Wheeled_APC {
	class AnimationSources;
	class Turrets {
		class MainTurret;
	};
};
class DZE_Veh_Vodnik_HMG: GAZ_Vodnik_HMG {
	scope = 2;
	displayName = "$STR_DZE_VEH_VODNIK_HMG_NAME";
	descriptionShort = "$STR_DZE_VEH_VODNIK_HMG_DESC";
	vehicleClass = "DZE Vehicles APCs";
	DZE_MACRO_VEHICLE_CANSEE_ARMORED


	DZE_MACRO_VEHICLE_SIDE
	typicalCargo[] = {};
	class AnimationSources: AnimationSources {
		class recoil_source {
			source = "reload";
			weapon = "DZE_WepVeh_2A42";
		};
	};
	class TransportMagazines {};
	class TransportWeapons {};
	transportMaxWeapons = 15;
	transportMaxMagazines = 70;
	transportMaxBackpacks = 4;
	supplyRadius = 1.8;
	crewVulnerable = 1;

	class Upgrades {
		DZE_Item_Upgrade_CarORP[] = {"DZE_Veh_Vodnik_HMG_1",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",4},{"DZE_Item_Metal_Screws",2}}};
	};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_2A42", "DZE_WepVeh_PKTBC", "DZE_WepVeh_Launcher_Smoke"};
			magazines[] = {"DZE_Mag_150Rnd_30mmAP_2A42", "DZE_Mag_150Rnd_30mmHE_2A42", "DZE_Mag_1500Rnd_762x54_PKT", "DZE_Mag_SmokeLauncherMag", "DZE_Mag_SmokeLauncherMag", "DZE_Mag_SmokeLauncherMag"};
		};
	};
};

class DZE_Veh_Vodnik_HMG_1: DZE_Veh_Vodnik_HMG {
	displayName = "$STR_DZE_VEH_VODNIK_HMG_1_NAME";
	original = "DZE_Veh_Vodnik_HMG";
	maxSpeed = 115; // base 100
	turnCoef = 7; // base 5
	terrainCoef = 1; //base 2

	class Upgrades {
		DZE_Item_Upgrade_CarAVE[] = {"DZE_Veh_Vodnik_HMG_2",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarAVE",1 },{"DZE_Item_Metal_Sheet",6},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_Vodnik_HMG_2: DZE_Veh_Vodnik_HMG_1 {
	displayName = "$STR_DZE_VEH_VODNIK_HMG_2_NAME";
	armor = 120; // base 100
	damageResistance = 0.06; // base 0.02972

	class Upgrades {
		DZE_Item_Upgrade_CarLRK[] = {"DZE_Veh_Vodnik_HMG_3",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_Vodnik_HMG_3: DZE_Veh_Vodnik_HMG_2 {
	displayName = "$STR_DZE_VEH_VODNIK_HMG_3_NAME";
	transportMaxWeapons = 30;
	transportMaxMagazines = 140;
	transportMaxBackpacks = 8;

	class Upgrades {
		DZE_Item_Upgrade_CarTNK[] = {"DZE_Veh_Vodnik_HMG_4",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarTNK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Parts_Fueltank",2},{"DZE_Item_Barrel_Fuel",1}}};
	};
};

class DZE_Veh_Vodnik_HMG_4: DZE_Veh_Vodnik_HMG_3 {
	displayName = "$STR_DZE_VEH_VODNIK_HMG_4_NAME";
	fuelCapacity = 340; // base 220

	class Upgrades {};
};

class GAZ_Vodnik: GAZ_Vodnik_HMG {
	class AnimationSources;
	class Turrets: Turrets {
		class MainTurret;
		class BackTurret;
	};
};
class DZE_Veh_Vodnik_MG: GAZ_Vodnik {
	scope = 2;
	displayName = "$STR_DZE_VEH_VODNIK_MG_NAME";
	descriptionShort = "$STR_DZE_VEH_VODNIK_MG_DESC";
	vehicleClass = "DZE Vehicles APCs";
	DZE_MACRO_VEHICLE_CANSEE_ARMORED


	DZE_MACRO_VEHICLE_SIDE
	typicalCargo[] = {};
	class AnimationSources: AnimationSources {
		class recoil_source {
			source = "user";
			initPhase = 0;
			animPeriod = 0;
		};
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
		class ReloadAnim_2 {
			source = "reload";
			weapon = "DZE_WepVeh_PKTBC_2";
		};
		class ReloadMagazine_2 {
			source = "reloadmagazine";
			weapon = "DZE_WepVeh_PKTBC_2";
		};
		class Revolving_2 {
			source = "revolving";
			weapon = "DZE_WepVeh_PKTBC_2";
		};
	};
	class TransportMagazines {};
	class TransportWeapons {};
	transportMaxWeapons = 15;
	transportMaxMagazines = 70;
	transportMaxBackpacks = 4;
	supplyRadius = 1.8;
	crewVulnerable = 1;

	class Upgrades {
		DZE_Item_Upgrade_CarORP[] = {"DZE_Veh_Vodnik_MG_1",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",4},{"DZE_Item_Metal_Screws",2}}};
	};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_PKTBC"};
			magazines[] = {"DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK"};
		};
		class BackTurret: BackTurret {
			weapons[] = {"DZE_WepVeh_PKTBC_2"};
			magazines[] = {"DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK"};
		};
	};
};

class DZE_Veh_Vodnik_MG_1: DZE_Veh_Vodnik_MG {
	displayName = "$STR_DZE_VEH_VODNIK_MG_1_NAME";
	original = "DZE_Veh_Vodnik_MG";
	maxSpeed = 115; // base 100
	turnCoef = 7; // base 5
	terrainCoef = 1; //base 2

	class Upgrades {
		DZE_Item_Upgrade_CarAVE[] = {"DZE_Veh_Vodnik_MG_2",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarAVE",1 },{"DZE_Item_Metal_Sheet",6},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_Vodnik_MG_2: DZE_Veh_Vodnik_MG_1 {
	displayName = "$STR_DZE_VEH_VODNIK_MG_2_NAME";
	armor = 105; // base 85
	damageResistance = 0.065; // base 0.032

	class Upgrades {
		DZE_Item_Upgrade_CarLRK[] = {"DZE_Veh_Vodnik_MG_3",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_Vodnik_MG_3: DZE_Veh_Vodnik_MG_2 {
	displayName = "$STR_DZE_VEH_VODNIK_MG_3_NAME";
	transportMaxWeapons = 30;
	transportMaxMagazines = 140;
	transportMaxBackpacks = 8;

	class Upgrades {
		DZE_Item_Upgrade_CarTNK[] = {"DZE_Veh_Vodnik_MG_4",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarTNK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Parts_Fueltank",2},{"DZE_Item_Barrel_Fuel",1}}};
	};
};

class DZE_Veh_Vodnik_MG_4: DZE_Veh_Vodnik_MG_3 {
	displayName = "$STR_DZE_VEH_VODNIK_MG_4_NAME";
	fuelCapacity = 340; // base 220

	class Upgrades {};
};

class GAZ_Vodnik_MedEvac;
class DZE_Veh_Vodnik_MedEvac: GAZ_Vodnik_MedEvac {
	scope = 2;
	displayName = "$STR_DZE_VEH_VODNIK_MEDEVAC_NAME";
	descriptionShort = "$STR_DZE_VEH_VODNIK_MEDEVAC_DESC";
	vehicleClass = "DZE Vehicles APCs";
	crewVulnerable = 1;


	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_ARMORED
	transportMaxWeapons = 15;
	transportMaxMagazines = 70;
	transportMaxBackpacks = 4;
	attendant = 0;
	supplyRadius = 1.8;


	class AnimationSources {
		class HitLFWheel {
			source = "Hit";
			hitpoint = "HitLFWheel";
			raw = 1;
		};
		class HitRFWheel {
			source = "Hit";
			hitpoint = "HitRFWheel";
			raw = 1;
		};
		class HitLBWheel {
			source = "Hit";
			hitpoint = "HitLBWheel";
			raw = 1;
		};
		class HitRBWheel {
			source = "Hit";
			hitpoint = "HitRBWheel";
			raw = 1;
		};
		class HitLF2Wheel {
			source = "Hit";
			hitpoint = "HitLF2Wheel";
			raw = 1;
		};
		class HitRF2Wheel {
			source = "Hit";
			hitpoint = "HitRF2Wheel";
			raw = 1;
		};
		class HitLMWheel {
			source = "Hit";
			hitpoint = "HitLMWheel";
			raw = 1;
		};
		class HitRMWheel {
			source = "Hit";
			hitpoint = "HitRMWheel";
			raw = 1;
		};
		class HitGlass1 {
			source = "Hit";
			hitpoint = "HitGlass1";
			raw = 1;
		};
		class HitGlass2 {
			source = "Hit";
			hitpoint = "HitGlass2";
			raw = 1;
		};
		class HitGlass3 {
			source = "Hit";
			hitpoint = "HitGlass3";
			raw = 1;
		};
		class HitGlass4 {
			source = "Hit";
			hitpoint = "HitGlass4";
			raw = 1;
		};
		class recoil_source {
			source = "user";
			initPhase = 0;
			animPeriod = 0;
		};
		class ReloadAnim {
			source = "user";
			initPhase = 0;
			animPeriod = 0;
		};
		class ReloadMagazine {
			source = "user";
			initPhase = 0;
			animPeriod = 0;
		};
		class Revolving {
			source = "user";
			initPhase = 0;
			animPeriod = 0;
		};
		class ReloadAnim_2 {
			source = "user";
			initPhase = 0;
			animPeriod = 0;
		};
		class ReloadMagazine_2 {
			source = "user";
			initPhase = 0;
			animPeriod = 0;
		};
		class Revolving_2 {
			source = "user";
			initPhase = 0;
			animPeriod = 0;
		};
	};
	class Upgrades {
		DZE_Item_Upgrade_CarORP[] = {"DZE_Veh_Vodnik_MedEvac_1",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",4},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_Vodnik_MedEvac_1: DZE_Veh_Vodnik_MedEvac {
	displayName = "$STR_DZE_VEH_VODNIK_MEDEVAC_1_NAME";
	original = "DZE_Veh_Vodnik_MedEvac";
	maxSpeed = 115; // base 100
	turnCoef = 7; // base 5
	terrainCoef = 1; //base 2

	class Upgrades {
		DZE_Item_Upgrade_CarAVE[] = {"DZE_Veh_Vodnik_MedEvac_2",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarAVE",1 },{"DZE_Item_Metal_Sheet",6},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_Vodnik_MedEvac_2: DZE_Veh_Vodnik_MedEvac_1 {
	displayName = "$STR_DZE_VEH_VODNIK_MEDEVAC_2_NAME";
	armor = 105; // base 85
	damageResistance = 0.065; // base 0.032

	class Upgrades {
		DZE_Item_Upgrade_CarLRK[] = {"DZE_Veh_Vodnik_MedEvac_3",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_Vodnik_MedEvac_3: DZE_Veh_Vodnik_MedEvac_2 {
	displayName = "$STR_DZE_VEH_VODNIK_MEDEVAC_3_NAME";
	transportMaxWeapons = 30;
	transportMaxMagazines = 140;
	transportMaxBackpacks = 8;

	class Upgrades {
		DZE_Item_Upgrade_CarTNK[] = {"DZE_Veh_Vodnik_MedEvac_4",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarTNK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Parts_Fueltank",2},{"DZE_Item_Barrel_Fuel",1}}};
	};
};

class DZE_Veh_Vodnik_MedEvac_4: DZE_Veh_Vodnik_MedEvac_3 {
	displayName = "$STR_DZE_VEH_VODNIK_MEDEVAC_4_NAME";
	fuelCapacity = 340; // base 220

	class Upgrades {};
};
