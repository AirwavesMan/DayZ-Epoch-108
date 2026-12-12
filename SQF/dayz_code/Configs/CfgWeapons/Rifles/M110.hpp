#define M110_Magazines magazines[] = {\
	"DZE_Mag_20Rnd_762x51_B_SCAR"\
};

class M110_NVG_EP1;
class DZE_Wep_M110_NV: M110_NVG_EP1 {
	displayName = "$STR_DZE_WEP_M110_NV_NAME";
	descriptionShort = "$STR_DZE_WEP_M110_NV_DESC";

	M110_Magazines

	class OpticsModes {
		class HTWS {
			useModelOptics = "true";
			memoryPointCamera = "eye";
			opticsFlare = "true";
			opticsDisablePeripherialVision = "true";
			cameraDir = "";
			opticsID = 1;
			opticsZoomMin = 0.0293;
			distanceZoomMin = 300;
			opticsZoomMax = 0.0293;
			distanceZoomMax = 300;
			opticsZoomInit = 0.0293;
			opticsPPEffects[] = {};
			visionMode[] = {"Normal","NVG"};
			thermalMode[] = {};
			discretefov[] = {0.0755,0.0249};
			discreteInitIndex = 0;
			discreteDistance[] = {100,200,300,400,500,600,700,800};
			discreteDistanceInitIndex = 2;
		};
	};
};

class M110_TWS_EP1;
class DZE_Wep_M110_TWS: M110_TWS_EP1 {
	displayName = "$STR_DZE_WEP_M110_TWS_NAME";
	descriptionShort = "$STR_DZE_WEP_M110_TWS_DESC";
	M110_Magazines
};

#undef M110_Magazines
