class CZ_75_P_07_DUTY;
class DZE_Wep_CZ75P: CZ_75_P_07_DUTY {
	displayName = "$STR_DZ_WPN_CZ75P_NAME";
	descriptionShort = "$STR_DZ_WPN_CZ75_DESC";
	magazines[] = {"DZE_Mag_18Rnd_9x19_Phantom"};
};

class CZ_75_D_COMPACT;
class DZE_Wep_CZ75D: CZ_75_D_COMPACT {
	displayName = "$STR_DZ_WPN_CZ75D_NAME";
	descriptionShort = "$STR_DZ_WPN_CZ75_DESC";
	magazines[] = {"DZE_Mag_18Rnd_9x19_Phantom"};
};

class CZ_75_SP_01_PHANTOM;
class DZE_Wep_CZ75SP: CZ_75_SP_01_PHANTOM {
	displayName = "$STR_DZ_WPN_CZ75SP_NAME";
	descriptionShort = "$STR_DZ_WPN_CZ75_DESC";
	magazines[] = {"DZE_Mag_18Rnd_9x19_Phantom"};

	class Attachments {
		DZE_Item_Att_Sup9 = "DZE_Wep_CZ75SP_SD";
	};
};

class CZ_75_SP_01_PHANTOM_SD;
class DZE_Wep_CZ75SP_SD: CZ_75_SP_01_PHANTOM_SD {
	displayName = "$STR_DZ_WPN_CZ75SP_SD_NAME";
	descriptionShort = "$STR_DZ_WPN_CZ75_DESC";
	magazines[] = {"DZE_Mag_18Rnd_9x19_PhantomSD"};

	class ItemActions {
		class RemoveSuppressor {
			text = "$STR_ATTACHMENT_RMVE_Silencer";
			script = "; ['DZE_Item_Att_Sup9',_id,'DZE_Wep_CZ75SP'] call player_removeAttachment";
		};
	};
};