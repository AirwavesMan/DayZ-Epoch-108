/* MP5 <-> PDW*/

class 30Rnd_9x19_UZI;
class DZE_Mag_30Rnd_9x19_UZI : 30Rnd_9x19_UZI {
	displayName = "$STR_DZE_MAG_30RND_9X19_UZI_NAME";
	descriptionShort = "$STR_DZE_MAG_30RND_9X19_UZI_DESC";
	model = "\z\addons\dayz_epoch_w\magazine\dze_pdw_mag.p3d";
	cartridgeName = "9x19";
	class ItemActions {
		COMBINE_MAG
	};
};

class 30Rnd_9x19_MP5;
class DZE_Mag_30Rnd_9x19_MP5 : 30Rnd_9x19_MP5 {
	displayName = "$STR_DZE_MAG_30RND_9X19_MP5_NAME";
	descriptionShort = "$STR_DZE_MAG_30RND_9X19_MP5_DESC";
	cartridgeName = "9x19";
	class ItemActions {
		COMBINE_MAG
	};
};

class 30Rnd_9x19_UZI_SD;
class DZE_Mag_30Rnd_9x19_UZI_SD : 30Rnd_9x19_UZI_SD {
	displayName = "$STR_DZE_MAG_30RND_9X19_UZI_SD_NAME";
	descriptionShort = "$STR_DZE_MAG_30RND_9X19_UZI_SD_DESC";
	model = "\z\addons\dayz_epoch_w\magazine\dze_pdw_mag.p3d";
	picture = "\dayz_epoch_c\icons\magazines\m_uzisd_ca.paa";
	cartridgeName = "9x19_SD";
	class ItemActions {
		COMBINE_MAG
	};
};

class 30Rnd_9x19_MP5SD;
class DZE_Mag_30Rnd_9x19_MP5_SD : 30Rnd_9x19_MP5SD {
	displayName = "$STR_DZE_MAG_30RND_9X19_MP5_SD_NAME";
	descriptionShort = "$STR_DZE_MAG_30RND_9X19_MP5_SD_DESC";
	model = "\ca\CommunityConfigurationProject_E\Gameplay_ActualModelsOfWeaponMagazinesVisibleOnTheGround\p3d\30Rnd_9x19_MP5.p3d";
	picture = "\z\addons\dayz_communityweapons\magazines\data\m_mp5sd_ca.paa";
	cartridgeName = "9x19_SD";
	class ItemActions {
		COMBINE_MAG
	};
};



/* M9 <-> G17 */

class 15Rnd_9x19_M9;
class DZE_Mag_15Rnd_9x19_M9 : 15Rnd_9x19_M9 {
	displayName = "$STR_DZE_MAG_15RND_9X19_M9_NAME";
	descriptionShort = "$STR_DZE_MAG_15RND_9X19_M9_DESC";
	model = "\ca\CommunityConfigurationProject_E\Gameplay_ActualModelsOfWeaponMagazinesVisibleOnTheGround\p3d\15Rnd_9x19_M9.p3d";
	cartridgeName = "9x19";
	class ItemActions {
		COMBINE_MAG

		class ReloadMag {
			text= "$STR_MAG_CONV_M9_G17";
			script="spawn player_reloadMag;";
			use[]=
			{
				"DZE_Mag_15Rnd_9x19_M9"
			};
			output[]=
			{
				"DZE_Mag_17Rnd_9x19_Glock17"
			};
		};
	};
};

class 17Rnd_9x19_glock17;
class DZE_Mag_17Rnd_9x19_Glock17 : 17Rnd_9x19_glock17 {
	displayName = "$STR_DZE_MAG_17RND_9X19_GLOCK17_NAME";
	descriptionShort = "$STR_DZE_MAG_17RND_9X19_GLOCK17_DESC";
	model = "z\addons\dayz_communityweapons\magazines\g17.p3d";
	picture = "\z\addons\dayz_communityweapons\magazines\data\m_glock17_ca.paa";
	cartridgeName = "9x19";
	class ItemActions {
		COMBINE_MAG

		class ReloadMag {
				text= "$STR_MAG_CONV_G17_M9";
				script="spawn player_reloadMag;";
				use[]=
				{
					"DZE_Mag_17Rnd_9x19_Glock17"
				};
				output[]=
				{
					"DZE_Mag_15Rnd_9x19_M9"
			};
		};
	};
};

class 15Rnd_9x19_M9SD;
class DZE_Mag_15Rnd_9x19_M9_SD : 15Rnd_9x19_M9SD {
	displayName = "$STR_DZE_MAG_15RND_9X19_M9_SD_NAME";
	descriptionShort = "$STR_DZE_MAG_15RND_9X19_M9_SD_DESC";
	picture = "\z\addons\dayz_communityweapons\magazines\data\m_m9sd_ca.paa";
	model = "\ca\CommunityConfigurationProject_E\Gameplay_ActualModelsOfWeaponMagazinesVisibleOnTheGround\p3d\15Rnd_9x19_M9.p3d";
	cartridgeName = "9x19_SD";
	class ItemActions {
		COMBINE_MAG

		class ReloadMag {
			text= "$STR_MAG_CONV_M9_G17";
			script="spawn player_reloadMag;";
			use[] =
			{
				"DZE_Mag_15Rnd_9x19_M9_SD"
			};
			output[] =
			{
				"DZE_Mag_17Rnd_9x19_Glock17_SD"
			};
		};
	};
};

class DZE_Mag_17Rnd_9x19_Glock17_SD : DZE_Mag_15Rnd_9x19_M9_SD {
	displayName = "$STR_DZE_MAG_17RND_9X19_GLOCK17_SD_NAME";
	descriptionShort = "$STR_DZE_MAG_17RND_9X19_GLOCK17_SD_DESC";
	picture = "\z\addons\dayz_communityweapons\magazines\data\m_glock17sd_ca.paa";
	model = "z\addons\dayz_communityweapons\magazines\g17.p3d";
	cartridgeName = "9x19_SD";
	count = 17;
	class ItemActions {
		COMBINE_MAG

		class ReloadMag {
			text= "$STR_MAG_CONV_G17_M9";
			script="spawn player_reloadMag;";
			use[] =
			{
				"DZE_Mag_17Rnd_9x19_Glock17_SD"
			};
			output[] =
			{
				"DZE_Mag_15Rnd_9x19_M9_SD"
			};
		};
	};
};

/* Bizon */

class 64Rnd_9x19_Bizon;
class DZE_Mag_64Rnd_9x19_Bizon : 64Rnd_9x19_Bizon {
	displayName = "$STR_DZE_MAG_64RND_9X19_BIZON_NAME";
	descriptionShort = "$STR_DZE_MAG_64RND_9X19_BIZON_DESC";
	model = "z\addons\dayz_communityweapons\magazines\bizon.p3d";
	cartridgeName = "9x19";
	class ItemActions {
		COMBINE_MAG
	};
};

class 64Rnd_9x19_SD_Bizon;
class DZE_Mag_64Rnd_9x19_Bizon_SD : 64Rnd_9x19_SD_Bizon {
	displayName = "$STR_DZE_MAG_64RND_9X19_BIZON_SD_NAME";
	descriptionShort = "$STR_DZE_MAG_64RND_9X19_BIZON_SD_DESC";
	picture = "\z\addons\dayz_communityweapons\magazines\data\m_bizonsd_ca.paa";
	model = "z\addons\dayz_communityweapons\magazines\bizon.p3d";
	cartridgeName = "9x19_SD";
	class ItemActions {
		COMBINE_MAG
	};
};

/* CZ75 */

class DZE_Mag_18Rnd_9x19_Phantom : DZE_Mag_15Rnd_9x19_M9 {
	displayName = "$STR_DZE_MAG_18RND_9X19_PHANTOM_NAME";
	descriptionShort = "$STR_DZE_MAG_18RND_9X19_PHANTOM_DESC";
	picture = "\dayz_epoch_c\icons\magazines\picture_phantom_mag_ca.paa";
	count = 18;
	initSpeed = 400;
	class ItemActions {
		delete ReloadMag;
		COMBINE_MAG
	};
};

class DZE_Mag_18Rnd_9x19_Phantom_SD : DZE_Mag_15Rnd_9x19_M9_SD {
	displayName = "$STR_DZE_MAG_18RND_9X19_PHANTOM_SD_NAME";
	descriptionShort = "$STR_DZE_MAG_18RND_9X19_PHANTOM_SD_DESC";
	picture = "\dayz_epoch_c\icons\magazines\picture_phantomsd_mag_ca.paa";
	count = 18;
	initSpeed = 320;
	class ItemActions {
		delete ReloadMag;
		COMBINE_MAG
	};
};

/* FN Browning HP */

class DZE_Mag_13Rnd_9x19_BHP: DZE_Mag_15Rnd_9x19_M9 {
	displayName = "$STR_DZE_MAG_13RND_9X19_BHP_NAME";
	descriptionShort = "$STR_DZE_MAG_13RND_9X19_BHP_DESC";
	model = "\RH_de\mags\mag_mk22.p3d";
	picture = "\RH_de\inv\m_mk22.paa";
	count = 13;
	class ItemActions {
		delete ReloadMag;
		COMBINE_MAG
	};
};

/* SIG Sauer P226 */

class DZE_Mag_15Rnd_9x19_P226: DZE_Mag_15Rnd_9x19_M9 {
	displayName = "$STR_DZE_MAG_15RND_9X19_P226_NAME";
	descriptionShort = "$STR_DZE_MAG_15RND_9X19_P226_DESC";
	model = "\RH_de\mags\mag_mk22.p3d";
	picture = "\RH_de\inv\m_mk22.paa";
	count = 15;
	class ItemActions {
		delete ReloadMag;
		COMBINE_MAG
	};
};

/* Walther P38 */

class DZE_Mag_8Rnd_9x19_P38: DZE_Mag_15Rnd_9x19_M9 {
	displayName = "$STR_DZE_MAG_8RND_9X19_P38_NAME";
	descriptionShort = "$STR_DZE_MAG_8RND_9X19_P38_DESC";
	model = "\RH_de\mags\mag_p38.p3d";
	picture = "\RH_de\inv\m_p38.paa";
	count = 8;
	class ItemActions {
		delete ReloadMag;
		COMBINE_MAG
	};
};

/* Mk 22 Mod 0 */

class DZE_Mag_8Rnd_9x19_Mk22: DZE_Mag_15Rnd_9x19_M9 {
	displayName = "$STR_DZE_MAG_8RND_9X19_MK22_NAME";
	descriptionShort = "$STR_DZE_MAG_8RND_9X19_MK22_DESC";
	model = "\RH_de\mags\mag_mk22.p3d";
	picture = "\dayz_epoch_c\icons\magazines\m_mk22.paa";
	count = 8;
	class ItemActions {
		delete ReloadMag;
		COMBINE_MAG
	};
};

class DZE_Mag_8Rnd_9x19_Mk22_SD: DZE_Mag_15Rnd_9x19_M9_SD {
	displayName = "$STR_DZE_MAG_8RND_9X19_MK22_SD_NAME";
	descriptionShort = "$STR_DZE_MAG_8RND_9X19_MK22_SD_DESC";
	model = "\RH_de\mags\mag_mk22.p3d";
	picture = "\dayz_epoch_c\icons\magazines\m_mk22_sd.paa";
	count = 8;
	class ItemActions {
		delete ReloadMag;
		COMBINE_MAG
	};
};


/* M93R */

class DZE_Mag_20Rnd_9x19_M93R: DZE_Mag_15Rnd_9x19_M9 {
	displayName = "$STR_DZE_MAG_20RND_9X19_M93R_NAME";
	descriptionShort = "$STR_DZE_MAG_20RND_9X19_M93R_DESC";
	model = "\RH_de\mags\mag_m93r.p3d";
	picture = "\RH_de\inv\m_m93.paa";
	count = 20;
	class ItemActions {
		delete ReloadMag;
		COMBINE_MAG
	};
};

/* G18 */

class DZE_Mag_33Rnd_9x19_G18: DZE_Mag_15Rnd_9x19_M9 {
	displayName = "$STR_DZE_MAG_33RND_9X19_G18_NAME";
	descriptionShort = "$STR_DZE_MAG_33RND_9X19_G18_DESC";
	model = "\RH_de\mags\mag_m93r.p3d";
	picture = "\RH_de\inv\m_m93.paa";
	count = 33;
	class ItemActions {
		delete ReloadMag;
		COMBINE_MAG
	};
};

/* Tec-9 */

class DZE_Mag_32Rnd_9x19_TEC9: DZE_Mag_15Rnd_9x19_M9 {
	displayName = "$STR_DZE_MAG_32RND_9X19_TEC9_NAME";
	descriptionShort = "$STR_DZE_MAG_32RND_9X19_TEC9_DESC";
	model = "\RH_de\mags\mag_tec9.p3d";
	picture = "\RH_de\inv\m_tec9.paa";
	count = 32;
	class ItemActions {
		delete ReloadMag;
		COMBINE_MAG
	};
};

/* TMP */

class DZE_Mag_30Rnd_9x19_TMP : DZE_Mag_30Rnd_9x19_MP5 {
	displayName = "$STR_DZE_MAG_30RND_9X19_TMP_NAME";
	descriptionShort = "$STR_DZE_MAG_30RND_9X19_TMP_DESC";
	model = "\RH_smg\mags\mag_uzi.p3d";
	picture = "\dayz_epoch_c\icons\magazines\m_uzi.paa";
};

class DZE_Mag_30Rnd_9x19_TMP_SD : DZE_Mag_30Rnd_9x19_MP5_SD {
	displayName = "$STR_DZE_MAG_30RND_9X19_TMP_SD_NAME";
	descriptionShort = "$STR_DZE_MAG_30RND_9X19_TMP_SD_DESC";
	model = "\RH_smg\mags\mag_uzi.p3d";
	picture = "\dayz_epoch_c\icons\magazines\m_uzi_sd.paa";
};

/* STEN */

class DZE_Mag_32Rnd_9x19_STEN: DZE_Mag_30Rnd_9x19_MP5 {
	displayName = "$STR_DZE_MAG_32RND_9X19_STEN_NAME";
	descriptionShort = "$STR_DZE_MAG_32RND_9X19_STEN_DESC";
	picture	= "\z\addons\dayz_epoch_w\sten\data\m_sten_CA.paa";
	model = "\z\addons\dayz_epoch_w\sten\h4_sten_mag.p3d";
	initSpeed = 700;
	count = 32;
};

/* MAT 49 */

class DZE_Mag_32Rnd_9x19_MAT49: DZE_Mag_30Rnd_9x19_MP5 {
	displayName = "$STR_DZE_MAG_32RND_9X19_MAT49_NAME";
	descriptionShort = "$STR_DZE_MAG_32RND_9X19_MAT49_DESC";
	picture	= "\z\addons\dayz_epoch_w\sten\data\m_sten_CA.paa";
	model = "\z\addons\dayz_epoch_w\sten\h4_sten_mag.p3d";
	initSpeed = 600;
	count = 32;
};

/* Suomi M-31 */

class DZE_Mag_70Rnd_9x19_M31: DZE_Mag_30Rnd_9x19_MP5 {
	displayName = "$STR_DZE_MAG_70RND_9X19_M31_NAME";
	descriptionShort = "$STR_DZE_MAG_70RND_9X19_M31_DESC";
	picture = "\z\addons\dayz_epoch_w\suomi\data\W_suomi_mag_CA.paa";
	model = "z\addons\dayz_epoch_w\suomi\suomikp31_mag.p3d";
	initSpeed = 700;
	count = 70;
};