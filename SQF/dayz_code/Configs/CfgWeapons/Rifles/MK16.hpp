#define MK16_Magazines magazines[] = {\
	"DZE_Mag_30Rnd_556x45_Stanag",\
	"DZE_Mag_30Rnd_556x45_G36",\
	"DZE_Mag_100Rnd_556x45_BetaCMag",\
	"DZE_Mag_20Rnd_556x45_Stanag",\
	"DZE_Mag_60Rnd_556x45_Stanag_Taped"\
};

#define MK16_SD_Magazines magazines[] = {\
	"DZE_Mag_30Rnd_556x45_Stanag_SD",\
	"DZE_Mag_20Rnd_556x45_Stanag_SD",\
	"DZE_Mag_30Rnd_556x45_G36_SD",\
	"DZE_Mag_60Rnd_556x45_Stanag_Taped_SD",\
	"DZE_Mag_100Rnd_556x45_BetaCMag_SD"\
};

#define MK16_ACOG modelOptics = "\Ca\weapons_E\SCAR\ACOG_TA31_optic_4x.p3d";\
class OpticsModes {\
	class ACOG {\
		memoryPointCamera = "opticView";\
		cameraDir = "";\
		opticsID = 1;\
		useModelOptics = true;\
		opticsFlare = true;\
		opticsDisablePeripherialVision = true;\
		opticsZoomMin = 0.0623;\
		opticsZoomMax = 0.0623;\
		opticsZoomInit = 0.0623;\
		distanceZoomMin = 300;\
		distanceZoomMax = 300;\
		visionMode[] = {"Normal"};\
		opticsPPEffects[] = {"OpticsCHAbera3","OpticsBlur3"};\
	};\
	\
	class Iron {\
		memoryPointCamera = "eye";\
		cameraDir = "";\
		opticsID = 2;\
		useModelOptics = false;\
		opticsFlare = false;\
		opticsDisablePeripherialVision = false;\
		opticsZoomMin = 0.25;\
		opticsZoomMax = 1.1;\
		opticsZoomInit = 0.5;\
		distanceZoomMin = 100;\
		distanceZoomMax = 100;\
		visionMode[] = {};\
		opticsPPEffects[] = {};\
	};\
}

#define MK16_Laser irLaserPos = "laser pos";\
		irLaserEnd = "laser dir";\
		irDistance = 5

#define MK16_M203 muzzles[] = {this, M203Muzzle};\
handAnim[] = {"OFP2_ManSkeleton","\RH_mgswp\Anim\RH_scargl.rtm"}

class DZE_Wep_Mk16 : M4A1 {
	displayName = "$STR_DZE_WEP_MK16_NAME";
	descriptionShort = "$STR_DZE_WEP_MK16_DESC";
	model = "\RH_mgswp\RH_Scarl.p3d";
	picture = "\RH_mgswp\inv\scarl.paa";
	weaponInfoType = "RscWeaponZeroing";
	handAnim[] = {"OFP2_ManSkeleton","\RH_mgswp\anim\RH_M4cs.rtm"};
	reloadMagazineSound[] = {"\RH_mgswp\sound\scar_Reload",0.0316228,1,20};
	discreteDistance[] = {100,200,300,400,500,600};
	discreteDistanceInitIndex = 2;
	bullet1[] = {"ca\sounds\weapons\shells\small_shell_metal_04",0.17782794,1,15};
	bullet2[] = {"ca\sounds\weapons\shells\small_shell_metal_03",0.17782794,1,15};
	bullet3[] = {"ca\sounds\weapons\shells\small_shell_metal_02",0.17782794,1,15};
	bullet4[] = {"ca\sounds\weapons\shells\small_shell_metal_01",0.17782794,1,15};
	bullet5[] = {"ca\sounds\weapons\shells\small_shell_dirt_07",0.31622776,1,15};
	bullet6[] = {"ca\sounds\weapons\shells\small_shell_dirt_09",0.31622776,1,15};
	bullet7[] = {"ca\sounds\weapons\shells\small_shell_dirt_10",0.31622776,1,15};
	bullet8[] = {"ca\sounds\weapons\shells\small_shell_dirt_12",0.31622776,1,15};
	bullet9[] = {"ca\sounds\weapons\shells\small_shell_soft_05",0.17782794,1,15};
	bullet10[] = {"ca\sounds\weapons\shells\small_shell_soft_09",0.17782794,1,15};
	bullet11[] = {"ca\sounds\weapons\shells\small_shell_soft_10",0.17782794,1,15};
	bullet12[] = {"ca\sounds\weapons\shells\small_shell_soft_13",0.17782794,1,15};
	soundBullet[] = {"bullet1",0.083,"bullet2",0.083,"bullet3",0.083,"bullet4",0.083,"bullet5",0.083,"bullet6",0.083,"bullet7",0.083,"bullet8",0.083,"bullet9",0.083,"bullet10",0.083,"bullet11",0.083,"bullet12",0.083};
	modes[] = {"Single","FullAuto"};

	class Single: Mode_SemiAuto {
		recoil = "recoil_single_primary_3outof10";
		recoilProne = "recoil_single_primary_prone_2outof10";
		begin1[] = {"ca\sounds_E\weapons_E\SCAR\SCAR_single_shot_v2a",2.5118864,1,1200};
		soundBegin[] = {"begin1",1};
		dispersion = 0.0025;
		reloadtime = 0.096;
		aiRateOfFire = 1;
		aiRateOfFireDistance = 300;
		minRange = 0;
		minRangeProbab = 0.7;
		midRange = 150;
		midRangeProbab = 0.5;
		maxRange = 300;
		maxRangeProbab = 0.03;
	};
	class FullAuto: Mode_FullAuto {
		recoil = "recoil_single_primary_4outof10";
		recoilProne = "recoil_single_primary_prone_2outof10";
		begin1[] = {"ca\sounds_E\weapons_E\SCAR\SCAR_single_shot_v2a",2.5118864,1,1200};
		soundBegin[] = {"begin1",1};
		dispersion = 0.0025;
		reloadtime = 0.096;
		aiRateOfFire = 0.2;
		aiRateOfFireDistance = 50;
		minRange = 0;
		minRangeProbab = 0.8;
		midRange = 20;
		midRangeProbab = 0.7;
		maxRange = 50;
		maxRangeProbab = 0.02;
	};

	MK16_Magazines

	class Attachments {
		DZE_Item_Att_CCO = "DZE_Wep_Mk16_CCO";
		DZE_Item_Att_Holo = "DZE_Wep_Mk16_Holo";
		DZE_Item_Att_ACOG = "DZE_Wep_Mk16_ACOG";
		DZE_Item_Att_M203 = "DZE_Wep_Mk16_GL";
	};
};

class DZE_Wep_Mk16_CCO : DZE_Wep_Mk16 {
	displayName = "$STR_DZE_WEP_MK16_CCO_NAME";
	descriptionShort = "$STR_DZE_WEP_MK16_CCO_DESC";
	model = "\RH_mgswp\RH_scarL_aim.p3d";
	picture = "\RH_mgswp\inv\scarl_aim.paa";
	handAnim[] = {};
	MK16_Laser;

	class Attachments {
		DZE_Item_Att_M203 = "DZE_Wep_Mk16_CCO_GL";
	};

	class ItemActions {
		class RemoveCCO {
			text = "$STR_DZ_ATT_CCO_RMVE";
			script = "; ['DZE_Item_Att_CCO',_id,'DZE_Wep_Mk16'] call player_removeAttachment";
		};
	};
};

class DZE_Wep_Mk16_Holo : DZE_Wep_Mk16 {
	displayName = "$STR_DZE_WEP_MK16_HOLO_NAME";
	descriptionShort = "$STR_DZE_WEP_MK16_HOLO_DESC";
	model = "\RH_mgswp\RH_Scarl_eotech.p3d";
	picture = "\RH_mgswp\inv\scarl_eotech.paa";
	handAnim[] = {};
	MK16_Laser;

	class Attachments {
		DZE_Item_Att_M203 = "DZE_Wep_Mk16_Holo_GL";
	};

	class ItemActions {
		class RemoveHolo {
			text = "$STR_DZ_ATT_HOLO_RMVE";
			script = "; ['DZE_Item_Att_Holo',_id,'DZE_Wep_Mk16'] call player_removeAttachment";
		};
	};
};

class DZE_Wep_Mk16_ACOG : DZE_Wep_Mk16 {
	displayName = "$STR_DZE_WEP_MK16_ACOG_NAME";
	descriptionShort = "$STR_DZE_WEP_MK16_ACOG_DESC";
	model = "\RH_mgswp\RH_Scarl_acog.p3d";
	picture = "\RH_mgswp\inv\scarl_acog.paa";
	handAnim[] = {};

	MK16_Laser;
	MK16_ACOG;

	class Attachments {
		DZE_Item_Att_M203 = "DZE_Wep_Mk16_ACOG_GL";
	};

	class ItemActions {
		class RemoveACOG {
			text = "$STR_DZ_ATT_ACOG_RMVE";
			script = "; ['DZE_Item_Att_ACOG',_id,'DZE_Wep_Mk16'] call player_removeAttachment";
		};
	};
};

class DZE_Wep_Mk16_GL : DZE_Wep_Mk16 {
	displayName = "$STR_DZE_WEP_MK16_GL_NAME";
	descriptionShort = "$STR_DZE_WEP_MK16_GL_DESC";
	model = "\RH_mgswp\RH_Scarl_gl.p3d";
	picture = "\RH_mgswp\inv\Scarl_gl.paa";

	MK16_M203;

	class Attachments {
		DZE_Item_Att_CCO = "DZE_Wep_Mk16_CCO_GL";
		DZE_Item_Att_Holo = "DZE_Wep_Mk16_Holo_GL";
		DZE_Item_Att_ACOG = "DZE_Wep_Mk16_ACOG_GL";
	};

	class ItemActions {
		class RemoveGL {
			text = "$STR_DZ_ATT_M203_RMVE";
			script = "; ['DZE_Item_Att_M203',_id,'DZE_Wep_Mk16'] call player_removeAttachment";
		};
	};
};

class DZE_Wep_Mk16_CCO_GL : DZE_Wep_Mk16_GL {
	displayName = "$STR_DZE_WEP_MK16_CCO_GL_NAME";
	descriptionShort = "$STR_DZE_WEP_MK16_CCO_GL_DESC";
	model = "\RH_mgswp\RH_Scarl_gl_aim.p3d";
	picture = "\RH_mgswp\inv\Scarl_gl_aim.paa";

	MK16_Laser;
	MK16_M203;

	class Attachments {};

	class ItemActions {
		class RemoveCCO {
			text = "$STR_DZ_ATT_CCO_RMVE";
			script = "; ['DZE_Item_Att_CCO',_id,'DZE_Wep_Mk16_GL'] call player_removeAttachment";
		};
		class RemoveGL {
			text = "$STR_DZ_ATT_M203_RMVE";
			script = "; ['DZE_Item_Att_M203',_id,'DZE_Wep_Mk16_CCO'] call player_removeAttachment";
		};
	};
};

class DZE_Wep_Mk16_Holo_GL : DZE_Wep_Mk16_GL {
	displayName = "$STR_DZE_WEP_MK16_HOLO_GL_NAME";
	descriptionShort = "$STR_DZE_WEP_MK16_HOLO_GL_DESC";
	model = "\RH_mgswp\RH_Scarl_gl_eotech.p3d";
	picture = "\RH_mgswp\inv\Scarl_gl_eotech.paa";

	MK16_Laser;
	MK16_M203;

	class Attachments {};

	class ItemActions {
		class RemoveHolo {
			text = "$STR_DZ_ATT_HOLO_RMVE";
			script = "; ['DZE_Item_Att_Holo',_id,'DZE_Wep_Mk16_GL'] call player_removeAttachment";
		};
		class RemoveGL {
			text = "$STR_DZ_ATT_M203_RMVE";
			script = "; ['DZE_Item_Att_M203',_id,'DZE_Wep_Mk16_Holo'] call player_removeAttachment";
		};
	};
};

class DZE_Wep_Mk16_ACOG_GL : DZE_Wep_Mk16_GL {
	displayName = "$STR_DZE_WEP_MK16_ACOG_GL_NAME";
	descriptionShort = "$STR_DZE_WEP_MK16_ACOG_GL_DESC";
	model = "\RH_mgswp\RH_Scarl_gl_acog.p3d";
	picture = "\RH_mgswp\inv\Scarl_gl_acog.paa";

	MK16_Laser;
	MK16_M203;
	MK16_ACOG;

	class Attachments {};

	class ItemActions {
		class RemoveACOG {
			text = "$STR_DZ_ATT_ACOG_RMVE";
			script = "; ['DZE_Item_Att_ACOG',_id,'DZE_Wep_Mk16_GL'] call player_removeAttachment";
		};
		class RemoveGL {
			text = "$STR_DZ_ATT_M203_RMVE";
			script = "; ['DZE_Item_Att_M203',_id,'DZE_Wep_Mk16_ACOG'] call player_removeAttachment";
		};
	};
};

//SD - No SD weapon model without a scope available
class DZE_Wep_Mk16_CCO_SD : DZE_Wep_Mk16 {
	displayName = "$STR_DZE_WEP_MK16_CCO_SD_NAME";
	descriptionShort = "$STR_DZE_WEP_MK16_CCO_SD_DESC";
	model = "\RH_mgswp\RH_scarL_sd_aim.p3d";
	picture = "\RH_mgswp\inv\scarl_sd_aim.paa";
	modes[] = {"Single","FullAuto"};
	handAnim[] = {};

	MK16_Laser;

	class Single: Single {
		begin1[] = {"\RH_mgswp\sound\scarl_sd",1.0,1,110};
		soundBegin[] = {"begin1",1};
	};
	class FullAuto: FullAuto {
		begin1[] = {"\RH_mgswp\sound\scarl_sd",1.0,1,110};
		soundBegin[] = {"begin1",1};
	};

	MK16_SD_Magazines

	class Attachments {
		DZE_Item_Att_M203 = "DZE_Wep_Mk16_CCO_GL_SD";
	};
	class ItemActions {};
};

class DZE_Wep_Mk16_Holo_SD : DZE_Wep_Mk16_CCO_SD {
	displayName = "$STR_DZE_WEP_MK16_HOLO_SD_NAME";
	descriptionShort = "$STR_DZE_WEP_MK16_HOLO_SD_DESC";
	model = "\RH_mgswp\RH_Scarl_sd_eotech.p3d";
	picture = "\RH_mgswp\inv\scarl_sd_eotech.paa";
	handAnim[] = {};

	MK16_Laser;

	class Attachments {
		DZE_Item_Att_M203 = "DZE_Wep_Mk16_Holo_GL_SD";
	};
	class ItemActions {};
};

class DZE_Wep_Mk16_ACOG_SD : DZE_Wep_Mk16_CCO_SD {
	displayName = "$STR_DZE_WEP_MK16_ACOG_SD_NAME";
	descriptionShort = "$STR_DZE_WEP_MK16_ACOG_SD_DESC";
	model = "\RH_mgswp\RH_Scarl_sd_acog.p3d";
	picture = "\RH_mgswp\inv\scarl_sd_acog.paa";

	MK16_Laser;
	MK16_ACOG;

	class Attachments {
		DZE_Item_Att_M203 = "DZE_Wep_Mk16_ACOG_GL_SD";
	};
	class ItemActions {};
};

class DZE_Wep_Mk16_CCO_GL_SD : DZE_Wep_Mk16_CCO_SD {
	displayName = "$STR_DZE_WEP_MK16_CCO_GL_SD_NAME";
	descriptionShort = "$STR_DZE_WEP_MK16_CCO_GL_SD_DESC";
	model = "\RH_mgswp\RH_Scarl_sd_gl_aim.p3d";
	picture = "\RH_mgswp\inv\Scarl_sd_gl_aim.paa";

	MK16_Laser;
	MK16_M203;

	class Attachments {};
	class ItemActions {
		class RemoveGL {
			text = "$STR_DZ_ATT_M203_RMVE";
			script = "; ['DZE_Item_Att_M203',_id,'DZE_Wep_Mk16_CCO_SD'] call player_removeAttachment";
		};
	};
};

class DZE_Wep_Mk16_Holo_GL_SD : DZE_Wep_Mk16_CCO_SD {
	displayName = "$STR_DZE_WEP_MK16_HOLO_GL_SD_NAME";
	descriptionShort = "$STR_DZE_WEP_MK16_HOLO_GL_SD_DESC";
	model = "\RH_mgswp\RH_Scarl_sd_gl_eotech.p3d";
	picture = "\RH_mgswp\inv\Scarl_sd_gl_eotech.paa";

	MK16_Laser;
	MK16_M203;

	class Attachments {};
	class ItemActions {
		class RemoveGL {
			text = "$STR_DZ_ATT_M203_RMVE";
			script = "; ['DZE_Item_Att_M203',_id,'DZE_Wep_Mk16_Holo_SD'] call player_removeAttachment";
		};
	};
};

class DZE_Wep_Mk16_ACOG_GL_SD : DZE_Wep_Mk16_CCO_SD {
	displayName = "$STR_DZE_WEP_MK16_ACOG_GL_SD_NAME";
	descriptionShort = "$STR_DZE_WEP_MK16_ACOG_GL_SD_DESC";
	model = "\RH_mgswp\RH_Scarl_sd_gl_acog.p3d";
	picture = "\RH_mgswp\inv\Scarl_sd_gl_acog.paa";

	MK16_Laser;
	MK16_M203;
	MK16_ACOG;

	class Attachments {};
	class ItemActions {
		class RemoveGL {
			text = "$STR_DZ_ATT_M203_RMVE";
			script = "; ['DZE_Item_Att_M203',_id,'DZE_Wep_Mk16_ACOG_SD'] call player_removeAttachment";
		};
	};
};

class DZE_Wep_Mk16_BL_CCO : DZE_Wep_Mk16_CCO {
	displayName = "$STR_DZE_WEP_MK16_BL_CCO_NAME";
	descriptionShort = "$STR_DZE_WEP_MK16_BL_CCO_DESC";
	model = "\RH_mgswp\RH_scarLb_aim.p3d";
	picture = "\RH_mgswp\inv\scarlb_aim.paa";
	class Attachments {};
	class ItemActions {};
};

class DZE_Wep_Mk16_BL_ACOG_GL : DZE_Wep_Mk16_ACOG_GL {
	displayName = "$STR_DZE_WEP_MK16_BL_ACOG_GL_NAME";
	descriptionShort = "$STR_DZE_WEP_MK16_BL_ACOG_GL_DESC";
	model = "\RH_mgswp\RH_Scarlb_gl_acog.p3d";
	picture = "\RH_mgswp\inv\Scarlb_gl_acog.paa";
	class Attachments {};
	class ItemActions {};
};

class DZE_Wep_Mk16_BL_Holo_SD : DZE_Wep_Mk16_Holo_SD {
	displayName = "$STR_DZE_WEP_MK16_BL_HOLO_SD_NAME";
	descriptionShort = "$STR_DZE_WEP_MK16_BL_HOLO_SD_DESC";
	model = "\RH_mgswp\RH_Scarlb_sd_eotech.p3d";
	picture = "\RH_mgswp\inv\scarlb_sd_eotech.paa";
	class Attachments {};
	class ItemActions {};
};

class DZE_Wep_Mk16_BL_CCO_GL_SD : DZE_Wep_Mk16_CCO_GL_SD {
	displayName = "$STR_DZE_WEP_MK16_BL_CCO_GL_SD_NAME";
	descriptionShort = "$STR_DZE_WEP_MK16_BL_CCO_GL_SD_DESC";
	model = "\RH_mgswp\RH_Scarlb_sd_gl_aim.p3d";
	picture = "\RH_mgswp\inv\Scarlb_sd_gl_aim.paa";
	class Attachments {};
	class ItemActions {};
};

class SCAR_L_STD_EGLM_TWS;
class DZE_Wep_Mk16_TWS_GL: SCAR_L_STD_EGLM_TWS {
	displayName = "$STR_DZE_WEP_MK16_TWS_GL_NAME";
	descriptionShort = "$STR_DZE_WEP_MK16_TWS_GL_DESC";

	MK16_Magazines
};

#undef MK16_ACOG
#undef MK16_Laser
#undef MK16_M203
#undef MK16_Magazines
#undef MK16_SD_Magazines
