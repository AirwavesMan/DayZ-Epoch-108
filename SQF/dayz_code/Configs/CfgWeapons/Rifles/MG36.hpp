#define MG36_Magazines magazines[] = {\
	"DZE_Mag_100Rnd_556x45_BetaCMag",\
	"DZE_Mag_30Rnd_556x45_G36",\
	"DZE_Mag_30Rnd_556x45_Stanag",\
	"DZE_Mag_20Rnd_556x45_Stanag",\
	"DZE_Mag_60Rnd_556x45_Stanag_Taped"\
};

class MG36;
class DZE_Wep_MG36: MG36 {
	displayName = "$STR_DZE_WEP_MG36_NAME";
	descriptionShort = "$STR_DZE_WEP_MG36_DESC";
	MG36_Magazines
};

class MG36_camo;
class DZE_Wep_MG36_Camo: MG36_camo {
	displayName = "$STR_DZE_WEP_MG36_CAMO_NAME";
	descriptionShort = "$STR_DZE_WEP_MG36_CAMO_DESC";
	MG36_Magazines
};

#undef MG36_Magazines
