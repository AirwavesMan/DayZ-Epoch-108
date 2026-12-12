class DZE_Mag_7Rnd_9x17_PPK : CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_MAG_7RND_9X17_PPK_NAME";
	descriptionShort = "$STR_DZE_MAG_7RND_9X17_PPK_DESC";
	picture = "\RH_de\inv\m_ppk.paa";
	model = "\RH_de\mags\mag_ppk.p3d";
	ammo = "B_9x17_Ball";
	type = 16;
	count = 7;
	initSpeed = 320;
	class ItemActions {
		COMBINE_MAG
	};
};