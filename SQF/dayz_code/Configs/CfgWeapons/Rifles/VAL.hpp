#define VAL_Magazines magazines[] = {\
	"DZE_Mag_20Rnd_9x39_SP5_VSS",\
	"DZE_Mag_10Rnd_9x39_SP5_VSS"\
};

class DZE_Wep_VAL: DZE_Wep_Groza9 {
	displayName = "$STR_DZE_WEP_VAL_NAME";
	descriptionShort = "$STR_DZE_WEP_VAL_DESC";
	model = "\RH_aks\RH_asval.p3d";
	picture = "\RH_aks\inv\asval.paa";
	VAL_Magazines
	handAnim[] = {"OFP2_ManSkeleton","\Ca\weapons\Data\Anim\AK.rtm"};
	fireLightDuration = 0.0;
	fireLightIntensity = 0.0;

	modes[] = {"Single","Full"};

	class Single: Mode_SemiAuto {
		recoil = "recoil_single_primary_4outof10";
		recoilProne = "recoil_single_primary_prone_4outof10";
		dispersion = 0.0018;
		soundContinuous = 0;
		reloadTime = 0.1;
		begin1[] = {"\dayz_epoch_c\sounds\weapons\vss_shot",1.0,1,50};
		begin2[] = {"\dayz_epoch_c\sounds\weapons\vss_shot",1.0,1,50};
		soundBegin[] = {"begin1",0.5,"begin2",0.5};
		minRange = 2;
		minRangeProbab = 0.1;
		midRange = 250;
		midRangeProbab = 0.7;
		maxRange = 500;
		maxRangeProbab = 0.05;
	};
	class Full: Mode_FullAuto {
		recoil = "recoil_auto_primary_3outof10";
		recoilProne = "recoil_auto_primary_prone_3outof10";
		dispersion = 0.0018;
		soundContinuous = 0;
		reloadTime = 0.08;
		begin1[] = {"\dayz_epoch_c\sounds\weapons\vss_shot",1.0,1,50};
		begin2[] = {"\dayz_epoch_c\sounds\weapons\vss_shot",1.0,1,50};
		soundBegin[] = {"begin1",0.5,"begin2",0.5};
		minRange = 0;
		minRangeProbab = 0.1;
		midRange = 60;
		midRangeProbab = 0.7;
		maxRange = 100;
		maxRangeProbab = 0.05;
	};

	reloadMagazineSound[] = {"\RH_aks\sound\val_reload.wss",0.056234,1,20};

	class Attachments {
		DZE_Item_Att_Kobra = "DZE_Wep_VAL_Kobra";
		DZE_Item_Att_PSO1 = "DZE_Wep_VAL_PSO1";
	};
};

class DZE_Wep_VAL_Kobra: DZE_Wep_VAL {
	displayName = "$STR_DZE_WEP_VAL_KOBRA_NAME";
	descriptionShort = "$STR_DZE_WEP_VAL_KOBRA_DESC";
	model = "\RH_aks\RH_asvalk.p3d";
	picture = "\RH_aks\inv\asvalk.paa";
	distanceZoomMin = 200;
	distanceZoomMax = 200;

	class Attachments {};

	class ItemActions {
		class RemoveKobra {
			text = "$STR_DZ_ATT_KOBRA_RMVE";
			script = "; ['DZE_Item_Att_Kobra',_id,'DZE_Wep_VAL'] call player_removeAttachment";
		};
	};
};

class DZE_Wep_VAL_PSO1: DZE_Wep_VAL {
	displayName = "$STR_DZE_WEP_VAL_PSO1_NAME";
	descriptionShort = "$STR_DZE_WEP_VAL_PSO1_DESC";
	model = "\RH_aks\RH_asvalsp.p3d";
	picture = "\RH_aks\inv\asvalsp.paa";
	opticsFlare = "true";
	modelOptics = "\ca\weapons\optika_snpiere";
	optics = true;
	opticsDisablePeripherialVision = true;
	opticsZoomMin = 0.071945;
	opticsZoomMax = 0.071945;
	distanceZoomMin = 110;
	distanceZoomMax = 110;
	class Attachments {};

	class ItemActions {
		class RemovePSO1 {
			text = "$STR_DZ_ATT_PSO1_RMVE";
			script = "; ['DZE_Item_Att_PSO1',_id,'DZE_Wep_VAL'] call player_removeAttachment";
		};
	};
};

#undef VAL_Magazines
