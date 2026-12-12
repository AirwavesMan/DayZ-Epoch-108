//VSS
class 10Rnd_9x39_SP5_VSS;
class DZE_Mag_10Rnd_9x39_SP5_VSS : 10Rnd_9x39_SP5_VSS {
	displayName = "$STR_DZE_MAG_10RND_9X39_SP5_VSS_NAME";
	descriptionShort = "$STR_DZE_MAG_10RND_9X39_SP5_VSS_DESC";
	picture = "\dayz_epoch_c\icons\magazines\m_vssx10_ca.paa";
	model = "\z\addons\dayz_epoch_w\magazine\dze_VSS_vintorez_mag.p3d";
	cartridgeName = "9x39";
	initSpeed = 700;
	class ItemActions {
		COMBINE_MAG
	};
};

class 20Rnd_9x39_SP5_VSS;
class DZE_Mag_20Rnd_9x39_SP5_VSS : 20Rnd_9x39_SP5_VSS {
	displayName = "$STR_DZE_MAG_20RND_9X39_SP5_VSS_NAME";
	descriptionShort = "$STR_DZE_MAG_20RND_9X39_SP5_VSS_DESC";
	picture = "\dayz_epoch_c\icons\magazines\m_vssx20_ca.paa";
	model = "\z\addons\dayz_epoch_w\magazine\dze_VSS_vintorez_mag.p3d";
	cartridgeName = "9x39";
	initSpeed = 700;
	class ItemActions {
		COMBINE_MAG
	};
};

//Groza-9
class DZE_Mag_20Rnd_9x39_Groza9: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_MAG_20RND_9X39_GROZA9_NAME";
	descriptionShort = "$STR_DZE_MAG_20RND_9X39_GROZA9_DESC";
	picture = "\RH_aks\inv\m_oc.paa";
	model = "\RH_aks\mags\mag_oc14.p3d";
	cartridgeName = "9x39";
	ammo = "B_9x39_OC14_Ball";
	count = 20;
	class ItemActions {
		COMBINE_MAG
	};
};

class DZE_Mag_20Rnd_9x39_Groza9_SD: DZE_Mag_20Rnd_9x39_Groza9 {
	displayName = "$STR_DZE_MAG_20RND_9X39_GROZA9_SD_NAME";
	descriptionShort = "$STR_DZE_MAG_20RND_9X39_GROZA9_SD_DESC";
	picture = "\dayz_epoch_c\icons\magazines\m_oc_sd.paa";
	cartridgeName = "9x39_SD";
	ammo = "B_9x39_OC14_SD";
};

