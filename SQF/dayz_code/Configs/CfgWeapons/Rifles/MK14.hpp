#define MK14_Magazines magazines[] = {\
	"DZE_Mag_20Rnd_762x51_DMR"\
};

#define MK14_SD_Magazines magazines[] = {\
	"DZE_Mag_20Rnd_762x51_DMR_SD"\
};

#define MK14_ACOG modelOptics = "\Ca\weapons_E\SCAR\ACOG_TA31_optic_4x.p3d";\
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

class DZE_Wep_Mk14: M14_EP1 {
	displayName = "$STR_DZE_WEP_MK14_NAME";
	descriptionShort = "$STR_DZE_WEP_MK14_DESC";
	model = "\RH_mgswp\RH_mk14.p3d";
	picture = "\RH_mgswp\inv\mk14.paa";
	MK14_Magazines
	handAnim[] = {"OFP2_ManSkeleton","\RH_mgswp\anim\RH_M14ebr.rtm"};
	modes[] = {"Single","FullAuto"};

	class Single: Mode_SemiAuto {
		recoil = "recoil_single_primary_3outof10";
		recoilProne = "recoil_single_primary_prone_2outof10";
		begin1[] = {"ca\sounds\weapons\rifles\sniper_single_05",1.7782794,1,1000};
		soundBegin[] = {"begin1",1};
		dispersion = 0.00045;
		minRange = 0;
		minRangeProbab = 0.3;
		midRange = 150;
		midRangeProbab = 0.7;
		maxRange = 300;
		maxRangeProbab = 0.05;
	};
	class FullAuto : Single {
		displayName = "$STR_DN_MODE_FULLAUTO";
		recoil = "recoil_auto_primary_5outof10";
		recoilProne = "recoil_auto_primary_prone_4outof10";
		autoFire = 1;
		dispersion = 0.00050000002;
		maxRange = 200;
		midRange = 80;
	};

	class Attachments {
		DZE_Item_Att_CCO = "DZE_Wep_Mk14_CCO";
		DZE_Item_Att_Holo = "DZE_Wep_Mk14_Holo";
		DZE_Item_Att_ACOG = "DZE_Wep_Mk14_ACOG";
		DZE_Item_Att_Sup_762 = "DZE_Wep_Mk14_SD";
	};
};

class DZE_Wep_Mk14_CCO: DZE_Wep_Mk14 {
	displayName = "$STR_DZE_WEP_MK14_CCO_NAME";
	descriptionShort = "$STR_DZE_WEP_MK14_CCO_DESC";
	model = "\RH_mgswp\RH_mk14aim.p3d";
	picture = "\RH_mgswp\inv\mk14aim.paa";
	handAnim[] = {"OFP2_ManSkeleton","\RH_mgswp\anim\RH_M4cs.rtm"};

	class ItemActions {
		class RemoveCCO {
			text = "$STR_DZ_ATT_CCO_RMVE";
			script = "; ['DZE_Item_Att_CCO',_id,'DZE_Wep_Mk14'] call player_removeAttachment";
		};
	};

	class Attachments {
		DZE_Item_Att_Sup_762 = "DZE_Wep_Mk14_CCO_SD";
	};
};

class DZE_Wep_Mk14_Holo: DZE_Wep_Mk14 {
	displayName = "$STR_DZE_WEP_MK14_HOLO_NAME";
	descriptionShort = "$STR_DZE_WEP_MK14_HOLO_DESC";
	model = "\RH_mgswp\RH_mk14eotech.p3d";
	picture = "\RH_mgswp\inv\mk14eotech.paa";
	handAnim[] = {"OFP2_ManSkeleton","\RH_mgswp\anim\RH_M4cs.rtm"};

	class Attachments {
		DZE_Item_Att_Sup_762 = "DZE_Wep_Mk14_Holo_SD";
	};

	class ItemActions {
		class RemoveHolo {
			text = "$STR_DZ_ATT_HOLO_RMVE";
			script = "; ['DZE_Item_Att_Holo',_id,'DZE_Wep_Mk14'] call player_removeAttachment";
		};
	};
};

class DZE_Wep_Mk14_ACOG: DZE_Wep_Mk14 {
	displayName = "$STR_DZE_WEP_MK14_ACOG_NAME";
	descriptionShort = "$STR_DZE_WEP_MK14_ACOG_DESC";
	model = "\RH_mgswp\RH_mk14acog.p3d";
	picture = "\RH_mgswp\inv\mk14acog.paa";
	handAnim[] = {"OFP2_ManSkeleton","\RH_mgswp\anim\RH_M4cs.rtm"};

	MK14_ACOG;

	class Attachments {
		DZE_Item_Att_Sup_762 = "DZE_Wep_Mk14_ACOG_SD";
	};

	class ItemActions {
		class RemoveACOG {
			text = "$STR_DZ_ATT_ACOG_RMVE";
			script = "; ['DZE_Item_Att_ACOG',_id,'DZE_Wep_Mk14'] call player_removeAttachment";
		};
	};
};

class DZE_Wep_Mk14_DMR: DZE_Wep_Mk14 {
	displayName = "$STR_DZE_WEP_MK14_DMR_NAME";
	descriptionShort = "$STR_DZE_WEP_MK14_DMR_DESC";
	model = "\RH_mgswp\RH_m14ebrsp.p3d";
	picture = "\RH_mgswp\inv\m14ebrsp.paa";
	uipicture = "\ca\weapons\data\ico\i_sniper_ca.paa";
	modelOptics = "\ca\Weapons_baf\LRR_optic";
	opticsZoomMin = "0.28778/12";
	opticsZoomMax = "0.28778/3";
	opticsZoomInit = "0.28778/3";
	weaponInfoType = "RscWeaponZeroing";
	discretefov[] = {};
	discreteInitIndex = 0;
	visionMode[] = {"Normal"};
	distanceZoomMin = 329;
	distanceZoomMax = 329;
	discreteDistance[] = {100,200,300,400,500,600,700,800};
	discreteDistanceInitIndex = 2;

	class Single: Single {
		dispersion = 0.00025;
		minRange = 0;
		minRangeProbab = 0.3;
		midRange = 500;
		midRangeProbab = 0.7;
		maxRange = 1000;
		maxRangeProbab = 0.05;
	};
	class FullAuto: FullAuto {
		dispersion = 0.00025;
		minRange = 0;
		minRangeProbab = 0.3;
		midRange = 400;
		midRangeProbab = 0.7;
		maxRange = 600;
		maxRangeProbab = 0.05;
	};

	class Attachments {};
};

class DZE_Wep_Mk14_SD: M14_EP1 {
	displayName = "$STR_DZE_WEP_MK14_SD_NAME";
	descriptionShort = "$STR_DZE_WEP_MK14_SD_DESC";
	model = "\RH_mgswp\RH_mk14sd.p3d";
	picture = "\RH_mgswp\inv\mk14sd.paa";
	MK14_SD_Magazines
	modes[] = {"Single","FullAuto"};
	handAnim[] = {"OFP2_ManSkeleton","\RH_mgswp\anim\RH_M14ebr.rtm"};

	class Single: Mode_SemiAuto {
		recoil = "recoil_single_primary_3outof10";
		recoilProne = "recoil_single_primary_prone_2outof10";
		begin1[] = {"\RH_mgswp\sound\m14sd",1.0,1,200};
		soundBegin[] = {"begin1",1};
		dispersion = 0.00045;
		minRange = 0;
		minRangeProbab = 0.3;
		midRange = 150;
		midRangeProbab = 0.7;
		maxRange = 300;
		maxRangeProbab = 0.05;
	};
	class FullAuto : Single {
		displayName = "$STR_DN_MODE_FULLAUTO";
		recoil = "recoil_auto_primary_5outof10";
		recoilProne = "recoil_auto_primary_prone_4outof10";
		begin1[] = {"\RH_mgswp\sound\m14sd",1.0,1,200};
		soundBegin[] = {"begin1",1};
		autoFire = 1;
		dispersion = 0.00050000002;
		maxRange = 200;
		midRange = 80;
	};

	class Attachments {
		DZE_Item_Att_CCO = "DZE_Wep_Mk14_CCO_SD";
		DZE_Item_Att_Holo = "DZE_Wep_Mk14_Holo_SD";
		DZE_Item_Att_ACOG = "DZE_Wep_Mk14_ACOG_SD";
	};

	class ItemActions {
		class RemoveSuppressor {
			text = "$STR_ATTACHMENT_RMVE_Silencer";
			script = "; ['DZE_Item_Att_Sup_762',_id,'DZE_Wep_Mk14'] call player_removeAttachment";
		};
	};
};

class DZE_Wep_Mk14_CCO_SD: DZE_Wep_Mk14_SD {
	displayName = "$STR_DZE_WEP_MK14_CCO_SD_NAME";
	descriptionShort = "$STR_DZE_WEP_MK14_CCO_SD_DESC";
	model = "\RH_mgswp\RH_mk14sdaim.p3d";
	picture = "\RH_mgswp\inv\mk14sdaim.paa";
	handAnim[] = {"OFP2_ManSkeleton","\RH_mgswp\anim\RH_M4cs.rtm"};

	class Attachments {};

	class ItemActions {
		class RemoveCCO {
			text = "$STR_DZ_ATT_CCO_RMVE";
			script = "; ['DZE_Item_Att_CCO',_id,'DZE_Wep_Mk14_SD'] call player_removeAttachment";
		};
		class RemoveSuppressor {
			text = "$STR_ATTACHMENT_RMVE_Silencer";
			script = "; ['DZE_Item_Att_Sup_762',_id,'DZE_Wep_Mk14_CCO'] call player_removeAttachment";
		};
	};
};

class DZE_Wep_Mk14_Holo_SD: DZE_Wep_Mk14_SD {
	displayName = "$STR_DZE_WEP_MK14_HOLO_SD_NAME";
	descriptionShort = "$STR_DZE_WEP_MK14_HOLO_SD_DESC";
	model = "\RH_mgswp\RH_mk14sdeotech.p3d";
	picture = "\RH_mgswp\inv\mk14sdeotech.paa";
	handAnim[] = {"OFP2_ManSkeleton","\RH_mgswp\anim\RH_M4cs.rtm"};

	class Attachments {};

	class ItemActions {
		class RemoveHolo {
			text = "$STR_DZ_ATT_HOLO_RMVE";
			script = "; ['DZE_Item_Att_Holo',_id,'DZE_Wep_Mk14_SD'] call player_removeAttachment";
		};
		class RemoveSuppressor {
			text = "$STR_ATTACHMENT_RMVE_Silencer";
			script = "; ['DZE_Item_Att_Sup_762',_id,'DZE_Wep_Mk14_Holo'] call player_removeAttachment";
		};
	};
};

class DZE_Wep_Mk14_ACOG_SD: DZE_Wep_Mk14_SD {
	displayName = "$STR_DZE_WEP_MK14_ACOG_SD_NAME";
	descriptionShort = "$STR_DZE_WEP_MK14_ACOG_SD_DESC";
	model = "\RH_mgswp\RH_mk14sdacog.p3d";
	picture = "\RH_mgswp\inv\mk14sdacog.paa";
	handAnim[] = {"OFP2_ManSkeleton","\RH_mgswp\anim\RH_M4cs.rtm"};

	MK14_ACOG;

	class Attachments {};

	class ItemActions {
		class RemoveACOG {
			text = "$STR_DZ_ATT_ACOG_RMVE";
			script = "; ['DZE_Item_Att_ACOG',_id,'DZE_Wep_Mk14_SD'] call player_removeAttachment";
		};
		class RemoveSuppressor {
			text = "$STR_ATTACHMENT_RMVE_Silencer";
			script = "; ['DZE_Item_Att_Sup_762',_id,'DZE_Wep_Mk14_ACOG'] call player_removeAttachment";
		};
	};
};

class DZE_Wep_Mk14_DMR_SD: DZE_Wep_Mk14_SD {
	displayName = "$STR_DZE_WEP_MK14_DMR_SD_NAME";
	descriptionShort = "$STR_DZE_WEP_MK14_DMR_SD_DESC";
	model = "\RH_mgswp\RH_m14ebrsp_sd.p3d";
	picture = "\RH_mgswp\inv\m14ebrsp_sd.paa";
	uipicture = "\ca\weapons\data\ico\i_sniper_ca.paa";
	modelOptics = "\ca\Weapons_baf\LRR_optic";
	opticsZoomMin = "0.28778/12";
	opticsZoomMax = "0.28778/3";
	opticsZoomInit = "0.28778/3";
	weaponInfoType = "RscWeaponZeroing";
	discretefov[] = {};
	discreteInitIndex = 0;
	visionMode[] = {"Normal"};
	distanceZoomMin = 329;
	distanceZoomMax = 329;
	discreteDistance[] = {100,200,300,400,500,600,700,800};
	discreteDistanceInitIndex = 2;

	class Single: Single {
		dispersion = 0.00025;
		minRange = 0;
		minRangeProbab = 0.3;
		midRange = 500;
		midRangeProbab = 0.7;
		maxRange = 1000;
		maxRangeProbab = 0.05;
	};
	class FullAuto: FullAuto {
		dispersion = 0.00025;
		minRange = 0;
		minRangeProbab = 0.3;
		midRange = 400;
		midRangeProbab = 0.7;
		maxRange = 600;
		maxRangeProbab = 0.05;
	};

	class Attachments {};
	class ItemActions {};
};

#undef MK14_ACOG

#undef MK14_Magazines
#undef MK14_SD_Magazines
