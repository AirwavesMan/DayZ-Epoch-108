#define FNFAL_Magazines magazines[] = {\
	"DZE_Mag_20Rnd_762x51_FNFAL"\
};

class FN_FAL;
class DZE_Wep_FNFAL : FN_FAL {
	displayName = "$STR_DZE_WEP_FNFAL_NAME";
	descriptionShort = "$STR_DZE_WEP_FNFAL_DESC";
	model = "z\addons\dayz_communityweapons\fnfal\fnfal.p3d";
	picture = "\z\addons\dayz_communityweapons\fnfal\data\w_fnfal_ca.paa";

	FNFAL_Magazines

	modes[] = {Single, FullAuto};

	distanceZoomMin = 300;
	distanceZoomMax = 300;

	class Attachments {
		DZE_Item_Att_CCO = "DZE_Wep_FNFAL_CCO";
		DZE_Item_Att_Holo = "DZE_Wep_FNFAL_Holo";
		DZE_Item_Att_ANPVS4 = "DZE_Wep_FN_FAL_ANPVS4_NVSwitch";
	};
};

class DZE_Wep_FNFAL_CCO : DZE_Wep_FNFAL {
	displayName = "$STR_DZE_WEP_FNFAL_CCO_NAME";
	descriptionShort = "$STR_DZE_WEP_FNFAL_CCO_DESC";
	model = "z\addons\dayz_communityweapons\fnfal\fnfal_cco.p3d";
	picture = "\z\addons\dayz_communityweapons\fnfal\data\w_fnfal_cco_ca.paa";

	class Attachments {};

	class ItemActions {
		class RemoveCCO {
			text = "$STR_DZ_ATT_CCO_RMVE";
			script = "; ['DZE_Item_Att_CCO',_id,'DZE_Wep_FNFAL'] call player_removeAttachment";
		};
	};
};

class DZE_Wep_FNFAL_Holo : DZE_Wep_FNFAL_CCO {
	displayName = "$STR_DZE_WEP_FNFAL_HOLO_NAME";
	descriptionShort = "$STR_DZE_WEP_FNFAL_HOLO_DESC";
	model = "z\addons\dayz_communityweapons\fnfal\fnfal_holo.p3d";
	picture = "\z\addons\dayz_communityweapons\fnfal\data\w_fnfal_holo_ca.paa";

	class ItemActions {
		class RemoveHolo {
			text = "$STR_DZ_ATT_HOLO_RMVE";
			script = "; ['DZE_Item_Att_Holo',_id,'DZE_Wep_FNFAL'] call player_removeAttachment";
		};
	};
};

class FN_FAL_ANPVS4;
class DZE_Wep_FNFAL_ANPVS4 : FN_FAL_ANPVS4 {
	displayName = "$STR_DZE_WEP_FNFAL_ANPVS4_NAME";
	descriptionShort = "$STR_DZE_WEP_FNFAL_ANPVS4_DESC";
	FNFAL_Magazines

	modes[] = {Single, FullAuto};
};

class DZE_Wep_FN_FAL_ANPVS4_NVSwitch: FN_FAL_ANPVS4 {
	displayName = "$STR_DZE_WEP_FN_FAL_ANPVS4_NVSWITCH_NAME";
	descriptionShort = "$STR_DZE_WEP_FN_FAL_ANPVS4_NVSWITCH_DESC";
	FNFAL_Magazines

	visionMode[] = {"Normal", "NVG"};
	modes[] = {Single, FullAuto};

	class ItemActions {
		class RemoveANPVS {
			text = "$STR_DZ_ATT_ANPVS4_RMVE";
			script = "; ['DZE_Item_Att_ANPVS4',_id,'DZE_Wep_FNFAL'] call player_removeAttachment";
		};
	};
};

#undef FNFAL_Magazines