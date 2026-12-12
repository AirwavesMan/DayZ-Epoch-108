#define M240_Magazines magazines[] = {\
	"DZE_Mag_100Rnd_762x51_M240"\
};

class M240;
class DZE_Wep_M240 : M240 {
	displayName = "$STR_DZE_WEP_M240_NAME";
	descriptionShort = "$STR_DZE_WEP_M240_DESC";
	picture = "\z\addons\dayz_communityweapons\m240\data\w_m240_ca.paa";

	type = 1;

	M240_Magazines

	class Attachments {
		DZE_Item_Att_CCO = DZE_Wep_M240_CCO;
		DZE_Item_Att_Holo = DZE_Wep_M240_Holo;
	};
};

class DZE_Wep_M240_CCO : DZE_Wep_M240 {
	displayName = "$STR_DZE_WEP_M240_CCO_NAME";
	descriptionShort = "$STR_DZE_WEP_M240_CCO_DESC";
	model = "z\addons\dayz_communityweapons\m240\m240_cco.p3d";
	picture = "\z\addons\dayz_communityweapons\m240\data\w_m240_cco_ca.paa";

	class Attachments {};

	class ItemActions {
		class RemoveCCO {
			text = "$STR_DZ_ATT_CCO_RMVE";
			script = "; ['DZE_Item_Att_CCO',_id,'DZE_Wep_M240'] call player_removeAttachment";
		};
	};
};

class DZE_Wep_M240_Holo : DZE_Wep_M240_CCO {
	displayName = "$STR_DZE_WEP_M240_HOLO_NAME";
	descriptionShort = "$STR_DZE_WEP_M240_HOLO_DESC";
	model = "z\addons\dayz_communityweapons\m240\m240_holo.p3d";
	picture = "\z\addons\dayz_communityweapons\m240\data\w_m240_holo_ca.paa";

	class Attachments {};

	class ItemActions {
		class RemoveHolo {
			text = "$STR_DZ_ATT_HOLO_RMVE";
			script = "; ['DZE_Item_Att_Holo',_id,'DZE_Wep_M240'] call player_removeAttachment";
		};
	};
};

class m240_scoped_EP1;
class DZE_Wep_M240_M145: m240_scoped_EP1 { //has m145 scope
	displayName = "$STR_DZE_WEP_M240_M145_NAME";
	descriptionShort = "$STR_DZE_WEP_M240_M145_DESC";
	M240_Magazines

	type = 1;
};

#undef M240_Magazines