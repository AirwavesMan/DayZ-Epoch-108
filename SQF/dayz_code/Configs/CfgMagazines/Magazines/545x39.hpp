class 30Rnd_545x39_AK;
class DZE_Mag_30Rnd_545x39_AK : 30Rnd_545x39_AK {
	displayName = "$STR_DZE_MAG_30RND_545X39_AK_NAME";
	descriptionShort = "$STR_DZE_MAG_30RND_545X39_AK_DESC";
	picture = "\z\addons\dayz_communityweapons\magazines\data\m_ak74_ca.paa";
	model = "\ca\CommunityConfigurationProject_E\Gameplay_ActualModelsOfWeaponMagazinesVisibleOnTheGround\p3d\30Rnd_545x39_AK.p3d";
	cartridgeName = "545x39";
	class ItemActions {
		COMBINE_MAG
	};
};

class DZE_Mag_60Rnd_545x39_AK_Taped : DZE_Mag_30Rnd_545x39_AK {
	displayName = "$STR_DZE_MAG_60RND_545X39_AK_TAPED_NAME";
	descriptionShort = "$STR_DZE_MAG_60RND_545X39_AK_TAPED_DESC";
	picture = "\dayz_epoch_c\icons\magazines\m_ak74_taped.paa";
    model = "\z\addons\dayz_epoch_w\magazine\dze_ak47_twinmag.p3d";
	count = 60;
};

class 30Rnd_545x39_AKSD;
class DZE_Mag_30Rnd_545x39_AK_SD : 30Rnd_545x39_AKSD {
	displayName = "$STR_DZE_MAG_30RND_545X39_AK_SD_NAME";
	descriptionShort = "$STR_DZE_MAG_30RND_545X39_AK_SD_DESC";
	picture = "\z\addons\dayz_communityweapons\magazines\data\m_ak74sd_ca.paa";
	model = "\ca\CommunityConfigurationProject_E\Gameplay_ActualModelsOfWeaponMagazinesVisibleOnTheGround\p3d\30Rnd_545x39_AK.p3d";
	cartridgeName = "545x39_SD";
	initSpeed = 470;
	class ItemActions {
		COMBINE_MAG
	};
};

class DZE_Mag_60Rnd_545x39_AK_Taped_SD : DZE_Mag_30Rnd_545x39_AK_SD {
	displayName = "$STR_DZE_MAG_60RND_545X39_AK_TAPED_SD_NAME";
	descriptionShort = "$STR_DZE_MAG_60RND_545X39_AK_TAPED_SD_DESC";
	picture = "\dayz_epoch_c\icons\magazines\m_ak74_taped_sd.paa";
    model = "\z\addons\dayz_epoch_w\magazine\dze_ak47_twinmag.p3d";
	count = 60;
	initSpeed = 470;
};

class 75Rnd_545x39_RPK;
class DZE_Mag_75Rnd_545x39_RPK : 75Rnd_545x39_RPK {
	displayName = "$STR_DZE_MAG_75RND_545X39_RPK_NAME";
	descriptionShort = "$STR_DZE_MAG_75RND_545X39_RPK_DESC";
	model = "\z\addons\dayz_epoch_w\magazine\dze_RPK_mag.p3d";
	picture = "\CA\weapons\AK\data\equip\M_RPK_74_CA.paa";
	cartridgeName = "545x39";
	count = 75;
	tracersEvery = 4;
	lastRoundsTracer = 4;
	class ItemActions {
		COMBINE_MAG
	};
};