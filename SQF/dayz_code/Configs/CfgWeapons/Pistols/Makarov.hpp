class DZE_Wep_Makarov : Makarov {
	displayName = "$STR_DZE_WEP_MAKAROV_NAME";
	descriptionShort = "$STR_DZE_WEP_MAKAROV_DESC";
	magazines[] = {"DZE_Mag_8Rnd_9x18_Makarov"};

	class Attachments {
		DZE_Item_Att_Sup_9 = "DZE_Wep_Makarov_SD";
	};
};

class DZE_Wep_Makarov_SD : MakarovSD {
	displayName = "$STR_DZE_WEP_MAKAROV_SD_NAME";
	descriptionShort = "$STR_DZE_WEP_MAKAROV_SD_DESC";
	magazines[] = {"DZE_Mag_8Rnd_9x18_Makarov_SD"};

	class ItemActions {
		class RemoveSuppressor {
			text = "$STR_ATTACHMENT_RMVE_Silencer";
			script = "; ['DZE_Item_Att_Sup_9',_id,'DZE_Wep_Makarov'] call player_removeAttachment";
		};
	};
};