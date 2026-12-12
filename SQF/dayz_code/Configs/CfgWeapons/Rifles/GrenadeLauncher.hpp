#define M32_Magazines magazines[] = {\
	"DZE_Mag_GL_6Rnd_HE_M203",\
	"DZE_Mag_GL_6Rnd_FlareWhite_M203",\
	"DZE_Mag_GL_6Rnd_FlareGreen_M203",\
	"DZE_Mag_GL_6Rnd_FlareRed_M203",\
	"DZE_Mag_GL_6Rnd_FlareYellow_M203",\
	"DZE_Mag_GL_6Rnd_Smoke_M203",\
	"DZE_Mag_GL_6Rnd_SmokeRed_M203",\
	"DZE_Mag_GL_6Rnd_SmokeGreen_M203",\
	"DZE_Mag_GL_6Rnd_SmokeYellow_M203"\
};

#define M203_Single_Magazines magazines[] = {\
	"DZE_Mag_GL_1Rnd_HE_M203",\
	"DZE_Mag_GL_FlareWhite_M203",\
	"DZE_Mag_GL_FlareGreen_M203",\
	"DZE_Mag_GL_FlareRed_M203",\
	"DZE_Mag_GL_FlareYellow_M203",\
	"DZE_Mag_GL_1Rnd_Smoke_M203",\
	"DZE_Mag_GL_1Rnd_SmokeRed_M203",\
	"DZE_Mag_GL_1Rnd_SmokeGreen_M203",\
	"DZE_Mag_GL_1Rnd_SmokeYellow_M203"\
};

class M32_EP1;
class DZE_Wep_M32: M32_EP1 {
	displayName = "$STR_DZE_WEP_M32_NAME";
	descriptionShort = "$STR_DZE_WEP_M32_DESC";
	M32_Magazines
};

class M79_EP1;
class DZE_Wep_M79: M79_EP1 {
	displayName = "$STR_DZE_WEP_M79_NAME";
	descriptionShort = "$STR_DZE_WEP_M79_DESC";
	M203_Single_Magazines
};

class Mk13_EP1;
class DZE_Wep_Mk13: Mk13_EP1 {
	displayName = "$STR_DZE_WEP_MK13_NAME";
	descriptionShort = "$STR_DZE_WEP_MK13_DESC";
	M203_Single_Magazines
};

#undef M32_Magazines
#undef M203_Single_Magazines
