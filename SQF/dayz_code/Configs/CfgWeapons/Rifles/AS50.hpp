#define AS50_Magazines magazines[] = {\
	"DZE_Mag_10Rnd_127x99_AS50",\
	"DZE_Mag_5Rnd_127x99_AS50"\
};

class BAF_AS50_scoped;
class DZE_Wep_AS50: BAF_AS50_scoped {
	displayName = "$STR_DZE_WEP_AS50_NAME";
	descriptionShort = "$STR_DZE_WEP_AS50_DESC";
	type = 1;

	AS50_Magazines
};

class BAF_AS50_TWS;
class DZE_Wep_AS50_TWS: BAF_AS50_TWS {
	displayName = "$STR_DZE_WEP_AS50_TWS_NAME";
	descriptionShort = "$STR_DZE_WEP_AS50_TWS_DESC";
	type = 1;

	AS50_Magazines
};

#undef AS50_Magazines