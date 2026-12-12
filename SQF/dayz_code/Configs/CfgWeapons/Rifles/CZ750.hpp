#define CZ750_Magazines magazines[] = {\
	"DZE_Mag_10Rnd_762x51_CZ750"\
};

class CZ_750_S1_ACR;
class DZE_Wep_CZ750: CZ_750_S1_ACR {
	displayName = "$STR_DZE_WEP_CZ750_NAME";
	descriptionShort = "$STR_DZE_WEP_CZ750_DESC";
	CZ750_Magazines
};

#undef CZ750_Magazines
