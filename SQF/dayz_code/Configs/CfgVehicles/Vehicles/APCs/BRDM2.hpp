class BRDM2_Base: Wheeled_APC {
	class Turrets;
};
class BRDM2_HQ_Base: BRDM2_Base {
	class Turrets;
};
class BRDM2_HQ_TK_GUE_EP1: BRDM2_HQ_Base {
	class AnimationSources;
	class Turrets: Turrets {
		class MainTurret;
	};
};
class DZE_Veh_BRDM2_HQ: BRDM2_HQ_TK_GUE_EP1 {
	scope = 2;
	displayName = "$STR_DZE_VEH_BRDM2_HQ_NAME";
	descriptionShort = "$STR_DZE_VEH_BRDM2_HQ_DESC";
	vehicleClass = "DZE Vehicles APCs";



	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_ARMORED
	transportMaxMagazines = 100;
	transportMaxWeapons = 20;
	transportMaxBackpacks = 6;
	armor = 85;
	damageResistance = 0.032;
	fuelCapacity = 220;
	supplyRadius = 1.4;
	crewVulnerable = 1;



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
	};
	class Upgrades {
		DZE_Item_Upgrade_CarORP[] = {"DZE_Veh_BRDM2_HQ_1",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",4},{"DZE_Item_Metal_Screws",2}}};
	};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_PKTBC"};
			magazines[] = {"DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK"};
		};
	};
};

class DZE_Veh_BRDM2_HQ_1: DZE_Veh_BRDM2_HQ {
	displayName = "$STR_DZE_VEH_BRDM2_HQ_1_NAME";
	original = "DZE_Veh_BRDM2_HQ";
	maxSpeed = 115; //base 100
	terrainCoef = 1; //base 2

	class Upgrades {
		DZE_Item_Upgrade_CarAVE[] = {"DZE_Veh_BRDM2_HQ_2",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarAVE",1 },{"DZE_Item_Metal_Sheet",6},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_BRDM2_HQ_2: DZE_Veh_BRDM2_HQ_1 {
	displayName = "$STR_DZE_VEH_BRDM2_HQ_2_NAME";
	armor = 170; // base 120
	damageResistance = 0.048; // base 0.02409

	class Upgrades {
		DZE_Item_Upgrade_CarLRK[] = {"DZE_Veh_BRDM2_HQ_3",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_BRDM2_HQ_3: DZE_Veh_BRDM2_HQ_2 {
	displayName = "$STR_DZE_VEH_BRDM2_HQ_3_NAME";
	transportMaxWeapons = 40;
	transportMaxMagazines = 400;
	transportMaxBackpacks = 12;

	class Upgrades {
		DZE_Item_Upgrade_CarTNK[] = {"DZE_Veh_BRDM2_HQ_4",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarTNK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Parts_Fueltank",2},{"DZE_Item_Barrel_Fuel",1}}};
	};
};

class DZE_Veh_BRDM2_HQ_4: DZE_Veh_BRDM2_HQ_3 {
	displayName = "$STR_DZE_VEH_BRDM2_HQ_4_NAME";
	fuelCapacity = 180; // base 100

	class Upgrades {};
};

class DZE_Veh_BRDM2_HQ_Rust: DZE_Veh_BRDM2_HQ {
	displayName = "$STR_DZE_VEH_BRDM2_HQ_RUST_NAME";
	descriptionShort = "$STR_DZE_VEH_BRDM2_HQ_RUST_DESC";
	hiddenSelectionsTextures[] = {"\dayz_epoch_c\skins\brdm\brdm2_01_wrecked_co.paa","\dayz_epoch_c\skins\brdm\brdm2_02_wrecked_co.paa"};

	class Upgrades {
		DZE_Item_Upgrade_CarORP[] = {"DZE_Veh_BRDM2_HQ_Rust_1",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",4},{"DZE_Item_Metal_Screws",2}}};
	};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_PKTBC"};
			magazines[] = {"DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK"};
		};
	};
};

class DZE_Veh_BRDM2_HQ_Rust_1: DZE_Veh_BRDM2_HQ_Rust {
	displayName = "$STR_DZE_VEH_BRDM2_HQ_RUST_1_NAME";
	original = "DZE_Veh_BRDM2_HQ_Rust";
	maxSpeed = 115; //base 100
	terrainCoef = 1; //base 2

	class Upgrades {
		DZE_Item_Upgrade_CarAVE[] = {"DZE_Veh_BRDM2_HQ_Rust_2",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarAVE",1 },{"DZE_Item_Metal_Sheet",6},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_BRDM2_HQ_Rust_2: DZE_Veh_BRDM2_HQ_Rust_1 {
	displayName = "$STR_DZE_VEH_BRDM2_HQ_RUST_2_NAME";
	armor = 170; // base 120
	damageResistance = 0.048; // base 0.02409

	class Upgrades {
		DZE_Item_Upgrade_CarLRK[] = {"DZE_Veh_BRDM2_HQ_Rust_3",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_BRDM2_HQ_Rust_3: DZE_Veh_BRDM2_HQ_Rust_2 {
	displayName = "$STR_DZE_VEH_BRDM2_HQ_RUST_3_NAME";
	transportMaxWeapons = 40;
	transportMaxMagazines = 400;
	transportMaxBackpacks = 12;

	class Upgrades {
		DZE_Item_Upgrade_CarTNK[] = {"DZE_Veh_BRDM2_HQ_Rust_4",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarTNK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Parts_Fueltank",2},{"DZE_Item_Barrel_Fuel",1}}};
	};
};

class DZE_Veh_BRDM2_HQ_Rust_4: DZE_Veh_BRDM2_HQ_Rust_3 {
	displayName = "$STR_DZE_VEH_BRDM2_HQ_RUST_4_NAME";
	fuelCapacity = 180; // base 100

	class Upgrades {};
};

class DZE_Veh_BRDM2_HQ_Winter: DZE_Veh_BRDM2_HQ {
	displayName = "$STR_DZE_VEH_BRDM2_HQ_WINTER_NAME";
	descriptionShort = "$STR_DZE_VEH_BRDM2_HQ_WINTER_DESC";
	hiddenSelectionsTextures[] = {"\dayz_epoch_c\skins\brdm\brdm2_01_winter2.paa","\dayz_epoch_c\skins\brdm\brdm2_02_winter2.paa"};

	class Upgrades {
		DZE_Item_Upgrade_CarORP[] = {"DZE_Veh_BRDM2_HQ_Winter_1",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",4},{"DZE_Item_Metal_Screws",2}}};
	};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_PKTBC"};
			magazines[] = {"DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK"};
		};
	};
};

class DZE_Veh_BRDM2_HQ_Winter_1: DZE_Veh_BRDM2_HQ_Winter {
	displayName = "$STR_DZE_VEH_BRDM2_HQ_WINTER_1_NAME";
	original = "DZE_Veh_BRDM2_HQ_Winter";
	maxSpeed = 115; //base 100
	terrainCoef = 1; //base 2

	class Upgrades {
		DZE_Item_Upgrade_CarAVE[] = {"DZE_Veh_BRDM2_HQ_Winter_2",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarAVE",1 },{"DZE_Item_Metal_Sheet",6},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_BRDM2_HQ_Winter_2: DZE_Veh_BRDM2_HQ_Winter_1 {
	displayName = "$STR_DZE_VEH_BRDM2_HQ_WINTER_2_NAME";
	armor = 170; // base 120
	damageResistance = 0.048; // base 0.02409

	class Upgrades {
		DZE_Item_Upgrade_CarLRK[] = {"DZE_Veh_BRDM2_HQ_Winter_3",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_BRDM2_HQ_Winter_3: DZE_Veh_BRDM2_HQ_Winter_2 {
	displayName = "$STR_DZE_VEH_BRDM2_HQ_WINTER_3_NAME";
	transportMaxWeapons = 40;
	transportMaxMagazines = 400;
	transportMaxBackpacks = 12;

	class Upgrades {
		DZE_Item_Upgrade_CarTNK[] = {"DZE_Veh_BRDM2_HQ_Winter_4",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarTNK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Parts_Fueltank",2},{"DZE_Item_Barrel_Fuel",1}}};
	};
};

class DZE_Veh_BRDM2_HQ_Winter_4: DZE_Veh_BRDM2_HQ_Winter_3 {
	displayName = "$STR_DZE_VEH_BRDM2_HQ_WINTER_4_NAME";
	fuelCapacity = 180; // base 100

	class Upgrades {};
};

class DZE_Veh_BRDM2_HQ_CDF: DZE_Veh_BRDM2_HQ {
	displayName = "$STR_DZE_VEH_BRDM2_HQ_CDF_NAME";
	descriptionShort = "$STR_DZE_VEH_BRDM2_HQ_CDF_DESC";
	hiddenSelectionsTextures[]=	{
		"\ca\wheeled\data\brdm2_01_camo_co.paa",
		"\ca\wheeled\data\brdm2_02_camo_co.paa"
	};

	class Upgrades {
		DZE_Item_Upgrade_CarORP[] = {"DZE_Veh_BRDM2_HQ_CDF_1",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",4},{"DZE_Item_Metal_Screws",2}}};
	};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_PKTBC"};
			magazines[] = {"DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK"};
		};
	};
};

class DZE_Veh_BRDM2_HQ_CDF_1: DZE_Veh_BRDM2_HQ_CDF {
	displayName = "$STR_DZE_VEH_BRDM2_HQ_CDF_1_NAME";
	original = "DZE_Veh_BRDM2_HQ_CDF";
	maxSpeed = 115; //base 100
	terrainCoef = 1; //base 2

	class Upgrades {
		DZE_Item_Upgrade_CarAVE[] = {"DZE_Veh_BRDM2_HQ_CDF_2",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarAVE",1 },{"DZE_Item_Metal_Sheet",6},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_BRDM2_HQ_CDF_2: DZE_Veh_BRDM2_HQ_CDF_1 {
	displayName = "$STR_DZE_VEH_BRDM2_HQ_CDF_2_NAME";
	armor = 170; // base 120
	damageResistance = 0.048; // base 0.02409

	class Upgrades {
		DZE_Item_Upgrade_CarLRK[] = {"DZE_Veh_BRDM2_HQ_CDF_3",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_BRDM2_HQ_CDF_3: DZE_Veh_BRDM2_HQ_CDF_2 {
	displayName = "$STR_DZE_VEH_BRDM2_HQ_CDF_3_NAME";
	transportMaxWeapons = 40;
	transportMaxMagazines = 400;
	transportMaxBackpacks = 12;

	class Upgrades {
		DZE_Item_Upgrade_CarTNK[] = {"DZE_Veh_BRDM2_HQ_CDF_4",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarTNK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Parts_Fueltank",2},{"DZE_Item_Barrel_Fuel",1}}};
	};
};

class DZE_Veh_BRDM2_HQ_CDF_4: DZE_Veh_BRDM2_HQ_CDF_3 {
	displayName = "$STR_DZE_VEH_BRDM2_HQ_CDF_4_NAME";
	fuelCapacity = 180; // base 100

	class Upgrades {};
};

class BRDM2_TK_EP1: BRDM2_Base {
	class AnimationSources;
	class Turrets: Turrets {
		class MainTurret;
	};
};
class DZE_Veh_BRDM2: BRDM2_TK_EP1 {
	scope = 2;
	displayName = "$STR_DZE_VEH_BRDM2_NAME";
	descriptionShort = "$STR_DZE_VEH_BRDM2_DESC";
	vehicleClass = "DZE Vehicles APCs";



	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_ARMORED
	transportMaxMagazines = 100;
	transportMaxWeapons = 20;
	transportMaxBackpacks = 6;
	armor = 85;
	damageResistance = 0.032;
	fuelCapacity = 220;
	supplyRadius = 1.4;
	crewVulnerable = 1;



	class AnimationSources: AnimationSources {
		class recoil_source {
			source = "reload";
			weapon = "DZE_WepVeh_KPVT";
		};
	};
	class Upgrades {
		DZE_Item_Upgrade_CarORP[] = {"DZE_Veh_BRDM2_1",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",4},{"DZE_Item_Metal_Screws",2}}};
	};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_KPVT", "DZE_WepVeh_PKTBC"};
			magazines[] = {"DZE_Mag_500Rnd_145x115_KPVT", "DZE_Mag_1500Rnd_762x54_PKT"};
		};
	};
};

class DZE_Veh_BRDM2_1: DZE_Veh_BRDM2 {
	displayName = "$STR_DZE_VEH_BRDM2_1_NAME";
	original = "DZE_Veh_BRDM2";
	maxSpeed = 115; //base 100
	terrainCoef = 1; //base 2

	class Upgrades {
		DZE_Item_Upgrade_CarAVE[] = {"DZE_Veh_BRDM2_2",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarAVE",1 },{"DZE_Item_Metal_Sheet",6},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_BRDM2_2: DZE_Veh_BRDM2_1 {
	displayName = "$STR_DZE_VEH_BRDM2_2_NAME";
	armor = 170; // base 120
	damageResistance = 0.048; // base 0.02409

	class Upgrades {
		DZE_Item_Upgrade_CarLRK[] = {"DZE_Veh_BRDM2_3",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_BRDM2_3: DZE_Veh_BRDM2_2 {
	displayName = "$STR_DZE_VEH_BRDM2_3_NAME";
	transportMaxWeapons = 40;
	transportMaxMagazines = 400;
	transportMaxBackpacks = 12;

	class Upgrades {
		DZE_Item_Upgrade_CarTNK[] = {"DZE_Veh_BRDM2_4",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarTNK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Parts_Fueltank",2},{"DZE_Item_Barrel_Fuel",1}}};
	};
};

class DZE_Veh_BRDM2_4: DZE_Veh_BRDM2_3 {
	displayName = "$STR_DZE_VEH_BRDM2_4_NAME";
	fuelCapacity = 180; // base 100

	class Upgrades {};
};

class DZE_Veh_BRDM2_GUE: DZE_Veh_BRDM2 {
	displayName = "$STR_DZE_VEH_BRDM2_GUE_NAME";
	descriptionShort = "$STR_DZE_VEH_BRDM2_GUE_DESC";
	hiddenSelectionsTextures[] = {"\ca\wheeled\data\BDRM2_KHK_01_CO.paa"};
	hiddenSelections[] = {"Camo1"};

	class Upgrades {
		DZE_Item_Upgrade_CarORP[] = {"DZE_Veh_BRDM2_GUE_1",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",4},{"DZE_Item_Metal_Screws",2}}};
	};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_KPVT", "DZE_WepVeh_PKTBC"};
			magazines[] = {"DZE_Mag_500Rnd_145x115_KPVT", "DZE_Mag_1500Rnd_762x54_PKT"};
		};
	};
};

class DZE_Veh_BRDM2_GUE_1: DZE_Veh_BRDM2_GUE {
	displayName = "$STR_DZE_VEH_BRDM2_GUE_1_NAME";
	original = "DZE_Veh_BRDM2_GUE";
	maxSpeed = 115; //base 100
	terrainCoef = 1; //base 2

	class Upgrades {
		DZE_Item_Upgrade_CarAVE[] = {"DZE_Veh_BRDM2_GUE_2",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarAVE",1 },{"DZE_Item_Metal_Sheet",6},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_BRDM2_GUE_2: DZE_Veh_BRDM2_GUE_1 {
	displayName = "$STR_DZE_VEH_BRDM2_GUE_2_NAME";
	armor = 170; // base 120
	damageResistance = 0.048; // base 0.02409

	class Upgrades {
		DZE_Item_Upgrade_CarLRK[] = {"DZE_Veh_BRDM2_GUE_3",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_BRDM2_GUE_3: DZE_Veh_BRDM2_GUE_2 {
	displayName = "$STR_DZE_VEH_BRDM2_GUE_3_NAME";
	transportMaxWeapons = 40;
	transportMaxMagazines = 400;
	transportMaxBackpacks = 12;

	class Upgrades {
		DZE_Item_Upgrade_CarTNK[] = {"DZE_Veh_BRDM2_GUE_4",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarTNK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Parts_Fueltank",2},{"DZE_Item_Barrel_Fuel",1}}};
	};
};

class DZE_Veh_BRDM2_GUE_4: DZE_Veh_BRDM2_GUE_3 {
	displayName = "$STR_DZE_VEH_BRDM2_GUE_4_NAME";
	fuelCapacity = 180; // base 100

	class Upgrades {};
};

class DZE_Veh_BRDM2_Desert: DZE_Veh_BRDM2 {
	displayName = "$STR_DZE_VEH_BRDM2_DESERT_NAME";
	descriptionShort = "$STR_DZE_VEH_BRDM2_DESERT_DESC";
	hiddenSelections[] = {"camo1","camo2"};
	hiddenSelectionsTextures[] = {"\CA\Wheeled_ACR\Data\BDRM2_01_ACR_DES_CO.paa","\CA\Wheeled_ACR\Data\BDRM2_02_ACR_DES_CO.paa"};

	class Upgrades {
		DZE_Item_Upgrade_CarORP[] = {"DZE_Veh_BRDM2_Desert_1",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",4},{"DZE_Item_Metal_Screws",2}}};
	};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_KPVT", "DZE_WepVeh_PKTBC"};
			magazines[] = {"DZE_Mag_500Rnd_145x115_KPVT", "DZE_Mag_1500Rnd_762x54_PKT"};
		};
	};
};

class DZE_Veh_BRDM2_Desert_1: DZE_Veh_BRDM2_Desert {
	displayName = "$STR_DZE_VEH_BRDM2_DESERT_1_NAME";
	original = "DZE_Veh_BRDM2_Desert";
	maxSpeed = 115; //base 100
	terrainCoef = 1; //base 2

	class Upgrades {
		DZE_Item_Upgrade_CarAVE[] = {"DZE_Veh_BRDM2_Desert_2",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarAVE",1 },{"DZE_Item_Metal_Sheet",6},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_BRDM2_Desert_2: DZE_Veh_BRDM2_Desert_1 {
	displayName = "$STR_DZE_VEH_BRDM2_DESERT_2_NAME";
	armor = 170; // base 120
	damageResistance = 0.048; // base 0.02409

	class Upgrades {
		DZE_Item_Upgrade_CarLRK[] = {"DZE_Veh_BRDM2_Desert_3",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_BRDM2_Desert_3: DZE_Veh_BRDM2_Desert_2 {
	displayName = "$STR_DZE_VEH_BRDM2_DESERT_3_NAME";
	transportMaxWeapons = 40;
	transportMaxMagazines = 400;
	transportMaxBackpacks = 12;

	class Upgrades {
		DZE_Item_Upgrade_CarTNK[] = {"DZE_Veh_BRDM2_Desert_4",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarTNK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Parts_Fueltank",2},{"DZE_Item_Barrel_Fuel",1}}};
	};
};

class DZE_Veh_BRDM2_Desert_4: DZE_Veh_BRDM2_Desert_3 {
	displayName = "$STR_DZE_VEH_BRDM2_DESERT_4_NAME";
	fuelCapacity = 180; // base 100

	class Upgrades {};
};

class DZE_Veh_BRDM2_CDF: DZE_Veh_BRDM2 {
	displayName = "$STR_DZE_VEH_BRDM2_CDF_NAME";
	descriptionShort = "$STR_DZE_VEH_BRDM2_CDF_DESC";
	hiddenSelections[] = {"camo1","camo2"};
	hiddenSelectionsTextures[] = {"\ca\wheeled\data\brdm2_01_camo_co.paa","\ca\wheeled\data\brdm2_02_camo_co.paa"};

	class Upgrades {
		DZE_Item_Upgrade_CarORP[] = {"DZE_Veh_BRDM2_CDF_1",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",4},{"DZE_Item_Metal_Screws",2}}};
	};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_KPVT", "DZE_WepVeh_PKTBC"};
			magazines[] = {"DZE_Mag_500Rnd_145x115_KPVT", "DZE_Mag_1500Rnd_762x54_PKT"};
		};
	};
};

class DZE_Veh_BRDM2_CDF_1: DZE_Veh_BRDM2_CDF {
	displayName = "$STR_DZE_VEH_BRDM2_CDF_1_NAME";
	original = "DZE_Veh_BRDM2_CDF";
	maxSpeed = 115; //base 100
	terrainCoef = 1; //base 2

	class Upgrades {
		DZE_Item_Upgrade_CarAVE[] = {"DZE_Veh_BRDM2_CDF_2",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarAVE",1 },{"DZE_Item_Metal_Sheet",6},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_BRDM2_CDF_2: DZE_Veh_BRDM2_CDF_1 {
	displayName = "$STR_DZE_VEH_BRDM2_CDF_2_NAME";
	armor = 170; // base 120
	damageResistance = 0.048; // base 0.02409

	class Upgrades {
		DZE_Item_Upgrade_CarLRK[] = {"DZE_Veh_BRDM2_CDF_3",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_BRDM2_CDF_3: DZE_Veh_BRDM2_CDF_2 {
	displayName = "$STR_DZE_VEH_BRDM2_CDF_3_NAME";
	transportMaxWeapons = 40;
	transportMaxMagazines = 400;
	transportMaxBackpacks = 12;

	class Upgrades {
		DZE_Item_Upgrade_CarTNK[] = {"DZE_Veh_BRDM2_CDF_4",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarTNK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Parts_Fueltank",2},{"DZE_Item_Barrel_Fuel",1}}};
	};
};

class DZE_Veh_BRDM2_CDF_4: DZE_Veh_BRDM2_CDF_3 {
	displayName = "$STR_DZE_VEH_BRDM2_CDF_4_NAME";
	fuelCapacity = 180; // base 100

	class Upgrades {};
};

class DZE_Veh_BRDM2_Rust: DZE_Veh_BRDM2 {
	displayName = "$STR_DZE_VEH_BRDM2_RUST_NAME";
	descriptionShort = "$STR_DZE_VEH_BRDM2_RUST_DESC";
	hiddenSelectionsTextures[] = {"\dayz_epoch_c\skins\brdm\brdm2_01_wrecked_co.paa","\dayz_epoch_c\skins\brdm\brdm2_02_wrecked_co.paa"};

	class Upgrades {
		DZE_Item_Upgrade_CarORP[] = {"DZE_Veh_BRDM2_Rust_1",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",4},{"DZE_Item_Metal_Screws",2}}};
	};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_KPVT", "DZE_WepVeh_PKTBC"};
			magazines[] = {"DZE_Mag_500Rnd_145x115_KPVT", "DZE_Mag_1500Rnd_762x54_PKT"};
		};
	};
};

class DZE_Veh_BRDM2_Rust_1: DZE_Veh_BRDM2_Rust {
	displayName = "$STR_DZE_VEH_BRDM2_RUST_1_NAME";
	original = "DZE_Veh_BRDM2_Rust";
	maxSpeed = 115; //base 100
	terrainCoef = 1; //base 2

	class Upgrades {
		DZE_Item_Upgrade_CarAVE[] = {"DZE_Veh_BRDM2_Rust_2",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarAVE",1 },{"DZE_Item_Metal_Sheet",6},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_BRDM2_Rust_2: DZE_Veh_BRDM2_Rust_1 {
	displayName = "$STR_DZE_VEH_BRDM2_RUST_2_NAME";
	armor = 170; // base 120
	damageResistance = 0.048; // base 0.02409

	class Upgrades {
		DZE_Item_Upgrade_CarLRK[] = {"DZE_Veh_BRDM2_Rust_3",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_BRDM2_Rust_3: DZE_Veh_BRDM2_Rust_2 {
	displayName = "$STR_DZE_VEH_BRDM2_RUST_3_NAME";
	transportMaxWeapons = 40;
	transportMaxMagazines = 400;
	transportMaxBackpacks = 12;

	class Upgrades {
		DZE_Item_Upgrade_CarTNK[] = {"DZE_Veh_BRDM2_Rust_4",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarTNK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Parts_Fueltank",2},{"DZE_Item_Barrel_Fuel",1}}};
	};
};

class DZE_Veh_BRDM2_Rust_4: DZE_Veh_BRDM2_Rust_3 {
	displayName = "$STR_DZE_VEH_BRDM2_RUST_4_NAME";
	fuelCapacity = 180; // base 100

	class Upgrades {};
};

class DZE_Veh_BRDM2_Winter: DZE_Veh_BRDM2 {
	displayName = "$STR_DZE_VEH_BRDM2_WINTER_NAME";
	descriptionShort = "$STR_DZE_VEH_BRDM2_WINTER_DESC";
	hiddenSelectionsTextures[] = {"\dayz_epoch_c\skins\brdm\brdm2_01_winter1.paa","\dayz_epoch_c\skins\brdm\brdm2_02_winter1.paa"};

	class Upgrades {
		DZE_Item_Upgrade_CarORP[] = {"DZE_Veh_BRDM2_Winter_1",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",4},{"DZE_Item_Metal_Screws",2}}};
	};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_KPVT", "DZE_WepVeh_PKTBC"};
			magazines[] = {"DZE_Mag_500Rnd_145x115_KPVT", "DZE_Mag_1500Rnd_762x54_PKT"};
		};
	};
};

class DZE_Veh_BRDM2_Winter_1: DZE_Veh_BRDM2_Winter {
	displayName = "$STR_DZE_VEH_BRDM2_WINTER_1_NAME";
	original = "DZE_Veh_BRDM2_Winter";
	maxSpeed = 115; //base 100
	terrainCoef = 1; //base 2

	class Upgrades {
		DZE_Item_Upgrade_CarAVE[] = {"DZE_Veh_BRDM2_Winter_2",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarAVE",1 },{"DZE_Item_Metal_Sheet",6},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_BRDM2_Winter_2: DZE_Veh_BRDM2_Winter_1 {
	displayName = "$STR_DZE_VEH_BRDM2_WINTER_2_NAME";
	armor = 170; // base 120
	damageResistance = 0.048; // base 0.02409

	class Upgrades {
		DZE_Item_Upgrade_CarLRK[] = {"DZE_Veh_BRDM2_Winter_3",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_BRDM2_Winter_3: DZE_Veh_BRDM2_Winter_2 {
	displayName = "$STR_DZE_VEH_BRDM2_WINTER_3_NAME";
	transportMaxWeapons = 40;
	transportMaxMagazines = 400;
	transportMaxBackpacks = 12;

	class Upgrades {
		DZE_Item_Upgrade_CarTNK[] = {"DZE_Veh_BRDM2_Winter_4",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarTNK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Parts_Fueltank",2},{"DZE_Item_Barrel_Fuel",1}}};
	};
};

class DZE_Veh_BRDM2_Winter_4: DZE_Veh_BRDM2_Winter_3 {
	displayName = "$STR_DZE_VEH_BRDM2_WINTER_4_NAME";
	fuelCapacity = 180; // base 100

	class Upgrades {};
};

class BRDM2_INS: BRDM2_Base {
	class AnimationSources;
	class Turrets: Turrets {
		class MainTurret;
	};
};
class DZE_Veh_BRDM2_INS: BRDM2_INS {
	scope = 2;
	displayName = "$STR_DZE_VEH_BRDM2_INS_NAME";
	descriptionShort = "$STR_DZE_VEH_BRDM2_INS_DESC";
	vehicleClass = "DZE Vehicles APCs";



	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_ARMORED
	transportMaxMagazines = 100;
	transportMaxWeapons = 20;
	transportMaxBackpacks = 6;
	armor = 85;
	damageResistance = 0.032;
	fuelCapacity = 220;
	supplyRadius = 1.4;
	crewVulnerable = 1;



	class AnimationSources: AnimationSources {
		class recoil_source {
			source = "reload";
			weapon = "DZE_WepVeh_KPVT";
		};
	};
	class Upgrades {
		DZE_Item_Upgrade_CarORP[] = {"DZE_Veh_BRDM2_INS_1",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",4},{"DZE_Item_Metal_Screws",2}}};
	};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_KPVT", "DZE_WepVeh_PKTBC"};
			magazines[] = {"DZE_Mag_500Rnd_145x115_KPVT", "DZE_Mag_1500Rnd_762x54_PKT"};
		};
	};
};

class DZE_Veh_BRDM2_INS_1: DZE_Veh_BRDM2_INS {
	displayName = "$STR_DZE_VEH_BRDM2_INS_1_NAME";
	original = "DZE_Veh_BRDM2_INS";
	maxSpeed = 115; //base 100
	terrainCoef = 1; //base 2

	class Upgrades {
		DZE_Item_Upgrade_CarAVE[] = {"DZE_Veh_BRDM2_INS_2",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarAVE",1 },{"DZE_Item_Metal_Sheet",6},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_BRDM2_INS_2: DZE_Veh_BRDM2_INS_1 {
	displayName = "$STR_DZE_VEH_BRDM2_INS_2_NAME";
	armor = 170; // base 85
	damageResistance = 0.048; // base 0.032

	class Upgrades {
		DZE_Item_Upgrade_CarLRK[] = {"DZE_Veh_BRDM2_INS_3",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_BRDM2_INS_3: DZE_Veh_BRDM2_INS_2 {
	displayName = "$STR_DZE_VEH_BRDM2_INS_3_NAME";
	transportMaxWeapons = 40;
	transportMaxMagazines = 400;
	transportMaxBackpacks = 12;

	class Upgrades {
		DZE_Item_Upgrade_CarTNK[] = {"DZE_Veh_BRDM2_INS_4",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarTNK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Parts_Fueltank",2},{"DZE_Item_Barrel_Fuel",1}}};
	};
};

class DZE_Veh_BRDM2_INS_4: DZE_Veh_BRDM2_INS_3 {
	displayName = "$STR_DZE_VEH_BRDM2_INS_4_NAME";
	fuelCapacity = 396; // base 220

	class Upgrades {};
};

class BRDM2_ATGM_Base: BRDM2_Base {
	class Turrets;
};
class BRDM2_ATGM_CDF: BRDM2_ATGM_Base {
	class AnimationSources;
	class Turrets: Turrets {
		class MainTurret;
	};
};
class DZE_Veh_BRDM2_ATGM_CDF: BRDM2_ATGM_CDF {
	scope = 2;
	displayName = "$STR_DZE_VEH_BRDM2_ATGM_CDF_NAME";
	descriptionShort = "$STR_DZE_VEH_BRDM2_ATGM_CDF_DESC";
	vehicleClass = "DZE Vehicles APCs";



	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_ARMORED
	transportMaxMagazines = 100;
	transportMaxWeapons = 20;
	transportMaxBackpacks = 6;
	armor = 85;
	damageResistance = 0.032;
	fuelCapacity = 220;
	supplyRadius = 1.4;
	crewVulnerable = 1;



	class AnimationSources: AnimationSources {
		class recoil_source {
			source = "user";
			initPhase = 0;
			animPeriod = 0;
		};
	};
	class Upgrades {
		DZE_Item_Upgrade_CarORP[] = {"DZE_Veh_BRDM2_ATGM_CDF_1",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",4},{"DZE_Item_Metal_Screws",2}}};
	};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_AT5Launcher"};
			magazines[] = {"DZE_Mag_5Rnd_AT5_BRDM2", "DZE_Mag_5Rnd_AT5_BRDM2"};
		};
	};
};

class DZE_Veh_BRDM2_ATGM_CDF_1: DZE_Veh_BRDM2_ATGM_CDF {
	displayName = "$STR_DZE_VEH_BRDM2_ATGM_CDF_1_NAME";
	original = "DZE_Veh_BRDM2_ATGM_CDF";
	maxSpeed = 115; //base 100
	terrainCoef = 1; //base 2

	class Upgrades {
		DZE_Item_Upgrade_CarAVE[] = {"DZE_Veh_BRDM2_ATGM_CDF_2",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarAVE",1 },{"DZE_Item_Metal_Sheet",6},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_BRDM2_ATGM_CDF_2: DZE_Veh_BRDM2_ATGM_CDF_1 {
	displayName = "$STR_DZE_VEH_BRDM2_ATGM_CDF_2_NAME";
	armor = 170; // base 85
	damageResistance = 0.048; // base 0.032

	class Upgrades {
		DZE_Item_Upgrade_CarLRK[] = {"DZE_Veh_BRDM2_ATGM_CDF_3",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_BRDM2_ATGM_CDF_3: DZE_Veh_BRDM2_ATGM_CDF_2 {
	displayName = "$STR_DZE_VEH_BRDM2_ATGM_CDF_3_NAME";
	transportMaxWeapons = 40;
	transportMaxMagazines = 400;
	transportMaxBackpacks = 12;

	class Upgrades {
		DZE_Item_Upgrade_CarTNK[] = {"DZE_Veh_BRDM2_ATGM_CDF_4",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarTNK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Parts_Fueltank",2},{"DZE_Item_Barrel_Fuel",1}}};
	};
};

class DZE_Veh_BRDM2_ATGM_CDF_4: DZE_Veh_BRDM2_ATGM_CDF_3 {
	displayName = "$STR_DZE_VEH_BRDM2_ATGM_CDF_4_NAME";
	fuelCapacity = 396; // base 220

	class Upgrades {};
};

class BRDM2_ATGM_INS: BRDM2_ATGM_Base {
	class AnimationSources;
	class Turrets: Turrets {
		class MainTurret;
	};
};
class DZE_Veh_BRDM2_ATGM_INS: BRDM2_ATGM_INS {
	scope = 2;
	displayName = "$STR_DZE_VEH_BRDM2_ATGM_INS_NAME";
	descriptionShort = "$STR_DZE_VEH_BRDM2_ATGM_INS_DESC";
	vehicleClass = "DZE Vehicles APCs";



	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_ARMORED
	transportMaxMagazines = 100;
	transportMaxWeapons = 20;
	transportMaxBackpacks = 6;
	armor = 85;
	damageResistance = 0.032;
	fuelCapacity = 220;
	supplyRadius = 1.4;
	crewVulnerable = 1;



	class AnimationSources: AnimationSources {
		class recoil_source {
			source = "user";
			initPhase = 0;
			animPeriod = 0;
		};
	};
	class Upgrades {
		DZE_Item_Upgrade_CarORP[] = {"DZE_Veh_BRDM2_ATGM_INS_1",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",4},{"DZE_Item_Metal_Screws",2}}};
	};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_AT5Launcher"};
			magazines[] = {"DZE_Mag_5Rnd_AT5_BRDM2", "DZE_Mag_5Rnd_AT5_BRDM2"};
		};
	};
};

class DZE_Veh_BRDM2_ATGM_INS_1: DZE_Veh_BRDM2_ATGM_INS {
	displayName = "$STR_DZE_VEH_BRDM2_ATGM_INS_1_NAME";
	original = "DZE_Veh_BRDM2_ATGM_INS";
	maxSpeed = 115; //base 100
	terrainCoef = 1; //base 2

	class Upgrades {
		DZE_Item_Upgrade_CarAVE[] = {"DZE_Veh_BRDM2_ATGM_INS_2",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarAVE",1 },{"DZE_Item_Metal_Sheet",6},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_BRDM2_ATGM_INS_2: DZE_Veh_BRDM2_ATGM_INS_1 {
	displayName = "$STR_DZE_VEH_BRDM2_ATGM_INS_2_NAME";
	armor = 170; // base 85
	damageResistance = 0.048; // base 0.032

	class Upgrades {
		DZE_Item_Upgrade_CarLRK[] = {"DZE_Veh_BRDM2_ATGM_INS_3",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_BRDM2_ATGM_INS_3: DZE_Veh_BRDM2_ATGM_INS_2 {
	displayName = "$STR_DZE_VEH_BRDM2_ATGM_INS_3_NAME";
	transportMaxWeapons = 40;
	transportMaxMagazines = 400;
	transportMaxBackpacks = 12;

	class Upgrades {
		DZE_Item_Upgrade_CarTNK[] = {"DZE_Veh_BRDM2_ATGM_INS_4",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarTNK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Parts_Fueltank",2},{"DZE_Item_Barrel_Fuel",1}}};
	};
};

class DZE_Veh_BRDM2_ATGM_INS_4: DZE_Veh_BRDM2_ATGM_INS_3 {
	displayName = "$STR_DZE_VEH_BRDM2_ATGM_INS_4_NAME";
	fuelCapacity = 396; // base 220

	class Upgrades {};
};

class BRDM2_ATGM_TK_EP1: BRDM2_ATGM_Base {
	class AnimationSources;
	class Turrets: Turrets {
		class MainTurret;
	};
};
class DZE_Veh_BRDM2_ATGM_TK: BRDM2_ATGM_TK_EP1 {
	scope = 2;
	displayName = "$STR_DZE_VEH_BRDM2_ATGM_TK_NAME";
	descriptionShort = "$STR_DZE_VEH_BRDM2_ATGM_TK_DESC";
	vehicleClass = "DZE Vehicles APCs";



	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_ARMORED
	transportMaxMagazines = 100;
	transportMaxWeapons = 20;
	transportMaxBackpacks = 6;
	armor = 85;
	damageResistance = 0.032;
	fuelCapacity = 220;
	supplyRadius = 1.4;
	crewVulnerable = 1;



	class AnimationSources: AnimationSources {
		class recoil_source {
			source = "user";
			initPhase = 0;
			animPeriod = 0;
		};
	};
	class Upgrades {
		DZE_Item_Upgrade_CarORP[] = {"DZE_Veh_BRDM2_ATGM_TK_1",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",4},{"DZE_Item_Metal_Screws",2}}};
	};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_AT5Launcher"};
			magazines[] = {"DZE_Mag_5Rnd_AT5_BRDM2", "DZE_Mag_5Rnd_AT5_BRDM2"};
		};
	};
};

class DZE_Veh_BRDM2_ATGM_TK_1: DZE_Veh_BRDM2_ATGM_TK {
	displayName = "$STR_DZE_VEH_BRDM2_ATGM_TK_1_NAME";
	original = "DZE_Veh_BRDM2_ATGM_TK";
	maxSpeed = 115; //base 100
	terrainCoef = 1; //base 2

	class Upgrades {
		DZE_Item_Upgrade_CarAVE[] = {"DZE_Veh_BRDM2_ATGM_TK_2",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarAVE",1 },{"DZE_Item_Metal_Sheet",6},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_BRDM2_ATGM_TK_2: DZE_Veh_BRDM2_ATGM_TK_1 {
	displayName = "$STR_DZE_VEH_BRDM2_ATGM_TK_2_NAME";
	armor = 170; // base 85
	damageResistance = 0.048; // base 0.032

	class Upgrades {
		DZE_Item_Upgrade_CarLRK[] = {"DZE_Veh_BRDM2_ATGM_TK_3",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_BRDM2_ATGM_TK_3: DZE_Veh_BRDM2_ATGM_TK_2 {
	displayName = "$STR_DZE_VEH_BRDM2_ATGM_TK_3_NAME";
	transportMaxWeapons = 40;
	transportMaxMagazines = 400;
	transportMaxBackpacks = 12;

	class Upgrades {
		DZE_Item_Upgrade_CarTNK[] = {"DZE_Veh_BRDM2_ATGM_TK_4",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarTNK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Parts_Fueltank",2},{"DZE_Item_Barrel_Fuel",1}}};
	};
};

class DZE_Veh_BRDM2_ATGM_TK_4: DZE_Veh_BRDM2_ATGM_TK_3 {
	displayName = "$STR_DZE_VEH_BRDM2_ATGM_TK_4_NAME";
	fuelCapacity = 396; // base 220

	class Upgrades {};
};
