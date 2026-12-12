#define L115A3_Magazines magazines[] = {\
	"DZE_Mag_5Rnd_86x70_L115A1"\
};

class DZE_Wep_L115A3_Base : Rifle {
	scope = 2;
	displayName = "$STR_DZE_WEP_L115A3_BASE_NAME";
	descriptionShort = "$STR_DZE_WEP_L115A3_BASE_DESC";
	modelOptics = "\ca\Weapons_baf\LRR_optic";
	weaponInfoType = "RscWeaponZeroing";

	L115A3_Magazines

	handAnim[] = {"OFP2_ManSkeleton","\Ca\weapons\data\Anim\M24.rtm"};

	dexterity = 1.7;
	initSpeed = 936;

	optics = true;
	visionMode[] = {"Normal"};
	discreteDistance[] = {100,200,300,400,500,600,700,800,1000,1200,1400};
	discreteDistanceInitIndex = 2;
	opticsPPEffects[] = {"OpticsCHAbera1","OpticsBlur1"};
	opticsFlare = true;
	opticsDisablePeripherialVision = true;
	opticsZoomMin = 0.0498; distanceZoomMin = 400;
	opticsZoomMax = 0.15; 	distanceZoomMax = 120;
	discretefov[] = {0.0755,0.0249};
	discreteInitIndex = 0;

	modes[] = {"Single"};

	class Single : Mode_SemiAuto {
		recoil = "recoil_single_primary_2outof10";
		recoilProne = "recoil_single_primary_prone_2outof10";
		dispersion = 0.00018;
		soundContinuous = 0;
		reloadTime = 2;
		backgroundReload = true;
		begin1[] = {"ca\sounds_baf\weapons\AS50_rel", db9, 1,1300};
		soundBegin[] = {begin1,1};
		minRange = 2;
		minRangeProbab = 0.10;
		midRange = 250;
		midRangeProbab = 0.7;
		maxRange = 1500;
		maxRangeProbab = 0.05;
	};
};

class DZE_Wep_L115A3 : DZE_Wep_L115A3_Base {
	displayName = "$STR_DZE_WEP_L115A3_NAME";
	descriptionShort = "$STR_DZE_WEP_L115A3_DESC";
	model = "\ca\weapons_BAF\LRR_scoped_BAF";
	picture = "\dayz_epoch_c\icons\weapons\L115Tan.paa";
};

class DZE_Wep_L115A3_2 : DZE_Wep_L115A3 {
	displayName = "$STR_DZE_WEP_L115A3_2_NAME";
	descriptionShort = "$STR_DZE_WEP_L115A3_2_DESC";
    model = "\ca\weapons_BAF\LRR_scoped_w_BAF";
	picture = "\dayz_epoch_c\icons\weapons\L115Green.paa";
};

#undef L115A3_Magazines
