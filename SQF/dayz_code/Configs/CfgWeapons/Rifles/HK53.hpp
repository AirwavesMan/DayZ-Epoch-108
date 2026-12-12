#define HK53_Magazines magazines[] = {\
	"DZE_Mag_30Rnd_556x45_Stanag",\
	"DZE_Mag_30Rnd_556x45_G36",\
	"DZE_Mag_100Rnd_556x45_BetaCMag",\
	"DZE_Mag_20Rnd_556x45_Stanag",\
	"DZE_Mag_60Rnd_556x45_Stanag_Taped"\
};

class DZE_Wep_HK53A3: M4A1 {
	scope = 2;
	displayName = "$STR_DZE_WEP_HK53A3_NAME";
	descriptionShort = "$STR_DZE_WEP_HK53A3_DESC";
	model = "\RH_smg\RH_HK53.p3d";
	UiPicture = "\CA\weapons\data\Ico\i_regular_CA.paa";
	picture = "\RH_smg\inv\hk53.paa";
	reloadMagazineSound[] = {"\RH_smg\sound\HK53_reload.wss",0.056234,1,25};
	handAnim[] = {"OFP2_ManSkeleton"};
	modes[] = {"Single","FullAuto"};

	HK53_Magazines

	class Single: Mode_SemiAuto {
		recoil = "recoil_single_primary_3outof10";
		recoilProne = "recoil_single_primary_prone_3outof10";
		begin1[] = {"\RH_smg\sound\HK53.wss",1.778279,1,1000};
		soundBegin[] = {"begin1",1};
		reloadTime = 0.09;
		dispersion = 0.0025;
		minRange = 2;
		minRangeProbab = 0.1;
		midRange = 150;
		midRangeProbab = 0.7;
		maxRange = 400;
		maxRangeProbab = 0.05;
	};
	class FullAuto: Mode_FullAuto {
		recoil = "recoil_auto_primary_3outof10";
		recoilProne = "recoil_auto_primary_prone_3outof10";
		begin1[] = {"\RH_smg\sound\HK53.wss",1.778279,1,1000};
		soundBegin[] = {"begin1",1};
		reloadTime = 0.09;
		dispersion = 0.004;
		minRange = 2;
		minRangeProbab = 0.1;
		midRange = 30;
		midRangeProbab = 0.7;
		maxRange = 60;
		maxRangeProbab = 0.05;
	};

	class Attachments {
		DZE_Item_Att_CCO = "DZE_Wep_HK53A3_CCO";
		DZE_Item_Att_Holo = "DZE_Wep_HK53A3_Holo";
	};
};

class DZE_Wep_HK53A3_CCO: DZE_Wep_HK53A3 {
	displayName = "$STR_DZE_WEP_HK53A3_CCO_NAME";
	descriptionShort = "$STR_DZE_WEP_HK53A3_CCO_DESC";
	model = "\RH_smg\RH_HK53aim.p3d";
	picture = "\RH_smg\inv\HK53aim.paa";
	opticsDisablePeripherialVision = 1;
	distanceZoomMin = 100;
	distanceZoomMax = 100;

	class Attachments {};

	class ItemActions {
		class RemoveCCO {
			text = "$STR_DZ_ATT_CCO_RMVE";
			script = "; ['DZE_Item_Att_CCO',_id,'DZE_Wep_HK53A3'] call player_removeAttachment";
		};
	};
};

class DZE_Wep_HK53A3_Holo: DZE_Wep_HK53A3 {
	displayName = "$STR_DZE_WEP_HK53A3_HOLO_NAME";
	descriptionShort = "$STR_DZE_WEP_HK53A3_HOLO_DESC";
	model = "\RH_smg\RH_HK53eot.p3d";
	picture = "\RH_smg\inv\HK53eot.paa";
	opticsDisablePeripherialVision = 1;
	distanceZoomMin = 100;
	distanceZoomMax = 100;

	class Attachments {};

	class ItemActions {
		class RemoveHolo {
			text = "$STR_DZ_ATT_HOLO_RMVE";
			script = "; ['DZE_Item_Att_Holo',_id,'DZE_Wep_HK53A3'] call player_removeAttachment";
		};
	};
};

#undef HK53_Magazines
