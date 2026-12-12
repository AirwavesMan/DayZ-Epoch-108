#define SVU_Magazines magazines[] = {\
	"DZE_Mag_10Rnd_762x54_SVD"\
};

class DZE_Wep_SVU_PSO1: DZE_Wep_SVD_PSO1 {
	displayName = "$STR_DZE_WEP_SVU_PSO1_NAME";
	descriptionShort = "$STR_DZE_WEP_SVU_PSO1_DESC";
	model = "\RH_aks\RH_svu.p3d";
	picture = "\RH_aks\inv\svu.paa";
	handAnim[] = {"OFP2_ManSkeleton","\CA\weapons\Data\Anim\Bizon.rtm"};
	begin1[] = {"\RH_aks\Sound\SVU.wss",1.778279,1,1200};
	soundBegin[] = {"begin1",1};
	SVU_Magazines
	class ItemActions {};
	class Attachments {};

	class OpticsModes {
		class Scope {
			cameraDir = "";
			memoryPointCamera = "opticView";
			discreteDistance[] = {100, 200, 300, 400, 500, 600, 700, 800, 900, 1000};
			discreteDistanceInitIndex = 2;
			distanceZoomMax = 300;
			distanceZoomMin = 300;
			opticsDisablePeripherialVision = 1;
			opticsFlare = 1;
			opticsID = 1;
			opticsPPEffects[] = {"OpticsCHAbera3", "OpticsBlur3"};
			opticsZoomInit = 0.0623;
			opticsZoomMax = 0.0623;
			opticsZoomMin = 0.0623;
			useModelOptics = 1;
			visionMode[] = {"Normal"};
		};
	};
};

#undef SVU_Magazines
