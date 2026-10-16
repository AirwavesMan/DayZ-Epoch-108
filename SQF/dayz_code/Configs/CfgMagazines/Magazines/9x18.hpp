class 8Rnd_9x18_Makarov;
class DZE_Mag_8Rnd_9x18_Makarov : 8Rnd_9x18_Makarov {
	displayName = "$STR_DZ_MAG_8RND_9X18_PM_NAME";
	model = "\ca\CommunityConfigurationProject_E\Gameplay_ActualModelsOfWeaponMagazinesVisibleOnTheGround\p3d\8Rnd_9x18_Makarov.p3d";
	class ItemActions {
		COMBINE_MAG
	};
};

class 8Rnd_9x18_MakarovSD;
class DZE_Mag_8Rnd_9x18_MakarovSD : 8Rnd_9x18_MakarovSD {
	displayName = "$STR_DZ_MAG_8RND_9X18_PMSD_NAME";
	picture = "\z\addons\dayz_communityweapons\magazines\data\m_makarovsd_ca.paa";
	model = "\ca\CommunityConfigurationProject_E\Gameplay_ActualModelsOfWeaponMagazinesVisibleOnTheGround\p3d\8Rnd_9x18_Makarov.p3d";
	class ItemActions {
		COMBINE_MAG
	};
};

class DZE_Mag_20Rnd_9x18_APS : DZE_Mag_8Rnd_9x18_Makarov {
	displayName = "$STR_DZ_MAG_20RND_APS_NAME";
	descriptionShort = "$STR_DZ_MAG_20RND_APS_DESC";
	count = 20;
};

class DZE_Mag_20Rnd_9x18_APSSD : DZE_Mag_8Rnd_9x18_MakarovSD {
	displayName = "$STR_DZ_MAG_20RND_APSSD_NAME";
	descriptionShort = "$STR_DZ_MAG_20RND_APSSD_DESC";
	count = 20;
};