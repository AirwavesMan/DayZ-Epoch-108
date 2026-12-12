#define AA12_Magazines magazines[] = {\
	"DZE_Mag_20Rnd_B_AA12_Pellets",\
	"DZE_Mag_20Rnd_B_AA12_74Slug",\
	"DZE_Mag_20Rnd_B_AA12_HE"\
};

class AA12_PMC;
class DZE_Wep_AA12: AA12_PMC {
	displayName = "$STR_DZE_WEP_AA12_NAME";
	descriptionShort = "$STR_DZE_WEP_AA12_DESC";
	AA12_Magazines
};

#undef AA12_Magazines
