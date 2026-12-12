class DZE_Wep_M9: M9 {
	displayName = "$STR_DZE_WEP_M9_NAME";
	descriptionShort = "$STR_DZE_WEP_M9_DESC";

	begin1[] = {"\RH_de\Sound\m93r.wss",0.794328,1,700};
	soundBegin[] = {"begin1",1};
	magazines[] = {"DZE_Mag_15Rnd_9x19_M9"};

	class Attachments {
		DZE_Item_Att_Sup_9 = "DZE_Wep_M9_SD";
	};
};

class DZE_Wep_M9_SD: M9SD {
	displayName = "$STR_DZE_WEP_M9_SD_NAME";
	descriptionShort = "$STR_DZE_WEP_M9_SD_DESC";
	//model = "z\addons\dayz_communityweapons\m9\m9_sd.p3d";

	begin1[] = {"\RH_de\Sound\m9sd.wss",0.316228,1,200};
	soundBegin[] = {"begin1",1};
	magazines[] = {"DZE_Mag_15Rnd_9x19_M9_SD"};

	class ItemActions {
		class RemoveSuppressor {
			text = "$STR_ATTACHMENT_RMVE_Silencer";
			script = "; ['DZE_Item_Att_Sup_9',_id,'DZE_Wep_M9'] call player_removeAttachment";
		};
	};
};

class DZE_Wep_M9_Camo: DZE_Wep_M9 {
	displayName = "$STR_DZE_WEP_M9_CAMO_NAME";
	descriptionShort = "$STR_DZE_WEP_M9_CAMO_DESC";
	model = "\RH_de\RH_m9c.p3d";
	picture = "\RH_de\inv\m9c.paa";

	class Attachments {
		DZE_Item_Att_Sup_9 = "DZE_Wep_M9_Camo_SD";
	};
};

class DZE_Wep_M9_Camo_SD:  DZE_Wep_M9_SD {
	displayName = "$STR_DZE_WEP_M9_CAMO_SD_NAME";
	descriptionShort = "$STR_DZE_WEP_M9_CAMO_SD_DESC";
	model = "\RH_de\RH_m9csd.p3d";
	picture = "\RH_de\inv\m9csd.paa";

	class ItemActions {
		class RemoveSuppressor {
			text = "$STR_ATTACHMENT_RMVE_Silencer";
			script = "; ['DZE_Item_Att_Sup_9',_id,'DZE_Wep_M9_Camo'] call player_removeAttachment";
		};
	};
};

class DZE_Wep_M93R: M9 {
	displayName = "$STR_DZE_WEP_M93R_NAME";
	descriptionShort = "$STR_DZE_WEP_M93R_DESC";
	model = "\RH_de\RH_m93r.p3d";
	picture = "\RH_de\inv\m93.paa";
	UiPicture = "\CA\weapons\data\Ico\i_regular_CA.paa";
	modes[] = {"Single","Burst"};

	magazines[] = {"DZE_Mag_20Rnd_9x19_M93R","DZE_Mag_15Rnd_9x19_M9"};

	class Single: Mode_SemiAuto {
		recoil = "recoil_single_pistol_3outof3";
		recoilProne = "recoil_single_pistol_prone_3outof3";
		flash = "gunfire";
		useActionTitle = "";
		begin1[] = {"\RH_de\Sound\m93r.wss",0.794328,1,700};
		soundBegin[] = {"begin1",1};
		soundContinuous = 0;
		dispersion = 0.011;
		reloadTime = 0.055;
		ffCount = 1;
		ffMagnitude = 0.5;
		ffFrequency = 11;
		flashSize = 0.1;
		useAction = 0;
		showToPlayer = 1;
		aiRateOfFire = 0.5;
		aiRateOfFireDistance = 50;
		minRange = 2;
		minRangeProbab = 0.1;
		midRange = 30;
		midRangeProbab = 0.7;
		maxRange = 50;
		maxRangeProbab = 0.05;
	};
	class Burst: Mode_Burst {
		recoil = "recoil_single_pistol_3outof3";
		recoilProne = "recoil_single_pistol_prone_3outof3";
		flash = "gunfire";
		useActionTitle = "";
		begin1[] = {"\RH_de\Sound\m93r.wss",0.794328,1,700};
		soundBegin[] = {"begin1",1};
		autofire = 0;
		soundBurst = 0;
		soundContinuous = 0;
		burst = 3;
		dispersion = 0.011;
		reloadTime = 0.055;
		ffCount = 3;
		ffMagnitude = 0.5;
		ffFrequency = 11;
		flashSize = 0.1;
		useAction = 0;
		showToPlayer = 1;
		aiRateOfFire = 0.055;
		aiRateOfFireDistance = 50;
		minRange = 2;
		minRangeProbab = 0.6;
		midRange = 10;
		midRangeProbab = 0.7;
		maxRange = 20;
		maxRangeProbab = 0.2;
	};
};