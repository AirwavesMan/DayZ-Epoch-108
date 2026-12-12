class DZE_Wep_APS: Makarov {
	scope = 2;
	displayName = "$STR_DZE_WEP_APS_NAME";
	descriptionShort = "$STR_DZE_WEP_APS_DESC";
	model = "\RH_aks\RH_aps.p3d";
	modelOptics = "-";
	picture = "\RH_aks\inv\aps.paa";
	optics = "true";
	distanceZoomMin = 56;
	distanceZoomMax = 56;
	drySound[] = {"\ca\Weapons\Data\Sound\T33_dry_v1",0.01,1,20};
	reloadMagazineSound[] = {"\RH_aks\sound\aps_reload.wss",0.1,1,20};
	magazines[] = {"DZE_Mag_20Rnd_9x18_APS"};

	modes[] = {"Single","FullAuto"};
	class Single: Mode_SemiAuto {
		recoil = "recoil_single_pistol_2outof3";
		recoilProne = "recoil_single_pistol_prone_2outof3";
		flash = "gunfire";
		useActionTitle = "";
		begin1[] = {"\RH_aks\sound\aps.wss",0.794328,1,700};
		soundBegin[] = {"begin1",1};
		soundContinuous = 0;
		dispersion = 0.006;
		reloadTime = 0.10909091;
		ffCount = 1;
		ffMagnitude = 0.5;
		ffFrequency = 11;
		flashSize = 0.1;
		useAction = 0;
		showToPlayer = 1;
		aiRateOfFire = 1.5;
		aiRateOfFireDistance = 50;
		minRange = 2;
		minRangeProbab = 0.3;
		midRange = 30;
		midRangeProbab = 0.7;
		maxRange = 50;
		maxRangeProbab = 0.4;
	};
	class FullAuto: Mode_FullAuto {
		recoil = "recoil_single_pistol_2outof3";
		recoilProne = "recoil_single_pistol_prone_2outof3";
		flash = "gunfire";
		useActionTitle = "";
		begin1[] = {"\RH_aks\sound\aps.wss",0.794328,1,700};
		soundBegin[] = {"begin1",1};
		soundContinuous = 0;
		multiplier = 1;
		burst = 1;
		dispersion = 0.007;
		reloadTime = 0.10909091;
		ffCount = 3;
		ffMagnitude = 0.5;
		ffFrequency = 11;
		autofire = 2;
		flashSize = 0.1;
		useAction = 0;
		showToPlayer = 1;
		aiRateOfFire = 0.001;
		aiRateOfFireDistance = 50;
		minRange = 2;
		minRangeProbab = 0.7;
		midRange = 10;
		midRangeProbab = 0.7;
		maxRange = 20;
		maxRangeProbab = 0.2;
	};
	class Library {
		libTextDesc = "The APS is a simple blowback pistol, of al steel construction, with external hammer and a double action trigger. A three-position safety lever, located on the slide, also acts as fire mode selector, allowing for single-shot or full automatic fire. To slow the rate of fire down to controllable 600 rounds per minute, APS featured a plunger-type fire rate reducer, located in the grip. return spring is located around the barrel. Front sight is fixed to the slide, rear sight is adjustable for range, with settings for 25, 50 and optimistic 100 and 200 meters. To further improve the long range and full automatic mode accuracy, a shoulder stock / holster can be attached to the grip. early holsters / stocks were made from wood, latter from brow plastic.";
	};

	class Attachments {
		DZE_Item_Att_Sup_9 = "DZE_Wep_APS_SD";
	};
};

class DZE_Wep_APS_SD: MakarovSD {
	scope = 2;
	displayName = "$STR_DZE_WEP_APS_SD_NAME";
	descriptionShort = "$STR_DZE_WEP_APS_SD_DESC";
	model = "\RH_aks\RH_apssd.p3d";
	modelOptics = "-";
	picture = "\RH_aks\inv\apssd.paa";
	optics = "true";
	distanceZoomMin = 56;
	distanceZoomMax = 56;
	drySound[] = {"\ca\Weapons\Data\Sound\T33_dry_v1",0.01,1,20};
	reloadMagazineSound[] = {"\RH_aks\sound\aps_reload.wss",0.1,1,20};
	magazines[] = {"DZE_Mag_20Rnd_9x18_APS_SD"};

	modes[] = {"Single","FullAuto"};
	class Single: Mode_SemiAuto {
		recoil = "recoil_single_pistol_2outof3";
		recoilProne = "recoil_single_pistol_prone_2outof3";
		flash = "gunfire";
		useActionTitle = "";
		begin1[] = {"\RH_aks\sound\apssd.wss",0.316228,1,50};
		soundBegin[] = {"begin1",1};
		soundContinuous = 0;
		dispersion = 0.006;
		reloadTime = 0.10909091;
		ffCount = 1;
		ffMagnitude = 0.5;
		ffFrequency = 11;
		flashSize = 0.1;
		useAction = 0;
		showToPlayer = 1;
		aiRateOfFire = 1.5;
		aiRateOfFireDistance = 50;
		minRange = 2;
		minRangeProbab = 0.3;
		midRange = 30;
		midRangeProbab = 0.7;
		maxRange = 50;
		maxRangeProbab = 0.4;
	};
	class FullAuto: Mode_FullAuto {
		recoil = "recoil_single_pistol_2outof3";
		recoilProne = "recoil_single_pistol_prone_2outof3";
		flash = "gunfire";
		useActionTitle = "";
		begin1[] = {"\RH_aks\sound\apssd.wss",0.316228,1,50};
		soundBegin[] = {"begin1",1};
		soundContinuous = 0;
		multiplier = 1;
		burst = 1;
		dispersion = 0.007;
		reloadTime = 0.10909091;
		ffCount = 3;
		ffMagnitude = 0.5;
		ffFrequency = 11;
		autofire = 2;
		flashSize = 0.1;
		useAction = 0;
		showToPlayer = 1;
		aiRateOfFire = 0.001;
		aiRateOfFireDistance = 50;
		minRange = 2;
		minRangeProbab = 0.7;
		midRange = 10;
		midRangeProbab = 0.7;
		maxRange = 20;
		maxRangeProbab = 0.2;
	};
	class Library {
		libTextDesc = "The APS is a simple blowback pistol, of al steel construction, with external hammer and a double action trigger. A three-position safety lever, located on the slide, also acts as fire mode selector, allowing for single-shot or full automatic fire. To slow the rate of fire down to controllable 600 rounds per minute, APS featured a plunger-type fire rate reducer, located in the grip. return spring is located around the barrel. Front sight is fixed to the slide, rear sight is adjustable for range, with settings for 25, 50 and optimistic 100 and 200 meters. To further improve the long range and full automatic mode accuracy, a shoulder stock / holster can be attached to the grip. early holsters / stocks were made from wood, latter from brow plastic.";
	};

	class ItemActions {
		class RemoveSuppressor {
			text = "$STR_ATTACHMENT_RMVE_Silencer";
			script = "; ['DZE_Item_Att_Sup_9',_id,'DZE_Wep_APS'] call player_removeAttachment";
		};
	};
};