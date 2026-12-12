#define LeeEnfield_Magazines magazines[] = {\
	"DZE_Mag_10Rnd_303British"\
};

class LeeEnfield;
class DZE_Wep_LeeEnfield : LeeEnfield {
	displayName = "$STR_DZE_WEP_LEEENFIELD_NAME";
	descriptionShort = "$STR_DZE_WEP_LEEENFIELD_DESC";
	model = "z\addons\dayz_communityweapons\LeeEnfield\LeeEnfield.p3d";
	LeeEnfield_Magazines
};

#undef LeeEnfield_Magazines
