#define UMP_Magazines magazines[] = {\
	"DZE_Mag_25Rnd_45ACP_UMP"\
};

#define UMP_SD_Magazines magazines[] = {\
	"DZE_Mag_25Rnd_45ACP_UMP_SD"\
};

class DZE_Wep_UMP: MP5A5 {
	displayName = "$STR_DZE_WEP_UMP_NAME";
	descriptionShort = "$STR_DZE_WEP_UMP_DESC";
	model = "\RH_smg\RH_UMP.p3d";
	picture = "\RH_smg\inv\ump.paa";
	handAnim[] = {"OFP2_ManSkeleton"};
	reloadMagazineSound[] = {"\RH_smg\sound\ump_Reload.wss",0.056234,1,25};
	modes[] = {"Single","FullAuto"};

	class Single: Mode_SemiAuto {
		recoil = "recoil_single_primary_3outof10";
		recoilProne = "recoil_single_primary_prone_2outof10";
		begin1[] = {"\RH_smg\sound\ump.wss",1.778279,1,900};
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
		recoil = "recoil_auto_primary_3outof10";
		recoilProne = "recoil_auto_primary_prone_2outof10";
		begin1[] = {"\RH_smg\sound\ump.wss",1.778279,1,900};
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

	UMP_Magazines

	class Attachments {
		DZE_Item_Att_Sup_45 = "DZE_Wep_UMP_SD";
		DZE_Item_Att_CCO = "DZE_Wep_UMP_CCO";
		DZE_Item_Att_Holo = "DZE_Wep_UMP_Holo";
	};
};

class DZE_Wep_UMP_CCO: DZE_Wep_UMP {
	displayName = "$STR_DZE_WEP_UMP_CCO_NAME";
	descriptionShort = "$STR_DZE_WEP_UMP_CCO_DESC";
	model = "\RH_smg\RH_umpaim.p3d";
	picture = "\RH_smg\inv\umpaim.paa";

	class Attachments {
		DZE_Item_Att_Sup_45 = "DZE_Wep_UMP_CCO_SD";
	};

	class ItemActions {
		class RemoveCCO {
			text = "$STR_DZ_ATT_CCO_RMVE";
			script = "; ['DZE_Item_Att_CCO',_id,'DZE_Wep_UMP'] call player_removeAttachment";
		};
	};
};

class DZE_Wep_UMP_Holo: DZE_Wep_UMP {
	displayName = "$STR_DZE_WEP_UMP_HOLO_NAME";
	descriptionShort = "$STR_DZE_WEP_UMP_HOLO_DESC";
	model = "\RH_smg\RH_umpeot.p3d";
	picture = "\RH_smg\inv\umpeot.paa";

	class Attachments {
		DZE_Item_Att_Sup_45 = "DZE_Wep_UMP_Holo_SD";
	};

	class ItemActions {
		class RemoveHolo {
			text = "$STR_DZ_ATT_HOLO_RMVE";
			script = "; ['DZE_Item_Att_Holo',_id,'DZE_Wep_UMP'] call player_removeAttachment";
		};
	};
};

class DZE_Wep_UMP_SD: MP5SD {
	displayName = "$STR_DZE_WEP_UMP_SD_NAME";
	descriptionShort = "$STR_DZE_WEP_UMP_SD_DESC";
	model = "\RH_smg\RH_umpsd.p3d";
	picture = "\RH_smg\inv\umpsd.paa";
	handAnim[] = {"OFP2_ManSkeleton"};
	reloadMagazineSound[] = {"\RH_smg\sound\ump_Reload.wss",0.056234,1,25};
	modes[] = {"Single","FullAuto"};

	class Single: Mode_SemiAuto {
		recoil = "recoil_single_primary_3outof10";
		recoilProne = "recoil_single_primary_prone_2outof10";
		begin1[] = {"\RH_smg\sound\umpsd.wss",1.778279,1,50};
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
		recoil = "recoil_auto_primary_3outof10";
		recoilProne = "recoil_auto_primary_prone_2outof10";
		begin1[] = {"\RH_smg\sound\umpsd.wss",1.778279,1,50};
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

	UMP_SD_Magazines

	class Attachments {
		DZE_Item_Att_CCO = "DZE_Wep_UMP_CCO_SD";
		DZE_Item_Att_Holo = "DZE_Wep_UMP_Holo_SD";
	};

	class ItemActions {
		class RemoveSuppressor {
			text = "$STR_ATTACHMENT_RMVE_Silencer";
			script = "; ['DZE_Item_Att_Sup_45',_id,'DZE_Wep_UMP'] call player_removeAttachment";
		};
	};
};

class DZE_Wep_UMP_CCO_SD: DZE_Wep_UMP_SD {
	displayName = "$STR_DZE_WEP_UMP_CCO_SD_NAME";
	descriptionShort = "$STR_DZE_WEP_UMP_CCO_SD_DESC";
	model = "\RH_smg\RH_umpsdaim.p3d";
	picture = "\RH_smg\inv\umpsdaim.paa";

	class Attachments {};

	class ItemActions {
		class RemoveSuppressor {
			text = "$STR_ATTACHMENT_RMVE_Silencer";
			script = "; ['DZE_Item_Att_Sup_45',_id,'DZE_Wep_UMP_CCO'] call player_removeAttachment";
		};
		class RemoveCCO {
			text = "$STR_DZ_ATT_CCO_RMVE";
			script = "; ['DZE_Item_Att_CCO',_id,'DZE_Wep_UMP_SD'] call player_removeAttachment";
		};
	};
};

class DZE_Wep_UMP_Holo_SD: DZE_Wep_UMP_SD {
	displayName = "$STR_DZE_WEP_UMP_HOLO_SD_NAME";
	descriptionShort = "$STR_DZE_WEP_UMP_HOLO_SD_DESC";
	model = "\RH_smg\RH_umpsdeot.p3d";
	picture = "\RH_smg\inv\umpsdeot.paa";

	class Attachments {};

	class ItemActions {
		class RemoveSuppressor {
			text = "$STR_ATTACHMENT_RMVE_Silencer";
			script = "; ['DZE_Item_Att_Sup_45',_id,'DZE_Wep_UMP_Holo'] call player_removeAttachment";
		};
		class RemoveHolo {
			text = "$STR_DZ_ATT_HOLO_RMVE";
			script = "; ['DZE_Item_Att_Holo',_id,'DZE_Wep_UMP_SD'] call player_removeAttachment";
		};
	};
};

#undef UMP_Magazines
#undef UMP_SD_Magazines
