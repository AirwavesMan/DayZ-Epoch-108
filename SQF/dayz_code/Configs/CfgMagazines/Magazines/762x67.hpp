class DZE_Mag_5Rnd_762x67_XM2010: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_MAG_5RND_762X67_XM2010_NAME";
	descriptionShort = "$STR_DZE_MAG_5RND_762X67_XM2010_DESC";
	ammo = "Rem_300Win_Ball";
	picture = "\FHQ_Remington\ammo\ui\i_xm2010.paa";
	model = "\FHQ_Remington\XM2010\magazine.p3d";
	cartridgeName = "762x67";
	count = 5;
	initSpeed = 850;
	class ItemActions {
		COMBINE_MAG
	};
};

class DZE_Mag_5Rnd_762x67_XM2010_SD: DZE_Mag_5Rnd_762x67_XM2010 {
	displayName = "$STR_DZE_MAG_5RND_762X67_XM2010_SD_NAME";
	descriptionShort = "$STR_DZE_MAG_5RND_762X67_XM2010_SD_DESC";
	ammo = "Rem_300Win_SD";
	picture = "\FHQ_Remington\ammo\ui\i_xm2010_sd.paa";
	initSpeed = 750;
};