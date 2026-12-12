#define G36C_Magazines magazines[] = {\
	"DZE_Mag_30Rnd_556x45_G36",\
	"DZE_Mag_100Rnd_556x45_BetaCMag",\
	"DZE_Mag_30Rnd_556x45_Stanag",\
	"DZE_Mag_20Rnd_556x45_Stanag",\
	"DZE_Mag_60Rnd_556x45_Stanag_Taped"\
};

#define G36C_SD_Magazines magazines[] = {\
	"DZE_Mag_30Rnd_556x45_G36_SD",\
	"DZE_Mag_30Rnd_556x45_Stanag_SD",\
	"DZE_Mag_20Rnd_556x45_Stanag_SD",\
	"DZE_Mag_60Rnd_556x45_Stanag_Taped_SD",\
	"DZE_Mag_100Rnd_556x45_BetaCMag_SD"\
};

#define G36C_ACOG modelOptics = "\Ca\weapons_E\SCAR\ACOG_TA31_optic_4x.p3d";\
class OpticsModes {\
	class ACOG {\
		memoryPointCamera = "opticView";\
		cameraDir = "";\
		opticsID = 1;\
		useModelOptics = true;\
		opticsFlare = true;\
		opticsDisablePeripherialVision = true;\
		opticsZoomMin = 0.0623;\
		opticsZoomMax = 0.0623;\
		opticsZoomInit = 0.0623;\
		distanceZoomMin = 300;\
		distanceZoomMax = 300;\
		visionMode[] = {"Normal"};\
		opticsPPEffects[] = {"OpticsCHAbera3","OpticsBlur3"};\
	};\
	\
	class Iron {\
		memoryPointCamera = "eye";\
		cameraDir = "";\
		opticsID = 2;\
		useModelOptics = false;\
		opticsFlare = false;\
		opticsDisablePeripherialVision = false;\
		opticsZoomMin = 0.25;\
		opticsZoomMax = 1.1;\
		opticsZoomInit = 0.5;\
		distanceZoomMin = 100;\
		distanceZoomMax = 100;\
		visionMode[] = {};\
		opticsPPEffects[] = {};\
	};\
}

class DZE_Wep_G36C : G36C {
	displayName = "$STR_DZE_WEP_G36C_NAME";
	descriptionShort = "$STR_DZE_WEP_G36C_DESC";
	model = "z\addons\dayz_communityweapons\g36c\g36c.p3d";
	picture = "\z\addons\dayz_communityweapons\g36c\data\w_g36c_ca.paa";
	G36C_Magazines
	class Attachments {
		DZE_Item_Att_CCO = "DZE_Wep_G36C_CCO";
		DZE_Item_Att_Holo = "DZE_Wep_G36C_Holo";
		DZE_Item_Att_ACOG = "DZE_Wep_G36C_ACOG";
		DZE_Item_Att_Sup_556 = "DZE_Wep_G36C_SD";
	};
};

class DZE_Wep_G36C_SD : G36_C_SD_eotech {
	displayName = "$STR_DZE_WEP_G36C_SD_NAME";
	descriptionShort = "$STR_DZE_WEP_G36C_SD_DESC";
	model = "z\addons\dayz_communityweapons\g36c\g36c_sd.p3d";
	picture = "\z\addons\dayz_communityweapons\g36c\data\w_g36c_sd_ca.paa";

	G36C_SD_Magazines

	class Attachments {
		DZE_Item_Att_CCO = "DZE_Wep_G36C_CCO_SD";
		DZE_Item_Att_Holo = "DZE_Wep_G36C_Holo_SD";
		DZE_Item_Att_ACOG = "DZE_Wep_G36C_ACOG_SD";
	};

	class ItemActions {
		class RemoveSuppressor {
			text = "$STR_ATTACHMENT_RMVE_Silencer";
			script = "; ['DZE_Item_Att_Sup_556',_id,'DZE_Wep_G36C'] call player_removeAttachment";
		};
	};
};

class DZE_Wep_G36C_CCO : DZE_Wep_G36C {
	displayName = "$STR_DZE_WEP_G36C_CCO_NAME";
	descriptionShort = "$STR_DZE_WEP_G36C_CCO_DESC";
	model = "z\addons\dayz_communityweapons\g36c\g36c_cco.p3d";
	picture = "\z\addons\dayz_communityweapons\g36c\data\w_g36c_cco_ca.paa";

	class Attachments {
		DZE_Item_Att_Sup_556 = "DZE_Wep_G36C_CCO_SD";
	};

	class ItemActions {
		class RemoveCCO {
			text = "$STR_DZ_ATT_CCO_RMVE";
			script = "; ['DZE_Item_Att_CCO',_id,'DZE_Wep_G36C'] call player_removeAttachment";
		};
	};
};

class DZE_Wep_G36C_CCO_SD : DZE_Wep_G36C_SD {
	displayName = "$STR_DZE_WEP_G36C_CCO_SD_NAME";
	descriptionShort = "$STR_DZE_WEP_G36C_CCO_SD_DESC";
	model = "z\addons\dayz_communityweapons\g36c\g36c_cco_sd.p3d";
	picture = "\z\addons\dayz_communityweapons\g36c\data\w_g36c_cco_sd_ca.paa";

	class Attachments {};

	class ItemActions {
		class RemoveCCO {
			text = "$STR_DZ_ATT_CCO_RMVE";
			script = "; ['DZE_Item_Att_CCO',_id,'DZE_Wep_G36C_SD'] call player_removeAttachment";
		};
		class RemoveSuppressor {
			text = "$STR_ATTACHMENT_RMVE_Silencer";
			script = "; ['DZE_Item_Att_Sup_556',_id,'DZE_Wep_G36C_CCO'] call player_removeAttachment";
		};
	};
};

class DZE_Wep_G36C_Holo : DZE_Wep_G36C {
	displayName = "$STR_DZE_WEP_G36C_HOLO_NAME";
	descriptionShort = "$STR_DZE_WEP_G36C_HOLO_DESC";
	model = "z\addons\dayz_communityweapons\g36c\g36c_holo.p3d";
	picture = "\z\addons\dayz_communityweapons\g36c\data\w_g36c_holo_ca.paa";

	class Attachments {
		DZE_Item_Att_Sup_556 = "DZE_Wep_G36C_Holo_SD";
	};

	class ItemActions {
		class RemoveHolo {
			text = "$STR_DZ_ATT_HOLO_RMVE";
			script = "; ['DZE_Item_Att_Holo',_id,'DZE_Wep_G36C'] call player_removeAttachment";
		};
	};
};

class DZE_Wep_G36C_Holo_SD : DZE_Wep_G36C_SD {
	displayName = "$STR_DZE_WEP_G36C_HOLO_SD_NAME";
	descriptionShort = "$STR_DZE_WEP_G36C_HOLO_SD_DESC";
	model = "z\addons\dayz_communityweapons\g36c\g36c_holo_sd.p3d";
	picture = "\z\addons\dayz_communityweapons\g36c\data\w_g36c_holo_sd_ca.paa";

	class Attachments {};

	class ItemActions {
		class RemoveHolo {
			text = "$STR_DZ_ATT_HOLO_RMVE";
			script = "; ['DZE_Item_Att_Holo',_id,'DZE_Wep_G36C_SD'] call player_removeAttachment";
		};
		class RemoveSuppressor {
			text = "$STR_ATTACHMENT_RMVE_Silencer";
			script = "; ['DZE_Item_Att_Sup_556',_id,'DZE_Wep_G36C_Holo'] call player_removeAttachment";
		};
	};
};

class DZE_Wep_G36C_ACOG : DZE_Wep_G36C {
	displayName = "$STR_DZE_WEP_G36C_ACOG_NAME";
	descriptionShort = "$STR_DZE_WEP_G36C_ACOG_DESC";
	model = "z\addons\dayz_communityweapons\g36c\g36c_acog.p3d";
	picture = "\z\addons\dayz_communityweapons\g36c\data\w_g36c_acog_ca.paa";

	G36C_ACOG;

	class Attachments {
		DZE_Item_Att_Sup_556 = "DZE_Wep_G36C_ACOG_SD";
	};

	class ItemActions {
		class RemoveACOG {
			text = "$STR_DZ_ATT_ACOG_RMVE";
			script = "; ['DZE_Item_Att_ACOG',_id,'DZE_Wep_G36C'] call player_removeAttachment";
		};
	};
};

class DZE_Wep_G36C_ACOG_SD : DZE_Wep_G36C_SD {
	displayName = "$STR_DZE_WEP_G36C_ACOG_SD_NAME";
	descriptionShort = "$STR_DZE_WEP_G36C_ACOG_SD_DESC";
	model = "z\addons\dayz_communityweapons\g36c\g36c_acog_sd.p3d";
	picture = "\z\addons\dayz_communityweapons\g36c\data\w_g36c_acog_sd_ca.paa";

	G36C_ACOG;

	class Attachments {};

	class ItemActions {
		class RemoveACOG {
			text = "$STR_DZ_ATT_ACOG_RMVE";
			script = "; ['DZE_Item_Att_ACOG',_id,'DZE_Wep_G36C_SD'] call player_removeAttachment";
		};
		class RemoveSuppressor {
			text = "$STR_ATTACHMENT_RMVE_Silencer";
			script = "; ['DZE_Item_Att_Sup_556',_id,'DZE_Wep_G36C_ACOG'] call player_removeAttachment";
		};
	};
};

class G36C_camo;
class DZE_Wep_G36C_Camo : G36C_camo {
	displayName = "$STR_DZE_WEP_G36C_CAMO_NAME";
	descriptionShort = "$STR_DZE_WEP_G36C_CAMO_DESC";

	G36C_Magazines
};

class G36_C_SD_camo;
class DZE_Wep_G36C_Camo_Holo_SD : G36_C_SD_camo {
	displayName = "$STR_DZE_WEP_G36C_CAMO_HOLO_SD_NAME";
	descriptionShort = "$STR_DZE_WEP_G36C_CAMO_HOLO_SD_DESC";

	G36C_SD_Magazines
};

#undef G36C_ACOG

#undef G36C_Magazines
#undef G36C_SD_Magazines
