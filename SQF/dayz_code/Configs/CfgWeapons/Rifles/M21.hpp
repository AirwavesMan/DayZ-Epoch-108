#define M21_Magazines magazines[] = {\
	"DZE_Mag_20Rnd_762x51_DMR"\
};

#define M21_SD_Magazines magazines[] = {\
	"DZE_Mag_20Rnd_762x51_DMR_SD"\
};

class DZE_Wep_M21: M14_EP1 {
	scope = 2;
	displayName = "$STR_DZE_WEP_M21_NAME";
	descriptionShort = "$STR_DZE_WEP_M21_DESC";
	M21_Magazines

	model = "\RH_m14\RH_m21.p3d";
	picture = "\RH_m14\inv\m21.paa";
	UiPicture = "\CA\weapons\data\Ico\i_regular_CA.paa";
	modelOptics = "\RH_m14\fnc_10x_round_mildot";
	opticsZoomMin = 0.029624;
	opticsZoomMax = 0.08222;
	opticsZoomInit = 0.08222;
	distanceZoomMin = 329;
	distanceZoomMax = 329;
	optics = 1;
	modes[] = {"Single"};

	class Single: Mode_SemiAuto {
		recoil = "M21_Recoil";
		recoilProne = "M21_ProneRecoil";
		begin1[] = {"\RH_m14\Sound\m14.wss",1.778279,1,1000};
		soundBegin[] = {"begin1",1};
		soundBurst = 1;
		soundContinuous = 0;
		multiplier = 1;
		burst = 1;
		dispersion = 7.125e-005;
		reloadTime = 0.1;
		aiRateOfFire = 0.6;
		aiRateOfFireDistance = 550;
		minRange = 2;
		minRangeProbab = 0.1;
		midRange = 500;
		midRangeProbab = 0.7;
		maxRange = 1000;
		maxRangeProbab = 0.05;
	};
};

class DZE_Wep_M21A5: DZE_Wep_M21 {
	displayName = "$STR_DZE_WEP_M21A5_NAME";
	descriptionShort = "$STR_DZE_WEP_M21A5_DESC";
	model = "\RH_mgswp\RH_mk21a5.p3d";
	picture = "\RH_mgswp\inv\mk21a5.paa";
	modelOptics = "\ca\weapons\2Dscope_MilDot_10";
	opticsZoomMin = "0.28778/10";
	opticsZoomMax = "0.28778/10";
	opticsZoomInit = "0.28778/10";
	weaponInfoType = "RscWeaponZeroing";
	handAnim[] = {"OFP2_ManSkeleton","\RH_mgswp\anim\RH_M4cs.rtm"};
	discretefov[] = {};
	discreteInitIndex = 0;
	visionMode[] = {"Normal"};
	distanceZoomMin = 329;
	distanceZoomMax = 329;
	discreteDistance[] = {100,200,300,400,500,600,700,800};
	discreteDistanceInitIndex = 2;
};

class DZE_Wep_M21A5_SD: DZE_Wep_M21A5 {
	displayName = "$STR_DZE_WEP_M21A5_SD_NAME";
	descriptionShort = "$STR_DZE_WEP_M21A5_SD_DESC";
	model = "\RH_mgswp\RH_mk21a5sd.p3d";
	picture = "\RH_mgswp\inv\mk21a5sd.paa";
	M21_SD_Magazines

	class Single: Single {
		begin1[] = {"\RH_mgswp\sound\m14sd",1.0,1,200};
		soundBegin[] = {"begin1",1};
	};
};

#undef M21_SD_Magazines
#undef M21_Magazines
