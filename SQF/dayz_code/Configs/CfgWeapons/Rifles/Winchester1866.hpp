#define Winchester1866_Magazines magazines[] = {\
	"DZE_Mag_15Rnd_W1866_Slug"\
};

class DZE_Wep_Winchester1866_Base : Rifle {
	scope = 2;
	descriptionShort = "$STR_DZ_WPN_W1866_DESC";

	Winchester1866_Magazines

	handAnim[] = {"OFP2_ManSkeleton", "\Ca\weapons_E\Data\Anim\LeeEnfield.rtm"};

	distanceZoomMin = 100;
	distanceZoomMax = 100;

	modes[] = {"Single"};

	class Single : Mode_SemiAuto {
		recoil = "recoil_single_primary_9outof10";
		recoilProne = "recoil_single_primary_prone_8outof10";
		dispersion = 0.003;
		soundContinuous = 0;
		reloadTime = 0.5;
		reloadMagazineSound[] = {"\ca\sounds\weapons\rifles\M1014-reload", 0.316228, 1, 20};
		begin1[] = {"dayz_epoch_c\sounds\weapons\winchester_shot", 1.77828, 1, 1000};
		soundBegin[] = {"begin1", 1};
		drySound[] = {"ca\sounds\weapons\rifles\dry", 0.01, 1, 10};
	};
};

class DZE_Wep_Winchester1866 : DZE_Wep_Winchester1866_Base {
	displayname = "$STR_DZ_WPN_W1866_NAME";
	model = "\dayz_weapons\models\Winchester1866.p3d";
	picture = "\dayz_weapons\textures\equip_winchester1866_CA.paa";
};

#undef Winchester1866_Magazines
