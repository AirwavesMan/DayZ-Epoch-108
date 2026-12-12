class DZE_Mag_30Rnd_6x35_KAC: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_MAG_30RND_6X35_KAC_NAME";
	descriptionShort = "$STR_DZE_MAG_30RND_6X35_KAC_DESC";
	picture = "\RH_pdw\inv\m_30pdw_ca.paa";
	model = "\RH_pdw\RH_pdw_mag.p3d";
	ammo = "B_6x35_Ball";
	count = 30;
	initSpeed = 930;
	lastroundstracer = 0;
	class ItemActions {
		COMBINE_MAG
	};
};