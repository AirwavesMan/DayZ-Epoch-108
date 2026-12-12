#define L86A2_Magazines magazines[] = {\
	"DZE_Mag_30Rnd_556x45_Stanag",\
	"DZE_Mag_30Rnd_556x45_G36",\
	"DZE_Mag_100Rnd_556x45_BetaCMag",\
	"DZE_Mag_20Rnd_556x45_Stanag",\
	"DZE_Mag_60Rnd_556x45_Stanag_Taped"\
};

class BAF_L86A2_ACOG;
class DZE_Wep_L86A2_LSW: BAF_L86A2_ACOG {
	displayName = "$STR_DZE_WEP_L86A2_LSW_NAME";
	descriptionShort = "$STR_DZE_WEP_L86A2_LSW_DESC";
	L86A2_Magazines
};

#undef L86A2_Magazines
