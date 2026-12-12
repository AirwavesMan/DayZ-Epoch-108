#define M24_Magazines magazines[] = {\
	"DZE_Mag_5Rnd_762x51_M24"\
};

class DZE_Wep_M24 : M24 {
	displayName = "$STR_DZE_WEP_M24_NAME";
	descriptionShort = "$STR_DZE_WEP_M24_DESC";
	model = "ca\weapons\m24_green.p3d";

	M24_Magazines

	class Attachments {
		DZE_Item_Att_Ghillie = "DZE_Wep_M24_Gh";
	};
};

class DZE_Wep_M24_Gh : DZE_Wep_M24 {
	displayName = "$STR_DZE_WEP_M24_GH_NAME";
	descriptionShort = "$STR_DZE_WEP_M24_GH_DESC";
	model = "z\addons\dayz_communityweapons\m24\m24_ghillie.p3d";
	picture = "\ca\weapons\data\equip\w_m24_camo_ca.paa";
	memoryPointCamera = "opticView";

	class Attachments {};

	class ItemActions {
		class RemoveGhillie {
			text = "$STR_DZ_ATT_GHIL_RMVE";
			script = "; ['DZE_Item_Att_Ghillie',_id,'DZE_Wep_M24'] call player_removeAttachment";
		};
	};
};

class M24_des_EP1;
class DZE_Wep_M24_DES : M24_des_EP1 {
	displayName = "$STR_DZE_WEP_M24_DES_NAME";
	descriptionShort = "$STR_DZE_WEP_M24_DES_DESC";

	M24_Magazines
};

#undef M24_Magazines
