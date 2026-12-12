class DZE_Mag_40Rnd_46x30_MP7: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_MAG_40RND_46X30_MP7_NAME";
	descriptionShort = "$STR_DZE_MAG_40RND_46X30_MP7_DESC";
	picture = "\dayz_epoch_c\icons\magazines\gui_mp7_40_mag.paa";
	model = "\C1987_Mp7\mp7_40_mag.p3d";
	ammo = "B_46x30_Ball";
	count = 40;
	initSpeed = 735;
	class ItemActions {
		COMBINE_MAG
	};
};
class DZE_Mag_40Rnd_46x30_MP7_SD: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_MAG_40RND_46X30_MP7_SD_NAME";
	descriptionShort = "$STR_DZE_MAG_40RND_46X30_MP7_SD_DESC";
	picture = "\dayz_epoch_c\icons\magazines\gui_mp7_40sd_mag.paa";
	model = "\C1987_Mp7\mp7_40_mag.p3d";
	ammo = "B_46x30_SD_Ball";
	count = 40;
	initSpeed = 700;
	class ItemActions {
		COMBINE_MAG
	};
};