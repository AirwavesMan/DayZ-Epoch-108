#define SA61_Magazines magazines[] = {\
	"DZE_Mag_20Rnd_B_765x17_Ball",\
	"DZE_Mag_10Rnd_B_765x17_Ball"\
};

class Sa61_EP1;
class DZE_Wep_Sa61: Sa61_EP1 {
	displayName = "$STR_DZE_WEP_SA61_NAME";
	descriptionShort = "$STR_DZE_WEP_SA61_DESC";
	SA61_Magazines
};

#undef SA61_Magazines
