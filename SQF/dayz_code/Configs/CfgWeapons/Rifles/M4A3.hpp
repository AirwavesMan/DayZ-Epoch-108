#define M4A3_Magazines magazines[] = {\
	"DZE_Mag_30Rnd_556x45_Stanag",\
	"DZE_Mag_30Rnd_556x45_G36",\
	"DZE_Mag_100Rnd_556x45_BetaCMag",\
	"DZE_Mag_20Rnd_556x45_Stanag",\
	"DZE_Mag_60Rnd_556x45_Stanag_Taped"\
};

class M4A3_CCO_EP1;
class DZE_Wep_M4A3_DES_CCO: M4A3_CCO_EP1 {
	M4A3_Magazines
};

class M4A3_RCO_GL_EP1;
class DZE_Wep_M4A3_ACOG_GL: M4A3_RCO_GL_EP1 {
	M4A3_Magazines
};

class M4A3_EP1;
class DZE_Wep_M4A3_Camo: M4A3_EP1 {
	M4A3_Magazines
};

class M4A3_RCO_EP1;
class DZE_Wep_M4A3_Camo_ACOG: M4A3_RCO_EP1 {
	M4A3_Magazines
};

#undef M4A3_Magazines
