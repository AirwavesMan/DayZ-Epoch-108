/* AK47 <-> SA58 */

class 30Rnd_762x39_AK47;
class DZE_Mag_30Rnd_762x39_AK47 : 30Rnd_762x39_AK47 {
	displayName = "$STR_DZE_MAG_30RND_762X39_AK47_NAME";
	descriptionShort = "$STR_DZE_MAG_30RND_762X39_AK47_DESC";
	model = "z\addons\dayz_communityweapons\magazines\ak47.p3d";
	picture = "\z\addons\dayz_communityweapons\magazines\data\m_ak47_ca.paa";
	cartridgeName = "762x39";
	class ItemActions {
		COMBINE_MAG

		class ReloadMag {
			text = "$STR_MAG_CONV_AK47_SA58";
			script = "spawn player_reloadMag;";
			use[] = {DZE_Mag_30Rnd_762x39_AK47};
			output[] = {DZE_Mag_30Rnd_762x39_SA58};
		};
	};
};


class DZE_Mag_60Rnd_762x39_AK47_Taped : DZE_Mag_30Rnd_762x39_AK47 {
	displayName = "$STR_DZE_MAG_60RND_762X39_AK47_TAPED_NAME";
	descriptionShort = "$STR_DZE_MAG_60RND_762X39_AK47_TAPED_DESC";
	picture = "\dayz_epoch_c\icons\magazines\m_akm_taped.paa";
    model = "\z\addons\dayz_epoch_w\magazine\dze_akm_twinmag.p3d";
	count = 60;
	class ItemActions {
		COMBINE_MAG

		delete ReloadMag;
	};
};

class DZE_Mag_75Rnd_762x39_RPK : DZE_Mag_30Rnd_762x39_AK47 {
	displayName = "$STR_DZE_MAG_75RND_762X39_RPK_NAME";
	descriptionShort = "$STR_DZE_MAG_75RND_762X39_RPK_DESC";
	model = "\z\addons\dayz_epoch_w\magazine\dze_RPK_mag.p3d";
	picture = "\z\addons\dayz_communityweapons\magazines\data\m_rpk_ca.paa";
	count = 75;
	tracersEvery = 4;
	lastRoundsTracer = 4;
	class ItemActions {
		COMBINE_MAG
	};
};

class 30Rnd_762x39_SA58;
class DZE_Mag_30Rnd_762x39_SA58 : 30Rnd_762x39_SA58 {
	displayName = "$STR_DZE_MAG_30RND_762X39_SA58_NAME";
	descriptionShort = "$STR_DZE_MAG_30RND_762X39_SA58_DESC";
	model = "z\addons\dayz_communityweapons\magazines\vz58.p3d";
	cartridgeName = "762x39";
	class ItemActions {
		COMBINE_MAG

		class ReloadMag {
			text = "$STR_MAG_CONV_SA58_AK47";
			script = "spawn player_reloadMag;";
			use[] = {DZE_Mag_30Rnd_762x39_SA58};
			output[] = {DZE_Mag_30Rnd_762x39_AK47};
		};
	};
};

class DZE_Mag_30Rnd_762x39_RK95 : DZE_Mag_30Rnd_762x39_AK47 {
	displayName = "$STR_DZE_MAG_30RND_762X39_RK95_NAME";
	descriptionShort = "$STR_DZE_MAG_30RND_762X39_RK95_DESC";
	model = "\RH_aks\mags\mag_rk.p3d";
	picture = "\dayz_epoch_c\icons\magazines\m_rk95.paa";
	cartridgeName = "762x39";
	class ItemActions {
		COMBINE_MAG

		delete ReloadMag;
	};
};

class DZE_Mag_30Rnd_762x39_RK95_SD : DZE_Mag_30Rnd_762x39_RK95 {
	displayName = "$STR_DZE_MAG_30RND_762X39_RK95_SD_NAME";
	descriptionShort = "$STR_DZE_MAG_30RND_762X39_RK95_SD_DESC";
	picture = "\dayz_epoch_c\icons\magazines\m_rk95_sd.paa";
	ammo = "B_762x39_SD";
	cartridgeName = "762x39_SD";
};

class DZE_Mag_30Rnd_762x39_Groza1: DZE_Mag_30Rnd_762x39_RK95 {
	displayName = "$STR_DZE_MAG_30RND_762X39_GROZA1_NAME";
	descriptionShort = "$STR_DZE_MAG_30RND_762X39_GROZA1_DESC";
	model = "\RH_aks\mags\mag_ak47.p3d";
	picture = "\dayz_epoch_c\icons\magazines\m_g1.paa";
};

class DZE_Mag_30Rnd_762x39_Groza1_SD: DZE_Mag_30Rnd_762x39_RK95_SD {
	displayName = "$STR_DZE_MAG_30RND_762X39_GROZA1_SD_NAME";
	descriptionShort = "$STR_DZE_MAG_30RND_762X39_GROZA1_SD_DESC";
	model = "\RH_aks\mags\mag_ak47.p3d";
	picture = "\dayz_epoch_c\icons\magazines\m_g1_sd.paa";
};