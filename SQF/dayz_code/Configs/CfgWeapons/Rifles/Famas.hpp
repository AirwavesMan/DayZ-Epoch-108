#define Famas_Magazines magazines[] = {\
	"DZE_Mag_30Rnd_556x45_Stanag",\
	"DZE_Mag_30Rnd_556x45_G36",\
	"DZE_Mag_100Rnd_556x45_BetaCMag",\
	"DZE_Mag_20Rnd_556x45_Stanag",\
	"DZE_Mag_60Rnd_556x45_Stanag_Taped"\
};

#define Famas_SD_Magazines magazines[] = {\
	"DZE_Mag_30Rnd_556x45_Stanag_SD",\
	"DZE_Mag_20Rnd_556x45_Stanag_SD",\
	"DZE_Mag_30Rnd_556x45_G36_SD",\
	"DZE_Mag_60Rnd_556x45_Stanag_Taped_SD",\
	"DZE_Mag_100Rnd_556x45_BetaCMag_SD"\
};

class DZE_Wep_Famas: M4A1 {
	displayName = "$STR_DZE_WEP_FAMAS_NAME";
	descriptionShort = "$STR_DZE_WEP_FAMAS_DESC";
	model = "\C1987_Famas\Famas_f1.p3d";
	picture = "\C1987_Famas\equip\famas_f1.paa";
	handAnim[] = {"OFP2_ManSkeleton","\CA\weapons\Data\Anim\Bizon.rtm"};
	reloadMagazineSound[] = {"\C1987_Famas\sound\Famas_Reload.wss",0.056234,1,20};
	modes[] = {"Single","Fullauto"};
	class Single: Mode_SemiAuto {
		recoil = "recoil_single_primary_3outof10";
		recoilProne = "recoil_single_primary_prone_3outof10";
		begin1[] = {"\C1987_famas\sound\Famas.wss",1.778279,1,1000};
		soundBegin[] = {"begin1",1};
		minRange = 2;
		minRangeProbab = 0.3;
		midRange = 40;
		midRangeProbab = 0.7;
		maxRange = 150;
		maxRangeProbab = 0.05;
	};
	class FullAuto: Mode_FullAuto {
		recoil = "recoil_single_primary_3outof10";
		recoilProne = "recoil_single_primary_prone_3outof10";
		begin1[] = {"\C1987_famas\sound\Famas.wss",1.778279,1,1000};
		soundBegin[] = {"begin1",1};
		minRange = 0;
		minRangeProbab = 0.3;
		midRange = 20;
		midRangeProbab = 0.7;
		maxRange = 40;
		maxRangeProbab = 0.05;
	};

	Famas_Magazines

	class Attachments {
		DZE_Item_Att_CCO = "DZE_Wep_Famas_CCO";
		DZE_Item_Att_Holo = "DZE_Wep_Famas_Holo";
		DZE_Item_Att_Sup_556 = "DZE_Wep_Famas_SD";
	};
};

class DZE_Wep_Famas_CCO: DZE_Wep_Famas {
	displayName = "$STR_DZE_WEP_FAMAS_CCO_NAME";
	descriptionShort = "$STR_DZE_WEP_FAMAS_CCO_DESC";
	model = "\C1987_Famas\Famas_f1_aim.p3d";
	picture = "\C1987_Famas\equip\famas_f1_aim.paa";

	class Attachments {
		DZE_Item_Att_Sup_556 = "DZE_Wep_Famas_CCO_SD";
	};

	class ItemActions {
		class RemoveCCO {
			text = "$STR_DZ_ATT_CCO_RMVE";
			script = "; ['DZE_Item_Att_CCO',_id,'DZE_Wep_Famas'] call player_removeAttachment";
		};
	};
};

class DZE_Wep_Famas_Holo: DZE_Wep_Famas {
	displayName = "$STR_DZE_WEP_FAMAS_HOLO_NAME";
	descriptionShort = "$STR_DZE_WEP_FAMAS_HOLO_DESC";
	model = "\C1987_Famas\Famas_f1_eot.p3d";
	picture = "\C1987_Famas\equip\famas_f1_eot.paa";

	class Attachments {
		DZE_Item_Att_Sup_556 = "DZE_Wep_Famas_Holo_SD";
	};

	class ItemActions {
		class RemoveHolo {
			text = "$STR_DZ_ATT_HOLO_RMVE";
			script = "; ['DZE_Item_Att_Holo',_id,'DZE_Wep_Famas'] call player_removeAttachment";
		};
	};
};

class DZE_Wep_Famas_SD: M4A1_AIM_SD_camo {
	displayName = "$STR_DZE_WEP_FAMAS_SD_NAME";
	descriptionShort = "$STR_DZE_WEP_FAMAS_SD_DESC";
	model = "\C1987_Famas\Famas_f1_sd.p3d";
	picture = "\C1987_Famas\equip\famas_f1_sd.paa";
	handAnim[] = {"OFP2_ManSkeleton","\CA\weapons\Data\Anim\Bizon.rtm"};
	reloadMagazineSound[] = {"\C1987_Famas\sound\Famas_Reload.wss",0.056234,1,20};
	fireLightDuration = 0.0;
	fireLightIntensity = 0.0;
	modes[] = {"Single","Fullauto"};
	class Single: Mode_SemiAuto {
		recoil = "recoil_single_primary_3outof10";
		recoilProne = "recoil_single_primary_prone_3outof10";
		begin1[] = {"\C1987_famas\sound\Famas_sd.wss",1.0,1,300};
		soundBegin[] = {"begin1",1};
		minRange = 2;
		minRangeProbab = 0.3;
		midRange = 40;
		midRangeProbab = 0.7;
		maxRange = 150;
		maxRangeProbab = 0.05;
	};
	class FullAuto: Mode_FullAuto {
		recoil = "recoil_single_primary_3outof10";
		recoilProne = "recoil_single_primary_prone_3outof10";
		begin1[] = {"\C1987_famas\sound\Famas_sd.wss",1.0,1,300};
		soundBegin[] = {"begin1",1};
		minRange = 0;
		minRangeProbab = 0.3;
		midRange = 20;
		midRangeProbab = 0.7;
		maxRange = 40;
		maxRangeProbab = 0.05;
	};

	Famas_SD_Magazines

	class Attachments {
		DZE_Item_Att_CCO = "DZE_Wep_Famas_CCO_SD";
		DZE_Item_Att_Holo = "DZE_Wep_Famas_Holo_SD";
	};

	class ItemActions {
		class RemoveSuppressor {
			text = "$STR_ATTACHMENT_RMVE_Silencer";
			script = "; ['DZE_Item_Att_Sup_556',_id,'DZE_Wep_Famas'] call player_removeAttachment";
		};
	};
};

class DZE_Wep_Famas_CCO_SD: DZE_Wep_Famas_SD {
	displayName = "$STR_DZE_WEP_FAMAS_CCO_SD_NAME";
	descriptionShort = "$STR_DZE_WEP_FAMAS_CCO_SD_DESC";
	model = "\C1987_Famas\Famas_f1_aim_sd.p3d";
	picture = "\C1987_Famas\equip\famas_f1_aim_sd.paa";

	class Attachments {};

	class ItemActions {
		class RemoveCCO {
			text = "$STR_DZ_ATT_CCO_RMVE";
			script = "; ['DZE_Item_Att_CCO',_id,'DZE_Wep_Famas_SD'] call player_removeAttachment";
		};
		class RemoveSuppressor {
			text = "$STR_ATTACHMENT_RMVE_Silencer";
			script = "; ['DZE_Item_Att_Sup_556',_id,'DZE_Wep_Famas_CCO'] call player_removeAttachment";
		};
	};
};

class DZE_Wep_Famas_Holo_SD: DZE_Wep_Famas_SD {
	displayName = "$STR_DZE_WEP_FAMAS_HOLO_SD_NAME";
	descriptionShort = "$STR_DZE_WEP_FAMAS_HOLO_SD_DESC";
	model = "\C1987_Famas\Famas_f1_eot_sd.p3d";
	picture = "\C1987_Famas\equip\famas_f1_eot_sd.paa";

	class Attachments {};

	class ItemActions {
		class RemoveHolo {
			text = "$STR_DZ_ATT_HOLO_RMVE";
			script = "; ['DZE_Item_Att_Holo',_id,'DZE_Wep_Famas_SD'] call player_removeAttachment";
		};
		class RemoveSuppressor {
			text = "$STR_ATTACHMENT_RMVE_Silencer";
			script = "; ['DZE_Item_Att_Sup_556',_id,'DZE_Wep_Famas_Holo'] call player_removeAttachment";
		};
	};
};

#undef Famas_Magazines
#undef Famas_SD_Magazines
