#define AK74_Magazines magazines[] = {\
	"DZE_Mag_30Rnd_545x39_AK",\
	"DZE_Mag_60Rnd_545x39_AK_Taped",\
	"DZE_Mag_75Rnd_545x39_RPK"\
};

#define AK74_SD_Magazines magazines[] = {\
	"DZE_Mag_30Rnd_545x39_AK_SD",\
	"DZE_Mag_60Rnd_545x39_AK_Taped_SD"\
};

/* Kobra */

class DZE_Wep_AK74_Kobra : AK_74 {
	displayName = "$STR_DZE_WEP_AK74_KOBRA_NAME";
	descriptionShort = "$STR_DZE_WEP_AK74_KOBRA_DESC";
	model = "z\addons\dayz_communityweapons\ak74\ak74_kobra.p3d";
	picture = "\z\addons\dayz_communityweapons\ak74\data\w_ak74_kobra_ca.paa";
	modes[] = {"Single","Burst","FullAuto"};

	AK74_Magazines

	class Attachments {
		DZE_Item_Att_GP25 = "DZE_Wep_AK74_Kobra_GL";
		DZE_Item_Att_Sup_545 = "DZE_Wep_AK74_Kobra_SD";
	};

	class ItemActions {
		class RemoveKobra {
			text = "$STR_DZ_ATT_KOBRA_RMVE";
			script = "; ['DZE_Item_Att_Kobra',_id,'DZE_Wep_AK74'] call player_removeAttachment";
		};
	};
};

class DZE_Wep_AK74_Kobra_SD : AKS_74_UN_kobra {
	displayName = "$STR_DZE_WEP_AK74_KOBRA_SD_NAME";
	descriptionShort = "$STR_DZE_WEP_AK74_KOBRA_SD_DESC";
	model = "z\addons\dayz_communityweapons\ak74\ak74_kobra_sd.p3d";
	picture = "\z\addons\dayz_communityweapons\ak74\data\w_ak74_kobra_sd_ca.paa";
	modes[] = {"Single","Burst","FullAuto"};

	AK74_SD_Magazines

	class Attachments {
		DZE_Item_Att_GP25 = "DZE_Wep_AK74_Kobra_GL_SD";
	};

	class ItemActions {
		class RemoveKobra {
			text = "$STR_DZ_ATT_KOBRA_RMVE";
			script = "; ['DZE_Item_Att_Kobra',_id,'DZE_Wep_AK74_SD'] call player_removeAttachment";
		};
		class RemoveSuppressor {
			text = "$STR_ATTACHMENT_RMVE_Silencer";
			script = "; ['DZE_Item_Att_Sup_545',_id,'DZE_Wep_AK74_Kobra'] call player_removeAttachment";
		};
	};
};

class DZE_Wep_AK74_Kobra_GL : DZE_Wep_AK74_Kobra {
	displayName = "$STR_DZE_WEP_AK74_KOBRA_GL_NAME";
	descriptionShort = "$STR_DZE_WEP_AK74_KOBRA_GL_DESC";
	model = "z\addons\dayz_communityweapons\ak74\ak74_gl_kobra.p3d";
	picture = "\z\addons\dayz_communityweapons\ak74\data\w_ak74_gl_kobra_ca.paa";

	//GP-25
	muzzles[] = {this, GP25Muzzle};
	handAnim[]={"OFP2_ManSkeleton","\Ca\weapons\data\Anim\M16GL.rtm"};

	class Attachments {
		DZE_Item_Att_Sup_545 = "DZE_Wep_AK74_Kobra_GL_SD";
	};

	class ItemActions {
		class RemoveKobra {
			text = "$STR_DZ_ATT_KOBRA_RMVE";
			script = "; ['DZE_Item_Att_Kobra',_id,'DZE_Wep_AK74_GL'] call player_removeAttachment";
		};
		class RemoveGL {
			text = "$STR_DZ_ATT_GP25_RMVE";
			script = "; ['DZE_Item_Att_GP25',_id,'DZE_Wep_AK74_Kobra'] call player_removeAttachment";
		};
	};
};

class DZE_Wep_AK74_Kobra_GL_SD : DZE_Wep_AK74_Kobra_SD {
	displayName = "$STR_DZE_WEP_AK74_KOBRA_GL_SD_NAME";
	descriptionShort = "$STR_DZE_WEP_AK74_KOBRA_GL_SD_DESC";
	model = "z\addons\dayz_communityweapons\ak74\ak74_gl_kobra_sd.p3d";
	picture = "\z\addons\dayz_communityweapons\ak74\data\w_ak74_gl_kobra_sd_ca.paa";

	//GP-25
	muzzles[] = {this, GP25Muzzle};
	handAnim[]={"OFP2_ManSkeleton","\Ca\weapons\data\Anim\M16GL.rtm"};

	class Attachments {};

	class ItemActions {
		class RemoveKobra {
			text = "$STR_DZ_ATT_KOBRA_RMVE";
			script = "; ['DZE_Item_Att_Kobra',_id,'DZE_Wep_AK74_GL_SD'] call player_removeAttachment";
		};
		class RemoveGL {
			text = "$STR_DZ_ATT_GP25_RMVE";
			script = "; ['DZE_Item_Att_GP25',_id,'DZE_Wep_AK74_Kobra_SD'] call player_removeAttachment";
		};
		class RemoveSuppressor {
			text = "$STR_ATTACHMENT_RMVE_Silencer";
			script = "; ['DZE_Item_Att_Sup_545',_id,'DZE_Wep_AK74_Kobra_GL'] call player_removeAttachment";
		};
	};
};

/* Iron sight */

class DZE_Wep_AK74 : DZE_Wep_AK74_Kobra {
	displayName = "$STR_DZE_WEP_AK74_NAME";
	descriptionShort = "$STR_DZE_WEP_AK74_DESC";
	model = "z\addons\dayz_communityweapons\ak74\ak74.p3d";
	picture = "\z\addons\dayz_communityweapons\ak74\data\w_ak74_ca.paa";
	weaponInfoType = "RscWeaponZeroing";

	//iron sight zeroing
	discreteDistance[] = {100,200,300,400,500,600,700,800,900,1000};
	discreteDistanceInitIndex = 0;
	//iron sight zeroing end

	class Attachments {
		DZE_Item_Att_Kobra = "DZE_Wep_AK74_Kobra";
		DZE_Item_Att_PSO1 = "DZE_Wep_AK74_PSO1";
		DZE_Item_Att_GP25 = "DZE_Wep_AK74_GL";
		DZE_Item_Att_Sup_545 = "DZE_Wep_AK74_SD";
	};

	class ItemActions {};
};

class DZE_Wep_AK74_SD : DZE_Wep_AK74_Kobra_SD {
	displayName = "$STR_DZE_WEP_AK74_SD_NAME";
	descriptionShort = "$STR_DZE_WEP_AK74_SD_DESC";
	model = "z\addons\dayz_communityweapons\ak74\ak74_sd.p3d";
	picture = "\z\addons\dayz_communityweapons\ak74\data\w_ak74_sd_ca.paa";
	weaponInfoType = "RscWeaponZeroing";

	//iron sight zeroing
	discreteDistance[] = {100,200,300,400,500,600,700,800,900,1000};
	discreteDistanceInitIndex = 0;
	//iron sight zeroing end

	class Attachments {
		DZE_Item_Att_Kobra = "DZE_Wep_AK74_Kobra_SD";
		DZE_Item_Att_PSO1 = "DZE_Wep_AK74_PSO1_SD";
		DZE_Item_Att_GP25 = "DZE_Wep_AK74_GL_SD";
	};

	class ItemActions {
		class RemoveSuppressor {
			text = "$STR_ATTACHMENT_RMVE_Silencer";
			script = "; ['DZE_Item_Att_Sup_545',_id,'DZE_Wep_AK74'] call player_removeAttachment";
		};
	};
};

class DZE_Wep_AK74_GL : DZE_Wep_AK74_Kobra_GL {
	displayName = "$STR_DZE_WEP_AK74_GL_NAME";
	descriptionShort = "$STR_DZE_WEP_AK74_GL_DESC";
	model = "z\addons\dayz_communityweapons\ak74\ak74_gl.p3d";
	picture = "\z\addons\dayz_communityweapons\ak74\data\w_ak74_gl_ca.paa";
	weaponInfoType = "RscWeaponZeroing";

	//iron sight zeroing
	discreteDistance[] = {100,200,300,400,500,600,700,800,900,1000};
	discreteDistanceInitIndex = 0;
	//iron sight zeroing end

	class Attachments {
		DZE_Item_Att_Kobra = "DZE_Wep_AK74_Kobra_GL";
		DZE_Item_Att_PSO1 = "DZE_Wep_AK74_PSO1_GL";
		DZE_Item_Att_Sup_545 = "DZE_Wep_AK74_GL_SD";
	};

	class ItemActions {
		class RemoveGL {
			text = "$STR_DZ_ATT_GP25_RMVE";
			script = "; ['DZE_Item_Att_GP25',_id,'DZE_Wep_AK74'] call player_removeAttachment";
		};
	};
};

class DZE_Wep_AK74_GL_SD : DZE_Wep_AK74_Kobra_GL_SD {
	displayName = "$STR_DZE_WEP_AK74_GL_SD_NAME";
	descriptionShort = "$STR_DZE_WEP_AK74_GL_SD_DESC";
	model = "z\addons\dayz_communityweapons\ak74\ak74_gl_SD.p3d";
	picture = "\z\addons\dayz_communityweapons\ak74\data\w_ak74_gl_sd_ca.paa";
	weaponInfoType = "RscWeaponZeroing";

	//iron sight zeroing
	discreteDistance[] = {100,200,300,400,500,600,700,800,900,1000};
	discreteDistanceInitIndex = 0;
	//iron sight zeroing end

	class Attachments {
		DZE_Item_Att_Kobra = "DZE_Wep_AK74_Kobra_GL_SD";
		DZE_Item_Att_PSO1 = "DZE_Wep_AK74_PSO1_GL_SD";
	};

	class ItemActions {
		class RemoveGL {
			text = "$STR_DZ_ATT_GP25_RMVE";
			script = "; ['DZE_Item_Att_GP25',_id,'DZE_Wep_AK74_SD'] call player_removeAttachment";
		};
		class RemoveSuppressor {
			text = "$STR_ATTACHMENT_RMVE_Silencer";
			script = "; ['DZE_Item_Att_Sup_545',_id,'DZE_Wep_AK74_GL'] call player_removeAttachment";
		};
	};
};

/* PSO */

class DZE_Wep_AK74_PSO1 : DZE_Wep_AK74_Kobra {
	displayName = "$STR_DZE_WEP_AK74_PSO1_NAME";
	descriptionShort = "$STR_DZE_WEP_AK74_PSO1_DESC";
	model = "z\addons\dayz_communityweapons\ak74\ak74_pso.p3d";
	picture = "\z\addons\dayz_communityweapons\ak74\data\w_ak74_pso_ca.paa";
	modelOptics = "\ca\weapons\optika_snpiere";

	//PSO-1
	optics = true;
	opticsDisablePeripherialVision = true;
	opticsPPEffects[]={"OpticsCHAbera3","OpticsBlur3"};
	opticsZoomMin=0.0623; opticsZoomMax=0.0623;
	distanceZoomMin= 200; distanceZoomMax= 200;

	class OpticsModes {
		class Scope {
			memoryPointCamera = "opticView";
			cameraDir = "";
			opticsID = 1;
			useModelOptics = true;
			opticsFlare = true;
			opticsDisablePeripherialVision = true;
			opticsZoomMin = 0.0623;
			opticsZoomMax = 0.0623;
			opticsZoomInit= 0.0623;
			distanceZoomMin= 200;
			distanceZoomMax= 200;
			visionMode[] = {"Normal"};
			opticsPPEffects[]={"OpticsCHAbera3","OpticsBlur3"};
		};

		class Ironsights {
			memoryPointCamera = "eye";
			cameraDir = "";
			opticsID = 2;
			useModelOptics = false;
			opticsFlare = false;
			opticsDisablePeripherialVision = false;
			opticsZoomMin=0.25;
			opticsZoomMax=1.1;
			opticsZoomInit=0.5;
			distanceZoomMin= 100;
			distanceZoomMax= 100;
			visionMode[] = {};
			opticsPPEffects[]={};
		};
	};
	//PSO-1 end

	class Attachments {
		DZE_Item_Att_GP25 = "DZE_Wep_AK74_PSO1_GL";
		DZE_Item_Att_Sup_545 = "DZE_Wep_AK74_PSO1_SD";
	};

	class ItemActions {
		class RemovePSO1 {
			text = "$STR_DZ_ATT_PSO1_RMVE";
			script = "; ['DZE_Item_Att_PSO1',_id,'DZE_Wep_AK74'] call player_removeAttachment";
		};
	};
};

class DZE_Wep_AK74_PSO1_SD : DZE_Wep_AK74_Kobra_SD {
	displayName = "$STR_DZE_WEP_AK74_PSO1_SD_NAME";
	descriptionShort = "$STR_DZE_WEP_AK74_PSO1_SD_DESC";
	model = "z\addons\dayz_communityweapons\ak74\ak74_pso_sd.p3d";
	picture = "\z\addons\dayz_communityweapons\ak74\data\w_ak74_pso_sd_ca.paa";
	modelOptics = "\ca\weapons\optika_snpiere";

	//PSO-1
	optics = true;
	opticsDisablePeripherialVision = true;
	opticsPPEffects[]={"OpticsCHAbera3","OpticsBlur3"};
	opticsZoomMin=0.0623; opticsZoomMax=0.0623;
	distanceZoomMin= 200; distanceZoomMax= 200;

	class OpticsModes {
		class Scope {
			memoryPointCamera = "opticView";
			cameraDir = "";
			opticsID = 1;
			useModelOptics = true;
			opticsFlare = true;
			opticsDisablePeripherialVision = true;
			opticsZoomMin = 0.0623;
			opticsZoomMax = 0.0623;
			opticsZoomInit= 0.0623;
			distanceZoomMin= 200;
			distanceZoomMax= 200;
			visionMode[] = {"Normal"};
			opticsPPEffects[]={"OpticsCHAbera3","OpticsBlur3"};
		};

		class Ironsights {
			memoryPointCamera = "eye";
			cameraDir = "";
			opticsID = 2;
			useModelOptics = false;
			opticsFlare = false;
			opticsDisablePeripherialVision = false;
			opticsZoomMin=0.25;
			opticsZoomMax=1.1;
			opticsZoomInit=0.5;
			distanceZoomMin= 100;
			distanceZoomMax= 100;
			visionMode[] = {};
			opticsPPEffects[]={};
		};
	};
	//PSO-1 end

	class Attachments {
		DZE_Item_Att_GP25 = "DZE_Wep_AK74_PSO1_GL_SD";
	};

	class ItemActions {
		class RemovePSO1 {
			text = "$STR_DZ_ATT_PSO1_RMVE";
			script = "; ['DZE_Item_Att_PSO1',_id,'DZE_Wep_AK74_SD'] call player_removeAttachment";
		};
		class RemoveSuppressor {
			text = "$STR_ATTACHMENT_RMVE_Silencer";
			script = "; ['DZE_Item_Att_Sup_545',_id,'DZE_Wep_AK74_PSO1'] call player_removeAttachment";
		};
	};
};

class DZE_Wep_AK74_PSO1_GL : DZE_Wep_AK74_Kobra_GL {
	displayName = "$STR_DZE_WEP_AK74_PSO1_GL_NAME";
	descriptionShort = "$STR_DZE_WEP_AK74_PSO1_GL_DESC";
	model = "z\addons\dayz_communityweapons\ak74\ak74_gl_pso.p3d";
	picture = "\z\addons\dayz_communityweapons\ak74\data\w_ak74_gl_pso_ca.paa";
	modelOptics = "\ca\weapons\optika_snpiere";

	//PSO-1
	optics = true;
	opticsDisablePeripherialVision = true;
	opticsPPEffects[]={"OpticsCHAbera3","OpticsBlur3"};
	opticsZoomMin=0.0623; opticsZoomMax=0.0623;
	distanceZoomMin= 200; distanceZoomMax= 200;

	class OpticsModes {
		class Scope {
			memoryPointCamera = "opticView";
			cameraDir = "";
			opticsID = 1;
			useModelOptics = true;
			opticsFlare = true;
			opticsDisablePeripherialVision = true;
			opticsZoomMin = 0.0623;
			opticsZoomMax = 0.0623;
			opticsZoomInit= 0.0623;
			distanceZoomMin= 200;
			distanceZoomMax= 200;
			visionMode[] = {"Normal"};
			opticsPPEffects[]={"OpticsCHAbera3","OpticsBlur3"};
		};

		class Ironsights {
			memoryPointCamera = "eye";
			cameraDir = "";
			opticsID = 2;
			useModelOptics = false;
			opticsFlare = false;
			opticsDisablePeripherialVision = false;
			opticsZoomMin=0.25;
			opticsZoomMax=1.1;
			opticsZoomInit=0.5;
			distanceZoomMin= 100;
			distanceZoomMax= 100;
			visionMode[] = {};
			opticsPPEffects[]={};
		};
	};
	//PSO-1 end

	class Attachments {
		DZE_Item_Att_Sup_545 = "DZE_Wep_AK74_PSO1_GL_SD";
	};

	class ItemActions {
		class RemovePSO1 {
			text = "$STR_DZ_ATT_PSO1_RMVE";
			script = "; ['DZE_Item_Att_PSO1',_id,'DZE_Wep_AK74_GL'] call player_removeAttachment";
		};
		class RemoveGL {
			text = "$STR_DZ_ATT_GP25_RMVE";
			script = "; ['DZE_Item_Att_GP25',_id,'DZE_Wep_AK74_PSO1'] call player_removeAttachment";
		};
	};
};

class DZE_Wep_AK74_PSO1_GL_SD : DZE_Wep_AK74_Kobra_GL_SD {
	displayName = "$STR_DZE_WEP_AK74_PSO1_GL_SD_NAME";
	descriptionShort = "$STR_DZE_WEP_AK74_PSO1_GL_SD_DESC";
	model = "z\addons\dayz_communityweapons\ak74\ak74_gl_pso_sd.p3d";
	picture = "\z\addons\dayz_communityweapons\ak74\data\w_ak74_gl_pso_sd_ca.paa";
	modelOptics = "\ca\weapons\optika_snpiere";

	//PSO-1
	optics = true;
	opticsDisablePeripherialVision = true;
	opticsPPEffects[]={"OpticsCHAbera3","OpticsBlur3"};
	opticsZoomMin=0.0623; opticsZoomMax=0.0623;
	distanceZoomMin= 200; distanceZoomMax= 200;

	class OpticsModes {
		class Scope {
			memoryPointCamera = "opticView";
			cameraDir = "";
			opticsID = 1;
			useModelOptics = true;
			opticsFlare = true;
			opticsDisablePeripherialVision = true;
			opticsZoomMin = 0.0623;
			opticsZoomMax = 0.0623;
			opticsZoomInit= 0.0623;
			distanceZoomMin= 200;
			distanceZoomMax= 200;
			visionMode[] = {"Normal"};
			opticsPPEffects[]={"OpticsCHAbera3","OpticsBlur3"};
		};

		class Ironsights {
			memoryPointCamera = "eye";
			cameraDir = "";
			opticsID = 2;
			useModelOptics = false;
			opticsFlare = false;
			opticsDisablePeripherialVision = false;
			opticsZoomMin=0.25;
			opticsZoomMax=1.1;
			opticsZoomInit=0.5;
			distanceZoomMin= 100;
			distanceZoomMax= 100;
			visionMode[] = {};
			opticsPPEffects[]={};
		};
	};
	//PSO-1 end

	class Attachments {};

	class ItemActions {
		class RemovePSO1 {
			text = "$STR_DZ_ATT_PSO1_RMVE";
			script = "; ['DZE_Item_Att_PSO1',_id,'DZE_Wep_AK74_GL_SD'] call player_removeAttachment";
		};
		class RemoveGL {
			text = "$STR_DZ_ATT_GP25_RMVE";
			script = "; ['DZE_Item_Att_GP25',_id,'DZE_Wep_AK74_PSO1_SD'] call player_removeAttachment";
		};
		class RemoveSuppressor {
			text = "$STR_ATTACHMENT_RMVE_Silencer";
			script = "; ['DZE_Item_Att_Sup_545',_id,'DZE_Wep_AK74_PSO1_GL'] call player_removeAttachment";
		};
	};
};

class AKS_74;
class DZE_Wep_AKS74: AKS_74 {
	displayName = "$STR_DZE_WEP_AKS74_NAME";
	descriptionShort = "$STR_DZE_WEP_AKS74_DESC";
	modes[] = {"Single","Burst","FullAuto"};

	AK74_Magazines
	class Attachments {
		DZE_Item_Att_Kobra = "DZE_Wep_AKS74_Kobra";
		DZE_Item_Att_PSO1 = "DZE_Wep_AKS74_PSO1";
		DZE_Item_Att_NSPU = "DZE_Wep_AKS74_NSPU";
		DZE_Item_Att_TWS = "DZE_Wep_AKS74_TWS";
	};

	class ItemActions {};
};

class AKS_74_kobra;
class DZE_Wep_AKS74_Kobra: AKS_74_kobra {
	displayName = "$STR_DZE_WEP_AKS74_KOBRA_NAME";
	descriptionShort = "$STR_DZE_WEP_AKS74_KOBRA_DESC";
	modes[] = {"Single","Burst","FullAuto"};

	AK74_Magazines

	class Attachments {};

	class ItemActions {
		class RemoveKobra {
			text = "$STR_DZ_ATT_KOBRA_RMVE";
			script = "; ['DZE_Item_Att_Kobra',_id,'DZE_Wep_AKS74'] call player_removeAttachment";
		};
	};
};

class AKS_74_pso;
class DZE_Wep_AKS74_PSO1: AKS_74_pso {
	displayName = "$STR_DZE_WEP_AKS74_PSO1_NAME";
	descriptionShort = "$STR_DZE_WEP_AKS74_PSO1_DESC";
	modes[] = {"Single","Burst","FullAuto"};

	AK74_Magazines

	class Attachments {};

	class ItemActions {
		class RemovePSO1 {
			text = "$STR_DZ_ATT_PSO1_RMVE";
			script = "; ['DZE_Item_Att_PSO1',_id,'DZE_Wep_AKS74'] call player_removeAttachment";
		};
	};
};

class AKS_74_NSPU;
class DZE_Wep_AKS74_NSPU: AKS_74_NSPU {
	displayName = "$STR_DZE_WEP_AKS74_NSPU_NAME";
	descriptionShort = "$STR_DZE_WEP_AKS74_NSPU_DESC";
	modes[] = {"Single","Burst","FullAuto"};

	AK74_Magazines

	class Attachments {};

	class ItemActions {
		class RemoveNSPU {
			text = "$STR_DZ_ATT_NSPU_RMVE";
			script = "; ['DZE_Item_Att_NSPU',_id,'DZE_Wep_AKS74'] call player_removeAttachment";
		};
	};
};

class AKS_74_GOSHAWK;
class DZE_Wep_AKS74_TWS: AKS_74_GOSHAWK {
	displayName = "$STR_DZE_WEP_AKS74_TWS_NAME";
	descriptionShort = "$STR_DZE_WEP_AKS74_TWS_DESC";
	modes[] = {"Single","Burst","FullAuto"};

	AK74_Magazines

	class Attachments {};

	class ItemActions {
		class RemoveNSPU {
			text = "$STR_ATTACHMENT_RMVE_TWS";
			script = "; ['DZE_Item_Att_TWS',_id,'DZE_Wep_AKS74'] call player_removeAttachment";
		};
	};
};

#undef AK74_Magazines
#undef AK74_SD_Magazines
