#define Remington870_Magazines magazines[] = {\
	"DZE_Mag_8Rnd_12Gauge_Slug",\
	"DZE_Mag_8Rnd_12Gauge_Buck",\
	"DZE_Mag_2Rnd_12Gauge_Slug",\
	"DZE_Mag_2Rnd_12Gauge_Buck"\
};

#define R870_FLASHLIGHT class FlashLight {\
	position = "flash dir";\
	direction = "flash";\
	color[] = {0.9, 0.9, 0.7, 0.9};\
	ambient[] = {0.1, 0.1, 0.1, 1.0};\
	angle = 30;\
	scale[] = {1, 1, 0.5};\
	brightness = 0.1;\
}

#define R870_MFLASHLIGHT class FlashLight {\
	position = "flash dir";\
	direction = "flash";\
	color[] = {0.9, 0.0, 0.0, 0.9};\
	ambient[] = {0.1, 0.0, 0.0, 1.0};\
	angle = 30;\
	scale[] = {1, 1, 0.5};\
	brightness = 0.08;\
}

class DZE_Wep_Remington870_Base : Rifle {
	scope = 2;
	displayName = "$STR_DZE_WEP_REMINGTON870_BASE_NAME";
	descriptionShort = "$STR_DZE_WEP_REMINGTON870_BASE_DESC";

	Remington870_Magazines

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
		begin1[] = {"\dayz_epoch_c\sounds\weapons\shotgun_0", 1.77828, 1, 1000};
		begin2[] = {"\dayz_epoch_c\sounds\weapons\shotgun_1", 1.77828, 1, 1000};
		begin3[] = {"\dayz_epoch_c\sounds\weapons\shotgun_2", 1.77828, 1, 1000};
		soundBegin[] = {"begin1", 0.33, "begin2", 0.33, "begin3", 0.33};
		drySound[] = {"ca\sounds\weapons\rifles\dry", 0.01, 1, 10};
	};
};

class DZE_Wep_Remington870 : DZE_Wep_Remington870_Base {
	displayName = "$STR_DZE_WEP_REMINGTON870_NAME";
	descriptionShort = "$STR_DZE_WEP_REMINGTON870_DESC";
	model = "\dayz_weapons\models\Remington870.p3d";
	picture = "\dayz_weapons\textures\equip_remington870_CA.paa";

	class Attachments {
		DZE_Item_Att_FL = "DZE_Wep_Remington870_FL";
		DZE_Item_Att_MFL = "DZE_Wep_Remington870_MFL";
	};
};

class DZE_Wep_Remington870_FL : DZE_Wep_Remington870 {
	displayName = "$STR_DZE_WEP_REMINGTON870_FL_NAME";
	descriptionShort = "$STR_DZE_WEP_REMINGTON870_FL_DESC";
	model = "\dayz_weapons\models\Remington870_lamp.p3d";

	R870_FLASHLIGHT;

	class Attachments {};

	class ItemActions {
		class RemoveFlashlight {
			text = "$STR_DZ_ATT_FL_RFL_RMVE";
			script = "; ['DZE_Item_Att_FL',_id,'DZE_Wep_Remington870'] call player_removeAttachment";
		};
	};
};

class DZE_Wep_Remington870_MFL : DZE_Wep_Remington870 {
	displayName = "$STR_DZE_WEP_REMINGTON870_MFL_NAME";
	descriptionShort = "$STR_DZE_WEP_REMINGTON870_MFL_DESC";
	model = "\dayz_weapons\models\Remington870_lamp.p3d";

	R870_MFLASHLIGHT;

	class Attachments {};

	class ItemActions {
		class RemoveFlashlight {
			text = "$STR_DZ_ATT_FL_RFL_RMVE";
			script = "; ['DZE_Item_Att_MFL',_id,'DZE_Wep_Remington870'] call player_removeAttachment";
		};
	};
};

#undef Remington870_Magazines
