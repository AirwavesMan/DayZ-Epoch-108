//L115
class 5Rnd_86x70_L115A1;
class DZE_Mag_5Rnd_86x70_L115A1 : 5Rnd_86x70_L115A1 {
	displayName = "$STR_DZE_MAG_5RND_86X70_L115A1_NAME";
	descriptionShort = "$STR_DZE_MAG_5RND_86X70_L115A1_DESC";
	model = "\z\addons\dayz_epoch_w\magazine\dze_lapua_mag.p3d";
	cartridgeName = "86x70";
	class ItemActions {
		COMBINE_MAG
	};
};

class DZE_Mag_7Rnd_86x70_MSR: DZE_Mag_5Rnd_86x70_L115A1 {
	displayName = "$STR_DZE_MAG_7RND_86X70_MSR_NAME";
	descriptionShort = "$STR_DZE_MAG_7RND_86X70_MSR_DESC";
	picture = "\FHQ_Remington\ammo\ui\i_msr.paa";
	model = "\FHQ_Remington\XM2010\magazine.p3d";
	count = 7;
};

class DZE_Mag_7Rnd_86x70_MSR_SD: DZE_Mag_7Rnd_86x70_MSR {
	displayName = "$STR_DZE_MAG_7RND_86X70_MSR_SD_NAME";
	descriptionShort = "$STR_DZE_MAG_7RND_86X70_MSR_SD_DESC";
	picture = "\FHQ_Remington\ammo\ui\i_msr_sd.paa";
	ammo = "B_86x70_SD";
	initSpeed = 850;
};

class DZE_Mag_10Rnd_86x70_MRAD: DZE_Mag_5Rnd_86x70_L115A1 {
	displayName = "$STR_DZE_MAG_10RND_86X70_MRAD_NAME";
	descriptionShort = "$STR_DZE_MAG_10RND_86X70_MRAD_DESC";
	picture	= "\z\addons\dayz_epoch_w\mrad\data\m_mrad_CA.paa";
	model = "z\addons\dayz_epoch_w\mrad\h4_mrad_mag.p3d";
	count = 10;
};