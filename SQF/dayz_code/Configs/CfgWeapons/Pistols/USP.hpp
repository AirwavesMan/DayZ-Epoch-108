class DZE_Wep_USP : Colt1911 {
	scope = 2;
	displayName = "$STR_DZE_WEP_USP_NAME";
	descriptionShort = "$STR_DZE_WEP_USP_DESC";
	model = "\RH_de\RH_usp.p3d";
	picture = "\RH_de\inv\usp.paa";
	begin1[] = {"\RH_de\sound\usp.wss",0.794328,1,800};
	soundBegin[] = {"begin1",1};
	reloadMagazineSound[] = {"\RH_de\sound\usp_reload.wss",0.1,1,20};
	magazines[] = {"DZE_Mag_15Rnd_45ACP_USP"};

	class FlashLight {
		position = "flash dir";
		direction = "flash";
		color[] = {0.9,0.9,0.7,0.9};
		ambient[] = {0.1,0.1,0.1,1.0};
		angle = 30;
		scale[] = {1,1,0.5};
		brightness = 0.1;
	};

	class Attachments {
		DZE_Item_Att_Sup_45 = "DZE_Wep_USP_SD";
	};
};

class DZE_Wep_USP_SD: DZE_Wep_USP {
	displayName = "$STR_DZE_WEP_USP_SD_NAME";
	descriptionShort = "$STR_DZE_WEP_USP_SD_DESC";
	model = "\RH_de\RH_uspsd.p3d";
	picture = "\RH_de\inv\uspsd.paa";
	begin1[] = {"\RH_de\sound\uspsd.wss",0.316228,1,200};
	soundBegin[] = {"begin1",1};
	reloadMagazineSound[] = {"\RH_de\sound\usp_reload.wss",0.031623,1,20};
	magazines[] = {"DZE_Mag_15Rnd_45ACP_USP_SD"};

	class Attachments {};

	class ItemActions {
		class RemoveSuppressor {
			text = "$STR_ATTACHMENT_RMVE_Silencer";
			script = "; ['DZE_Item_Att_Sup_45',_id,'DZE_Wep_USP'] call player_removeAttachment";
		};
	};
};