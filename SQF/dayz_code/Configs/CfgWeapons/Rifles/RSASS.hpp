#define RSASS_Magazines magazines[] = {\
	"DZE_Mag_20Rnd_762x51_RSASS"\
};

#define RSASS_SD_Magazines magazines[] = {\
	"DZE_Mag_20Rnd_762x51_RSASS_SD"\
};

class DZE_Wep_RSASS_Base: DMR {
	scope = 0;
	displayName = "$STR_DZE_WEP_RSASS_BASE_NAME";
	descriptionShort = "$STR_DZE_WEP_RSASS_BASE_DESC";
	picture = "\ca\weapons_E\Data\icons\m110_tws_CA.paa";
	UiPicture = "\CA\weapons\data\Ico\i_sniper_CA.paa";
	opticsFlare = "true";
	opticsDisablePeripherialVision = "true";
	backgroundReload = "true";
	modelOptics = "\ca\weapons\2Dscope_MilDot_10";
	weaponInfoType = "RscWeaponZeroing";
	irLaserPos = "laser pos";
	irLaserEnd = "laser dir";
	htMin = 1;
	htMax = 420;
	afMax = 0;
	mfMax = 0;
	mFact = 1;
	tBody = 100;
	opticsZoomMin = 0.0498;
	distanceZoomMin = 400;
	opticsZoomMax = 0.15;
	distanceZoomMax = 120;
	opticsZoomInit = 0.15;
	dexterity = 1.55;
	begin1[] = {"\dayz_epoch_c\sounds\weapons\rsass_shot",10,1,2000};
	soundBegin[] = {"begin1",1};
	drySound[] = {"Ca\Sounds_E\Weapons_E\M110\M110_dry",1,1,20};
	reloadMagazineSound[] = {"Ca\Sounds_E\Weapons_E\M110\M110_reload",1,1,100};
	reloadTime = 2;
	modes[] = {"Single"};
	RSASS_Magazines
	irDistance = 100;
	class Library {
		libTextDesc = "Sniper Rifle<br/>Caliber 7.62x51mm NATO<br/><br/>The Remington Semi Automatic Sniper System is a gas-operated semi-automatic sniper rifle with a chambering for 7.62x51mm. It is produced by Remington Arms in cooperation with JP Enterprises.";
	};
	class Single: Mode_SemiAuto {
		displayName = "";
		recoil = "recoil_single_primary_5outof10";
		recoilProne = "recoil_single_primary_prone_4outof10";
		begin1[] = {"\dayz_epoch_c\sounds\weapons\rsass_shot",10,1,2000};
		soundBegin[] = {"begin1",1};
		reloadMagazineSound[] = {"Ca\Sounds_E\Weapons_E\M110\M110_reload",1,1,100};
		dispersion = 0.00012;
		minRange = 0;
		minRangeProbab = 0.3;
		midRange = 500;
		midRangeProbab = 0.7;
		maxRange = 1000;
		maxRangeProbab = 0.05;
		aiRateOfFire = 10;
		aiRateOfFireDistance = 1000;
	};
	discretefov[] = {0.0755,0.0249};
	class OpticsModes {
		class StepScope {
			memoryPointCamera = "opticsView";
			cameraDir = "";
			opticsID = 1;
			useModelOptics = 1;
			opticsPPEffects[] = {"OpticsCHAbera1","OpticsBlur1"};
			opticsZoomMin = 0.0249;
			opticsZoomMax = 0.0249;
			opticsZoomInit = 0.0249;
			opticsFlare = 1;
			opticsDisablePeripherialVision = 1;
			distanceZoomMin = 300;
			distanceZoomMax = 300;
			visionMode[] = {"Normal"};
			discreteDistance[] = {100,200,300,400,500,600,700,800};
			discreteDistanceInitIndex = 2;
		};
		class Kolimator {
			cameradir = "";
			memorypointcamera = "eye";
			distancezoommax = 300;
			distancezoommin = 300;
			opticsdisableperipherialvision = 0;
			opticsflare = 0;
			opticsid = 2;
			opticsppeffects[] = {"OpticsCHAbera1","OpticsBlur1"};
			opticszoominit = 0.5;
			opticszoommax = 1.1;
			opticszoommin = 0.25;
			usemodeloptics = 0;
			visionmode[] = {};
		};
	};
};
class DZE_Wep_RSASS_SD_Base: DZE_Wep_RSASS_Base {
	displayName = "$STR_DZE_WEP_RSASS_SD_BASE_NAME";
	descriptionShort = "$STR_DZE_WEP_RSASS_SD_BASE_DESC";
	RSASS_SD_Magazines
	class Single: Single {
		begin1[] = {"\dayz_epoch_c\sounds\weapons\rsass_sd_shot",2.51189,1,50};
		soundBegin[] = {"begin1",1};
	};
};

class DZE_Wep_RSASS: DZE_Wep_RSASS_Base {
	scope = 2;
	displayName = "$STR_DZE_WEP_RSASS_NAME";
	descriptionShort = "$STR_DZE_WEP_RSASS_DESC";
	model = "\fhq_remington\rsass\rsass.p3d";
	picture = "\fhq_remington\rsass\icons\rsass.paa";
	opticsZoomInit = 0.0293;
	distanceZoomMin = 300;
	opticsZoomMin = 0.0293;
	distanceZoomMax = 300;
	opticsZoomMax = 0.0293;
};

class DZE_Wep_RSASS_TWS: DZE_Wep_RSASS_Base {
	scope = 2;
	displayName = "$STR_DZE_WEP_RSASS_TWS_NAME";
	descriptionShort = "$STR_DZE_WEP_RSASS_TWS_DESC";
	model = "\fhq_remington\rsass\rsass_tws.p3d";
	picture = "\fhq_remington\rsass\icons\rsass_tws.paa";
	weaponInfoType = "RscWeaponZeroing";
	opticsFlare = "true";
	opticsDisablePeripherialVision = "true";
	modelOptics = "\Ca\weapons_E\HWTS_optic.p3d";
	opticsPPEffects[] = {};
	visionMode[] = {"Ti"};
	thermalMode[] = {0,1};

	class OpticsModes {
		class HTWS {
			useModelOptics = "true";
			memoryPointCamera = "eye";
			opticsFlare = "true";
			opticsDisablePeripherialVision = "true";
			cameraDir = "";
			opticsID = 1;
			opticsZoomMin = 0.0249;
			distanceZoomMin = 400;
			opticsZoomMax = 0.0755;
			distanceZoomMax = 120;
			opticsZoomInit = 0.0755;
			opticsPPEffects[] = {};
			visionMode[] = {"Ti"};
			thermalMode[] = {0,1};
			discretefov[] = {0.0755,0.0249};
			discreteInitIndex = 0;
			discreteDistance[] = {100,200,300,400,500,600,700,800};
			discreteDistanceInitIndex = 2;
		};
		class Kolimator {
			cameradir = "";
			memorypointcamera = "eye";
			distancezoommax = 300;
			distancezoommin = 300;
			opticsdisableperipherialvision = 0;
			opticsflare = 0;
			opticsid = 2;
			opticsppeffects[] = {"OpticsCHAbera1","OpticsBlur1"};
			opticszoominit = 0.5;
			opticszoommax = 1.1;
			opticszoommin = 0.25;
			usemodeloptics = 0;
			visionmode[] = {};
		};
	};
};
class DZE_Wep_RSASS_SD: DZE_Wep_RSASS_SD_Base {
	scope = 2;
	displayName = "$STR_DZE_WEP_RSASS_SD_NAME";
	descriptionShort = "$STR_DZE_WEP_RSASS_SD_DESC";
	model = "\fhq_remington\rsass\rsass_sd.p3d";
	picture = "\fhq_remington\rsass\icons\rsass_sd.paa";
	opticsZoomInit = 0.0293;
	distanceZoomMin = 300;
	opticsZoomMin = 0.0293;
	distanceZoomMax = 300;
	opticsZoomMax = 0.0293;
};

class DZE_Wep_RSASS_TWS_SD: DZE_Wep_RSASS_SD_Base {
	scope = 2;
	displayName = "$STR_DZE_WEP_RSASS_TWS_SD_NAME";
	descriptionShort = "$STR_DZE_WEP_RSASS_TWS_SD_DESC";
	model = "\fhq_remington\rsass\rsass_tws_sd.p3d";
	picture = "\fhq_remington\rsass\icons\rsass_tws_sd.paa";
	weaponInfoType = "RscWeaponZeroing";
	opticsFlare = "true";
	opticsDisablePeripherialVision = "true";
	modelOptics = "\Ca\weapons_E\HWTS_optic.p3d";
	opticsPPEffects[] = {};
	visionMode[] = {"Ti"};
	thermalMode[] = {0,1};
	class OpticsModes {
		class HTWS {
			useModelOptics = "true";
			memoryPointCamera = "eye";
			opticsFlare = "true";
			opticsDisablePeripherialVision = "true";
			cameraDir = "";
			opticsID = 1;
			opticsZoomMin = 0.0249;
			distanceZoomMin = 400;
			opticsZoomMax = 0.0755;
			distanceZoomMax = 120;
			opticsZoomInit = 0.0755;
			opticsPPEffects[] = {};
			visionMode[] = {"Ti"};
			thermalMode[] = {0,1};
			discretefov[] = {0.0755,0.0249};
			discreteInitIndex = 0;
			discreteDistance[] = {100,200,300,400,500,600,700,800};
			discreteDistanceInitIndex = 2;
		};
		class Kolimator {
			cameradir = "";
			memorypointcamera = "eye";
			distancezoommax = 300;
			distancezoommin = 300;
			opticsdisableperipherialvision = 0;
			opticsflare = 0;
			opticsid = 2;
			opticsppeffects[] = {"OpticsCHAbera1","OpticsBlur1"};
			opticszoominit = 0.5;
			opticszoommax = 1.1;
			opticszoommin = 0.25;
			usemodeloptics = 0;
			visionmode[] = {};
		};
	};
};

#undef RSASS_Magazines
#undef RSASS_SD_Magazines
