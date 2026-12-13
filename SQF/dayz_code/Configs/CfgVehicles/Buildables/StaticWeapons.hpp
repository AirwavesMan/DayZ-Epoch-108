class StaticMGWeapon;
class WarfareBMGNest_M240_base: StaticMGWeapon {
	class Turrets;
};
class USMC_WarfareBMGNest_M240: WarfareBMGNest_M240_base {
	class AnimationSources;
	class Turrets: Turrets {
		class MainTurret;
	};
};
// M240 Nest
class DZE_Static_M240Nest: USMC_WarfareBMGNest_M240 {
	scope = 2;
	displayName = "$STR_EPOCH_M240NEST";
	destrType = "DestructBuilding";
	vehicleClass = "DayZ Epoch 1071 Static Weapons";
	GhostPreview = "DZE_Static_M240Nest";
	armor = 450;
	DZE_offset[] = {0,4,-0.1};
	DZE_allowBuilding = 1;
	DZE_bypassBase = 0;
	DZE_preventUnderground = 0;
	DZE_saveToDatabase = 1;
	transportMaxMagazines = 25;
	transportMaxWeapons = 4;
	transportMaxBackpacks = 1;
	DZE_buildingSteps = 10;
	class AnimationSources: AnimationSources {
		class ReloadAnim {
			source = "reload";
			weapon = "DZE_WepStatic_M240BC_Nest";
		};
		class ReloadMagazine {
			source = "reloadmagazine";
			weapon = "DZE_WepStatic_M240BC_Nest";
		};
		class Revolving {
			source = "revolving";
			weapon = "DZE_WepStatic_M240BC_Nest";
		};
	};
	weapons[] = {};
	magazines[] = {};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepStatic_M240BC_Nest"};
			magazines[] = {"DZE_Mag_100Rnd_762x51_M240", "DZE_Mag_100Rnd_762x51_M240", "DZE_Mag_100Rnd_762x51_M240", "DZE_Mag_100Rnd_762x51_M240"};
		};
	};
	class RemoveObject {
		DZE_refundKit = "DZE_Item_Kit_M240_Nest";
		DZE_refundArray[] = {};
	};
};
class WarfareBMGNest_PK_Base: StaticMGWeapon {
	class Turrets;
};
class CDF_WarfareBMGNest_PK: WarfareBMGNest_PK_Base {
	class AnimationSources;
	class Turrets: Turrets {
		class MainTurret;
	};
};
class DZE_Static_PKNest: CDF_WarfareBMGNest_PK {
	scope = 2;
	displayName = "$STR_EPOCH_PKNEST";
	destrType = "DestructBuilding";
	vehicleClass = "DayZ Epoch 1071 Static Weapons";
	GhostPreview = "DZE_Static_PKNest";
	armor = 450;
	DZE_offset[] = {0,4,-0.1};
	DZE_allowBuilding = 1;
	DZE_bypassBase = 0;
	DZE_preventUnderground = 0;
	DZE_saveToDatabase = 1;
	transportMaxMagazines = 25;
	transportMaxWeapons = 4;
	transportMaxBackpacks = 1;
	DZE_buildingSteps = 10;
	class AnimationSources: AnimationSources {
		class ReloadAnim {
			source = "reload";
			weapon = "DZE_WepStatic_PKTBC_Nest";
		};
		class ReloadMagazine {
			source = "reloadmagazine";
			weapon = "DZE_WepStatic_PKTBC_Nest";
		};
		class Revolving {
			source = "revolving";
			weapon = "DZE_WepStatic_PKTBC_Nest";
		};
	};
	weapons[] = {};
	magazines[] = {};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepStatic_PKTBC_Nest"};
			magazines[] = {"DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_100Rnd_762x54_PK"};
		};
	};
	class RemoveObject {
		DZE_refundKit = "DZE_Item_Kit_PK_Nest";
		DZE_refundArray[] = {};
	};
};
class M2StaticMG_base: StaticMGWeapon {
	class Turrets;
};
class M2StaticMG: M2StaticMG_base {
	class AnimationSources;
	class Turrets: Turrets {
		class MainTurret;
	};
};
class DZE_Static_M2_MG: M2StaticMG {
	faction = "USMC";
	GhostPreview = "DZE_Static_M2_MG";
	vehicleClass = "DayZ Epoch 1071 Static Weapons";
	// M2 Machine Gun
	side = 1;
	DZE_offset[] = {0,3,0};
	DZE_allowBuilding = 1;
	DZE_bypassBase = 0;
	DZE_preventUnderground = 0;
	DZE_saveToDatabase = 1;
	class AnimationSources: AnimationSources {
		class ReloadAnim {
			source = "reload";
			weapon = "DZE_WepStatic_M2BC";
		};
		class ReloadMagazine {
			source = "reloadmagazine";
			weapon = "DZE_WepStatic_M2BC";
		};
		class Revolving {
			source = "revolving";
			weapon = "DZE_WepStatic_M2BC";
		};
	};
	weapons[] = {};
	magazines[] = {};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepStatic_M2BC"};
			magazines[] = {"DZE_Mag_100Rnd_127x99_M2", "DZE_Mag_100Rnd_127x99_M2", "DZE_Mag_100Rnd_127x99_M2", "DZE_Mag_100Rnd_127x99_M2"};
		};
	};
	class RemoveObject {
		DZE_refundKit = "DZE_Item_Kit_Static_M2_MG";
		DZE_refundArray[] = {};
	};
};
class M2HD_mini_TriPod: M2StaticMG_base {
	class AnimationSources;
	class Turrets: Turrets {
		class MainTurret;
	};
};
class DZE_Static_M2_TriPod_MG: M2HD_mini_TriPod {
	faction = "USMC";
	GhostPreview = "DZE_Static_M2_TriPod_MG";
	vehicleClass = "DayZ Epoch 1071 Static Weapons";
	// M2 Minitripod
	side = 1;
	DZE_offset[] = {0,3,0};
	DZE_allowBuilding = 1;
	DZE_bypassBase = 0;
	DZE_preventUnderground = 0;
	DZE_saveToDatabase = 1;
	class AnimationSources: AnimationSources {
		class ReloadAnim {
			source = "reload";
			weapon = "DZE_WepStatic_M2BC";
		};
		class ReloadMagazine {
			source = "reloadmagazine";
			weapon = "DZE_WepStatic_M2BC";
		};
		class Revolving {
			source = "revolving";
			weapon = "DZE_WepStatic_M2BC";
		};
	};
	weapons[] = {};
	magazines[] = {};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepStatic_M2BC"};
			magazines[] = {"DZE_Mag_100Rnd_127x99_M2", "DZE_Mag_100Rnd_127x99_M2", "DZE_Mag_100Rnd_127x99_M2", "DZE_Mag_100Rnd_127x99_M2"};
		};
	};
	class RemoveObject {
		DZE_refundKit = "DZE_Item_Kit_Static_M2_Tripod_MG";
		DZE_refundArray[] = {};
	};
};
class DSHKM_base: StaticMGWeapon {
	class Turrets;
};
class DSHKM_Ins: DSHKM_base {
	class AnimationSources;
	class Turrets: Turrets {
		class MainTurret;
	};
};
class DZE_Static_DSHKM_MG: DSHKM_Ins {
	faction = "USMC";
	GhostPreview = "DZE_Static_DSHKM_MG";
	vehicleClass = "DayZ Epoch 1071 Static Weapons";
	// DShKM
	side = 1;
	DZE_offset[] = {0,3,0};
	DZE_allowBuilding = 1;
	DZE_bypassBase = 0;
	DZE_preventUnderground = 0;
	DZE_saveToDatabase = 1;
	class AnimationSources: AnimationSources {
		class ReloadAnim {
			source = "reload";
			weapon = "DZE_WepStatic_DSHKM";
		};
		class ReloadMagazine {
			source = "reloadmagazine";
			weapon = "DZE_WepStatic_DSHKM";
		};
		class Revolving {
			source = "revolving";
			weapon = "DZE_WepStatic_DSHKM";
		};
	};
	weapons[] = {};
	magazines[] = {};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepStatic_DSHKM"};
			magazines[] = {"DZE_Mag_50Rnd_127x107_DSHKM", "DZE_Mag_50Rnd_127x107_DSHKM", "DZE_Mag_50Rnd_127x107_DSHKM", "DZE_Mag_50Rnd_127x107_DSHKM"};
		};
	};
	class RemoveObject {
		DZE_refundKit = "DZE_Item_Kit_Static_DSHKM_MG";
		DZE_refundArray[] = {};
	};
};
class DSHkM_Mini_TriPod: DSHKM_base {
	class AnimationSources;
	class Turrets: Turrets {
		class MainTurret;
	};
};
class DZE_Static_DSHKM_TriPod_MG: DSHkM_Mini_TriPod {
	faction = "USMC";
	GhostPreview = "DZE_Static_DSHKM_TriPod_MG";
	vehicleClass = "DayZ Epoch 1071 Static Weapons";
	// DSHkM Minitripod
	side = 1;
	DZE_offset[] = {0,3,0.2};
	DZE_allowBuilding = 1;
	DZE_bypassBase = 0;
	DZE_preventUnderground = 0;
	DZE_saveToDatabase = 1;
	class AnimationSources: AnimationSources {
		class ReloadAnim {
			source = "reload";
			weapon = "DZE_WepStatic_DSHKM";
		};
		class ReloadMagazine {
			source = "reloadmagazine";
			weapon = "DZE_WepStatic_DSHKM";
		};
		class Revolving {
			source = "revolving";
			weapon = "DZE_WepStatic_DSHKM";
		};
	};
	weapons[] = {};
	magazines[] = {};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepStatic_DSHKM"};
			magazines[] = {"DZE_Mag_50Rnd_127x107_DSHKM", "DZE_Mag_50Rnd_127x107_DSHKM", "DZE_Mag_50Rnd_127x107_DSHKM", "DZE_Mag_50Rnd_127x107_DSHKM"};
		};
	};
	class RemoveObject {
		DZE_refundKit = "DZE_Item_Kit_Static_DSHKM_Tripod_MG";
		DZE_refundArray[] = {};
	};
};
class KORD_Base: StaticMGWeapon {
	class Turrets;
};
class KORD: KORD_Base {
	class AnimationSources;
	class Turrets: Turrets {
		class MainTurret;
	};
};
class DZE_Static_KORD_Tripod_MG: KORD {
	faction = "USMC";
	GhostPreview = "DZE_Static_KORD_Tripod_MG";
	vehicleClass = "DayZ Epoch 1071 Static Weapons";
	// KORD Minitripod
	side = 1;
	DZE_offset[] = {0,3,0.5};
	DZE_allowBuilding = 1;
	DZE_bypassBase = 0;
	DZE_preventUnderground = 0;
	DZE_saveToDatabase = 1;
	class AnimationSources: AnimationSources {
		class ReloadAnim {
			source = "reload";
			weapon = "DZE_WepStatic_KORD";
		};
		class ReloadMagazine {
			source = "reloadmagazine";
			weapon = "DZE_WepStatic_KORD";
		};
		class Revolving {
			source = "revolving";
			weapon = "DZE_WepStatic_KORD";
		};
	};
	weapons[] = {};
	magazines[] = {};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepStatic_KORD"};
			magazines[] = {"DZE_Mag_50Rnd_127x108_KORD", "DZE_Mag_50Rnd_127x108_KORD", "DZE_Mag_50Rnd_127x108_KORD", "DZE_Mag_50Rnd_127x108_KORD"};
		};
	};
	class RemoveObject {
		DZE_refundKit = "DZE_Item_Kit_Static_KORD_Tripod_MG";
		DZE_refundArray[] = {};
	};
};
class KORD_high: KORD {
	class AnimationSources;
	class Turrets: Turrets {
		class MainTurret;
	};
};
class DZE_Static_KORD_MG: KORD_high {
	faction = "USMC";
	GhostPreview = "DZE_Static_KORD_MG";
	vehicleClass = "DayZ Epoch 1071 Static Weapons";
	// KORD
	side = 1;
	DZE_offset[] = {0,3,0};
	DZE_allowBuilding = 1;
	DZE_bypassBase = 0;
	DZE_preventUnderground = 0;
	DZE_saveToDatabase = 1;
	class AnimationSources: AnimationSources {
		class ReloadAnim {
			source = "reload";
			weapon = "DZE_WepStatic_KORD";
		};
		class ReloadMagazine {
			source = "reloadmagazine";
			weapon = "DZE_WepStatic_KORD";
		};
		class Revolving {
			source = "revolving";
			weapon = "DZE_WepStatic_KORD";
		};
	};
	weapons[] = {};
	magazines[] = {};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepStatic_KORD"};
			magazines[] = {"DZE_Mag_50Rnd_127x108_KORD", "DZE_Mag_50Rnd_127x108_KORD", "DZE_Mag_50Rnd_127x108_KORD", "DZE_Mag_50Rnd_127x108_KORD"};
		};
	};
	class RemoveObject {
		DZE_refundKit = "DZE_Item_Kit_Static_KORD_MG";
		DZE_refundArray[] = {};
	};
};
class BAF_L2A1_ACOG_base: StaticMGWeapon {
	class Turrets;
};
class BAF_L2A1_Tripod_D: BAF_L2A1_ACOG_base {
	class AnimationSources;
	class assembleInfo;
	class Turrets: Turrets {
		class MainTurret;
	};
};
class DZE_Static_L2A1_MG: BAF_L2A1_Tripod_D {
	faction = "USMC";
	GhostPreview = "DZE_Static_L2A1_MG";
	vehicleClass = "DayZ Epoch 1071 Static Weapons";
	// L111A1 Tripod
	side = 1;
	class AnimationSources: AnimationSources {
		class ReloadAnim {
			source = "reload";
			weapon = "DZE_WepStatic_L2A1_BAF";
		};
		class ReloadMagazine {
			source = "reloadmagazine";
			weapon = "DZE_WepStatic_L2A1_BAF";
		};
		class Revolving {
			source = "revolving";
			weapon = "DZE_WepStatic_L2A1_BAF";
		};
	};
	class assembleInfo: assembleInfo {
		dissasembleTo[] = {};
	};
	DZE_offset[] = {0,3,0};
	DZE_allowBuilding = 1;
	DZE_bypassBase = 0;
	DZE_preventUnderground = 0;
	DZE_saveToDatabase = 1;
	weapons[] = {};
	magazines[] = {};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepStatic_L2A1_BAF"};
			magazines[] = {"DZE_Mag_100Rnd_127x99_M2", "DZE_Mag_100Rnd_127x99_M2", "DZE_Mag_100Rnd_127x99_M2", "DZE_Mag_100Rnd_127x99_M2"};
		};
	};
	class RemoveObject {
		DZE_refundKit = "DZE_Item_Kit_Static_L2A1_MG";
		DZE_refundArray[] = {};
	};
};
class BAF_L2A1_Minitripod_D: BAF_L2A1_ACOG_base {
	class AnimationSources;
	class assembleInfo;
	class Turrets: Turrets {
		class MainTurret;
	};
};
class DZE_Static_L2A1_Tripod_MG: BAF_L2A1_Minitripod_D {
	faction = "USMC";
	GhostPreview = "DZE_Static_L2A1_Tripod_MG";
	vehicleClass = "DayZ Epoch 1071 Static Weapons";
	// L111A1 Minitripod
	side = 1;
	class AnimationSources: AnimationSources {
		class ReloadAnim {
			source = "reload";
			weapon = "DZE_WepStatic_L2A1_BAF";
		};
		class ReloadMagazine {
			source = "reloadmagazine";
			weapon = "DZE_WepStatic_L2A1_BAF";
		};
		class Revolving {
			source = "revolving";
			weapon = "DZE_WepStatic_L2A1_BAF";
		};
	};
	class assembleInfo: assembleInfo {
		dissasembleTo[] = {};
	};
	DZE_offset[] = {0,3,0};
	DZE_allowBuilding = 1;
	DZE_bypassBase = 0;
	DZE_preventUnderground = 0;
	DZE_saveToDatabase = 1;
	weapons[] = {};
	magazines[] = {};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepStatic_L2A1_BAF"};
			magazines[] = {"DZE_Mag_100Rnd_127x99_M2", "DZE_Mag_100Rnd_127x99_M2", "DZE_Mag_100Rnd_127x99_M2", "DZE_Mag_100Rnd_127x99_M2"};
		};
	};
	class RemoveObject {
		DZE_refundKit = "DZE_Item_Kit_Static_L2A1_Tripod_MG";
		DZE_refundArray[] = {};
	};
};
class StaticWeapon;
class StaticGrenadeLauncher: StaticWeapon {
	class Turrets;
};
class GMG_TriPod: StaticGrenadeLauncher {
	class Turrets;
};
class BAF_GMG_Tripod_D: GMG_TriPod {
	class AnimationSources;
	class assembleInfo;
	class Turrets: Turrets {
		class MainTurret;
	};
};
class DZE_Static_GMG_Tripod_MG: BAF_GMG_Tripod_D {
	faction = "USMC";
	GhostPreview = "DZE_Static_GMG_Tripod_MG";
	vehicleClass = "DayZ Epoch 1071 Static Weapons";
	// GMG Minitripod
	side = 1;
	class AnimationSources: AnimationSources {
		class ReloadAnim {
			source = "reload";
			weapon = "DZE_WepStatic_GMG_BAF";
		};
		class ReloadMagazine {
			source = "reloadmagazine";
			weapon = "DZE_WepStatic_GMG_BAF";
		};
		class Revolving {
			source = "revolving";
			weapon = "DZE_WepStatic_GMG_BAF";
		};
	};
	class assembleInfo: assembleInfo {
		dissasembleTo[] = {};
	};
	DZE_offset[] = {0,3,0};
	DZE_allowBuilding = 1;
	DZE_bypassBase = 0;
	DZE_preventUnderground = 0;
	DZE_saveToDatabase = 1;
	weapons[] = {};
	magazines[] = {};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepStatic_GMG_BAF"};
			magazines[] = {"DZE_Mag_32Rnd_40mm_GMG", "DZE_Mag_32Rnd_40mm_GMG", "DZE_Mag_32Rnd_40mm_GMG", "DZE_Mag_32Rnd_40mm_GMG"};
		};
	};
	class RemoveObject {
		DZE_refundKit = "DZE_Item_Kit_Static_GMG_Tripod_GrenadeLauncher";
		DZE_refundArray[] = {};
	};
};
class AGS_base: StaticGrenadeLauncher {
	class Turrets;
};
class AGS_Ins: AGS_base {
	class Turrets: Turrets {
		class MainTurret;
	};
};
class DZE_Static_AGS30_GrenadeLauncher: AGS_Ins {
	faction = "USMC";
	GhostPreview = "DZE_Static_AGS30_GrenadeLauncher";
	vehicleClass = "DayZ Epoch 1071 Static Weapons";
	// AGS-30
	side = 1;
	DZE_offset[] = {0,3,0.2};
	DZE_allowBuilding = 1;
	DZE_bypassBase = 0;
	DZE_preventUnderground = 0;
	DZE_saveToDatabase = 1;
	weapons[] = {};
	magazines[] = {};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepStatic_AGS30"};
			magazines[] = {"DZE_Mag_30Rnd_30mm_AGS30", "DZE_Mag_30Rnd_30mm_AGS30", "DZE_Mag_30Rnd_30mm_AGS30", "DZE_Mag_30Rnd_30mm_AGS30", "DZE_Mag_30Rnd_30mm_AGS30", "DZE_Mag_30Rnd_30mm_AGS30"};
		};
	};
	class RemoveObject {
		DZE_refundKit = "DZE_Item_Kit_Static_AGS30_GrenadeLauncher";
		DZE_refundArray[] = {};
	};
};
class MK19_TriPod: StaticGrenadeLauncher {
	class Turrets: Turrets {
		class MainTurret;
	};
};
class DZE_Static_MK19_TriPod_GrenadeLauncher: MK19_TriPod {
	faction = "USMC";
	GhostPreview = "DZE_Static_MK19_TriPod_GrenadeLauncher";
	vehicleClass = "DayZ Epoch 1071 Static Weapons";
	// MK19 Minitripod
	side = 1;
	DZE_offset[] = {0,3,0};
	DZE_allowBuilding = 1;
	DZE_bypassBase = 0;
	DZE_preventUnderground = 0;
	DZE_saveToDatabase = 1;
	weapons[] = {};
	magazines[] = {};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepStatic_Mk19BC"};
			magazines[] = {"DZE_Mag_48Rnd_40mm_Mk19", "DZE_Mag_48Rnd_40mm_Mk19", "DZE_Mag_48Rnd_40mm_Mk19", "DZE_Mag_48Rnd_40mm_Mk19"};
		};
	};
	class RemoveObject {
		DZE_refundKit = "DZE_Item_Kit_Static_MK19_Tripod_GrenadeLauncher";
		DZE_refundArray[] = {};
	};
};
class BAF_GPMG_Minitripod_D: BAF_L2A1_ACOG_base {
	class AnimationSources;
	class assembleInfo;
	class Turrets: Turrets {
		class MainTurret;
	};
};
class DZE_Static_GPMG_TriPod_GrenadeLauncher: BAF_GPMG_Minitripod_D {
	faction = "USMC";
	GhostPreview = "DZE_Static_GPMG_TriPod_GrenadeLauncher";
	vehicleClass = "DayZ Epoch 1071 Static Weapons";
	// GPMG Minitripod
	side = 1;
	class AnimationSources: AnimationSources {
		class ReloadAnim {
			source = "reload";
			weapon = "DZE_WepStatic_L7A2_BAF";
		};
		class ReloadMagazine {
			source = "reloadmagazine";
			weapon = "DZE_WepStatic_L7A2_BAF";
		};
		class Revolving {
			source = "revolving";
			weapon = "DZE_WepStatic_L7A2_BAF";
		};
	};
	class assembleInfo: assembleInfo {
		dissasembleTo[] = {};
	};
	DZE_offset[] = {0,3,0};
	DZE_allowBuilding = 1;
	DZE_bypassBase = 0;
	DZE_preventUnderground = 0;
	DZE_saveToDatabase = 1;
	weapons[] = {};
	magazines[] = {};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepStatic_L7A2_BAF"};
			magazines[] = {"DZE_Mag_200Rnd_762x51_M240", "DZE_Mag_200Rnd_762x51_M240", "DZE_Mag_200Rnd_762x51_M240", "DZE_Mag_200Rnd_762x51_M240"};
		};
	};
	class RemoveObject {
		DZE_refundKit = "DZE_Item_Kit_Static_GPMG_Tripod_MG";
		DZE_refundArray[] = {};
	};
};
class StaticCannon: StaticWeapon {
	class Turrets;
};
class M119: StaticCannon {
	class AnimationSources;
	class Turrets: Turrets {
		class MainTurret;
	};
};
class DZE_Static_M119_Artillery: M119 {
	faction = "USMC";
	GhostPreview = "DZE_Static_M119_Artillery";
	vehicleClass = "DayZ Epoch 1071 Static Weapons";
	// M119
	side = 1;
	DZE_offset[] = {0,5,0};
	DZE_allowBuilding = 1;
	DZE_bypassBase = 0;
	DZE_preventUnderground = 0;
	DZE_saveToDatabase = 1;
	class AnimationSources: AnimationSources {
		class recoil_source {
			source = "reload";
			weapon = "DZE_WepStatic_M119";
		};
	};
	weapons[] = {};
	magazines[] = {};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepStatic_M119"};
			magazines[] = {"DZE_Mag_30Rnd_105mmHE_M119"};
		};
	};
	class RemoveObject {
		DZE_refundKit = "DZE_Item_Kit_Static_M119_Artillery";
		DZE_refundArray[] = {};
	};
};
class D30_base: StaticCannon {
	class Turrets;
};
class D30_Ins: D30_base {
	class AnimationSources;
	class Turrets: Turrets {
		class MainTurret;
	};
};
class DZE_Static_D30_Artillery: D30_Ins {
	faction = "USMC";
	GhostPreview = "DZE_Static_D30_Artillery";
	vehicleClass = "DayZ Epoch 1071 Static Weapons";
	// D-30
	side = 1;
	DZE_offset[] = {0,5,0};
	DZE_allowBuilding = 1;
	DZE_bypassBase = 0;
	DZE_preventUnderground = 0;
	DZE_saveToDatabase = 1;
	class AnimationSources: AnimationSources {
		class recoil_source {
			source = "reload";
			weapon = "DZE_WepStatic_D30";
		};
	};
	weapons[] = {};
	magazines[] = {};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepStatic_D30"};
			magazines[] = {"DZE_Mag_30Rnd_122mmHE_D30"};
		};
	};
	class RemoveObject {
		DZE_refundKit = "DZE_Item_Kit_Static_D30_Artillery";
		DZE_refundArray[] = {};
	};
};
class StaticSEARCHLight;
class SearchLight: StaticSEARCHLight {
	class Turrets;
};
class SearchLight_INS: SearchLight {
	class Turrets: Turrets {
		class MainTurret;
	};
};
class DZE_Static_SearchLight: SearchLight_INS {
	faction = "USMC";
	GhostPreview = "DZE_Static_SearchLight";
	vehicleClass = "DayZ Epoch 1071 Static Weapons";
	// Searchlight
	side = 1;
	DZE_offset[] = {0,3,0};
	DZE_allowBuilding = 1;
	DZE_bypassBase = 0;
	DZE_preventUnderground = 0;
	DZE_saveToDatabase = 1;
	weapons[] = {};
	magazines[] = {};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepStatic_Searchlight"};
		};
	};
	class RemoveObject {
		DZE_refundKit = "DZE_Item_Kit_Static_SearchLight";
		DZE_refundArray[] = {};
	};
};
class StaticMortar: StaticWeapon {
	class Turrets;
};
class M252: StaticMortar {
	class Turrets: Turrets {
		class MainTurret;
	};
};
class DZE_Static_M252_Mortar: M252 {
	faction = "USMC";
	GhostPreview = "DZE_Static_M252_Mortar";
	vehicleClass = "DayZ Epoch 1071 Static Weapons";
	// M252 81mm Mortar
	side = 1;
	DZE_offset[] = {0,3,0};
	DZE_allowBuilding = 1;
	DZE_bypassBase = 0;
	DZE_preventUnderground = 0;
	DZE_saveToDatabase = 1;
	weapons[] = {};
	magazines[] = {};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepStatic_M252"};
			magazines[] = {"DZE_Mag_8Rnd_81mmHE_M252"};
		};
	};
	class RemoveObject {
		DZE_refundKit = "DZE_Item_Kit_Static_M252_Mortar";
		DZE_refundArray[] = {};
	};
};
class 2b14_82mm: StaticMortar {
	class Turrets: Turrets {
		class MainTurret;
	};
};
class DZE_Static_2b14_82mm_Mortar: 2b14_82mm {
	faction = "USMC";
	GhostPreview = "DZE_Static_2b14_82mm_Mortar";
	vehicleClass = "DayZ Epoch 1071 Static Weapons";
	// Podnos 2B14
	side = 1;
	DZE_offset[] = {0,3,0};
	DZE_allowBuilding = 1;
	DZE_bypassBase = 0;
	DZE_preventUnderground = 0;
	DZE_saveToDatabase = 1;
	weapons[] = {};
	magazines[] = {};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepStatic_2B14"};
			magazines[] = {"DZE_Mag_8Rnd_82mmHE_2B14"};
		};
	};
	class RemoveObject {
		DZE_refundKit = "DZE_Item_Kit_Static_2b14_82mm_Mortar";
		DZE_refundArray[] = {};
	};
};
class StaticATWeapon: StaticWeapon {
	class Turrets;
};
class Metis: StaticATWeapon {
	class Turrets: Turrets {
		class MainTurret;
	};
};
class DZE_Static_Metis_Launcher: Metis {
	faction = "USMC";
	GhostPreview = "DZE_Static_Metis_Launcher";
	vehicleClass = "DayZ Epoch 1071 Static Weapons";
	// Metis AT-13
	side = 1;
	DZE_offset[] = {0,3,0};
	DZE_allowBuilding = 1;
	DZE_bypassBase = 0;
	DZE_preventUnderground = 0;
	DZE_saveToDatabase = 1;
	weapons[] = {};
	magazines[] = {};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepStatic_AT13LauncherSingle"};
			magazines[] = {"DZE_Mag_6Rnd_AT13"};
		};
	};
	class RemoveObject {
		DZE_refundKit = "DZE_Item_Kit_Static_Metis_Launcher";
		DZE_refundArray[] = {};
	};
};
class SPG9_base: StaticATWeapon {
	class Turrets;
};
class SPG9_Gue: SPG9_base {
	class AnimationSources;
	class Turrets: Turrets {
		class MainTurret;
	};
};
class DZE_Static_SPG9_Launcher: SPG9_Gue {
	faction = "USMC";
	GhostPreview = "DZE_Static_SPG9_Launcher";
	vehicleClass = "DayZ Epoch 1071 Static Weapons";
	// SPG-9
	side = 1;
	DZE_offset[] = {0,3,-0.02};
	DZE_allowBuilding = 1;
	DZE_bypassBase = 0;
	DZE_preventUnderground = 0;
	DZE_saveToDatabase = 1;
	class AnimationSources: AnimationSources {
		class ReloadAnim {
			source = "reload";
			weapon = "DZE_WepStatic_SPG9";
		};
	};
	weapons[] = {};
	magazines[] = {};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepStatic_SPG9"};
			magazines[] = {"DZE_Mag_L_OG9_HE", "DZE_Mag_L_OG9_HE", "DZE_Mag_L_OG9_HE", "DZE_Mag_L_OG9_HE", "DZE_Mag_L_OG9_HE", "DZE_Mag_L_OG9_HE", "DZE_Mag_L_OG9_HE", "DZE_Mag_L_OG9_HE", "DZE_Mag_L_OG9_HE", "DZE_Mag_L_OG9_HE", "DZE_Mag_L_PG9_AT", "DZE_Mag_L_PG9_AT", "DZE_Mag_L_PG9_AT", "DZE_Mag_L_PG9_AT", "DZE_Mag_L_PG9_AT"};
		};
	};
	class RemoveObject {
		DZE_refundKit = "DZE_Item_Kit_Static_SPG9_Launcher";
		DZE_refundArray[] = {};
	};
};
class StaticAAWeapon: StaticWeapon {
	class Turrets;
};
class Stinger_Pod_base: StaticAAWeapon {
	class Turrets;
};
class Stinger_Pod: Stinger_Pod_base {
	class Turrets: Turrets {
		class MainTurret;
	};
};
class DZE_Static_Stinger_Tripod_Launcher: Stinger_Pod {
	faction = "USMC";
	GhostPreview = "DZE_Static_Stinger_Tripod_Launcher";
	vehicleClass = "DayZ Epoch 1071 Static Weapons";
	// AA Pod
	side = 1;
	DZE_offset[] = {0,3,0.17};
	DZE_allowBuilding = 1;
	DZE_bypassBase = 0;
	DZE_preventUnderground = 0;
	DZE_saveToDatabase = 1;
	weapons[] = {};
	magazines[] = {};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepStatic_StingerLauncher_Twice"};
			magazines[] = {"DZE_Mag_2Rnd_Stinger", "DZE_Mag_2Rnd_Stinger", "DZE_Mag_2Rnd_Stinger", "DZE_Mag_2Rnd_Stinger", "DZE_Mag_2Rnd_Stinger", "DZE_Mag_2Rnd_Stinger", "DZE_Mag_2Rnd_Stinger", "DZE_Mag_2Rnd_Stinger", "DZE_Mag_2Rnd_Stinger", "DZE_Mag_2Rnd_Stinger"};
		};
	};
	class RemoveObject {
		DZE_refundKit = "DZE_Item_Kit_Static_Stinger_Tripod_Launcher";
		DZE_refundArray[] = {};
	};
};
class TOW_TriPod: StaticATWeapon {
	class Turrets: Turrets {
		class MainTurret;
	};
};
class DZE_Static_TOW_Tripod_Launcher: TOW_TriPod {
	faction = "USMC";
	GhostPreview = "DZE_Static_TOW_Tripod_Launcher";
	vehicleClass = "DayZ Epoch 1071 Static Weapons";
	// TOW Tripod
	side = 1;
	DZE_offset[] = {0,3,0};
	DZE_allowBuilding = 1;
	DZE_bypassBase = 0;
	DZE_preventUnderground = 0;
	DZE_saveToDatabase = 1;
	weapons[] = {};
	magazines[] = {};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepStatic_TOWLauncherSingle"};
			magazines[] = {"DZE_Mag_6Rnd_TOW_HMMWV"};
		};
	};
	class RemoveObject {
		DZE_refundKit = "DZE_Item_Kit_Static_TOW_Tripod_Launcher";
		DZE_refundArray[] = {};
	};
};
class Rbs70_ACR: Stinger_Pod_base {
	class AssembleInfo;
	class Turrets: Turrets {
		class MainTurret;
	};
};
class DZE_Static_Rbs70_Launcher: Rbs70_ACR {
	faction = "USMC";
	GhostPreview = "DZE_Static_Rbs70_Launcher";
	vehicleClass = "DayZ Epoch 1071 Static Weapons";
	// RBS-70
	side = 1;
	class AssembleInfo: AssembleInfo {
		dissasembleTo[] = {};
	};
	DZE_offset[] = {0,3,0};
	DZE_allowBuilding = 1;
	DZE_bypassBase = 0;
	DZE_preventUnderground = 0;
	DZE_saveToDatabase = 1;
	weapons[] = {};
	magazines[] = {};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepStatic_RBS70"};
			magazines[] = {"DZE_Mag_1Rnd_Bolide", "DZE_Mag_1Rnd_Bolide", "DZE_Mag_1Rnd_Bolide", "DZE_Mag_1Rnd_Bolide", "DZE_Mag_1Rnd_Bolide", "DZE_Mag_1Rnd_Bolide", "DZE_Mag_1Rnd_Bolide", "DZE_Mag_1Rnd_Bolide", "DZE_Mag_1Rnd_Bolide", "DZE_Mag_1Rnd_Bolide"};
		};
	};
	class RemoveObject {
		DZE_refundKit = "DZE_Item_Kit_Static_Rbs70_Launcher";
		DZE_refundArray[] = {};
	};
};
class Igla_AA_pod_East: StaticAAWeapon {
	class Turrets: Turrets {
		class MainTurret;
	};
};
class DZE_Static_Igla_AntiAir_Launcher: Igla_AA_pod_East {
	faction = "USMC";
	GhostPreview = "DZE_Static_Igla_AntiAir_Launcher";
	vehicleClass = "DayZ Epoch 1071 Static Weapons";
	// AA DZE_Mag_L_Igla Pod
	side = 1;
	DZE_offset[] = {0,3,0};
	DZE_allowBuilding = 1;
	DZE_bypassBase = 0;
	DZE_preventUnderground = 0;
	DZE_saveToDatabase = 1;
	weapons[] = {};
	magazines[] = {};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepStatic_Igla_Twice"};
			magazines[] = {"DZE_Mag_L_2Rnd_Igla", "DZE_Mag_L_2Rnd_Igla", "DZE_Mag_L_2Rnd_Igla", "DZE_Mag_L_2Rnd_Igla", "DZE_Mag_L_2Rnd_Igla", "DZE_Mag_L_2Rnd_Igla", "DZE_Mag_L_2Rnd_Igla", "DZE_Mag_L_2Rnd_Igla", "DZE_Mag_L_2Rnd_Igla", "DZE_Mag_L_2Rnd_Igla"};
		};
	};
	class RemoveObject {
		DZE_refundKit = "DZE_Item_Kit_Static_Igla_AntiAir_Launcher";
		DZE_refundArray[] = {};
	};
};
class StaticCanon;
class ZU23_base: StaticCanon {
	class Turrets;
};
class ZU23_Ins: ZU23_base {
	class Turrets: Turrets {
		class MainTurret;
	};
};
class DZE_Static_ZU23_AntiAir: ZU23_Ins {
	faction = "USMC";
	GhostPreview = "DZE_Static_ZU23_AntiAir";
	vehicleClass = "DayZ Epoch 1071 Static Weapons";
	// ZU-23
	side = 1;
	DZE_offset[] = {0,3,0};
	DZE_allowBuilding = 1;
	DZE_bypassBase = 0;
	DZE_preventUnderground = 0;
	DZE_saveToDatabase = 1;
	weapons[] = {};
	magazines[] = {};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepStatic_2A14"};
			magazines[] = {"DZE_Mag_40Rnd_23mm_AZP85", "DZE_Mag_40Rnd_23mm_AZP85", "DZE_Mag_40Rnd_23mm_AZP85", "DZE_Mag_40Rnd_23mm_AZP85", "DZE_Mag_40Rnd_23mm_AZP85", "DZE_Mag_40Rnd_23mm_AZP85", "DZE_Mag_40Rnd_23mm_AZP85", "DZE_Mag_40Rnd_23mm_AZP85", "DZE_Mag_40Rnd_23mm_AZP85", "DZE_Mag_40Rnd_23mm_AZP85"};
		};
	};
	class RemoveObject {
		DZE_refundKit = "DZE_Item_Kit_Static_ZU23_AntiAir";
		DZE_refundArray[] = {};
	};
	
	class AnimationSources {
		class fire_anim {
			source = "revolving";
			weapon = "DZE_WepStatic_2A14";
		};
	};	
};
