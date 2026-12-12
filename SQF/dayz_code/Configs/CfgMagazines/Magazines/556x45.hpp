class 200Rnd_556x45_M249;
class DZE_Mag_200Rnd_556x45_M249 : 200Rnd_556x45_M249 {
	displayName = "$STR_DZE_MAG_200RND_556X45_M249_NAME";
	descriptionShort = "$STR_DZE_MAG_200RND_556X45_M249_DESC";
	cartridgeName = "556x45";
	type = 256;
	class ItemActions {
		COMBINE_MAG
	};
};

class 200Rnd_556x45_L110A1;
class DZE_Mag_200Rnd_556x45_L110A1 : 200Rnd_556x45_L110A1 {
	displayName = "$STR_DZE_MAG_200RND_556X45_L110A1_NAME";
	descriptionShort = "$STR_DZE_MAG_200RND_556X45_L110A1_DESC";
	cartridgeName = "556x45";
	type = 256;
	class ItemActions {
		COMBINE_MAG
	};
};

class 100Rnd_556x45_M249;
class DZE_Mag_100Rnd_556x45_M249 : 100Rnd_556x45_M249 {
	displayName = "$STR_DZE_MAG_100RND_556X45_M249_NAME";
	descriptionShort = "$STR_DZE_MAG_100RND_556X45_M249_DESC";
	cartridgeName = "556x45";
	model = "z\addons\dayz_communityweapons\magazines\100rnd_m249.p3d";
	type = 256;
	class ItemActions {
		COMBINE_MAG
	};
};

class DZE_Mag_100Rnd_556x45_BetaCMag: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_MAG_100RND_556X45_BETACMAG_NAME";
	descriptionShort = "$STR_DZE_MAG_100RND_556X45_BETACMAG_DESC";
	ammo = "B_556x45_Ball";
	model = "\z\addons\dayz_epoch_w\magazine\dze_MG36_mag.p3d";
	picture = "\ca\weapons\g36\data\equip\M_MG36_CA.paa";
	count = 100;
	initSpeed = 920;
	type = 256;
	tracersEvery = 4;
	lastRoundsTracer = 4;
	class ItemActions {
		COMBINE_MAG
	};
};

class DZE_Mag_100Rnd_556x45_BetaCMag_SD: DZE_Mag_100Rnd_556x45_BetaCMag {
	displayName = "$STR_DZE_MAG_100RND_556X45_BETACMAG_SD_NAME";
	descriptionShort = "$STR_DZE_MAG_100RND_556X45_BETACMAG_SD_DESC";
	cartridgeName = "556x45_SD";
	ammo = "B_556x45_SD";
	initSpeed = 470;
};
/* STANAG <-> G36 */

class 20Rnd_556x45_Stanag;
class DZE_Mag_20Rnd_556x45_Stanag : 20Rnd_556x45_Stanag {
	displayName = "$STR_DZE_MAG_20RND_556X45_STANAG_NAME";
	descriptionShort = "$STR_DZE_MAG_20RND_556X45_STANAG_DESC";

	class ItemActions {
		COMBINE_MAG
	};
};

class DZE_Mag_20Rnd_556x45_Stanag_SD: DZE_Mag_20Rnd_556x45_Stanag {
	displayName = "$STR_DZE_MAG_20RND_556X45_STANAG_SD_NAME";
	descriptionShort = "$STR_DZE_MAG_20RND_556X45_STANAG_SD_DESC";
	displayNameShort = "SD";
	cartridgeName = "556x45_SD";
	ammo = "B_556x45_SD";
	initSpeed = 470;
};

class 30Rnd_556x45_Stanag;
class DZE_Mag_30Rnd_556x45_Stanag : 30Rnd_556x45_Stanag {
	displayName = "$STR_DZE_MAG_30RND_556X45_STANAG_NAME";
	descriptionShort = "$STR_DZE_MAG_30RND_556X45_STANAG_DESC";
	cartridgeName = "556x45";
	class ItemActions {
		COMBINE_MAG

		class ReloadMag {
			text= "$STR_MAG_CONV_STANAG_G36";
			script="spawn player_reloadMag;";
			use[] =
			{
				"DZE_Mag_30Rnd_556x45_Stanag"
			};
			output[] =
			{
				"DZE_Mag_30Rnd_556x45_G36"
			};
		};
	};
};

class 30Rnd_556x45_G36;
class DZE_Mag_30Rnd_556x45_G36 : 30Rnd_556x45_G36 {
	displayName = "$STR_DZE_MAG_30RND_556X45_G36_NAME";
	descriptionShort = "$STR_DZE_MAG_30RND_556X45_G36_DESC";
	cartridgeName = "556x45";
	model = "\ca\CommunityConfigurationProject_E\Gameplay_ActualModelsOfWeaponMagazinesVisibleOnTheGround\p3d\30Rnd_556x45_G36.p3d";
	class ItemActions {
		COMBINE_MAG

		class ReloadMag {
			text= "$STR_MAG_CONV_G36_STANAG";
			script="spawn player_reloadMag;";
			use[] =
			{
				"DZE_Mag_30Rnd_556x45_G36"
			};
			output[] =
			{
				"DZE_Mag_30Rnd_556x45_Stanag"
			};
		};
	};
};

class 30Rnd_556x45_StanagSD;
class DZE_Mag_30Rnd_556x45_Stanag_SD : 30Rnd_556x45_StanagSD {
	displayName = "$STR_DZE_MAG_30RND_556X45_STANAG_SD_NAME";
	descriptionShort = "$STR_DZE_MAG_30RND_556X45_STANAG_SD_DESC";
	picture = "\z\addons\dayz_communityweapons\magazines\data\m_30stanagsd_ca.paa";
	cartridgeName = "556x45_SD";
	initSpeed = 470;
	class ItemActions {
		COMBINE_MAG

		class ReloadMag {
			text = "$STR_MAG_CONV_STANAG_G36";
			script = "spawn player_reloadMag;";
			use[] =
			{
				"DZE_Mag_30Rnd_556x45_Stanag_SD"
			};
			output[] =
			{
				"DZE_Mag_30Rnd_556x45_G36_SD"
			};
		};
	};
};

class 30Rnd_556x45_G36SD;
class DZE_Mag_30Rnd_556x45_G36_SD : 30Rnd_556x45_G36SD {
	displayName = "$STR_DZE_MAG_30RND_556X45_G36_SD_NAME";
	descriptionShort = "$STR_DZE_MAG_30RND_556X45_G36_SD_DESC";
	picture = "\z\addons\dayz_communityweapons\magazines\data\m_g36sd_ca.paa";
	cartridgeName = "556x45_SD";
	model = "\ca\CommunityConfigurationProject_E\Gameplay_ActualModelsOfWeaponMagazinesVisibleOnTheGround\p3d\30Rnd_556x45_G36.p3d";
	initSpeed = 470;
	class ItemActions {
		COMBINE_MAG

		class ReloadMag {
			text = "$STR_MAG_CONV_G36_STANAG";
			script = "spawn player_reloadMag;";
			use[] =
			{
				"DZE_Mag_30Rnd_556x45_G36_SD"
			};
			output[] =
			{
				"DZE_Mag_30Rnd_556x45_Stanag_SD"
			};
		};
	};
};

class DZE_Mag_60Rnd_556x45_Stanag_Taped : DZE_Mag_30Rnd_556x45_Stanag {
	displayName = "$STR_DZE_MAG_60RND_556X45_STANAG_TAPED_NAME";
	descriptionShort = "$STR_DZE_MAG_60RND_556X45_STANAG_TAPED_DESC";
	picture = "\dayz_epoch_c\icons\magazines\m_stanag_taped.paa";
    model = "\z\addons\dayz_epoch_w\magazine\dze_stannag_twinmag.p3d";
	count = 60;
	class ItemActions {
		COMBINE_MAG
		delete ReloadMag;
	};
};

class DZE_Mag_60Rnd_556x45_Stanag_Taped_SD : DZE_Mag_30Rnd_556x45_Stanag_SD {
	displayName = "$STR_DZE_MAG_60RND_556X45_STANAG_TAPED_SD_NAME";
	descriptionShort = "$STR_DZE_MAG_60RND_556X45_STANAG_TAPED_SD_DESC";
	picture = "\dayz_epoch_c\icons\magazines\m_stanag_taped_sd.paa";
    model = "\z\addons\dayz_epoch_w\magazine\dze_stannag_twinmag.p3d";
	count = 60;
	class ItemActions {
		COMBINE_MAG
		delete ReloadMag;
	};
};

class DZE_Mag_30Rnd_556x45_Aug : DZE_Mag_30Rnd_556x45_Stanag {
	displayName = "$STR_DZE_MAG_30RND_556X45_AUG_NAME";
	descriptionShort = "$STR_DZE_MAG_30RND_556X45_AUG_DESC";
	picture = "\MIDF_Weapons\aug_a3\pictures\aug_a3_mag.paa";
	model = "\MIDF_Weapons\aug_a3\aug_a3_mag.p3d";
	class ItemActions {
		COMBINE_MAG
		delete ReloadMag;
	};
};