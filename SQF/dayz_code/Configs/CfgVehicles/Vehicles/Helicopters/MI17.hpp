class Mi17_base: Helicopter  {
	class AnimationSources;
	class Turrets: Turrets {

		class MainTurret: MainTurret {
			class ViewOptics;
			class Turrets: Turrets {};
		};
		class BackTurret: MainTurret {
			class Turrets: Turrets {};
		};
	};
};

class DZE_Veh_Mi17: Mi17_base {
	scope = 2;
	displayName = "$STR_DZE_VEH_MI17_NAME";
	descriptionShort = "$STR_DZE_VEH_MI17_DESC";
	vehicleClass = "DZE Vehicles Helicopters";

	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_AIR
	hiddenSelections[] = {};
	transportMaxWeapons = 30;
	transportMaxMagazines = 150;
	transportMaxBackpacks = 8;
	fuelCapacity = 1870;
	radartype = 0;


	class AnimationSources: AnimationSources {
		class ReloadAnim {
			source = "reload";
			weapon = "DZE_WepVeh_PKT";
		};
		class ReloadMagazine {
			source = "reloadmagazine";
			weapon = "DZE_WepVeh_PKT";
		};
		class Revolving {
			source = "revolving";
			weapon = "DZE_WepVeh_PKT";
		};
		class ReloadAnim_2 {
			source = "reload";
			weapon = "DZE_WepVeh_PKT_2";
		};
		class ReloadMagazine_2 {
			source = "reloadmagazine";
			weapon = "DZE_WepVeh_PKT_2";
		};
		class Revolving_2 {
			source = "revolving";
			weapon = "DZE_WepVeh_PKT_2";
		};
	};
	class Turrets: Turrets  {
		class MainTurret: MainTurret  {
			gunnerCompartments = "compartment3";
			magazines[] = {"DZE_Mag_100Rnd_762x54_PK"};

			weapons[] = {"DZE_WepVeh_PKT"};
		};
		class BackTurret: BackTurret {
			gunnerCompartments = "compartment3";
			magazines[] = {"DZE_Mag_100Rnd_762x54_PK"};

			weapons[] = {"DZE_WepVeh_PKT_2"};
		};
	};
	cargoCompartments[] = {"Compartment1","Compartment2","Compartment3"};


	class Upgrades {
		DZE_Item_Upgrade_HeliAVE[] = {"DZE_Veh_Mi17_1",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliAVE",1},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",2},{"DZE_Item_Elec_Floppywire",2}}};
	};
	weapons[] = {"DZE_WepVeh_Launcher_Flare"};
	magazines[] = {"DZE_Mag_120Rnd_CMFlareMagazine"};
};

class DZE_Veh_Mi17_1: DZE_Veh_Mi17 {
	displayName = "$STR_DZE_VEH_MI17_1_NAME";
	original = "DZE_Veh_Mi17";
	armor = 60;
	damageResistance = 0.02078;

	class Upgrades {
		DZE_Item_Upgrade_HeliLRK[] = {"DZE_Veh_Mi17_2",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",2},{"DZE_Item_Elec_Floppywire",2}}};
	};
};

class DZE_Veh_Mi17_2: DZE_Veh_Mi17_1 {
	displayName = "$STR_DZE_VEH_MI17_2_NAME";
	transportMaxWeapons = 60;
	transportMaxMagazines = 300;
	transportMaxBackpacks = 16;

	class Upgrades {
		DZE_Item_Upgrade_HeliTNK[] = {"DZE_Veh_Mi17_3",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliTNK",1},{"DZE_Item_Parts_Fueltank",2},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Barrel_Fuel",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",1},{"DZE_Item_Elec_Floppywire",1}}};
	};
};

class DZE_Veh_Mi17_3: DZE_Veh_Mi17_2 {
	displayName = "$STR_DZE_VEH_MI17_3_NAME";
	fuelCapacity = 4000;

	class Upgrades {};
};

class DZE_Veh_Mi17_TK: Mi17_base {
	scope = 2;
	displayName = "$STR_DZE_VEH_MI17_TK_NAME";
	descriptionShort = "$STR_DZE_VEH_MI17_TK_DESC";
	vehicleClass = "DZE Vehicles Helicopters";

	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_AIR
	transportMaxWeapons = 30;
	transportMaxMagazines = 150;
	transportMaxBackpacks = 8;
	fuelCapacity = 1870;
	hiddenSelectionsTextures[] = {"\ca\air_E\Data\mi17_body_IND_CO.paa", "\ca\air_E\Data\mi17_det_IND_CO.paa", "\ca\air\data\clear_empty.paa", "\ca\air\data\mi8_decals_ca.paa"};
	radartype = 0;


	class AnimationSources: AnimationSources {
		class ReloadAnim {
			source = "reload";
			weapon = "DZE_WepVeh_PKT";
		};
		class ReloadMagazine {
			source = "reloadmagazine";
			weapon = "DZE_WepVeh_PKT";
		};
		class Revolving {
			source = "revolving";
			weapon = "DZE_WepVeh_PKT";
		};
		class ReloadAnim_2 {
			source = "reload";
			weapon = "DZE_WepVeh_PKT_2";
		};
		class ReloadMagazine_2 {
			source = "reloadmagazine";
			weapon = "DZE_WepVeh_PKT_2";
		};
		class Revolving_2 {
			source = "revolving";
			weapon = "DZE_WepVeh_PKT_2";
		};
	};
	class Turrets: Turrets  {
		class MainTurret: MainTurret  {
			gunnerCompartments = "compartment3";
			magazines[] = {"DZE_Mag_100Rnd_762x54_PK"};

			weapons[] = {"DZE_WepVeh_PKT"};
		};
		class BackTurret: BackTurret {
			gunnerCompartments = "compartment3";
			magazines[] = {"DZE_Mag_100Rnd_762x54_PK"};

			weapons[] = {"DZE_WepVeh_PKT_2"};
		};
	};
	cargoCompartments[] = {"Compartment1","Compartment2","Compartment3"};


	class Upgrades {
		DZE_Item_Upgrade_HeliAVE[] = {"DZE_Veh_Mi17_TK_1",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliAVE",1},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",2},{"DZE_Item_Elec_Floppywire",2}}};
	};
	weapons[] = {"DZE_WepVeh_Launcher_Flare"};
	magazines[] = {"DZE_Mag_120Rnd_CMFlareMagazine"};
};

class DZE_Veh_Mi17_TK_1: DZE_Veh_Mi17_TK {
	displayName = "$STR_DZE_VEH_MI17_TK_1_NAME";
	original = "DZE_Veh_Mi17_TK";
	armor = 60;
	damageResistance = 0.02078;

	class Upgrades {
		DZE_Item_Upgrade_HeliLRK[] = {"DZE_Veh_Mi17_TK_2",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",2},{"DZE_Item_Elec_Floppywire",2}}};
	};
};

class DZE_Veh_Mi17_TK_2: DZE_Veh_Mi17_TK_1 {
	displayName = "$STR_DZE_VEH_MI17_TK_2_NAME";
	transportMaxWeapons = 60;
	transportMaxMagazines = 300;
	transportMaxBackpacks = 16;

	class Upgrades {
		DZE_Item_Upgrade_HeliTNK[] = {"DZE_Veh_Mi17_TK_3",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliTNK",1},{"DZE_Item_Parts_Fueltank",2},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Barrel_Fuel",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",1},{"DZE_Item_Elec_Floppywire",1}}};
	};
};

class DZE_Veh_Mi17_TK_3: DZE_Veh_Mi17_TK_2 {
	displayName = "$STR_DZE_VEH_MI17_TK_3_NAME";
	fuelCapacity = 4000;

	class Upgrades {};
};

class DZE_Veh_Mi17_UN: Mi17_base {
	scope = 2;
	displayName = "$STR_DZE_VEH_MI17_UN_NAME";
	descriptionShort = "$STR_DZE_VEH_MI17_UN_DESC";
	vehicleClass = "DZE Vehicles Helicopters";

	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_AIR
	transportMaxWeapons = 30;
	transportMaxMagazines = 150;
	transportMaxBackpacks = 8;
	fuelCapacity = 1870;
	hiddenSelectionsTextures[] = {"\CA\air_E\data\mi17_body_UN_CO.paa", "\CA\air_E\data\mi17_det_UN_CO.paa", "\ca\air_E\Data\mi17_decals2_UN_CA.paa", "\ca\air_E\Data\mi17_decals_UN_CA.paa"};
	radartype = 0;


	class AnimationSources: AnimationSources {
		class ReloadAnim {
			source = "reload";
			weapon = "DZE_WepVeh_PKT";
		};
		class ReloadMagazine {
			source = "reloadmagazine";
			weapon = "DZE_WepVeh_PKT";
		};
		class Revolving {
			source = "revolving";
			weapon = "DZE_WepVeh_PKT";
		};
		class ReloadAnim_2 {
			source = "reload";
			weapon = "DZE_WepVeh_PKT_2";
		};
		class ReloadMagazine_2 {
			source = "reloadmagazine";
			weapon = "DZE_WepVeh_PKT_2";
		};
		class Revolving_2 {
			source = "revolving";
			weapon = "DZE_WepVeh_PKT_2";
		};
	};
	class Turrets: Turrets  {
		class MainTurret: MainTurret  {
			gunnerCompartments = "compartment3";
			magazines[] = {"DZE_Mag_100Rnd_762x54_PK"};

			weapons[] = {"DZE_WepVeh_PKT"};
		};
		class BackTurret: BackTurret {
			gunnerCompartments = "compartment3";
			magazines[] = {"DZE_Mag_100Rnd_762x54_PK"};

			weapons[] = {"DZE_WepVeh_PKT_2"};
		};
	};
	cargoCompartments[] = {"Compartment1","Compartment2","Compartment3"};


	class Upgrades {
		DZE_Item_Upgrade_HeliAVE[] = {"DZE_Veh_Mi17_UN_1",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliAVE",1},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",2},{"DZE_Item_Elec_Floppywire",2}}};
	};
	weapons[] = {"DZE_WepVeh_Launcher_Flare"};
	magazines[] = {"DZE_Mag_120Rnd_CMFlareMagazine"};
};

class DZE_Veh_Mi17_UN_1: DZE_Veh_Mi17_UN {
	displayName = "$STR_DZE_VEH_MI17_UN_1_NAME";
	original = "DZE_Veh_Mi17_UN";
	armor = 60;
	damageResistance = 0.02078;

	class Upgrades {
		DZE_Item_Upgrade_HeliLRK[] = {"DZE_Veh_Mi17_UN_2",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",2},{"DZE_Item_Elec_Floppywire",2}}};
	};
};

class DZE_Veh_Mi17_UN_2: DZE_Veh_Mi17_UN_1 {
	displayName = "$STR_DZE_VEH_MI17_UN_2_NAME";
	transportMaxWeapons = 60;
	transportMaxMagazines = 300;
	transportMaxBackpacks = 16;

	class Upgrades {
		DZE_Item_Upgrade_HeliTNK[] = {"DZE_Veh_Mi17_UN_3",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliTNK",1},{"DZE_Item_Parts_Fueltank",2},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Barrel_Fuel",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",1},{"DZE_Item_Elec_Floppywire",1}}};
	};
};

class DZE_Veh_Mi17_UN_3: DZE_Veh_Mi17_UN_2 {
	displayName = "$STR_DZE_VEH_MI17_UN_3_NAME";
	fuelCapacity = 4000;

	class Upgrades {};
};

class DZE_Veh_Mi17_CDF: Mi17_base {
	scope = 2;
	displayName = "$STR_DZE_VEH_MI17_CDF_NAME";
	descriptionShort = "$STR_DZE_VEH_MI17_CDF_DESC";
	vehicleClass = "DZE Vehicles Helicopters";

	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_AIR
	transportMaxWeapons = 30;
	transportMaxMagazines = 150;
	transportMaxBackpacks = 8;
	fuelCapacity = 1870;
	hiddenSelectionsTextures[] = {"\CA\air\data\mi8_body_g_CDF_CO.paa", "ca\air\data\mi8_det_g_co.paa", "ca\air\data\clear_empty.paa", "ca\air\data\mi8_decals_ca.paa"};
	radartype = 0;


	class AnimationSources: AnimationSources {
		class ReloadAnim {
			source = "reload";
			weapon = "DZE_WepVeh_PKT";
		};
		class ReloadMagazine {
			source = "reloadmagazine";
			weapon = "DZE_WepVeh_PKT";
		};
		class Revolving {
			source = "revolving";
			weapon = "DZE_WepVeh_PKT";
		};
		class ReloadAnim_2 {
			source = "reload";
			weapon = "DZE_WepVeh_PKT_2";
		};
		class ReloadMagazine_2 {
			source = "reloadmagazine";
			weapon = "DZE_WepVeh_PKT_2";
		};
		class Revolving_2 {
			source = "revolving";
			weapon = "DZE_WepVeh_PKT_2";
		};
	};
	class Turrets: Turrets  {
		class MainTurret: MainTurret  {
			gunnerCompartments = "compartment3";
			magazines[] = {"DZE_Mag_100Rnd_762x54_PK"};

			weapons[] = {"DZE_WepVeh_PKT"};
		};
		class BackTurret: BackTurret {
			gunnerCompartments = "compartment3";
			magazines[] = {"DZE_Mag_100Rnd_762x54_PK"};

			weapons[] = {"DZE_WepVeh_PKT_2"};
		};
	};
	cargoCompartments[] = {"Compartment1","Compartment2","Compartment3"};


	class Upgrades {
		DZE_Item_Upgrade_HeliAVE[] = {"DZE_Veh_Mi17_CDF_1",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliAVE",1},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",2},{"DZE_Item_Elec_Floppywire",2}}};
	};
	weapons[] = {"DZE_WepVeh_Launcher_Flare"};
	magazines[] = {"DZE_Mag_120Rnd_CMFlareMagazine"};
};

class DZE_Veh_Mi17_CDF_1: DZE_Veh_Mi17_CDF {
	displayName = "$STR_DZE_VEH_MI17_CDF_1_NAME";
	original = "DZE_Veh_Mi17_CDF";
	armor = 60;
	damageResistance = 0.02078;

	class Upgrades {
		DZE_Item_Upgrade_HeliLRK[] = {"DZE_Veh_Mi17_CDF_2",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",2},{"DZE_Item_Elec_Floppywire",2}}};
	};
};

class DZE_Veh_Mi17_CDF_2: DZE_Veh_Mi17_CDF_1 {
	displayName = "$STR_DZE_VEH_MI17_CDF_2_NAME";
	transportMaxWeapons = 60;
	transportMaxMagazines = 300;
	transportMaxBackpacks = 16;

	class Upgrades {
		DZE_Item_Upgrade_HeliTNK[] = {"DZE_Veh_Mi17_CDF_3",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliTNK",1},{"DZE_Item_Parts_Fueltank",2},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Barrel_Fuel",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",1},{"DZE_Item_Elec_Floppywire",1}}};
	};
};

class DZE_Veh_Mi17_CDF_3: DZE_Veh_Mi17_CDF_2 {
	displayName = "$STR_DZE_VEH_MI17_CDF_3_NAME";
	fuelCapacity = 4000;

	class Upgrades {};
};

class DZE_Veh_Mi171Sh: Mi17_base {
	scope = 2;
	displayName = "$STR_DZE_VEH_MI171SH_NAME";
	descriptionShort = "$STR_DZE_VEH_MI171SH_DESC";
	vehicleClass = "DZE Vehicles Helicopters";
	model = "\CorePatch\CorePatch_Mi8\models\Mi_171";
	picture = "\ca\air\data\ico\mi17_HIP_CA.paa";
	Icon = "\ca\air\data\map_ico\icomap_mi17_CA.paa";

	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_AIR
	transportMaxWeapons = 30;
	transportMaxMagazines = 150;
	transportMaxBackpacks = 8;
	fuelCapacity = 1870;
	hiddenSelections[] = {"Camo1","Camo2","Camo3","Camo4"};
	hiddenSelectionsTextures[] = {"\CA\air_E\data\mi17_body_ACR_CO.paa", "\CA\air_E\data\mi17_det_ACR_CO.paa", "\ca\air_E\Data\mi17_decals2_ACR_CA.paa", "\ca\air\data\mi8_decals_ca.paa"};
	mapSize = 25;
	accuracy = 1000;	// accuracy needed to recognize type of this target
	weapons[] = {"DZE_WepVeh_Launcher_Flare"};
	magazines[] = {"DZE_Mag_120Rnd_CMFlareMagazine"};
	LockDetectionSystem = 0;
	IncommingMisslieDetectionSystem = 0;
	gunnerUsesPilotView = true;
	radartype = 0;


	// threat (VSoft, VArmor, VAir), how threatening vehicle is to unit types
	threat[] = {1, 0.6, 0.3};
	enableSweep = false;


	class Turrets: Turrets {
		class LeftTurret: MainTurret {
			hasGunner = 1;
			gunnerName = "$STR_POSITION_DOORGUNNER";
			gunnerCompartments = "compartment3";
			proxyIndex = 2;
			commanding = -1;
			primaryGunner = 0;
			maxElev = 30;
			initElev = 11;
			minTurn = 20;
			maxTurn = 155;
			initTurn = 80;
			magazines[] = {"DZE_Mag_100Rnd_762x54_PK"};

			weapons[] = {"DZE_WepVeh_PKT"};
		};

		class BackTurret: BackTurret {
			gunnerName = "$STR_POSITION_REARGUNNER";
			gunnerAction = "Mi171_Gunner_EP1";
			gunnerInAction = "Mi171_Gunner_EP1";
			gunnerCompartments = "compartment3";
			primaryGunner = 1;
			commanding = -3;
			proxyIndex = 3;
			minTurn = 130;
			maxTurn = 230;
			initTurn = 180;
			minElev = -34;
			maxElev = 10;
			initElev = 0;
			magazines[] = {"DZE_Mag_100Rnd_762x54_PK"};

			weapons[] = {"DZE_WepVeh_PKT_2"};
		};

		class RightTurret: MainTurret {
			hasGunner = 1;
			gunnerName = "$STR_POSITION_CREWCHIEF";
			body = "Turret_3";
			gun = "Gun_3";
			animationSourceBody = "Turret_3";
			animationSourceGun = "Gun_3";
			stabilizedInAxes = "StabilizedInAxesNone";
			gunBeg = "muzzle_3"; // endpoint of the gun
			gunEnd = "chamber_3"; // chamber of the gun
			gunnerAction = "Mi8_Gunner";
			gunnerInAction = "Mi8_Gunner";
			memoryPointGun = "muzzle_3";
			memoryPointGunnerOptics = "gunnerview3";
			selectionFireAnim = "zasleh3";
			gunnerCompartments = "compartment3";
			proxyIndex = 1;
			minElev = -49;
			maxElev = 30;
			initElev = 11;
			minTurn = -155;
			maxTurn = -30;
			initTurn = -70;
			weapons[] = {"DZE_WepVeh_PKT_3"};
			primaryGunner = 0;
			commanding = -1;
			magazines[] = {"DZE_Mag_100Rnd_762x54_PK"};


			// endpoint of the gun
			// chamber of the gun
		};
		// The side gunner already operates muzzle_1.
		delete MainTurret;
	};

	class AnimationSources: AnimationSources {
		class HUDaction {
			source = "user";
			animPeriod = 2;
			initPhase = 0;
		};

		class HUDaction_Hide: HUDaction {};

		class ReloadAnim_3 {
			source = "reload";
			weapon = "DZE_WepVeh_PKT_3";
		};

		class ReloadMagazine_3 {
			source = "reloadmagazine";
			weapon = "DZE_WepVeh_PKT_3";
		};

		class Revolving_3 {
			source = "revolving";
			weapon = "DZE_WepVeh_PKT_3";
		};

		class HIDE_weapon_holders {
			source = "user";
			animPeriod = 1e-007;
			initPhase = 1;
		};

		class HIDE_front_armor: HIDE_weapon_holders {
			initPhase = 1;
		};

		class HIDE_exhaust: HIDE_weapon_holders {
			initPhase = 1;
		};

		class ReloadAnim {
			source = "reload";
			weapon = "DZE_WepVeh_PKT";
		};
		class ReloadMagazine {
			source = "reloadmagazine";
			weapon = "DZE_WepVeh_PKT";
		};
		class Revolving {
			source = "revolving";
			weapon = "DZE_WepVeh_PKT";
		};
		class ReloadAnim_2 {
			source = "reload";
			weapon = "DZE_WepVeh_PKT_2";
		};
		class ReloadMagazine_2 {
			source = "reloadmagazine";
			weapon = "DZE_WepVeh_PKT_2";
		};
		class Revolving_2 {
			source = "revolving";
			weapon = "DZE_WepVeh_PKT_2";
		};
	};

	class UserActions {
		class HUDoff {
			displayName = "$STR_AM_HUDON";
			displayNameDefault = "$STR_AM_HUDON";
			position = "zamerny";
			condition = "(player==driver this)and(this animationphase ""HUDAction"" !=0)";
			statement = "this animate [""HUDAction"",0];this animate [""HUDaction_Hide"",0]";
			priority = 0;
			showWindow = 0;
			radius = 1;
			onlyForPlayer = 1;
		};
		class HUDon {
			displayName = "$STR_AM_HUDOFF";
			displayNameDefault = "$STR_AM_HUDOFF";
			position = "zamerny";
			condition = "(player==driver this)and(this animationphase ""HUDAction"" !=1)";
			statement = "this animate [""HUDAction"",1];this animate [""HUDaction_Hide"",1]";
			priority = 0;
			showWindow = 0;
			radius = 1;
			onlyForPlayer = 1;
		};
	};
	cargoCompartments[] = {"Compartment1","Compartment2","Compartment3"};


	class Upgrades {
		DZE_Item_Upgrade_HeliAVE[] = {"DZE_Veh_Mi171Sh_1",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliAVE",1},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",2},{"DZE_Item_Elec_Floppywire",2}}};
	};
};

class DZE_Veh_Mi171Sh_1: DZE_Veh_Mi171Sh {
	displayName = "$STR_DZE_VEH_MI171SH_1_NAME";
	original = "DZE_Veh_Mi171Sh";
	armor = 60;
	damageResistance = 0.02078;

	class Upgrades {
		DZE_Item_Upgrade_HeliLRK[] = {"DZE_Veh_Mi171Sh_2",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",2},{"DZE_Item_Elec_Floppywire",2}}};
	};
};

class DZE_Veh_Mi171Sh_2: DZE_Veh_Mi171Sh_1 {
	displayName = "$STR_DZE_VEH_MI171SH_2_NAME";
	transportMaxWeapons = 60;
	transportMaxMagazines = 300;
	transportMaxBackpacks = 16;

	class Upgrades {
		DZE_Item_Upgrade_HeliTNK[] = {"DZE_Veh_Mi171Sh_3",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliTNK",1},{"DZE_Item_Parts_Fueltank",2},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Barrel_Fuel",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",1},{"DZE_Item_Elec_Floppywire",1}}};
	};
};

class DZE_Veh_Mi171Sh_3: DZE_Veh_Mi171Sh_2 {
	displayName = "$STR_DZE_VEH_MI171SH_3_NAME";
	fuelCapacity = 4000;

	class Upgrades {};
};

class DZE_Veh_Mi17_Desert: DZE_Veh_Mi17 {
	displayName = "$STR_DZE_VEH_MI17_DESERT_NAME";
	descriptionShort = "$STR_DZE_VEH_MI17_DESERT_DESC";
	hiddenSelections[] = {"Camo1","Camo2"};
	hiddenSelectionsTextures[] = {"\dayz_epoch_c\skins\mi17\mi17_body5_co.paa","\dayz_epoch_c\skins\mi17\mi17_det2_co.paa"};

	class Upgrades {
		DZE_Item_Upgrade_HeliAVE[] = {"DZE_Veh_Mi17_Desert_1",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliAVE",1},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",2},{"DZE_Item_Elec_Floppywire",2}}};
	};
	weapons[] = {"DZE_WepVeh_Launcher_Flare"};
	magazines[] = {"DZE_Mag_120Rnd_CMFlareMagazine"};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_PKT"};
			magazines[] = {"DZE_Mag_100Rnd_762x54_PK"};
		};
		class BackTurret: BackTurret {
			weapons[] = {"DZE_WepVeh_PKT_2"};
			magazines[] = {"DZE_Mag_100Rnd_762x54_PK"};
		};
	};
};

class DZE_Veh_Mi17_Desert_1: DZE_Veh_Mi17_Desert {
	displayName = "$STR_DZE_VEH_MI17_DESERT_1_NAME";
	original = "DZE_Veh_Mi17_Desert";
	armor = 60;
	damageResistance = 0.02078;

	class Upgrades {
		DZE_Item_Upgrade_HeliLRK[] = {"DZE_Veh_Mi17_Desert_2",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",2},{"DZE_Item_Elec_Floppywire",2}}};
	};
};

class DZE_Veh_Mi17_Desert_2: DZE_Veh_Mi17_Desert_1 {
	displayName = "$STR_DZE_VEH_MI17_DESERT_2_NAME";
	transportMaxWeapons = 60;
	transportMaxMagazines = 300;
	transportMaxBackpacks = 16;

	class Upgrades {
		DZE_Item_Upgrade_HeliTNK[] = {"DZE_Veh_Mi17_Desert_3",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliTNK",1},{"DZE_Item_Parts_Fueltank",2},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Barrel_Fuel",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",1},{"DZE_Item_Elec_Floppywire",1}}};
	};
};

class DZE_Veh_Mi17_Desert_3: DZE_Veh_Mi17_Desert_2 {
	displayName = "$STR_DZE_VEH_MI17_DESERT_3_NAME";
	fuelCapacity = 4000;

	class Upgrades {};
};

class DZE_Veh_Mi17_Green: DZE_Veh_Mi17 {
	displayName = "$STR_DZE_VEH_MI17_GREEN_NAME";
	descriptionShort = "$STR_DZE_VEH_MI17_GREEN_DESC";
	hiddenSelections[] = {"Camo1","Camo2"};
	hiddenSelectionsTextures[] = {"\dayz_epoch_c\skins\mi17\mi17_body2_co.paa","\dayz_epoch_c\skins\mi17\mi17_det_co.paa"};

	class Upgrades {
		DZE_Item_Upgrade_HeliAVE[] = {"DZE_Veh_Mi17_Green_1",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliAVE",1},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",2},{"DZE_Item_Elec_Floppywire",2}}};
	};
	weapons[] = {"DZE_WepVeh_Launcher_Flare"};
	magazines[] = {"DZE_Mag_120Rnd_CMFlareMagazine"};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_PKT"};
			magazines[] = {"DZE_Mag_100Rnd_762x54_PK"};
		};
		class BackTurret: BackTurret {
			weapons[] = {"DZE_WepVeh_PKT_2"};
			magazines[] = {"DZE_Mag_100Rnd_762x54_PK"};
		};
	};
};

class DZE_Veh_Mi17_Green_1: DZE_Veh_Mi17_Green {
	displayName = "$STR_DZE_VEH_MI17_GREEN_1_NAME";
	original = "DZE_Veh_Mi17_Green";
	armor = 60;
	damageResistance = 0.02078;

	class Upgrades {
		DZE_Item_Upgrade_HeliLRK[] = {"DZE_Veh_Mi17_Green_2",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",2},{"DZE_Item_Elec_Floppywire",2}}};
	};
};

class DZE_Veh_Mi17_Green_2: DZE_Veh_Mi17_Green_1 {
	displayName = "$STR_DZE_VEH_MI17_GREEN_2_NAME";
	transportMaxWeapons = 60;
	transportMaxMagazines = 300;
	transportMaxBackpacks = 16;

	class Upgrades {
		DZE_Item_Upgrade_HeliTNK[] = {"DZE_Veh_Mi17_Green_3",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliTNK",1},{"DZE_Item_Parts_Fueltank",2},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Barrel_Fuel",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",1},{"DZE_Item_Elec_Floppywire",1}}};
	};
};

class DZE_Veh_Mi17_Green_3: DZE_Veh_Mi17_Green_2 {
	displayName = "$STR_DZE_VEH_MI17_GREEN_3_NAME";
	fuelCapacity = 4000;

	class Upgrades {};
};

class DZE_Veh_Mi17_Blue: DZE_Veh_Mi17 {
	displayName = "$STR_DZE_VEH_MI17_BLUE_NAME";
	descriptionShort = "$STR_DZE_VEH_MI17_BLUE_DESC";
	hiddenSelections[] = {"Camo1","Camo2"};
	hiddenSelectionsTextures[] = {"\dayz_epoch_c\skins\mi17\mi17_body3_co.paa","\dayz_epoch_c\skins\mi17\mi17_det_co.paa"};

	class Upgrades {
		DZE_Item_Upgrade_HeliAVE[] = {"DZE_Veh_Mi17_Blue_1",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliAVE",1},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",2},{"DZE_Item_Elec_Floppywire",2}}};
	};
	weapons[] = {"DZE_WepVeh_Launcher_Flare"};
	magazines[] = {"DZE_Mag_120Rnd_CMFlareMagazine"};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_PKT"};
			magazines[] = {"DZE_Mag_100Rnd_762x54_PK"};
		};
		class BackTurret: BackTurret {
			weapons[] = {"DZE_WepVeh_PKT_2"};
			magazines[] = {"DZE_Mag_100Rnd_762x54_PK"};
		};
	};
};

class DZE_Veh_Mi17_Blue_1: DZE_Veh_Mi17_Blue {
	displayName = "$STR_DZE_VEH_MI17_BLUE_1_NAME";
	original = "DZE_Veh_Mi17_Blue";
	armor = 60;
	damageResistance = 0.02078;

	class Upgrades {
		DZE_Item_Upgrade_HeliLRK[] = {"DZE_Veh_Mi17_Blue_2",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",2},{"DZE_Item_Elec_Floppywire",2}}};
	};
};

class DZE_Veh_Mi17_Blue_2: DZE_Veh_Mi17_Blue_1 {
	displayName = "$STR_DZE_VEH_MI17_BLUE_2_NAME";
	transportMaxWeapons = 60;
	transportMaxMagazines = 300;
	transportMaxBackpacks = 16;

	class Upgrades {
		DZE_Item_Upgrade_HeliTNK[] = {"DZE_Veh_Mi17_Blue_3",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliTNK",1},{"DZE_Item_Parts_Fueltank",2},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Barrel_Fuel",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",1},{"DZE_Item_Elec_Floppywire",1}}};
	};
};

class DZE_Veh_Mi17_Blue_3: DZE_Veh_Mi17_Blue_2 {
	displayName = "$STR_DZE_VEH_MI17_BLUE_3_NAME";
	fuelCapacity = 4000;

	class Upgrades {};
};

class DZE_Veh_Mi17_Black: DZE_Veh_Mi17 {
	displayName = "$STR_DZE_VEH_MI17_BLACK_NAME";
	descriptionShort = "$STR_DZE_VEH_MI17_BLACK_DESC";
	hiddenSelections[] = {"Camo1","Camo2"};
	hiddenSelectionsTextures[] = {"\dayz_epoch_c\skins\mi17\mi17_body4_co.paa","\dayz_epoch_c\skins\mi17\mi17_det_co.paa"};

	class Upgrades {
		DZE_Item_Upgrade_HeliAVE[] = {"DZE_Veh_Mi17_Black_1",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliAVE",1},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",2},{"DZE_Item_Elec_Floppywire",2}}};
	};
	weapons[] = {"DZE_WepVeh_Launcher_Flare"};
	magazines[] = {"DZE_Mag_120Rnd_CMFlareMagazine"};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_PKT"};
			magazines[] = {"DZE_Mag_100Rnd_762x54_PK"};
		};
		class BackTurret: BackTurret {
			weapons[] = {"DZE_WepVeh_PKT_2"};
			magazines[] = {"DZE_Mag_100Rnd_762x54_PK"};
		};
	};
};

class DZE_Veh_Mi17_Black_1: DZE_Veh_Mi17_Black {
	displayName = "$STR_DZE_VEH_MI17_BLACK_1_NAME";
	original = "DZE_Veh_Mi17_Black";
	armor = 60;
	damageResistance = 0.02078;

	class Upgrades {
		DZE_Item_Upgrade_HeliLRK[] = {"DZE_Veh_Mi17_Black_2",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",2},{"DZE_Item_Elec_Floppywire",2}}};
	};
};

class DZE_Veh_Mi17_Black_2: DZE_Veh_Mi17_Black_1 {
	displayName = "$STR_DZE_VEH_MI17_BLACK_2_NAME";
	transportMaxWeapons = 60;
	transportMaxMagazines = 300;
	transportMaxBackpacks = 16;

	class Upgrades {
		DZE_Item_Upgrade_HeliTNK[] = {"DZE_Veh_Mi17_Black_3",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliTNK",1},{"DZE_Item_Parts_Fueltank",2},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Barrel_Fuel",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",1},{"DZE_Item_Elec_Floppywire",1}}};
	};
};

class DZE_Veh_Mi17_Black_3: DZE_Veh_Mi17_Black_2 {
	displayName = "$STR_DZE_VEH_MI17_BLACK_3_NAME";
	fuelCapacity = 4000;

	class Upgrades {};
};

class DZE_Veh_Mi17_Rusty: DZE_Veh_Mi17_CDF {
	displayName = "$STR_DZE_VEH_MI17_RUSTY_NAME";
	descriptionShort = "$STR_DZE_VEH_MI17_RUSTY_DESC";
	hiddenSelectionsTextures[] = {"\dayz_epoch_c\skins\mi17\mi8_body_crash_co.paa","ca\air\data\mi8_det_g_co.paa","ca\air\data\clear_empty.paa","ca\air\data\mi8_decals_ca.paa"};

	class Upgrades {
		DZE_Item_Upgrade_HeliAVE[] = {"DZE_Veh_Mi17_Rusty_1",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliAVE",1},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",2},{"DZE_Item_Elec_Floppywire",2}}};
	};
	weapons[] = {"DZE_WepVeh_Launcher_Flare"};
	magazines[] = {"DZE_Mag_120Rnd_CMFlareMagazine"};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_PKT"};
			magazines[] = {"DZE_Mag_100Rnd_762x54_PK"};
		};
		class BackTurret: BackTurret {
			weapons[] = {"DZE_WepVeh_PKT_2"};
			magazines[] = {"DZE_Mag_100Rnd_762x54_PK"};
		};
	};
};

class DZE_Veh_Mi17_Rusty_1: DZE_Veh_Mi17_Rusty {
	displayName = "$STR_DZE_VEH_MI17_RUSTY_1_NAME";
	original = "DZE_Veh_Mi17_Rusty";
	armor = 60;
	damageResistance = 0.02078;

	class Upgrades {
		DZE_Item_Upgrade_HeliLRK[] = {"DZE_Veh_Mi17_Rusty_2",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",2},{"DZE_Item_Elec_Floppywire",2}}};
	};
};

class DZE_Veh_Mi17_Rusty_2: DZE_Veh_Mi17_Rusty_1 {
	displayName = "$STR_DZE_VEH_MI17_RUSTY_2_NAME";
	transportMaxWeapons = 60;
	transportMaxMagazines = 300;
	transportMaxBackpacks = 16;

	class Upgrades {
		DZE_Item_Upgrade_HeliTNK[] = {"DZE_Veh_Mi17_Rusty_3",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliTNK",1},{"DZE_Item_Parts_Fueltank",2},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Barrel_Fuel",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",1},{"DZE_Item_Elec_Floppywire",1}}};
	};
};

class DZE_Veh_Mi17_Rusty_3: DZE_Veh_Mi17_Rusty_2 {
	displayName = "$STR_DZE_VEH_MI17_RUSTY_3_NAME";
	fuelCapacity = 4000;

	class Upgrades {};
};

class DZE_Veh_Mi17_Winter: DZE_Veh_Mi17_TK {
	displayName = "$STR_DZE_VEH_MI17_WINTER_NAME";
	descriptionShort = "$STR_DZE_VEH_MI17_WINTER_DESC";
	hiddenSelectionsTextures[] = {"\dayz_epoch_c\skins\mi17\mi17_body_winter.paa", "\dayz_epoch_c\skins\mi17\mi17_det_winter.paa", "\ca\air\data\clear_empty.paa", "\ca\air\data\mi8_decals_ca.paa"};

	class Upgrades {
		DZE_Item_Upgrade_HeliAVE[] = {"DZE_Veh_Mi17_Winter_1",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliAVE",1},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",2},{"DZE_Item_Elec_Floppywire",2}}};
	};
	weapons[] = {"DZE_WepVeh_Launcher_Flare"};
	magazines[] = {"DZE_Mag_120Rnd_CMFlareMagazine"};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_PKT"};
			magazines[] = {"DZE_Mag_100Rnd_762x54_PK"};
		};
		class BackTurret: BackTurret {
			weapons[] = {"DZE_WepVeh_PKT_2"};
			magazines[] = {"DZE_Mag_100Rnd_762x54_PK"};
		};
	};
};

class DZE_Veh_Mi17_Winter_1: DZE_Veh_Mi17_Winter {
	displayName = "$STR_DZE_VEH_MI17_WINTER_1_NAME";
	original = "DZE_Veh_Mi17_Winter";
	armor = 60;
	damageResistance = 0.02078;

	class Upgrades {
		DZE_Item_Upgrade_HeliLRK[] = {"DZE_Veh_Mi17_Winter_2",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",2},{"DZE_Item_Elec_Floppywire",2}}};
	};
};

class DZE_Veh_Mi17_Winter_2: DZE_Veh_Mi17_Winter_1 {
	displayName = "$STR_DZE_VEH_MI17_WINTER_2_NAME";
	transportMaxWeapons = 60;
	transportMaxMagazines = 300;
	transportMaxBackpacks = 16;

	class Upgrades {
		DZE_Item_Upgrade_HeliTNK[] = {"DZE_Veh_Mi17_Winter_3",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliTNK",1},{"DZE_Item_Parts_Fueltank",2},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Barrel_Fuel",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",1},{"DZE_Item_Elec_Floppywire",1}}};
	};
};

class DZE_Veh_Mi17_Winter_3: DZE_Veh_Mi17_Winter_2 {
	displayName = "$STR_DZE_VEH_MI17_WINTER_3_NAME";
	fuelCapacity = 4000;

	class Upgrades {};
};

//Unarmed
class Mi17_Civilian;
class DZE_Veh_Mi17_Civilian: Mi17_Civilian {
	displayName = "$STR_DZE_VEH_MI17_CIVILIAN_NAME";
	descriptionShort = "$STR_DZE_VEH_MI17_CIVILIAN_DESC";
	vehicleClass = "DZE Vehicles Helicopters";

	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_AIR
	weapons[] = {"DZE_WepVeh_Launcher_Flare"};
	magazines[] = {"DZE_Mag_120Rnd_CMFlareMagazine"};
	transportMaxWeapons = 30;
	transportMaxMagazines = 150;
	transportMaxBackpacks = 8;
	fuelCapacity = 1870;
	radartype = 0;


	class AnimationSources {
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
		class HitGlass5 {
			source = "Hit";
			hitpoint = "HitGlass5";
			raw = 1;
		};
		class HitGlass6 {
			source = "Hit";
			hitpoint = "HitGlass6";
			raw = 1;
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
		DZE_Item_Upgrade_HeliAVE[] = {"DZE_Veh_Mi17_Civilian_1",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliAVE",1},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",2},{"DZE_Item_Elec_Floppywire",2}}};
	};
};

class DZE_Veh_Mi17_Civilian_1: DZE_Veh_Mi17_Civilian {
	displayName = "$STR_DZE_VEH_MI17_CIVILIAN_1_NAME";
	original = "DZE_Veh_Mi17_Civilian";
	armor = 60;
	damageResistance = 0.02078;

	class Upgrades {
		DZE_Item_Upgrade_HeliLRK[] = {"DZE_Veh_Mi17_Civilian_2",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",2},{"DZE_Item_Elec_Floppywire",2}}};
	};
};

class DZE_Veh_Mi17_Civilian_2: DZE_Veh_Mi17_Civilian_1 {
	displayName = "$STR_DZE_VEH_MI17_CIVILIAN_2_NAME";
	transportMaxWeapons = 60;
	transportMaxMagazines = 300;
	transportMaxBackpacks = 16;

	class Upgrades {
		DZE_Item_Upgrade_HeliTNK[] = {"DZE_Veh_Mi17_Civilian_3",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliTNK",1},{"DZE_Item_Parts_Fueltank",2},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Barrel_Fuel",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",1},{"DZE_Item_Elec_Floppywire",1}}};
	};
};

class DZE_Veh_Mi17_Civilian_3: DZE_Veh_Mi17_Civilian_2 {
	displayName = "$STR_DZE_VEH_MI17_CIVILIAN_3_NAME";
	fuelCapacity = 4000;

	class Upgrades {};
};

class Mi17_medevac_CDF;
class DZE_Veh_Mi17_MedEvac_CDF: Mi17_medevac_CDF {
	displayName = "$STR_DZE_VEH_MI17_MEDEVAC_CDF_NAME";
	descriptionShort = "$STR_DZE_VEH_MI17_MEDEVAC_CDF_DESC";
	vehicleClass = "DZE Vehicles Helicopters";

	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_AIR
	transportMaxWeapons = 30;
	transportMaxMagazines = 150;
	transportMaxBackpacks = 8;
	fuelCapacity = 1870;
	attendant = 0;
	radartype = 0;


	class AnimationSources {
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
		class HitGlass5 {
			source = "Hit";
			hitpoint = "HitGlass5";
			raw = 1;
		};
		class HitGlass6 {
			source = "Hit";
			hitpoint = "HitGlass6";
			raw = 1;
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
		DZE_Item_Upgrade_HeliAVE[] = {"DZE_Veh_Mi17_MedEvac_CDF_1",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliAVE",1},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",2},{"DZE_Item_Elec_Floppywire",2}}};
	};
	weapons[] = {"DZE_WepVeh_Launcher_Flare"};
	magazines[] = {"DZE_Mag_120Rnd_CMFlareMagazine"};
};

class DZE_Veh_Mi17_MedEvac_CDF_1: DZE_Veh_Mi17_MedEvac_CDF {
	displayName = "$STR_DZE_VEH_MI17_MEDEVAC_CDF_1_NAME";
	original = "DZE_Veh_Mi17_MedEvac_CDF";
	armor = 60;
	damageResistance = 0.02078;

	class Upgrades {
		DZE_Item_Upgrade_HeliLRK[] = {"DZE_Veh_Mi17_MedEvac_CDF_2",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",2},{"DZE_Item_Elec_Floppywire",2}}};
	};
};

class DZE_Veh_Mi17_MedEvac_CDF_2: DZE_Veh_Mi17_MedEvac_CDF_1 {
	displayName = "$STR_DZE_VEH_MI17_MEDEVAC_CDF_2_NAME";
	transportMaxWeapons = 60;
	transportMaxMagazines = 300;
	transportMaxBackpacks = 16;

	class Upgrades {
		DZE_Item_Upgrade_HeliTNK[] = {"DZE_Veh_Mi17_MedEvac_CDF_3",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliTNK",1},{"DZE_Item_Parts_Fueltank",2},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Barrel_Fuel",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",1},{"DZE_Item_Elec_Floppywire",1}}};
	};
};

class DZE_Veh_Mi17_MedEvac_CDF_3: DZE_Veh_Mi17_MedEvac_CDF_2 {
	displayName = "$STR_DZE_VEH_MI17_MEDEVAC_CDF_3_NAME";
	fuelCapacity = 4000;

	class Upgrades {};
};

class Mi17_medevac_Ins;
class DZE_Veh_Mi17_MedEvac_INS: Mi17_medevac_Ins {
	displayName = "$STR_DZE_VEH_MI17_MEDEVAC_INS_NAME";
	descriptionShort = "$STR_DZE_VEH_MI17_MEDEVAC_INS_DESC";
	vehicleClass = "DZE Vehicles Helicopters";

	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_AIR
	transportMaxWeapons = 30;
	transportMaxMagazines = 150;
	transportMaxBackpacks = 8;
	fuelCapacity = 1870;
	attendant = 0;
	radartype = 0;


	class AnimationSources {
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
		class HitGlass5 {
			source = "Hit";
			hitpoint = "HitGlass5";
			raw = 1;
		};
		class HitGlass6 {
			source = "Hit";
			hitpoint = "HitGlass6";
			raw = 1;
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
		DZE_Item_Upgrade_HeliAVE[] = {"DZE_Veh_Mi17_MedEvac_INS_1",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliAVE",1},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",2},{"DZE_Item_Elec_Floppywire",2}}};
	};
	weapons[] = {"DZE_WepVeh_Launcher_Flare"};
	magazines[] = {"DZE_Mag_120Rnd_CMFlareMagazine"};
};

class DZE_Veh_Mi17_MedEvac_INS_1: DZE_Veh_Mi17_MedEvac_INS {
	displayName = "$STR_DZE_VEH_MI17_MEDEVAC_INS_1_NAME";
	original = "DZE_Veh_Mi17_MedEvac_INS";
	armor = 60;
	damageResistance = 0.02078;

	class Upgrades {
		DZE_Item_Upgrade_HeliLRK[] = {"DZE_Veh_Mi17_MedEvac_INS_2",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",2},{"DZE_Item_Elec_Floppywire",2}}};
	};
};

class DZE_Veh_Mi17_MedEvac_INS_2: DZE_Veh_Mi17_MedEvac_INS_1 {
	displayName = "$STR_DZE_VEH_MI17_MEDEVAC_INS_2_NAME";
	transportMaxWeapons = 60;
	transportMaxMagazines = 300;
	transportMaxBackpacks = 16;

	class Upgrades {
		DZE_Item_Upgrade_HeliTNK[] = {"DZE_Veh_Mi17_MedEvac_INS_3",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliTNK",1},{"DZE_Item_Parts_Fueltank",2},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Barrel_Fuel",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",1},{"DZE_Item_Elec_Floppywire",1}}};
	};
};

class DZE_Veh_Mi17_MedEvac_INS_3: DZE_Veh_Mi17_MedEvac_INS_2 {
	displayName = "$STR_DZE_VEH_MI17_MEDEVAC_INS_3_NAME";
	fuelCapacity = 4000;

	class Upgrades {};
};

class Mi17_medevac_RU;
class DZE_Veh_Mi17_MedEvac_RU: Mi17_medevac_RU {
	displayName = "$STR_DZE_VEH_MI17_MEDEVAC_RU_NAME";
	descriptionShort = "$STR_DZE_VEH_MI17_MEDEVAC_RU_DESC";
	vehicleClass = "DZE Vehicles Helicopters";

	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_AIR
	transportMaxWeapons = 30;
	transportMaxMagazines = 150;
	transportMaxBackpacks = 8;
	fuelCapacity = 1870;
	attendant = 0;
	radartype = 0;


	class AnimationSources {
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
		class HitGlass5 {
			source = "Hit";
			hitpoint = "HitGlass5";
			raw = 1;
		};
		class HitGlass6 {
			source = "Hit";
			hitpoint = "HitGlass6";
			raw = 1;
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
		DZE_Item_Upgrade_HeliAVE[] = {"DZE_Veh_Mi17_MedEvac_RU_1",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliAVE",1},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",2},{"DZE_Item_Elec_Floppywire",2}}};
	};
	weapons[] = {"DZE_WepVeh_Launcher_Flare"};
	magazines[] = {"DZE_Mag_120Rnd_CMFlareMagazine"};
};

class DZE_Veh_Mi17_MedEvac_RU_1: DZE_Veh_Mi17_MedEvac_RU {
	displayName = "$STR_DZE_VEH_MI17_MEDEVAC_RU_1_NAME";
	original = "DZE_Veh_Mi17_MedEvac_RU";
	armor = 60;
	damageResistance = 0.02078;

	class Upgrades {
		DZE_Item_Upgrade_HeliLRK[] = {"DZE_Veh_Mi17_MedEvac_RU_2",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",2},{"DZE_Item_Elec_Floppywire",2}}};
	};
};

class DZE_Veh_Mi17_MedEvac_RU_2: DZE_Veh_Mi17_MedEvac_RU_1 {
	displayName = "$STR_DZE_VEH_MI17_MEDEVAC_RU_2_NAME";
	transportMaxWeapons = 60;
	transportMaxMagazines = 300;
	transportMaxBackpacks = 16;

	class Upgrades {
		DZE_Item_Upgrade_HeliTNK[] = {"DZE_Veh_Mi17_MedEvac_RU_3",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliTNK",1},{"DZE_Item_Parts_Fueltank",2},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Barrel_Fuel",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",1},{"DZE_Item_Elec_Floppywire",1}}};
	};
};

class DZE_Veh_Mi17_MedEvac_RU_3: DZE_Veh_Mi17_MedEvac_RU_2 {
	displayName = "$STR_DZE_VEH_MI17_MEDEVAC_RU_3_NAME";
	fuelCapacity = 4000;

	class Upgrades {};
};

class Mi17_base_RU: Mi17_base {
	class Turrets;
};
class Mi17_rockets_RU: Mi17_base_RU {
	class AnimationSources;
	class Turrets: Turrets {
		class SideTurret;
		class BackTurret;
		class FrontTurret;
	};
};
class DZE_Veh_Mi8MTV3_RU: Mi17_rockets_RU {
	scope = 2;
	displayName = "$STR_DZE_VEH_MI8MTV3_RU_NAME";
	descriptionShort = "$STR_DZE_VEH_MI8MTV3_RU_DESC";
	vehicleClass = "DZE Vehicles Helicopters";

	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_AIR
	supplyRadius = 2.6;


	class AnimationSources: AnimationSources {
		class ReloadAnim {
			source = "reload";
			weapon = "DZE_WepVeh_PKT";
		};
		class ReloadMagazine {
			source = "reloadmagazine";
			weapon = "DZE_WepVeh_PKT";
		};
		class Revolving {
			source = "revolving";
			weapon = "DZE_WepVeh_PKT";
		};
		class ReloadAnim_2 {
			source = "reload";
			weapon = "DZE_WepVeh_PKT_2";
		};
		class ReloadMagazine_2 {
			source = "reloadmagazine";
			weapon = "DZE_WepVeh_PKT_2";
		};
		class Revolving_2 {
			source = "revolving";
			weapon = "DZE_WepVeh_PKT_2";
		};
		class ReloadAnim_3 {
			source = "reload";
			weapon = "DZE_WepVeh_PKT_3";
		};
		class ReloadMagazine_3 {
			source = "reloadmagazine";
			weapon = "DZE_WepVeh_PKT_3";
		};
		class Revolving_3 {
			source = "revolving";
			weapon = "DZE_WepVeh_PKT_3";
		};
	};
	class Upgrades {
		DZE_Item_Upgrade_HeliAVE[] = {"DZE_Veh_Mi8MTV3_RU_1",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliAVE",1},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",2},{"DZE_Item_Elec_Floppywire",2}}};
	};
	weapons[] = {"DZE_WepVeh_57mmLauncher", "DZE_WepVeh_Launcher_Flare"};
	magazines[] = {"DZE_Mag_128Rnd_57mm", "DZE_Mag_120Rnd_CMFlareMagazine"};
	class Turrets: Turrets {
		// The side gunner already operates muzzle_1.
		delete MainTurret;
		class SideTurret: SideTurret {
			weapons[] = {"DZE_WepVeh_PKT"};
			magazines[] = {"DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK"};
		};
		class BackTurret: BackTurret {
			weapons[] = {"DZE_WepVeh_PKT_2"};
			magazines[] = {"DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK"};
		};
		class FrontTurret: FrontTurret {
			weapons[] = {"DZE_WepVeh_PKT_3"};
			magazines[] = {"DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK"};
		};
	};
};

class DZE_Veh_Mi8MTV3_RU_1: DZE_Veh_Mi8MTV3_RU {
	displayName = "$STR_DZE_VEH_MI8MTV3_RU_1_NAME";
	original = "DZE_Veh_Mi8MTV3_RU";
	armor = 64; // base 32
	damageResistance = 0.00344; // base 0.00172

	class Upgrades {
		DZE_Item_Upgrade_HeliLRK[] = {"DZE_Veh_Mi8MTV3_RU_2",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",2},{"DZE_Item_Elec_Floppywire",2}}};
	};
};

class DZE_Veh_Mi8MTV3_RU_2: DZE_Veh_Mi8MTV3_RU_1 {
	displayName = "$STR_DZE_VEH_MI8MTV3_RU_2_NAME";
	transportMaxWeapons = 6;
	transportMaxMagazines = 40;
	transportMaxBackpacks = 20;

	class Upgrades {
		DZE_Item_Upgrade_HeliTNK[] = {"DZE_Veh_Mi8MTV3_RU_3",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliTNK",1},{"DZE_Item_Parts_Fueltank",2},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Barrel_Fuel",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",1},{"DZE_Item_Elec_Floppywire",1}}};
	};
};

class DZE_Veh_Mi8MTV3_RU_3: DZE_Veh_Mi8MTV3_RU_2 {
	displayName = "$STR_DZE_VEH_MI8MTV3_RU_3_NAME";
	fuelCapacity = 2000; // base 1000

	class Upgrades {};
};

class Mi17_base_CZ_EP1;
class Mi171Sh_Base_EP1: Mi17_base_CZ_EP1 {
	class Turrets;
};
class Mi171Sh_rockets_CZ_EP1: Mi171Sh_Base_EP1 {
	class AnimationSources;
	class Turrets: Turrets {
		class LeftTurret;
		class BackTurret;
		class RightTurret;
	};
};
class DZE_Veh_Mi171Sh_Rockets: Mi171Sh_rockets_CZ_EP1 {
	scope = 2;
	displayName = "$STR_DZE_VEH_MI171SH_ROCKETS_NAME";
	descriptionShort = "$STR_DZE_VEH_MI171SH_ROCKETS_DESC";
	vehicleClass = "DZE Vehicles Helicopters";

	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_AIR
	supplyRadius = 2.6;


	class AnimationSources: AnimationSources {
		class ReloadAnim {
			source = "reload";
			weapon = "DZE_WepVeh_PKT";
		};
		class ReloadMagazine {
			source = "reloadmagazine";
			weapon = "DZE_WepVeh_PKT";
		};
		class Revolving {
			source = "revolving";
			weapon = "DZE_WepVeh_PKT";
		};
		class ReloadAnim_2 {
			source = "reload";
			weapon = "DZE_WepVeh_PKT_2";
		};
		class ReloadMagazine_2 {
			source = "reloadmagazine";
			weapon = "DZE_WepVeh_PKT_2";
		};
		class Revolving_2 {
			source = "revolving";
			weapon = "DZE_WepVeh_PKT_2";
		};
		class ReloadAnim_3 {
			source = "reload";
			weapon = "DZE_WepVeh_PKT_3";
		};
		class ReloadMagazine_3 {
			source = "reloadmagazine";
			weapon = "DZE_WepVeh_PKT_3";
		};
		class Revolving_3 {
			source = "revolving";
			weapon = "DZE_WepVeh_PKT_3";
		};
	};
	class Upgrades {
		DZE_Item_Upgrade_HeliAVE[] = {"DZE_Veh_Mi171Sh_Rockets_1",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliAVE",1},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",2},{"DZE_Item_Elec_Floppywire",2}}};
	};
	weapons[] = {"DZE_WepVeh_57mmLauncher", "DZE_WepVeh_Launcher_Flare"};
	magazines[] = {"DZE_Mag_192Rnd_57mm", "DZE_Mag_120Rnd_CMFlareMagazine"};
	class Turrets: Turrets {
		class LeftTurret: LeftTurret {
			weapons[] = {"DZE_WepVeh_PKT"};
			magazines[] = {"DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK"};
		};
		class BackTurret: BackTurret {
			weapons[] = {"DZE_WepVeh_PKT_2"};
			magazines[] = {"DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK"};
		};
		class RightTurret: RightTurret {
			weapons[] = {"DZE_WepVeh_PKT_3"};
			magazines[] = {"DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK"};
		};
		// The side gunner already operates muzzle_1.
		delete MainTurret;
	};
};

class DZE_Veh_Mi171Sh_Rockets_1: DZE_Veh_Mi171Sh_Rockets {
	displayName = "$STR_DZE_VEH_MI171SH_ROCKETS_1_NAME";
	original = "DZE_Veh_Mi171Sh_Rockets";
	armor = 64; // base 32
	damageResistance = 0.00344; // base 0.00172

	class Upgrades {
		DZE_Item_Upgrade_HeliLRK[] = {"DZE_Veh_Mi171Sh_Rockets_2",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",2},{"DZE_Item_Elec_Floppywire",2}}};
	};
};

class DZE_Veh_Mi171Sh_Rockets_2: DZE_Veh_Mi171Sh_Rockets_1 {
	displayName = "$STR_DZE_VEH_MI171SH_ROCKETS_2_NAME";
	transportMaxWeapons = 6;
	transportMaxMagazines = 40;
	transportMaxBackpacks = 20;

	class Upgrades {
		DZE_Item_Upgrade_HeliTNK[] = {"DZE_Veh_Mi171Sh_Rockets_3",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliTNK",1},{"DZE_Item_Parts_Fueltank",2},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Barrel_Fuel",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",1},{"DZE_Item_Elec_Floppywire",1}}};
	};
};

class DZE_Veh_Mi171Sh_Rockets_3: DZE_Veh_Mi171Sh_Rockets_2 {
	displayName = "$STR_DZE_VEH_MI171SH_ROCKETS_3_NAME";
	fuelCapacity = 2000; // base 1000

	class Upgrades {};
};
