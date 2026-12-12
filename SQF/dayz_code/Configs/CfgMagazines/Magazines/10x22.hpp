class DZE_Mag_15Rnd_10x22_P99: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_MAG_15RND_10X22_P99_NAME";
	descriptionShort = "$STR_DZE_MAG_15RND_10X22_P99_DESC";
	picture = "\C1987_P99\equip\mag.paa";
	model = "\C1987_P99\mag.p3d";
	ammo = "B_10x22_Ball";
	type = 16;
	count = 15;
	initSpeed = 408;
	class ItemActions {
		COMBINE_MAG
	};
};

class DZE_Mag_15Rnd_10x22_P99_SD: DZE_Mag_15Rnd_10x22_P99 {
	displayName = "$STR_DZE_MAG_15RND_10X22_P99_SD_NAME";
	descriptionShort = "$STR_DZE_MAG_15RND_10X22_P99_SD_DESC";
	picture = "\dayz_epoch_c\icons\magazines\mag_sd.paa";
	ammo = "B_10x22_SD";
};