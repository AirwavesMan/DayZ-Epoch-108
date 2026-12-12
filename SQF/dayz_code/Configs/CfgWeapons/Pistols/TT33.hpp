class DZE_Wep_Tokarew_TT33: Makarov {
	scope = 2;
	displayName = "$STR_DZE_WEP_TOKAREW_TT33_NAME";
	descriptionShort = "$STR_DZE_WEP_TOKAREW_TT33_DESC";
	model = "\RH_de\RH_tt33.p3d";
	picture = "\RH_de\inv\tt33.paa";
	begin1[] = {"\RH_de\sound\TT33.wss",0.794328,1,700};
	soundBegin[] = {"begin1",1};
	drySound[] = {"\ca\Weapons\Data\Sound\T33_dry_v1",0.01,1,20};
	reloadMagazineSound[] = {"\RH_de\sound\tt33_reload.wss",0.1,1,20};
	magazines[] = {"DZE_Mag_8Rnd_762x25_TT33"};
};