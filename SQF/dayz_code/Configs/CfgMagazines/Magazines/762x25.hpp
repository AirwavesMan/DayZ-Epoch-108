class DZE_Mag_8Rnd_762x25_TT33 : CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_MAG_8RND_762X25_TT33_NAME";
	descriptionShort = "$STR_DZE_MAG_8RND_762X25_TT33_DESC";
	picture = "\RH_de\inv\m_tt33.paa";
	model = "\RH_de\mags\mag_tt33.p3d";
	ammo = "B_762x25_Ball";
	cartridgeName = "762x25";
	type = 16;
	count = 8;
	initSpeed = 400;
	class ItemActions {
		COMBINE_MAG
	};
};