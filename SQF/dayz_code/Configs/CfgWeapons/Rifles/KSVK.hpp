#define KSVK_Magazines magazines[] = {\
	"DZE_Mag_5Rnd_127x108_KSVK"\
};

class ksvk;
class DZE_Wep_KSVK:ksvk {
	displayName = "$STR_DZE_WEP_KSVK_NAME";
	descriptionShort = "$STR_DZE_WEP_KSVK_DESC";
	KSVK_Magazines

	type = 1;
};

#undef KSVK_Magazines
