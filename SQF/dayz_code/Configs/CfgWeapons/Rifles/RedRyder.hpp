#define RedRyder_Magazines magazines[] = {\
	"DZE_Mag_350Rnd_BB_GUN"\
};

class RedRyder;
class DZE_Wep_RedRyder: RedRyder {
	displayName = "$STR_DZ_WPN_RED_RYDER_NAME";
	descriptionShort = "$STR_DZ_WPN_RED_RYDER_DESC";
	RedRyder_Magazines
};

#undef RedRyder_Magazines
