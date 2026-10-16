#define LeeEnfield_Magazines magazines[] = {\
	"DZE_Mag_10Rnd_303British"\
};

class LeeEnfield;
class DZE_Wep_LeeEnfield : LeeEnfield {
	descriptionShort = "$STR_DZ_303BRITISH_DESC";
	model = "z\addons\dayz_communityweapons\LeeEnfield\LeeEnfield.p3d";
	LeeEnfield_Magazines
};

#undef LeeEnfield_Magazines
