class DZE_Mag_7Rnd_50AE_Deagle: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZ_MAG_7RND_50AE_DESERT_EAGLE_NAME";
	descriptionShort = "$STR_DZ_MAG_7RND_50AE_DESERT_EAGLE_DESC";
	picture = "\z\addons\dayz_epoch_w\deagle\data\m_deagle_ca.paa";
	model = "\z\addons\dayz_epoch_w\deagle\h4_deagle_mag.p3d";
	ammo = "B_357mag_Ball";
	type = 16;
	count = 7;
	initSpeed = 400;
	class ItemActions {
		COMBINE_MAG
	};
};