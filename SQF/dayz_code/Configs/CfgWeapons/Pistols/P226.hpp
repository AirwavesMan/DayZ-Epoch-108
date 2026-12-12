class DZE_Wep_P226: M9 {
	scope = 2;
	displayName = "$STR_DZE_WEP_P226_NAME";
	descriptionShort = "$STR_DZE_WEP_P226_DESC";
	model = "\RH_de\RH_p226.p3d";
	picture = "\RH_de\inv\p226.paa";
	begin1[] = {"\RH_de\sound\p226.wss",0.794328,1,700};
	soundBegin[] = {"begin1",1};
	drySound[] = {"\ca\Weapons\Data\Sound\T33_dry_v1",0.01,1,20};
	reloadMagazineSound[] = {"\RH_de\sound\p226_reload.wss",0.1,1,20};
	magazines[] = {"DZE_Mag_15Rnd_9x19_P226"};
};

class DZE_Wep_P226_Silver: DZE_Wep_P226 {
	displayName = "$STR_DZE_WEP_P226_SILVER_NAME";
	descriptionShort = "$STR_DZE_WEP_P226_SILVER_DESC";
	model = "\RH_de\RH_p226s.p3d";
	picture = "\RH_de\inv\p226s.paa";
};