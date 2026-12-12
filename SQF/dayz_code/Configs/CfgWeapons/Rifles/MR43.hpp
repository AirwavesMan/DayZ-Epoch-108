#define MR43_Magazines magazines[] = {\
	"DZE_Mag_2Rnd_12Gauge_Buck",\
	"DZE_Mag_2Rnd_12Gauge_Slug"\
};

class DZE_Wep_MR43_Base : Rifle {
	scope = 2;
	displayName = "$STR_DZE_WEP_MR43_BASE_NAME";
	descriptionShort = "$STR_DZE_WEP_MR43_BASE_DESC";

	MR43_Magazines

	handAnim[] = {"OFP2_ManSkeleton", "\Ca\weapons_E\Data\Anim\LeeEnfield.rtm"};

	distanceZoomMin = 100;
	distanceZoomMax = 100;

	modes[] = {"Single","Double"};

	class Single : Mode_SemiAuto {
		recoil = "recoil_single_primary_9outof10";
		recoilProne = "recoil_single_primary_prone_8outof10";
		dispersion = 0.003;
		soundContinuous = 0;
		reloadTime = 0.01;
		reloadMagazineSound[] = {"\ca\sounds\weapons\rifles\M1014-reload", 0.316228, 1, 20};
		DB_shotgun_1[] = {"dayz_weapons\sounds\DB_shotgun_1", 1.77828, 1, 1000};
		soundBegin[] = {"DB_shotgun_1", 1};
		drySound[] = {"ca\sounds\weapons\rifles\dry", 0.01, 1, 10};
	};
	class Double : Mode_Burst {
		displayName = "$STR_DZE_WEP_MR43_DSMODE_NAME";
		recoil = "recoil_single_primary_9outof10";
		recoilProne = "recoil_single_primary_prone_8outof10";
		dispersion = 0.003;
		soundContinuous = 0;
		reloadTime = 0.001;
		ffCount = 2;
		reloadMagazineSound[] = {"\ca\sounds\weapons\rifles\M1014-reload", 0.316228, 1, 20};
		DB_shotgun_1[] = {"dayz_weapons\sounds\DB_shotgun_1", 1.77828, 1, 1000};
		soundBegin[] = {"DB_shotgun_1", 1};
		drySound[] = {"ca\sounds\weapons\rifles\dry", 0.01, 1, 10};
	};
};

class DZE_Wep_MR43 : DZE_Wep_MR43_Base {
	displayName = "$STR_DZE_WEP_MR43_NAME";
	descriptionShort = "$STR_DZE_WEP_MR43_DESC";
	model = "\dayz_weapons\models\mr43.p3d";
	picture = "\dayz_weapons\textures\equip_mr43_CA.paa";
};

#undef MR43_Magazines
