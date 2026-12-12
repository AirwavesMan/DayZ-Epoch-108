#define M200CheyTac_Magazines magazines[] = {\
	"DZE_Mag_5Rnd_408_CheyTac"\
};

#define M200CheyTac_SD_Magazines magazines[] = {\
	"DZE_Mag_5Rnd_408_CheyTac_SD"\
};

class DZE_Wep_M200_CheyTac: m107 {
	scope = 2;
	displayName = "$STR_DZE_WEP_M200_CHEYTAC_NAME";
	descriptionShort = "$STR_DZE_WEP_M200_CHEYTAC_DESC";
	model = "\z\addons\dayz_epoch_w\m200\h4_cheytac.p3d";
	picture = "\dayz_epoch_c\icons\weapons\icon_m200.paa";
	UiPicture = "\CA\weapons\data\Ico\i_sniper_CA.paa";
	modelOptics = "\ca\Weapons\2Dscope_MilDot_14";
	recoil = "recoil_single_primary_9outof10";
	recoilProne = "recoil_single_primary_prone_7outof10";
	weaponInfoType = "RscWeaponZeroing";
	type = 1;
	canlock	= 0;
	M200CheyTac_Magazines
	handAnim[] = {"OFP2_ManSkeleton","\Ca\weapons_E\Data\Anim\M107b.rtm"};
	opticsPPEffects[] = {"OpticsCHAbera1","OpticsBlur1"};
	opticsFlare = 1;
	opticsDisablePeripherialVision = 1;
	opticsZoomInit = 0.0553;
	opticsZoomMin = 0.0178;
	distanceZoomMin = 500;
	opticsZoomMax = 0.0553;
	distanceZoomMax = 200;
	autoFire = 0;
	begin1[] = {"\dayz_epoch_c\sounds\weapons\m200_shot",2.51189,1,1300};
	soundBegin[] = {"begin1",1};
	reloadMagazineSound[] = {"\ca\sounds\weapons\rifles\reload-m16-2",0.0316228,1,20};
	reloadTime = 0.5;
	dispersion = 0.0005;
	minRange = 0;
	minRangeProbab = 0.1;
	midRange = 1600;
	midRangeProbab = 0.7;
	maxRange = 2400;
	maxRangeProbab = 0.05;
	dexterity = 0.45;
	hiddenSelections[] = {"camo"};
	hiddenSelectionsTextures[] = {"\z\addons\dayz_epoch_w\m200\data\dze_m200_co.paa"};
	class Library {
		libTextDesc = "The CheyTac Intervention is an American bolt-action sniper rifle manufactured by CheyTac LLC, which can also be classified as an anti-materiel rifle.<br/> It is fed by a 7-round detachable single-stack magazine containing .408 cartridges and its effective range is around 2500m.";
	};
	htMin = 1;
	htMax = 420;
	afMax = 0;
	mfMax = 0;
	mFact = 1;
	tBody = 100;
	class OpticsModes {
		class StepScope {
			memoryPointCamera = "Konec hlavne";
			cameraDir = "";
			opticsID = 1;
			useModelOptics = 1;
			opticsPPEffects[] = {"OpticsCHAbera1","OpticsBlur1"};
			opticsZoomInit = 0.0553;
			opticsZoomMin = 0.0178;
			distanceZoomMin = 500;
			opticsZoomMax = 0.0553;
			distanceZoomMax = 200;
			opticsFlare = 1;
			opticsDisablePeripherialVision = 1;
			visionMode[] = {"Normal"};
			discreteDistance[] = {300,400,500,600,700,800,900,1000,1100,1200,1300,1400,1600,1800};
			discreteDistanceInitIndex = 1;
		};
	};
};

class DZE_Wep_M200_CheyTac_SD: DZE_Wep_M200_CheyTac {
	displayName = "$STR_DZE_WEP_M200_CHEYTAC_SD_NAME";
	descriptionShort = "$STR_DZE_WEP_M200_CHEYTAC_SD_DESC";
	model = "\z\addons\dayz_epoch_w\m200\h4_cheytac_sd.p3d";
	picture = "\dayz_epoch_c\icons\weapons\icon_m200sd.paa";
	M200CheyTac_SD_Magazines
	begin1[] = {"\dayz_epoch_c\sounds\weapons\m200sd_shot",2.51189,1,80};
};

#undef M200CheyTac_Magazines
#undef M200CheyTac_SD_Magazines
