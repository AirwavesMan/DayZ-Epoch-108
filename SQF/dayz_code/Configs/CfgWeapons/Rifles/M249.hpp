#define M249_Magazines magazines[] = {\
	"DZE_Mag_200Rnd_556x45_M249",\
	"DZE_Mag_200Rnd_556x45_L110A1",\
	"DZE_Mag_100Rnd_556x45_M249",\
	"DZE_Mag_30Rnd_556x45_G36",\
	"DZE_Mag_100Rnd_556x45_BetaCMag",\
	"DZE_Mag_30Rnd_556x45_Stanag",\
	"DZE_Mag_20Rnd_556x45_Stanag",\
	"DZE_Mag_60Rnd_556x45_Stanag_Taped"\
};

class M249;
class DZE_Wep_M249_SAW_CCO : M249 {
	displayName = "$STR_DZE_WEP_M249_SAW_CCO_NAME";
	descriptionShort = "$STR_DZE_WEP_M249_SAW_CCO_DESC";
	model = "z\addons\dayz_communityweapons\m249\m249_cco.p3d";
	picture = "\z\addons\dayz_communityweapons\m249\data\w_m249_cco_ca.paa";
	type = 1;

	M249_Magazines

	class ItemActions {
		class RemoveCCO {
			text = "$STR_DZ_ATT_CCO_RMVE";
			script = "; ['DZE_Item_Att_CCO',_id,'DZE_Wep_M249_SAW'] call player_removeAttachment";
		};
	};
};

class DZE_Wep_M249_SAW : DZE_Wep_M249_SAW_CCO {
	displayName = "$STR_DZE_WEP_M249_SAW_NAME";
	descriptionShort = "$STR_DZE_WEP_M249_SAW_DESC";
	model = "ca\weapons\m249.p3d";
	picture = "\z\addons\dayz_communityweapons\m249\data\w_m249_ca.paa";
	weaponInfoType = "RscWeaponZeroing";

	//iron sight zeroing
	discreteDistance[] = {300,400,500,600,700,800,900,1000};
	discreteDistanceInitIndex = 0;
	//iron sight zeroing end

	class Attachments {
		DZE_Item_Att_CCO = "DZE_Wep_M249_SAW_CCO";
		DZE_Item_Att_Holo = "DZE_Wep_M249_SAW_Holo";
	};

	class ItemActions {};
};

class DZE_Wep_M249_SAW_Holo : DZE_Wep_M249_SAW_CCO {
	displayName = "$STR_DZE_WEP_M249_SAW_HOLO_NAME";
	descriptionShort = "$STR_DZE_WEP_M249_SAW_HOLO_DESC";
	model = "z\addons\dayz_communityweapons\m249\m249_holo.p3d";
	picture = "\z\addons\dayz_communityweapons\m249\data\w_m249_holo_ca.paa";

	class ItemActions {
		class RemoveHolo {
			text = "$STR_DZ_ATT_HOLO_RMVE";
			script = "; ['DZE_Item_Att_Holo',_id,'DZE_Wep_M249_SAW'] call player_removeAttachment";
		};
	};
};

class M249_EP1;
class DZE_Wep_M249: M249_EP1 { //Iron sight with shorter stock (slightly different look from DZE_Wep_M249_SAW) can also fire MG36 mags
	displayName = "$STR_DZE_WEP_M249_NAME";
	descriptionShort = "$STR_DZE_WEP_M249_DESC";
	type = 1;

	M249_Magazines
};

class M249_m145_EP1;
class DZE_Wep_M249_M145: M249_m145_EP1 {
	displayName = "$STR_DZE_WEP_M249_M145_NAME";
	descriptionShort = "$STR_DZE_WEP_M249_M145_DESC";
	type = 1;

	M249_Magazines
};

class M249_TWS_EP1;
class DZE_Wep_M249_TWS: M249_TWS_EP1 {
	displayName = "$STR_DZE_WEP_M249_TWS_NAME";
	descriptionShort = "$STR_DZE_WEP_M249_TWS_DESC";
	type = 1;

	M249_Magazines
};

#undef M249_Magazines
