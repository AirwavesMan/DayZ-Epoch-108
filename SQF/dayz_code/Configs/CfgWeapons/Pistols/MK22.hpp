class DZE_Wep_Mk22: M9 {
	scope = 2;
	displayName = "$STR_DZE_WEP_MK22_NAME";
	descriptionShort = "$STR_DZE_WEP_MK22_DESC";
	model = "\RH_de\RH_mk22.p3d";
	picture = "\RH_de\inv\mk22.paa";
	begin1[] = {"\RH_de\sound\mk22.wss",0.794328,1,700};
	soundBegin[] = {"begin1",1};
	drySound[] = {"\ca\Weapons\Data\Sound\T33_dry_v1",0.01,1,20};
	reloadMagazineSound[] = {"\RH_de\sound\mk22_reload.wss",0.031623,1,20};
	magazines[] = {"DZE_Mag_8Rnd_9x19_Mk22"};

	class Attachments {
		DZE_Item_Att_Sup_9 = "DZE_Wep_Mk22_SD";
	};
};

class DZE_Wep_Mk22_2: DZE_Wep_Mk22 {
	displayName = "$STR_DZE_WEP_MK22_2_NAME";
	descriptionShort = "$STR_DZE_WEP_MK22_2_DESC";
	model = "\RH_de\RH_mk22v.p3d";
	picture = "\RH_de\inv\mk22v.paa";

	class Attachments {
		DZE_Item_Att_Sup_9 = "DZE_Wep_Mk22_2_SD";
	};
};

class DZE_Wep_Mk22_SD: M9SD {
	scope = 2;
	displayName = "$STR_DZE_WEP_MK22_SD_NAME";
	descriptionShort = "$STR_DZE_WEP_MK22_SD_DESC";
	model = "\RH_de\RH_mk22sd.p3d";
	picture = "\RH_de\inv\mk22sd.paa";
	begin1[] = {"\RH_de\sound\mk22sd.wss",0.316228,1,200};
	soundBegin[] = {"begin1",1};
	drySound[] = {"\ca\Weapons\Data\Sound\T33_dry_v1",0.01,1,20};
	reloadMagazineSound[] = {"\RH_de\sound\mk22_reload.wss",0.031623,1,20};
	magazines[] = {"DZE_Mag_8Rnd_9x19_Mk22_SD"};

	class ItemActions {
		class RemoveSuppressor {
			text = "$STR_ATTACHMENT_RMVE_Silencer";
			script = "; ['DZE_Item_Att_Sup_9',_id,'DZE_Wep_Mk22'] call player_removeAttachment";
		};
	};
};

class DZE_Wep_Mk22_2_SD: DZE_Wep_Mk22_SD {
	displayName = "$STR_DZE_WEP_MK22_2_SD_NAME";
	descriptionShort = "$STR_DZE_WEP_MK22_2_SD_DESC";
	model = "\RH_de\RH_mk22vsd.p3d";
	picture = "\RH_de\inv\mk22vsd.paa";

	class ItemActions {
		class RemoveSuppressor {
			text = "$STR_ATTACHMENT_RMVE_Silencer";
			script = "; ['DZE_Item_Att_Sup_9',_id,'DZE_Wep_Mk22_2'] call player_removeAttachment";
		};
	};
};
