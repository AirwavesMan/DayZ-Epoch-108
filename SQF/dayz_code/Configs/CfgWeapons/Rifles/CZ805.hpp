#define CZ805_Magazines magazines[] = {\
	"DZE_Mag_30Rnd_556x45_G36",\
	"DZE_Mag_100Rnd_556x45_BetaCMag",\
	"DZE_Mag_30Rnd_556x45_Stanag",\
	"DZE_Mag_20Rnd_556x45_Stanag",\
	"DZE_Mag_60Rnd_556x45_Stanag_Taped"\
};

#define CZ805_SD_Magazines magazines[] = {\
	"DZE_Mag_30Rnd_556x45_G36_SD",\
	"DZE_Mag_30Rnd_556x45_Stanag_SD",\
	"DZE_Mag_20Rnd_556x45_Stanag_SD",\
	"DZE_Mag_60Rnd_556x45_Stanag_Taped_SD",\
	"DZE_Mag_100Rnd_556x45_BetaCMag_SD"\
};

#define CZ805_B_GL_Magazines magazines[] = {\
	"DZE_Mag_20Rnd_762x51_B_SCAR"\
};

class CZ805_A1_ACR;
class DZE_Wep_CZ805_A1: CZ805_A1_ACR {
	displayName = "$STR_DZE_WEP_CZ805_A1_NAME";
	descriptionShort = "$STR_DZE_WEP_CZ805_A1_DESC";
	CZ805_Magazines
};

class CZ805_A1_GL_ACR;
class DZE_Wep_CZ805_A1_GL: CZ805_A1_GL_ACR {
	displayName = "$STR_DZE_WEP_CZ805_A1_GL_NAME";
	descriptionShort = "$STR_DZE_WEP_CZ805_A1_GL_DESC";
	CZ805_Magazines
};

class CZ805_A2_ACR;
class DZE_Wep_CZ805_A2: CZ805_A2_ACR {
	displayName = "$STR_DZE_WEP_CZ805_A2_NAME";
	descriptionShort = "$STR_DZE_WEP_CZ805_A2_DESC";
	CZ805_Magazines
};

class CZ805_A2_SD_ACR;
class DZE_Wep_CZ805_A2_SD: CZ805_A2_SD_ACR {
	displayName = "$STR_DZE_WEP_CZ805_A2_SD_NAME";
	descriptionShort = "$STR_DZE_WEP_CZ805_A2_SD_DESC";
	CZ805_SD_Magazines
};

class CZ805_B_GL_ACR;
class DZE_Wep_CZ805_B_GL: CZ805_B_GL_ACR {
	displayName = "$STR_DZE_WEP_CZ805_B_GL_NAME";
	descriptionShort = "$STR_DZE_WEP_CZ805_B_GL_DESC";
	CZ805_B_GL_Magazines
};

#undef CZ805_Magazines
#undef CZ805_SD_Magazines
#undef CZ805_B_GL_Magazines
