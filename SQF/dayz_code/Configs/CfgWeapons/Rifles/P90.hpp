#define P90_Magazines magazines[] = {\
	"DZE_Mag_50Rnd_57x28_P90"\
};

#define P90_SD_Magazines magazines[] = {\
	"DZE_Mag_50Rnd_57x28_P90_SD"\
};

class DZE_Wep_P90: DZE_Wep_MP5 {
	displayName = "$STR_DZE_WEP_P90_NAME";
	descriptionShort = "$STR_DZE_WEP_P90_DESC";
	model = "\RH_smg\RH_p90.p3d";
	picture = "\RH_smg\inv\p90.paa";
	P90_Magazines
	handAnim[] = {"OFP2_ManSkeleton","\RH_smg\Anim\NORRN_RH_p90.rtm"};
	reloadMagazineSound[] = {"\RH_smg\sound\p90_Reload.wss",0.056234,1,25};
	modes[] = {"Single","FullAuto"};

	class Single: Mode_SemiAuto {
		recoil = "recoil_single_primary_3outof10";
		recoilProne = "recoil_single_primary_prone_2outof10";
		begin1[] = {"\RH_smg\sound\p90s.wss",1.778279,1,900};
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
		begin1[] = {"\RH_smg\sound\p90s.wss",1.778279,1,900};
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
		DZE_Item_Att_CCO = "DZE_Wep_P90_CCO";
		DZE_Item_Att_Holo = "DZE_Wep_P90_Holo";
		DZE_Item_Att_Sup_57 = "DZE_Wep_P90_SD";
	};
};

class DZE_Wep_P90_CCO: DZE_Wep_P90 {
	displayName = "$STR_DZE_WEP_P90_CCO_NAME";
	descriptionShort = "$STR_DZE_WEP_P90_CCO_DESC";
	model = "\RH_smg\RH_p90aim.p3d";
	picture = "\RH_smg\inv\p90aim.paa";

	class Attachments {
		DZE_Item_Att_Sup_57 = "DZE_Wep_P90_CCO_SD";
	};

	class ItemActions {
		class RemoveCCO {
			text = "$STR_DZ_ATT_CCO_RMVE";
			script = "; ['DZE_Item_Att_CCO',_id,'DZE_Wep_P90'] call player_removeAttachment";
		};
	};
};

class DZE_Wep_P90_Holo: DZE_Wep_P90 {
	displayName = "$STR_DZE_WEP_P90_HOLO_NAME";
	descriptionShort = "$STR_DZE_WEP_P90_HOLO_DESC";
	model = "\RH_smg\RH_p90eot.p3d";
	picture = "\RH_smg\inv\p90eot.paa";

	class Attachments {
		DZE_Item_Att_Sup_57 = "DZE_Wep_P90_Holo_SD";
	};

	class ItemActions {
		class RemoveHolo {
			text = "$STR_DZ_ATT_HOLO_RMVE";
			script = "; ['DZE_Item_Att_Holo',_id,'DZE_Wep_P90'] call player_removeAttachment";
		};
	};
};

class DZE_Wep_P90_SD: DZE_Wep_MP5_SD {
	displayName = "$STR_DZE_WEP_P90_SD_NAME";
	descriptionShort = "$STR_DZE_WEP_P90_SD_DESC";
	model = "\RH_smg\RH_P90sd.p3d";
	picture = "\RH_smg\inv\P90sd.paa";
	handAnim[] = {"OFP2_ManSkeleton","\RH_smg\Anim\NORRN_RH_p90.rtm"};
	reloadMagazineSound[] = {"\RH_smg\sound\p90_Reload.wss",0.056234,1,25};
	P90_SD_Magazines
	fireLightDuration = 0.0;
	fireLightIntensity = 0.0;
	modes[] = {"Single","FullAuto"};

	class Single: Mode_SemiAuto {
		recoil = "recoil_single_primary_2outof10";
		recoilProne = "recoil_single_primary_prone_2outof10";
		begin1[] = {"\RH_smg\sound\p90sds.wss",1.778279,1,50};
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
		recoilProne = "recoil_auto_primary_prone_2outof10";
		begin1[] = {"\RH_smg\sound\p90sds.wss",1.778279,1,50};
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
		DZE_Item_Att_CCO = "DZE_Wep_P90_CCO_SD";
		DZE_Item_Att_Holo = "DZE_Wep_P90_Holo_SD";
	};

	class ItemActions {
		class RemoveSuppressor {
			text = "$STR_ATTACHMENT_RMVE_Silencer";
			script = "; ['DZE_Item_Att_Sup_57',_id,'DZE_Wep_P90'] call player_removeAttachment";
		};
	};
};

class DZE_Wep_P90_CCO_SD: DZE_Wep_P90_SD {
	displayName = "$STR_DZE_WEP_P90_CCO_SD_NAME";
	descriptionShort = "$STR_DZE_WEP_P90_CCO_SD_DESC";
	model = "\RH_smg\RH_p90sdaim.p3d";
	picture = "\RH_smg\inv\p90sdaim.paa";

	class Attachments {};

	class ItemActions {
		class RemoveCCO {
			text = "$STR_DZ_ATT_CCO_RMVE";
			script = "; ['DZE_Item_Att_CCO',_id,'DZE_Wep_P90_SD'] call player_removeAttachment";
		};
		class RemoveSuppressor {
			text = "$STR_ATTACHMENT_RMVE_Silencer";
			script = "; ['DZE_Item_Att_Sup_57',_id,'DZE_Wep_P90_CCO'] call player_removeAttachment";
		};
	};
};

class DZE_Wep_P90_Holo_SD: DZE_Wep_P90_SD {
	displayName = "$STR_DZE_WEP_P90_HOLO_SD_NAME";
	descriptionShort = "$STR_DZE_WEP_P90_HOLO_SD_DESC";
	model = "\RH_smg\RH_p90sdeot.p3d";
	picture = "\RH_smg\inv\p90sdeot.paa";

	class Attachments {};

	class ItemActions {
		class RemoveHolo {
			text = "$STR_DZ_ATT_HOLO_RMVE";
			script = "; ['DZE_Item_Att_Holo',_id,'DZE_Wep_P90_SD'] call player_removeAttachment";
		};
		class RemoveSuppressor {
			text = "$STR_ATTACHMENT_RMVE_Silencer";
			script = "; ['DZE_Item_Att_Sup_57',_id,'DZE_Wep_P90_Holo'] call player_removeAttachment";
		};
	};
};

#undef P90_Magazines
#undef P90_SD_Magazines
