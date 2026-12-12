#define M1014_Magazines magazines[] = {\
	"DZE_Mag_8Rnd_12Gauge_Slug",\
	"DZE_Mag_8Rnd_12Gauge_Buck",\
	"DZE_Mag_2Rnd_12Gauge_Slug",\
	"DZE_Mag_2Rnd_12Gauge_Buck"\
};

class M1014: Rifle {
	class Single;
};
class DZE_Wep_M1014 : M1014 {
	displayName = "$STR_DZE_WEP_M1014_NAME";
	descriptionShort = "$STR_DZE_WEP_M1014_DESC";
	model = "z\addons\dayz_communityweapons\m1014\m1014.p3d";
	picture = "\z\addons\dayz_communityweapons\m1014\data\w_m1014_ca.paa";

	M1014_Magazines

	class Single : Single {
		reloadTime = 0.27;
	};

	distanceZoomMin=50;
	distanceZoomMax=50;

	class Attachments {
		DZE_Item_Att_CCO = "DZE_Wep_M1014_CCO";
		DZE_Item_Att_Holo = "DZE_Wep_M1014_Holo";
	};
};

class DZE_Wep_M1014_CCO : DZE_Wep_M1014 {
	displayName = "$STR_DZE_WEP_M1014_CCO_NAME";
	descriptionShort = "$STR_DZE_WEP_M1014_CCO_DESC";
	model = "z\addons\dayz_communityweapons\m1014\m1014_cco.p3d";
	picture = "\z\addons\dayz_communityweapons\m1014\data\w_m1014_cco_ca.paa";

	distanceZoomMin=75;
	distanceZoomMax=75;

	class Attachments {};

	class ItemActions {
		class RemoveCCO {
			text = "$STR_DZ_ATT_CCO_RMVE";
			script = "; ['DZE_Item_Att_CCO',_id,'DZE_Wep_M1014'] call player_removeAttachment";
		};
	};
};

class DZE_Wep_M1014_Holo : DZE_Wep_M1014_CCO {
	displayName = "$STR_DZE_WEP_M1014_HOLO_NAME";
	descriptionShort = "$STR_DZE_WEP_M1014_HOLO_DESC";
	model = "z\addons\dayz_communityweapons\m1014\m1014_holo.p3d";
	picture = "\z\addons\dayz_communityweapons\m1014\data\w_m1014_holo_ca.paa";

	class ItemActions {
		class RemoveHolo {
			text = "$STR_DZ_ATT_HOLO_RMVE";
			script = "; ['DZE_Item_Att_Holo',_id,'DZE_Wep_M1014'] call player_removeAttachment";
		};
	};
};

#undef M1014_Magazines
