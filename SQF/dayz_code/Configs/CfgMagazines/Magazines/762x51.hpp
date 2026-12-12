class 20Rnd_762x51_FNFAL;
class DZE_Mag_20Rnd_762x51_FNFAL : 20Rnd_762x51_FNFAL {
	displayName = "$STR_DZE_MAG_20RND_762X51_FNFAL_NAME";
	descriptionShort = "$STR_DZE_MAG_20RND_762X51_FNFAL_DESC";
	picture = "\z\addons\dayz_epoch_w\magazine\ui\m_fnfal_mag.paa";
    model = "\z\addons\dayz_epoch_w\magazine\dze_fnFal_mag.p3d";
	cartridgeName = "762x51";
	class ItemActions {
		COMBINE_MAG
	};
};

class DZE_Mag_20Rnd_762x51_G3 : DZE_Mag_20Rnd_762x51_FNFAL {
	displayName = "$STR_DZE_MAG_20RND_762X51_G3_NAME";
	descriptionShort = "$STR_DZE_MAG_20RND_762X51_G3_DESC";
	picture	= "\z\addons\dayz_epoch_w\g3\data\m_g3_CA.paa";
	model = "\z\addons\dayz_epoch_w\g3\h4g3_mag.p3d";
};

class 20Rnd_762x51_DMR;
class DZE_Mag_20Rnd_762x51_DMR : 20Rnd_762x51_DMR {
	displayName = "$STR_DZE_MAG_20RND_762X51_DMR_NAME";
	descriptionShort = "$STR_DZE_MAG_20RND_762X51_DMR_DESC";
	model = "\dayz_equip\models\mag20.p3d";
	picture = "\dayz_epoch_c\icons\magazines\m_us_dmr_ca.paa";
	cartridgeName = "762x51";
	class ItemActions {
		COMBINE_MAG

		class ReloadMag {
			text = "$STR_MAG_SPLIT_4X5M24";
			script = "spawn player_reloadMag;";
			use[] = {"DZE_Mag_20Rnd_762x51_DMR"};
			output[] = {"DZE_Mag_5Rnd_762x51_M24", "DZE_Mag_5Rnd_762x51_M24", "DZE_Mag_5Rnd_762x51_M24", "DZE_Mag_5Rnd_762x51_M24"};
		};
	};
};

class DZE_Mag_20Rnd_762x51_DMR_SD : DZE_Mag_20Rnd_762x51_DMR {
	displayName = "$STR_DZE_MAG_20RND_762X51_DMR_SD_NAME";
	descriptionShort = "$STR_DZE_MAG_20RND_762X51_DMR_SD_DESC";
	picture = "\dayz_epoch_c\icons\magazines\m_us_dmr_ca_sd.paa";
	ammo = "Rem_762x51_SD";
	cartridgeName = "762x51_SD";
	class ItemActions {
		COMBINE_MAG
		delete ReloadMag;
	};
};

class 5Rnd_762x51_M24;
class DZE_Mag_5Rnd_762x51_M24 : 5Rnd_762x51_M24 {
	displayName = "$STR_DZE_MAG_5RND_762X51_M24_NAME";
	descriptionShort = "$STR_DZE_MAG_5RND_762X51_M24_DESC";
	model = "\dayz_equip\models\mag5rnd.p3d";
	cartridgeName = "762x51";
	class ItemActions {
		COMBINE_MAG

		class ReloadMag {
			text = "$STR_MAG_CONV_M24_DMR";
			script = "spawn player_reloadMag;";
			use[] = {"DZE_Mag_5Rnd_762x51_M24", "DZE_Mag_5Rnd_762x51_M24", "DZE_Mag_5Rnd_762x51_M24", "DZE_Mag_5Rnd_762x51_M24"};
			output[] = {"DZE_Mag_20Rnd_762x51_DMR"};
		};
	};
};

class 100Rnd_762x51_M240;
class DZE_Mag_100Rnd_762x51_M240 : 100Rnd_762x51_M240 {
	displayName = "$STR_DZE_MAG_100RND_762X51_M240_NAME";
	descriptionShort = "$STR_DZE_MAG_100RND_762X51_M240_DESC";
	cartridgeName = "762x51";
	type = 256;
	class ItemActions {
		COMBINE_MAG
	};
};

class 20Rnd_762x51_B_SCAR;
class DZE_Mag_20Rnd_762x51_B_SCAR : 20Rnd_762x51_B_SCAR {
	displayName = "$STR_DZE_MAG_20RND_762X51_B_SCAR_NAME";
	descriptionShort = "$STR_DZE_MAG_20RND_762X51_B_SCAR_DESC";
	model = "\z\addons\dayz_epoch_w\magazine\dze_mk17_mag.p3d";
	picture = "\dayz_epoch_c\icons\magazines\m_mk17_ca.paa";
	cartridgeName = "762x51";
	class ItemActions {
		COMBINE_MAG
	};
};

class 20Rnd_762x51_SB_SCAR;
class DZE_Mag_20Rnd_762x51_B_SCAR_SD : 20Rnd_762x51_SB_SCAR {
	displayName = "$STR_DZE_MAG_20RND_762X51_B_SCAR_SD_NAME";
	descriptionShort = "$STR_DZE_MAG_20RND_762X51_B_SCAR_SD_DESC";
	model = "\z\addons\dayz_epoch_w\magazine\dze_mk17_mag.p3d";
	picture = "\dayz_epoch_c\icons\magazines\m_mk17sd_ca.paa";
	ammo = "Rem_762x51_SD";
	cartridgeName = "762x51_SD";
	initSpeed = 750;
	class ItemActions {
		COMBINE_MAG
	};
};

class DZE_Mag_10Rnd_762x51_CZ750 : DZE_Mag_5Rnd_762x51_M24 {
	displayName = "$STR_DZE_MAG_10RND_762X51_CZ750_NAME";
	descriptionShort = "$STR_DZE_MAG_10RND_762X51_CZ750_DESC";
	picture = "\Ca\Weapons_ACR\Data\UI\picture_CZ750_mag_CA.paa";
	cartridgeName = "762x51";
	count = 10;
	class ItemActions {
		delete ReloadMag;
		COMBINE_MAG
	};
};

class DZE_Mag_20Rnd_762x51_RSASS: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_MAG_20RND_762X51_RSASS_NAME";
	descriptionShort = "$STR_DZE_MAG_20RND_762X51_RSASS_DESC";
	picture = "\FHQ_Remington\ammo\ui\i_20rndpmag.paa";
	model = "\FHQ_Remington\RSASS\magazine.p3d";
	cartridgeName = "762x51";
	ammo = "Rem_762x51_Ball";
	initSpeed = 900;
	count = 20;
	class ItemActions {
		COMBINE_MAG
	};
};

class DZE_Mag_20Rnd_762x51_RSASS_SD: DZE_Mag_20Rnd_762x51_RSASS {
	displayName = "$STR_DZE_MAG_20RND_762X51_RSASS_SD_NAME";
	descriptionShort = "$STR_DZE_MAG_20RND_762X51_RSASS_SD_DESC";
	picture = "\FHQ_Remington\ammo\ui\i_20rndpmag_sd.paa";
	cartridgeName = "762x51_SD";
	ammo = "Rem_762x51_SD";
	initSpeed = 850;
};

class DZE_Mag_20Rnd_762x51_HK417: DZE_Mag_20Rnd_762x51_RSASS {
	displayName = "$STR_DZE_MAG_20RND_762X51_HK417_NAME";
	descriptionShort = "$STR_DZE_MAG_20RND_762X51_HK417_DESC";
	picture = "\dayz_epoch_c\icons\magazines\m_hk417.paa";
	model = "\z\addons\dayz_epoch_w\magazine\dze_hk417_mag.p3d";
	cartridgeName = "762x51";
	ammo = "Rem_762x51_Ball";
	count = 20;
};

class DZE_Mag_20Rnd_762x51_HK417_SD: DZE_Mag_20Rnd_762x51_HK417 {
	displayName = "$STR_DZE_MAG_20RND_762X51_HK417_SD_NAME";
	descriptionShort = "$STR_DZE_MAG_20RND_762X51_HK417_SD_DESC";
	picture = "\dayz_epoch_c\icons\magazines\m_hk417_sd.paa";
	cartridgeName = "762x51_SD";
	ammo = "Rem_762x51_SD";
	initSpeed = 850;
};

class DZE_Mag_6Rnd_762x51_WA2000: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_MAG_6RND_762X51_WA2000_NAME";
	descriptionShort = "$STR_DZE_MAG_6RND_762X51_WA2000_DESC";
	picture	= "\z\addons\dayz_epoch_w\wa2000\data\m_wa2000_CA.paa";
	model = "\z\addons\dayz_epoch_w\wa2000\h4_wa2000_mag.p3d";
	cartridgeName = "762x51";
	ammo = "Rem_762x51_Ball";
	initSpeed = 900;
	count = 6;
	class ItemActions {
		COMBINE_MAG
	};
};
