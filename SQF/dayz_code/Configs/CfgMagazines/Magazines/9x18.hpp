class 8Rnd_9x18_Makarov;
class DZE_Mag_8Rnd_9x18_Makarov : 8Rnd_9x18_Makarov {
	displayName = "$STR_DZE_MAG_8RND_9X18_MAKAROV_NAME";
	descriptionShort = "$STR_DZE_MAG_8RND_9X18_MAKAROV_DESC";
	model = "\ca\CommunityConfigurationProject_E\Gameplay_ActualModelsOfWeaponMagazinesVisibleOnTheGround\p3d\8Rnd_9x18_Makarov.p3d";
	class ItemActions {
		COMBINE_MAG
	};
};

class 8Rnd_9x18_MakarovSD;
class DZE_Mag_8Rnd_9x18_Makarov_SD : 8Rnd_9x18_MakarovSD {
	displayName = "$STR_DZE_MAG_8RND_9X18_MAKAROV_SD_NAME";
	descriptionShort = "$STR_DZE_MAG_8RND_9X18_MAKAROV_SD_DESC";
	picture = "\z\addons\dayz_communityweapons\magazines\data\m_makarovsd_ca.paa";
	model = "\ca\CommunityConfigurationProject_E\Gameplay_ActualModelsOfWeaponMagazinesVisibleOnTheGround\p3d\8Rnd_9x18_Makarov.p3d";
	class ItemActions {
		COMBINE_MAG
	};
};

class DZE_Mag_20Rnd_9x18_APS : DZE_Mag_8Rnd_9x18_Makarov {
	displayName = "$STR_DZE_MAG_20RND_9X18_APS_NAME";
	descriptionShort = "$STR_DZE_MAG_20RND_9X18_APS_DESC";
	count = 20;
};

class DZE_Mag_20Rnd_9x18_APS_SD : DZE_Mag_8Rnd_9x18_Makarov_SD {
	displayName = "$STR_DZE_MAG_20RND_9X18_APS_SD_NAME";
	descriptionShort = "$STR_DZE_MAG_20RND_9X18_APS_SD_DESC";
	count = 20;
};