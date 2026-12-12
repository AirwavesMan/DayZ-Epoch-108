class 7Rnd_45ACP_1911;
class DZE_Mag_7Rnd_45ACP_1911 : 7Rnd_45ACP_1911 {
	displayName = "$STR_DZE_MAG_7RND_45ACP_1911_NAME";
	descriptionShort = "$STR_DZE_MAG_7RND_45ACP_1911_DESC";
	model = "\RH_de\mags\mag_kim.p3d";
	picture = "\dayz_epoch_c\icons\magazines\m_colt.paa";
	cartridgeName = "45ACP";
	class ItemActions {
		COMBINE_MAG

		class ReloadMag {
			text = "$STR_MAG_CONV_45ACP_Revolver";
			script = "spawn player_reloadMag;";
			use[] = {"DZE_Mag_7Rnd_45ACP_1911"};
			output[] = {"DZE_Mag_6Rnd_45ACP"};
		};
	};
};

class 6Rnd_45ACP;
class DZE_Mag_6Rnd_45ACP : 6Rnd_45ACP {
	displayName = "$STR_DZE_MAG_6RND_45ACP_NAME";
	descriptionShort = "$STR_DZE_MAG_6RND_45ACP_DESC";
	model = "\dayz_equip\models\ammo_acp45.p3d";
	cartridgeName = "45ACP";
	class ItemActions {
		COMBINE_MAG

		class ReloadMag {
			text = "$STR_MAG_CONV_45ACP_M1911";
			script = "spawn player_reloadMag;";
			use[] = {"DZE_Mag_6Rnd_45ACP"};
			output[] = {"DZE_Mag_7Rnd_45ACP_1911"};
		};
	};
};

class DZE_Mag_15Rnd_45ACP_USP: DZE_Mag_7Rnd_45ACP_1911 {
	displayName = "$STR_DZE_MAG_15RND_45ACP_USP_NAME";
	descriptionShort = "$STR_DZE_MAG_15RND_45ACP_USP_DESC";
	model = "\RH_de\mags\mag_usp.p3d";
	picture = "\dayz_epoch_c\icons\magazines\m_usp.paa";
	count = 15;
	class ItemActions {
		delete ReloadMag;
		COMBINE_MAG
	};
};
class DZE_Mag_15Rnd_45ACP_USP_SD: DZE_Mag_15Rnd_45ACP_USP {
	displayName = "$STR_DZE_MAG_15RND_45ACP_USP_SD_NAME";
	descriptionShort = "$STR_DZE_MAG_15RND_45ACP_USP_SD_DESC";
	picture = "\dayz_epoch_c\icons\magazines\m_usp_sd.paa";
	ammo = "B_45ACP_SD";
	initSpeed = 278;
};

class DZE_Mag_7Rnd_45ACP_1911_SD: DZE_Mag_15Rnd_45ACP_USP_SD {
	displayName = "$STR_DZE_MAG_7RND_45ACP_1911_SD_NAME";
	descriptionShort = "$STR_DZE_MAG_7RND_45ACP_1911_SD_DESC";
	model = "\RH_de\mags\mag_kim.p3d";
	picture = "\dayz_epoch_c\icons\magazines\m_colt_sd.paa";
	ammo = "B_45ACP_SD";
	count = 7;
};

class DZE_Mag_33Rnd_45ACP_KRISS: DZE_Mag_15Rnd_45ACP_USP {
	displayName = "$STR_DZE_MAG_33RND_45ACP_KRISS_NAME";
	descriptionShort = "$STR_DZE_MAG_33RND_45ACP_KRISS_DESC";
	model = "\RH_smg\mags\mag_kriss30.p3d";
	picture = "\dayz_epoch_c\icons\magazines\m_kriss30.paa";
	count = 33;
	type = 256;
};
class DZE_Mag_33Rnd_45ACP_KRISS_SD: DZE_Mag_33Rnd_45ACP_KRISS {
	displayName = "$STR_DZE_MAG_33RND_45ACP_KRISS_SD_NAME";
	descriptionShort = "$STR_DZE_MAG_33RND_45ACP_KRISS_SD_DESC";
	picture = "\dayz_epoch_c\icons\magazines\m_kriss30_sd.paa";
	ammo = "B_45ACP_SD";
};

class DZE_Mag_25Rnd_45ACP_UMP: DZE_Mag_33Rnd_45ACP_KRISS {
	displayName = "$STR_DZE_MAG_25RND_45ACP_UMP_NAME";
	descriptionShort = "$STR_DZE_MAG_25RND_45ACP_UMP_DESC";
	model = "\RH_smg\mags\mag_ump.p3d";
	picture = "\dayz_epoch_c\icons\magazines\m_ump.paa";
	count = 25;
};
class DZE_Mag_25Rnd_45ACP_UMP_SD: DZE_Mag_25Rnd_45ACP_UMP {
	displayName = "$STR_DZE_MAG_25RND_45ACP_UMP_SD_NAME";
	descriptionShort = "$STR_DZE_MAG_25RND_45ACP_UMP_SD_DESC";
	picture = "\dayz_epoch_c\icons\magazines\m_ump_sd.paa";
	ammo = "B_45ACP_SD";
};