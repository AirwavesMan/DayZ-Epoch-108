class DZE_Mag_ACR_30Rnd_680x43: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_MAG_ACR_30RND_680X43_NAME";
	descriptionShort = "$STR_DZE_MAG_ACR_30RND_680X43_DESC";
	picture = "\FHQ_Remington\ammo\ui\i_30rndpmag.paa";
	ammo = "B_680x43_Ball";
	model = "\FHQ_Remington\acr\magazine.p3d";
	initSpeed = 700;
	tracersEvery = 0;
	count = 30;
	class ItemActions {
		COMBINE_MAG
	};
};
class DZE_Mag_ACR_30Rnd_680x43_SD: DZE_Mag_ACR_30Rnd_680x43 {
	displayName = "$STR_DZE_MAG_ACR_30RND_680X43_SD_NAME";
	descriptionShort = "$STR_DZE_MAG_ACR_30RND_680X43_SD_DESC";
	picture = "\FHQ_Remington\ammo\ui\i_30rndpmag_sd.paa";
	ammo = "B_680x43_SD";
	initSpeed = 420;
};