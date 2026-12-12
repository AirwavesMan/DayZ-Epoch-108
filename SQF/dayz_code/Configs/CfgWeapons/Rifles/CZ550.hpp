#define CZ550_Magazines magazines[] = {\
	"DZE_Mag_5Rnd_17HMR"\
};

class huntingrifle: M24 {};
class DZE_Wep_CZ550 : Huntingrifle {
	displayName = "$STR_DZE_WEP_CZ550_NAME";
	descriptionShort = "$STR_DZE_WEP_CZ550_DESC";
	//model = "z\addons\dayz_communityweapons\CZ550\CZ550.p3d"; // has currently a shadow problem
	model = "\ca\weapons2\huntingrifle\huntingrifle";
	CZ550_Magazines

	/* The normal version of the CZ550 has no correct iron sight
	//CZ550_SCOPE
	optics = true;
	modelOptics = "\ca\weapons\2Dscope_Hunter_12";

	class OpticsModes : OpticsModes {
		class StepScope : StepScope {};
		class Ironsights {
			opticsID = 2;
			useModelOptics = false;
			opticsFlare = false;
			opticsDisablePeripherialVision = false;
			opticsZoomMin = 0.25;
			opticsZoomMax = 1.1;
			opticsZoomInit = 0.5;
			distanceZoomMin = 100;
			distanceZoomMax = 100;
			memoryPointCamera = "eye";
			visionMode[] = {};
			opticsPPEffects[] = {};
			cameraDir = "";
		};
	};
	//CZ550_SCOPE end
	*/
};

#undef CZ550_Magazines
