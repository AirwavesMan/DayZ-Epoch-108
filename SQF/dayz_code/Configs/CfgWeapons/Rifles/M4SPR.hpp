#define M4SPR_Magazines magazines[] = {\
	"DZE_Mag_30Rnd_556x45_Stanag",\
	"DZE_Mag_20Rnd_556x45_Stanag",\
	"DZE_Mag_30Rnd_556x45_G36",\
	"DZE_Mag_100Rnd_556x45_BetaCMag",\
	"DZE_Mag_60Rnd_556x45_Stanag_Taped"\
};

class M4SPR;
class DZE_Wep_M4SPR: M4SPR { // Works with NVG
	displayName = "$STR_DZE_WEP_M4SPR_NAME";
	descriptionShort = "$STR_DZE_WEP_M4SPR_DESC";
	//Moved 30Rnd Stanag to first in array
	M4SPR_Magazines

	//A2OA M4SPR does not allow NVG after 2018-04-05 CorePatch
	visionMode[] = {};
};

class DZE_Wep_M4SPR_NoNVG: DZE_Wep_M4SPR { // Does not work with NVG
	displayName = "$STR_DZE_WEP_M4SPR_NONVG_NAME";
	descriptionShort = "$STR_DZE_WEP_M4SPR_NONVG_DESC";
	visionMode[] = {"Normal"};
};

#undef M4SPR_Magazines
