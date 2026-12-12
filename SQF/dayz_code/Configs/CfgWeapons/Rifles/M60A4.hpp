#define M60A4_Magazines magazines[] = {\
	"DZE_Mag_100Rnd_762x51_M240"\
};

class M60A4_EP1;
class DZE_Wep_M60A4: M60A4_EP1 {
	displayName = "$STR_DZE_WEP_M60A4_NAME";
	descriptionShort = "$STR_DZE_WEP_M60A4_DESC";
	M60A4_Magazines

	type = 1;
};

#undef M60A4_Magazines
