#define CZScorpion_Magazines magazines[] = {\
	"DZE_Mag_30Rnd_9x19_MP5"\
};

#define CZScorpion_SD_Magazines magazines[] = {\
	"DZE_Mag_30Rnd_9x19_MP5_SD"\
};

class Evo_ACR;
class DZE_Wep_Scorpion_Evo3: Evo_ACR {
	displayName = "$STR_DZE_WEP_SCORPION_EVO3_NAME";
	descriptionShort = "$STR_DZE_WEP_SCORPION_EVO3_DESC";
	CZScorpion_Magazines
};

class Evo_mrad_ACR;
class DZE_Wep_Scorpion_Evo3_CCO: Evo_mrad_ACR {
	displayName = "$STR_DZE_WEP_SCORPION_EVO3_CCO_NAME";
	descriptionShort = "$STR_DZE_WEP_SCORPION_EVO3_CCO_DESC";
	CZScorpion_Magazines

	class Attachments {
		DZE_Item_Att_Sup_9 = "DZE_Wep_Scorpion_Evo3_CCO_SD";
	};
};

class evo_sd_ACR;
class DZE_Wep_Scorpion_Evo3_CCO_SD: evo_sd_ACR {
	displayName = "$STR_DZE_WEP_SCORPION_EVO3_CCO_SD_NAME";
	descriptionShort = "$STR_DZE_WEP_SCORPION_EVO3_CCO_SD_DESC";
	CZScorpion_SD_Magazines

	class ItemActions {
		class RemoveSuppressor {
			text = "$STR_ATTACHMENT_RMVE_Silencer";
			script = "; ['DZE_Item_Att_Sup_9',_id,'DZE_Wep_Scorpion_Evo3_CCO'] call player_removeAttachment";
		};
	};
};

#undef CZScorpion_Magazines
#undef CZScorpion_SD_Magazines
