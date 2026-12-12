//P90
class DZE_Mag_50Rnd_57x28_P90: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_MAG_50RND_57X28_P90_NAME";
	descriptionShort = "$STR_DZE_MAG_50RND_57X28_P90_DESC";
	model = "\RH_smg\mags\mag_p90.p3d";
	picture = "\dayz_epoch_c\icons\magazines\m_p90.paa";
	ammo = "B_57x28_Ball";
	cartridgeName = "5.7x28";
	count = 50;
	class ItemActions {
		COMBINE_MAG
	};
};

class DZE_Mag_50Rnd_57x28_P90_SD: DZE_Mag_50Rnd_57x28_P90 {
	displayName = "$STR_DZE_MAG_50RND_57X28_P90_SD_NAME";
	descriptionShort = "$STR_DZE_MAG_50RND_57X28_P90_SD_DESC";
	picture = "\dayz_epoch_c\icons\magazines\m_p90_sd.paa";
	ammo = "B_57x28_SD";
	cartridgeName = "5.7x28_SD";
};