#define TMP_Magazines magazines[] = {\
	"DZE_Mag_30Rnd_9x19_TMP"\
};

#define TMP_SD_Magazines magazines[] = {\
	"DZE_Mag_30Rnd_9x19_TMP_SD"\
};

class DZE_Wep_TMP: MP5A5 {
	displayName = "$STR_DZE_WEP_TMP_NAME";
	descriptionShort = "$STR_DZE_WEP_TMP_DESC";
	model = "\RH_smg\RH_tmp.p3d";
	picture = "\RH_smg\inv\tmp.paa";
	handAnim[] = {"OFP2_ManSkeleton","\RH_smg\Anim\NORRN_RH_tmp.rtm"};
	reloadMagazineSound[] = {"\RH_smg\sound\tmp_Reload.wss",0.056234,1,25};
	modes[] = {"Single","FullAuto"};

	class Single: Mode_SemiAuto {
		recoil = "recoil_single_primary_2outof10";
		recoilProne = "recoil_single_primary_prone_1outof10";
		begin1[] = {"\RH_smg\sound\tmp.wss",1.778279,1,900};
		soundBegin[] = {"begin1",1};
		reloadTime = 0.07;
		dispersion = 0.003;
		minRange = 2;
		minRangeProbab = 0.25;
		midRange = 40;
		midRangeProbab = 0.7;
		maxRange = 150;
		maxRangeProbab = 0.05;
	};

	delete Burst;

	class FullAuto: Mode_FullAuto {
		recoil = "recoil_auto_primary_2outof10";
		recoilProne = "recoil_auto_primary_prone_1outof10";
		begin1[] = {"\RH_smg\sound\tmp.wss",1.778279,1,900};
		soundBegin[] = {"begin1",1};
		soundContinuous = 0;
		reloadTime = 0.1;
		ffCount = 1;
		dispersion = 0.003;
		minRange = 0;
		minRangeProbab = 0.2;
		midRange = 20;
		midRangeProbab = 0.7;
		maxRange = 40;
		maxRangeProbab = 0.05;
	};

	TMP_Magazines

	class Attachments {
		DZE_Item_Att_Sup_9 = "DZE_Wep_TMP_SD";
		DZE_Item_Att_CCO = "DZE_Wep_TMP_CCO";
		DZE_Item_Att_Holo = "DZE_Wep_TMP_Holo";
	};
};

class DZE_Wep_TMP_CCO: DZE_Wep_TMP {
	displayName = "$STR_DZE_WEP_TMP_CCO_NAME";
	descriptionShort = "$STR_DZE_WEP_TMP_CCO_DESC";
	model = "\RH_smg\RH_tmpaim.p3d";
	picture = "\RH_smg\inv\tmpaim.paa";

	class Attachments {
		DZE_Item_Att_Sup_9 = "DZE_Wep_TMP_CCO_SD";
	};

	class ItemActions {
		class RemoveCCO {
			text = "$STR_DZ_ATT_CCO_RMVE";
			script = "; ['DZE_Item_Att_CCO',_id,'DZE_Wep_TMP'] call player_removeAttachment";
		};
	};
};

class DZE_Wep_TMP_Holo: DZE_Wep_TMP {
	displayName = "$STR_DZE_WEP_TMP_HOLO_NAME";
	descriptionShort = "$STR_DZE_WEP_TMP_HOLO_DESC";
	model = "\RH_smg\RH_tmpeot.p3d";
	picture = "\RH_smg\inv\tmpeot.paa";

	class Attachments {
		DZE_Item_Att_Sup_9 = "DZE_Wep_TMP_Holo_SD";
	};

	class ItemActions {
		class RemoveHolo {
			text = "$STR_DZ_ATT_HOLO_RMVE";
			script = "; ['DZE_Item_Att_Holo',_id,'DZE_Wep_TMP'] call player_removeAttachment";
		};
	};
};

class DZE_Wep_TMP_SD: MP5SD {
	displayName = "$STR_DZE_WEP_TMP_SD_NAME";
	descriptionShort = "$STR_DZE_WEP_TMP_SD_DESC";
	model = "\RH_smg\RH_tmpsd.p3d";
	picture = "\RH_smg\inv\tmpsd.paa";
	handAnim[] = {"OFP2_ManSkeleton","\RH_smg\Anim\NORRN_RH_tmp.rtm"};
	reloadMagazineSound[] = {"\RH_smg\sound\tmp_Reload.wss",0.056234,1,25};
	modes[] = {"Single","FullAuto"};

	class Single: Mode_SemiAuto {
		recoil = "recoil_single_primary_2outof10";
		recoilProne = "recoil_single_primary_prone_1outof10";
		begin1[] = {"\RH_smg\sound\tmpsd.wss",1.778279,1,50};
		soundBegin[] = {"begin1",1};
		reloadTime = 0.07;
		dispersion = 0.003;
		minRange = 2;
		minRangeProbab = 0.25;
		midRange = 40;
		midRangeProbab = 0.7;
		maxRange = 150;
		maxRangeProbab = 0.05;
	};

	delete Burst;

	class FullAuto: Mode_FullAuto {
		recoil = "recoil_auto_primary_2outof10";
		recoilProne = "recoil_auto_primary_prone_1outof10";
		begin1[] = {"\RH_smg\sound\tmpsd.wss",1.778279,1,50};
		soundBegin[] = {"begin1",1};
		soundContinuous = 0;
		reloadTime = 0.1;
		ffCount = 1;
		dispersion = 0.003;
		minRange = 0;
		minRangeProbab = 0.2;
		midRange = 20;
		midRangeProbab = 0.7;
		maxRange = 40;
		maxRangeProbab = 0.05;
	};

	TMP_SD_Magazines

	class Attachments {
		DZE_Item_Att_CCO = "DZE_Wep_TMP_CCO_SD";
		DZE_Item_Att_Holo = "DZE_Wep_TMP_Holo_SD";
	};

	class ItemActions {
		class RemoveSuppressor {
			text = "$STR_ATTACHMENT_RMVE_Silencer";
			script = "; ['DZE_Item_Att_Sup_9',_id,'DZE_Wep_TMP'] call player_removeAttachment";
		};
	};
};

class DZE_Wep_TMP_CCO_SD: DZE_Wep_TMP_SD {
	displayName = "$STR_DZE_WEP_TMP_CCO_SD_NAME";
	descriptionShort = "$STR_DZE_WEP_TMP_CCO_SD_DESC";
	model = "\RH_smg\RH_tmpsdaim.p3d";
	picture = "\RH_smg\inv\tmpsdaim.paa";

	class Attachments {};

	class ItemActions {
		class RemoveSuppressor {
			text = "$STR_ATTACHMENT_RMVE_Silencer";
			script = "; ['DZE_Item_Att_Sup_9',_id,'DZE_Wep_TMP_CCO'] call player_removeAttachment";
		};
		class RemoveCCO {
			text = "$STR_DZ_ATT_CCO_RMVE";
			script = "; ['DZE_Item_Att_CCO',_id,'DZE_Wep_TMP_SD'] call player_removeAttachment";
		};
	};
};

class DZE_Wep_TMP_Holo_SD: DZE_Wep_TMP_SD {
	displayName = "$STR_DZE_WEP_TMP_HOLO_SD_NAME";
	descriptionShort = "$STR_DZE_WEP_TMP_HOLO_SD_DESC";
	model = "\RH_smg\RH_tmpsdeot.p3d";
	picture = "\RH_smg\inv\tmpsdeot.paa";

	class Attachments {};

	class ItemActions {
		class RemoveSuppressor {
			text = "$STR_ATTACHMENT_RMVE_Silencer";
			script = "; ['DZE_Item_Att_Sup_9',_id,'DZE_Wep_TMP_Holo'] call player_removeAttachment";
		};
		class RemoveHolo {
			text = "$STR_DZ_ATT_HOLO_RMVE";
			script = "; ['DZE_Item_Att_Holo',_id,'DZE_Wep_TMP_SD'] call player_removeAttachment";
		};
	};
};

#undef TMP_Magazines
#undef TMP_SD_Magazines
