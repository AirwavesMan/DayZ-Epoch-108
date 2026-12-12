class DZE_Wep_M1911 : Colt1911 {
	displayName = "$STR_DZE_WEP_M1911_NAME";
	descriptionShort = "$STR_DZE_WEP_M1911_DESC";
	begin1[] = {"\RH_de\sound\m1911old.wss",0.794328,1,700};
	soundBegin[] = {"begin1",1};
	magazines[] = {"DZE_Mag_7Rnd_45ACP_1911"};
};

class DZE_Wep_M1911_2 : DZE_Wep_M1911 {
	displayName = "$STR_DZE_WEP_M1911_2_NAME";
	descriptionShort = "$STR_DZE_WEP_M1911_2_DESC";
	model = "\RH_de\RH_m1911old.p3d";
	picture = "\RH_de\inv\coltold.paa";
};

class DZE_Wep_Kimber_M1911: DZE_Wep_M1911 {
	displayName = "$STR_DZE_WEP_KIMBER_M1911_NAME";
	descriptionShort = "$STR_DZE_WEP_KIMBER_M1911_DESC";
	model = "\RH_de\RH_m1911.p3d";
	picture = "\RH_de\inv\colt.paa";
	begin1[] = {"\RH_de\sound\m1911.wss",0.794328,1,700};
	soundBegin[] = {"begin1",1};
	drySound[] = {"\ca\Weapons\Data\Sound\T33_dry_v1",0.01,1,20};
	reloadMagazineSound[] = {"\RH_de\sound\m1911_reload.wss",0.1,1,20};

	class Attachments {
		DZE_Item_Att_Sup_45 = "DZE_Wep_Kimber_M1911_SD";
	};
};

class DZE_Wep_Kimber_M1911_SD: DZE_Wep_M1911 {
	displayName = "$STR_DZE_WEP_KIMBER_M1911_SD_NAME";
	descriptionShort = "$STR_DZE_WEP_KIMBER_M1911_SD_DESC";
	model = "\RH_de\RH_m1911sd.p3d";
	picture = "\RH_de\inv\coltsd.paa";
	begin1[] = {"\RH_de\sound\m1911sd.wss",0.316228,1,200};
	soundBegin[] = {"begin1",1};
	magazines[] = {"DZE_Mag_7Rnd_45ACP_1911_SD"};

	class ItemActions {
		class RemoveSuppressor {
			text = "$STR_ATTACHMENT_RMVE_Silencer";
			script = "; ['DZE_Item_Att_Sup_45',_id,'DZE_Wep_Kimber_M1911'] call player_removeAttachment";
		};
	};
};