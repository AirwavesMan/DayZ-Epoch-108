#define RedRyder_Magazines magazines[] = {\
	"DZE_Mag_350Rnd_BB_GUN"\
};

class RedRyder;
class DZE_Wep_RedRyder: RedRyder {
	displayName = "$STR_DZE_WEP_REDRYDER_NAME";
	descriptionShort = "$STR_DZE_WEP_REDRYDER_DESC";
	RedRyder_Magazines
};

#undef RedRyder_Magazines
