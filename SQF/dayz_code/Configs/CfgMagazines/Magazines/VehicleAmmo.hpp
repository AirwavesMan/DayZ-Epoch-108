class DZE_Mag_Vehicle_Ammo_Base: CA_Magazine {
	scope = 0;
	reloadAction = "";
	maxLeadSpeed = 100;
	type = 256;
};

class 6Rnd_HE_M203;
class DZE_Mag_6Rnd_HE_M203_Heli: 6Rnd_HE_M203 {
	displayName = "$STR_DZE_MAG_6RND_HE_M203_HELI_NAME";
	descriptionShort = "$STR_DZE_MAG_6RND_HE_M203_HELI_DESC";
	maxLeadSpeed = 170;
};

class DZE_Mag_200Rnd_762x51_M240: 100Rnd_762x51_M240 {
	displayName = "$STR_DZE_MAG_200RND_762X51_M240_NAME";
	descriptionShort = "$STR_DZE_MAG_200RND_762X51_M240_DESC";
	count = 200;

	class ItemActions {
		delete CombineMag;
	};
};

class DZE_Mag_1200Rnd_762x51_M240: DZE_Mag_Vehicle_Ammo_Base {
	scope = 2;
	displayName = "$STR_DZE_MAG_1200RND_762X51_M240_NAME";
	descriptionShort = "$STR_DZE_MAG_1200RND_762X51_M240_DESC";
	count = 1200;
	ammo = "B_762x51_Ball";
	initSpeed = 834;
	maxLeadSpeed = 200;
	tracersEvery = 4;
	nameSound = "mgun";
	picture = "\z\addons\dayz_epoch\pictures\equip_m134_mag_ca.paa";
	model = "\z\addons\dayz_epoch\models\m134_mag.p3d";
};

class DZE_Mag_1500Rnd_762x54_PKT: DZE_Mag_Vehicle_Ammo_Base {
	scope = 2;
	displayName = "$STR_DZE_MAG_1500RND_762X54_PKT_NAME";
	descriptionShort = "$STR_DZE_MAG_1500RND_762X54_PKT_DESC";
	count = 1500;
	ammo = "B_762x54_Ball";
	initSpeed = 855;
	maxLeadSpeed = 200;
	tracersEvery = 4;
	nameSound = "mgun";
	picture = "\z\addons\dayz_epoch\pictures\equip_m134_mag_ca.paa";
	model = "\z\addons\dayz_epoch\models\m134_mag.p3d";
};

class DZE_Mag_200Rnd_762x54_PKT: DZE_Mag_1500Rnd_762x54_PKT {
	displayName = "$STR_DZE_MAG_200RND_762X54_PKT_NAME";
	descriptionShort = "$STR_DZE_MAG_200RND_762X54_PKT_DESC";
	count = 200;
	picture = "\CA\weapons\data\equip\m_pk_ca.paa";
	model = "\CorePatch\CorePatch_Magazines\models\mag_pk";
};

class DZE_Mag_60Rnd_762x54_DT: DZE_Mag_Vehicle_Ammo_Base {
	scope = 2;
	displayName = "$STR_DZE_MAG_60RND_762X54_DT_NAME";
	descriptionShort = "$STR_DZE_MAG_60RND_762X54_DT_DESC";
	picture = "\CA\weapons\data\equip\m_pk_ca.paa";
	model = "z\addons\dayz_communityweapons\magazines\pk.p3d";
	ammo = "B_762x54_Ball";
	cartridgeName = "762x54";
	nameSound = "mgun";
	sound[] = {"\ca\Weapons\Data\Sound\PK_1_SS",3.16228,1,1500};
	count = 60;
	initSpeed = 840;
	tracersEvery = 4;
	lastRoundsTracer = 4;
};

class DZE_Mag_30Rnd_30mm_AGS30: DZE_Mag_Vehicle_Ammo_Base {
	scope = 2;
	displayName = "$STR_DZE_MAG_30RND_30MM_AGS30_NAME";
	descriptionShort = "$STR_DZE_MAG_30RND_30MM_AGS30_DESC";
	model = "\z\addons\dayz_epoch\models\30mm_mag.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_30mm_mag_ca.paa";
	ammo = "G_30mm_HE";
	count = 30;
	initSpeed = 185;
	nameSound = "grenadelauncher";
};
class DZE_Mag_400Rnd_30mm_AGS17: DZE_Mag_30Rnd_30mm_AGS30 {
	displayName = "$STR_DZE_MAG_400RND_30MM_AGS17_NAME";
	descriptionShort = "$STR_DZE_MAG_400RND_30MM_AGS17_DESC";
	count = 400;
};

class DZE_Mag_48Rnd_40mm_Mk19: DZE_Mag_Vehicle_Ammo_Base {
	scope = 2;
	displayName = "$STR_DZE_MAG_48RND_40MM_MK19_NAME";
	descriptionShort = "$STR_DZE_MAG_48RND_40MM_MK19_DESC";
	model = "\z\addons\dayz_epoch\models\40mm_mag.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_40mm_mag_ca.paa";
	ammo = "G_40mm_HE";
	count = 48;
	initSpeed = 240;
	nameSound = "grenadelauncher";
};

class DZE_Mag_32Rnd_40mm_GMG: DZE_Mag_48Rnd_40mm_Mk19 {
	displayName = "$STR_DZE_MAG_32RND_40MM_GMG_NAME";
	descriptionShort = "$STR_DZE_MAG_32RND_40MM_GMG_DESC";
	count = 32;
};

class DZE_Mag_4000Rnd_762x51_M134: DZE_Mag_Vehicle_Ammo_Base {
	scope = 2;
	displayName = "$STR_DZE_MAG_4000RND_762X51_M134_NAME";
	descriptionShort = "$STR_DZE_MAG_4000RND_762X51_M134_DESC";
	count = 4000;
	picture = "\z\addons\dayz_epoch\pictures\equip_m134_mag_ca.paa";
	model = "\z\addons\dayz_epoch\models\m134_mag.p3d";
	ammo = "B_762x51_3RndBurst";
	maxLeadSpeed = 200;
	tracersEvery = 5;
	nameSound = "mgun";
	initSpeed = 869;
};

class DZE_Mag_2000Rnd_762x51_M134: DZE_Mag_4000Rnd_762x51_M134 {
	displayName = "$STR_DZE_MAG_2000RND_762X51_M134_NAME";
	descriptionShort = "$STR_DZE_MAG_2000RND_762X51_M134_DESC";
	count = 2000;
};

class DZE_Mag_2000Rnd_762x51_L94A1: DZE_Mag_2000Rnd_762x51_M134 {
	displayName = "$STR_DZE_MAG_2000RND_762X51_L94A1_NAME";
	descriptionShort = "$STR_DZE_MAG_2000RND_762X51_L94A1_DESC";
	ammo = "B_762x51_Ball";
	tracersEvery = 4;
};

class DZE_Mag_100Rnd_127x99_M2: DZE_Mag_Vehicle_Ammo_Base {
	scope = 2;
	displayName = "$STR_DZE_MAG_100RND_127X99_M2_NAME";
	descriptionShort = "$STR_DZE_MAG_100RND_127X99_M2_DESC";
	model = "\z\addons\dayz_epoch\models\50cal_mag.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_50cal_mag_ca.paa";
	ammo = "B_127x99_Ball";
	count = 100;
	initSpeed = 930;
	maxLeadSpeed = 200;
	tracersEvery = 3;
	lastRoundsTracer = 5;
	nameSound = "mgun";
};

class DZE_Mag_250Rnd_127x99_M3P: DZE_Mag_100Rnd_127x99_M2 {
	displayName = "$STR_DZE_MAG_250RND_127X99_M3P_NAME";
	descriptionShort = "$STR_DZE_MAG_250RND_127X99_M3P_DESC";
	count = 250;
};

class DZE_Mag_50Rnd_127x107_DSHKM: DZE_Mag_Vehicle_Ammo_Base {
	scope = 2;
	displayName = "$STR_DZE_MAG_50RND_127X107_DSHKM_NAME";
	descriptionShort = "$STR_DZE_MAG_50RND_127X107_DSHKM_DESC";
	picture = "\z\addons\dayz_epoch\pictures\equip_Dshkm_mag_ca.paa";
	model = "\z\addons\dayz_epoch\models\dshkm_mag.p3d";
	ammo = "B_127x107_Ball";
	count = 50;
	initSpeed = 850;
	maxLeadSpeed = 200;
	tracersEvery = 3;
	lastRoundsTracer = 5;
	nameSound = "mgun";
};

class DZE_Mag_150Rnd_127x107_DSHKM: DZE_Mag_50Rnd_127x107_DSHKM {
	displayName = "$STR_DZE_MAG_150RND_127X107_DSHKM_NAME";
	descriptionShort = "$STR_DZE_MAG_150RND_127X107_DSHKM_DESC";
	count = 150;
};

class DZE_Mag_50Rnd_127x108_KORD: DZE_Mag_50Rnd_127x107_DSHKM {
	displayName = "$STR_DZE_MAG_50RND_127X108_KORD_NAME";
	descriptionShort = "$STR_DZE_MAG_50RND_127X108_KORD_DESC";
};

class DZE_Mag_150Rnd_127x108_KORD: DZE_Mag_150Rnd_127x107_DSHKM {
	displayName = "$STR_DZE_MAG_150RND_127X108_KORD_NAME";
	descriptionShort = "$STR_DZE_MAG_150RND_127X108_KORD_DESC";
};

//Pook stuff
class DZE_Mag_1300Rnd_762x51_M60: DZE_Mag_Vehicle_Ammo_Base {
	scope = 2;
	displayName = "$STR_DZE_MAG_1300RND_762X51_M60_NAME";
	descriptionShort = "$STR_DZE_MAG_1300RND_762X51_M60_DESC";
	ammo = "pook_762x51_M60";
	count = 1300;
	tracersEvery = 5;
	maxLeadSpeed = 200;
	nameSound = "mgun";
	picture = "\z\addons\dayz_epoch\pictures\equip_m134_mag_ca.paa";
	model = "\z\addons\dayz_epoch\models\m134_mag.p3d";
};

class DZE_Mag_250Rnd_762x51_M60: DZE_Mag_Vehicle_Ammo_Base {
	scope = 2;
	displayName = "$STR_DZE_MAG_250RND_762X51_M60_NAME";
	descriptionShort = "$STR_DZE_MAG_250RND_762X51_M60_DESC";
	picture = "\CA\weapons\data\equip\m_m240_ca.paa";
	count = 250;
	ammo = "B_762x51_Ball";
	initSpeed = 900;
	tracersEvery = 4;
	lastRoundsTracer = 4;
	nameSound = "mgun";
	model = "\ca\CommunityConfigurationProject_E\Gameplay_ActualModelsOfWeaponMagazinesVisibleOnTheGround\p3d\100Rnd_762x51_M240.p3d";
};

class DZE_Mag_6Rnd_Grenade_Camel: DZE_Mag_Vehicle_Ammo_Base {
	scope = 2;
	displayName = "$STR_DZE_MAG_6RND_GRENADE_CAMEL_NAME";
	descriptionShort = "$STR_DZE_MAG_6RND_GRENADE_CAMEL_DESC";
	ammo = "G_Camel_HE";
	count = 6;
	initSpeed = 3;
	maxLeadSpeed = 200;
	nameSound = "grenade";
	picture = "\z\addons\dayz_epoch\pictures\equip_40mm_mag_ca.paa";
	model = "\z\addons\dayz_epoch\models\40mm_mag.p3d";
};

class DZE_Mag_Pook_12Rnd_Grenade_Camel: DZE_Mag_6Rnd_Grenade_Camel {
	displayName = "$STR_DZE_MAG_POOK_12RND_GRENADE_CAMEL_NAME";
	descriptionShort = "$STR_DZE_MAG_POOK_12RND_GRENADE_CAMEL_DESC";
	ammo = "pook_camel_HE";
	count = 12;
};

//mozzie
class DZE_Mag_3Rnd_GyroGrenade: DZE_Mag_6Rnd_Grenade_Camel {
	displayName = "$STR_DZE_MAG_3RND_GYROGRENADE_NAME";
	descriptionShort = "$STR_DZE_MAG_3RND_GYROGRENADE_DESC";
	ammo = "GyroGrenade";
	count = 3;
};

class DZE_Mag_500Rnd_TwinVickers: DZE_Mag_Vehicle_Ammo_Base {
	scope = 2;
	displayName = "$STR_DZE_MAG_500RND_TWINVICKERS_NAME";
	descriptionShort = "$STR_DZE_MAG_500RND_TWINVICKERS_DESC";
	model = "\z\addons\dayz_epoch\models\50cal_mag.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_50cal_mag_ca.paa";
	ammo = "B_77x56_Ball";
	count = 500;
	initSpeed = 740;
	maxLeadSpeed = 200;
	tracersEvery = 3;
	nameSound = "mgun";
};

//Flares
class DZE_Mag_60Rnd_CMFlareMagazine: DZE_Mag_Vehicle_Ammo_Base {
	scope = 2;
	displayName = "$STR_DZE_MAG_60RND_CMFLAREMAGAZINE_NAME";
	descriptionShort = "$STR_DZE_MAG_60RND_CMFLAREMAGAZINE_DESC";
	count = 60;
	ammo = "CMflareAmmo";
	initSpeed = 30;
	model = "\z\addons\dayz_epoch\models\30mm_mag.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_30mm_mag_ca.paa";
};
class DZE_Mag_120Rnd_CMFlareMagazine: DZE_Mag_60Rnd_CMFlareMagazine {
	displayName = "$STR_DZE_MAG_120RND_CMFLAREMAGAZINE_NAME";
	descriptionShort = "$STR_DZE_MAG_120RND_CMFLAREMAGAZINE_DESC";
	count = 120;
};
class DZE_Mag_240Rnd_CMFlareMagazine: DZE_Mag_60Rnd_CMFlareMagazine {
	displayName = "$STR_DZE_MAG_240RND_CMFLAREMAGAZINE_NAME";
	descriptionShort = "$STR_DZE_MAG_240RND_CMFLAREMAGAZINE_DESC";
	count = 240;
};
class DZE_Mag_60Rnd_CMFlare_Chaff_Magazine: DZE_Mag_60Rnd_CMFlareMagazine {
	displayName = "$STR_DZE_MAG_60RND_CMFLARE_CHAFF_MAGAZINE_NAME";
	descriptionShort = "$STR_DZE_MAG_60RND_CMFLARE_CHAFF_MAGAZINE_DESC";
	ammo = "CMflare_Chaff_Ammo";
};
class DZE_Mag_120Rnd_CMFlare_Chaff_Magazine: DZE_Mag_60Rnd_CMFlare_Chaff_Magazine {
	displayName = "$STR_DZE_MAG_120RND_CMFLARE_CHAFF_MAGAZINE_NAME";
	descriptionShort = "$STR_DZE_MAG_120RND_CMFLARE_CHAFF_MAGAZINE_DESC";
	count = 120;
};
class DZE_Mag_240Rnd_CMFlare_Chaff_Magazine: DZE_Mag_60Rnd_CMFlare_Chaff_Magazine {
	displayName = "$STR_DZE_MAG_240RND_CMFLARE_CHAFF_MAGAZINE_NAME";
	descriptionShort = "$STR_DZE_MAG_240RND_CMFLARE_CHAFF_MAGAZINE_DESC";
	count = 240;
};
class DZE_Mag_SmokeLauncherMag: DZE_Mag_60Rnd_CMFlareMagazine {
	displayName = "$STR_DZE_MAG_SMOKELAUNCHERMAG_NAME";
	descriptionShort = "$STR_DZE_MAG_SMOKELAUNCHERMAG_DESC";
	ammo = "SmokeLauncherAmmo";
	count = 2;
	nameSound = "smokeshell";
};

class DZE_Mag_500Rnd_145x115_KPVT: DZE_Mag_Vehicle_Ammo_Base {
	scope = 2;
	displayName = "$STR_DZE_MAG_500RND_145X115_KPVT_NAME";
	descriptionShort = "$STR_DZE_MAG_500RND_145X115_KPVT_DESC";
	ammo = "B_145x115_AP";
	count = 500;
	initSpeed = 1000;
	tracersEvery = 2;
	nameSound = "mgun";
	model = "\z\addons\dayz_epoch\models\50cal_mag.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_50cal_mag_ca.paa";
};

class DZE_Mag_230Rnd_30mmHE_2A42: DZE_Mag_Vehicle_Ammo_Base {
	scope = 2;
	displayName = "$STR_DZE_MAG_230RND_30MMHE_2A42_NAME";
	descriptionShort = "$STR_DZE_MAG_230RND_30MMHE_2A42_DESC";
	ammo = "B_30mm_HE";
	count = 230;
	initSpeed = 960;
	maxLeadSpeed = 200;
	tracersEvery = 2;
	lastRoundsTracer = 5;
	nameSound = "heat";
	model = "\z\addons\dayz_epoch\models\40mm_mag.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_40mm_mag_ca.paa";
};
class DZE_Mag_250Rnd_30mmHE_2A42: DZE_Mag_230Rnd_30mmHE_2A42 {
	displayName = "$STR_DZE_MAG_250RND_30MMHE_2A42_NAME";
	descriptionShort = "$STR_DZE_MAG_250RND_30MMHE_2A42_DESC";
	count = 250;
};
class DZE_Mag_150Rnd_30mmHE_2A42: DZE_Mag_230Rnd_30mmHE_2A42 {
	displayName = "$STR_DZE_MAG_150RND_30MMHE_2A42_NAME";
	descriptionShort = "$STR_DZE_MAG_150RND_30MMHE_2A42_DESC";
	count = 150;
};
class DZE_Mag_230Rnd_30mmAP_2A42: DZE_Mag_230Rnd_30mmHE_2A42 {
	displayName = "$STR_DZE_MAG_230RND_30MMAP_2A42_NAME";
	descriptionShort = "$STR_DZE_MAG_230RND_30MMAP_2A42_DESC";
	ammo = "B_30mm_AP";
	nameSound = "sabot";
};
class DZE_Mag_250Rnd_30mmAP_2A42: DZE_Mag_230Rnd_30mmAP_2A42 {
	displayName = "$STR_DZE_MAG_250RND_30MMAP_2A42_NAME";
	descriptionShort = "$STR_DZE_MAG_250RND_30MMAP_2A42_DESC";
	count = 250;
};
class DZE_Mag_150Rnd_30mmAP_2A42: DZE_Mag_230Rnd_30mmAP_2A42 {
	displayName = "$STR_DZE_MAG_150RND_30MMAP_2A42_NAME";
	descriptionShort = "$STR_DZE_MAG_150RND_30MMAP_2A42_DESC";
	count = 150;
};
class DZE_Mag_250Rnd_30mmHE_2A72: DZE_Mag_250Rnd_30mmHE_2A42 {
	displayName = "$STR_DZE_MAG_250RND_30MMHE_2A72_NAME";
	descriptionShort = "$STR_DZE_MAG_250RND_30MMHE_2A72_DESC";
};
class DZE_Mag_250Rnd_30mmAP_2A72: DZE_Mag_250Rnd_30mmAP_2A42 {
	displayName = "$STR_DZE_MAG_250RND_30MMAP_2A72_NAME";
	descriptionShort = "$STR_DZE_MAG_250RND_30MMAP_2A72_DESC";
};
class DZE_Mag_1904Rnd_30mmAA_2A38M: DZE_Mag_230Rnd_30mmHE_2A42 {
	displayName = "$STR_DZE_MAG_1904RND_30MMAA_2A38M_NAME";
	descriptionShort = "$STR_DZE_MAG_1904RND_30MMAA_2A38M_DESC";
	ammo = "B_30mm_AA";
	count = 1904;
	maxLeadSpeed = 500;
	tracersEvery = 3;
	lastRoundsTracer = 0;
};
class DZE_Mag_1470Rnd_127x108_YakB: DZE_Mag_Vehicle_Ammo_Base {
	scope = 2;
	displayName = "$STR_DZE_MAG_1470RND_127X108_YAKB_NAME";
	descriptionShort = "$STR_DZE_MAG_1470RND_127X108_YAKB_DESC";
	ammo = "B_127x108_APHE";
	count = 1470;
	initSpeed = 830;
	maxLeadSpeed = 600;
	tracersEvery = 4;
	nameSound = "mgun";
	picture = "\z\addons\dayz_epoch\pictures\equip_m134_mag_ca.paa";
	model = "\z\addons\dayz_epoch\models\m134_mag.p3d";
};

class DZE_Mag_750Rnd_M197_AH1: DZE_Mag_Vehicle_Ammo_Base {
	scope = 2;
	displayName = "$STR_DZE_MAG_750RND_M197_AH1_NAME";
	descriptionShort = "$STR_DZE_MAG_750RND_M197_AH1_DESC";
	ammo = "B_20mm_AP";
	count = 750;
	initSpeed = 1036;
	maxLeadSpeed = 200;
	tracersEvery = 2;
	nameSound = "cannon";
	model = "\z\addons\dayz_epoch\models\50cal_mag.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_50cal_mag_ca.paa";
};
class DZE_Mag_2000Rnd_23mm_AZP85: DZE_Mag_Vehicle_Ammo_Base {
	scope = 2;
	displayName = "$STR_DZE_MAG_2000RND_23MM_AZP85_NAME";
	descriptionShort = "$STR_DZE_MAG_2000RND_23MM_AZP85_DESC";
	ammo = "B_23mm_AA";
	count = 2000;
	initSpeed = 980;
	maxLeadSpeed = 600;
	tracersEvery = 3;
	nameSound = "cannon";
	picture = "\z\addons\dayz_epoch\pictures\equip_m134_mag_ca.paa";
	model = "\z\addons\dayz_epoch\models\m134_mag.p3d";
};
class DZE_Mag_40Rnd_23mm_AZP85: DZE_Mag_2000Rnd_23mm_AZP85 {
	displayName = "$STR_DZE_MAG_40RND_23MM_AZP85_NAME";
	descriptionShort = "$STR_DZE_MAG_40RND_23MM_AZP85_DESC";
	count = 40;
	model = "\z\addons\dayz_epoch\models\30mm_mag.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_30mm_mag_ca.paa";

};
class DZE_Mag_150Rnd_23mm_GSh23L: DZE_Mag_Vehicle_Ammo_Base {
	scope = 2;
	displayName = "$STR_DZE_MAG_150RND_23MM_GSH23L_NAME";
	descriptionShort = "$STR_DZE_MAG_150RND_23MM_GSH23L_DESC";
	ammo = "B_23mm_APHE";
	count = 150;
	initSpeed = 830;
	maxLeadSpeed = 600;
	tracersEvery = 2;
	nameSound = "cannon";
	model = "\z\addons\dayz_epoch\models\50cal_mag.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_50cal_mag_ca.paa";
};

class DZE_Mag_220Rnd_25mm_GAU22: DZE_Mag_Vehicle_Ammo_Base {
	scope = 2;
	displayName = "$STR_DZE_MAG_220RND_25MM_GAU22_NAME";
	descriptionShort = "$STR_DZE_MAG_220RND_25MM_GAU22_DESC";
	ammo = "B_25mm_HE";
	count = 220;
	initSpeed = 1040;
	maxLeadSpeed = 300;
	tracersEvery = 2;
	nameSound = "cannon";
	model = "\z\addons\dayz_epoch\models\50cal_mag.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_50cal_mag_ca.paa";
};

class DZE_Mag_300Rnd_25mm_GAU12: DZE_Mag_220Rnd_25mm_GAU22 {
	displayName = "$STR_DZE_MAG_300RND_25MM_GAU12_NAME";
	descriptionShort = "$STR_DZE_MAG_300RND_25MM_GAU12_DESC";
	count = 300;
};
class DZE_Mag_210Rnd_25mm_M242_HEI: DZE_Mag_Vehicle_Ammo_Base {
	scope = 2;
	displayName = "$STR_DZE_MAG_210RND_25MM_M242_HEI_NAME";
	descriptionShort = "$STR_DZE_MAG_210RND_25MM_M242_HEI_DESC";
	ammo = "B_25mm_HEI";
	count = 210;
	initSpeed = 1400;
	maxLeadSpeed = 300;
	tracersEvery = 1;
	lastRoundsTracer = 4;
	nameSound = "cannon";
	model = "\z\addons\dayz_epoch\models\50cal_mag.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_50cal_mag_ca.paa";
};
class DZE_Mag_210Rnd_25mm_M242_APDS: DZE_Mag_210Rnd_25mm_M242_HEI {
	displayName = "$STR_DZE_MAG_210RND_25MM_M242_APDS_NAME";
	descriptionShort = "$STR_DZE_MAG_210RND_25MM_M242_APDS_DESC";
	ammo = "B_25mm_APDS";
	tracersEvery = 4;
};

class DZE_Mag_1350Rnd_30mmAP_A10: DZE_Mag_Vehicle_Ammo_Base {
	scope = 2;
	displayName = "$STR_DZE_MAG_1350RND_30MMAP_A10_NAME";
	descriptionShort = "$STR_DZE_MAG_1350RND_30MMAP_A10_DESC";
	ammo = "B_30mmA10_AP";
	count = 1350;
	initSpeed = 1067;
	tracersEvery = 1;
	maxLeadSpeed = 500;
	nameSound = "cannon";
	picture = "\z\addons\dayz_epoch\pictures\equip_m134_mag_ca.paa";
	model = "\z\addons\dayz_epoch\models\m134_mag.p3d";
};
class DZE_Mag_180Rnd_30mm_GSh301: DZE_Mag_Vehicle_Ammo_Base {
	scope = 2;
	displayName = "$STR_DZE_MAG_180RND_30MM_GSH301_NAME";
	descriptionShort = "$STR_DZE_MAG_180RND_30MM_GSH301_DESC";
	ammo = "B_30mm_HE";
	count = 180;
	initSpeed = 820;
	tracersEvery = 2;
	nameSound = "cannon";
	model = "\z\addons\dayz_epoch\models\30mm_mag.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_30mm_mag_ca.paa";
};
class DZE_Mag_750Rnd_30mm_GSh301: DZE_Mag_180Rnd_30mm_GSh301 {
	displayName = "$STR_DZE_MAG_750RND_30MM_GSH301_NAME";
	descriptionShort = "$STR_DZE_MAG_750RND_30MM_GSH301_DESC";
	count = 750;
};
class DZE_Mag_30Rnd_105mmHE_M119: DZE_Mag_Vehicle_Ammo_Base {
	scope = 2;
	displayName = "$STR_DZE_MAG_30RND_105MMHE_M119_NAME";
	descriptionShort = "$STR_DZE_MAG_30RND_105MMHE_M119_DESC";
	ammo = "Sh_105_HE";
	count = 30;
	initSpeed = 370;
	nameSound = "heat";
	model = "\z\addons\dayz_epoch\models\30mm_mag.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_30mm_mag_ca.paa";
};
class DZE_Mag_30Rnd_105mmWP_M119: DZE_Mag_30Rnd_105mmHE_M119 {
	displayName = "$STR_DZE_MAG_30RND_105MMWP_M119_NAME";
	descriptionShort = "$STR_DZE_MAG_30RND_105MMWP_M119_DESC";
	ammo = "Sh_105_WP";
};
class DZE_Mag_30Rnd_105mmSADARM_M119: DZE_Mag_30Rnd_105mmHE_M119 {
	displayName = "$STR_DZE_MAG_30RND_105MMSADARM_M119_NAME";
	descriptionShort = "$STR_DZE_MAG_30RND_105MMSADARM_M119_DESC";
	ammo = "Sh_105_SADARM";
};
class DZE_Mag_30Rnd_105mmLASER_M119: DZE_Mag_30Rnd_105mmHE_M119 {
	displayName = "$STR_DZE_MAG_30RND_105MMLASER_M119_NAME";
	descriptionShort = "$STR_DZE_MAG_30RND_105MMLASER_M119_DESC";
	ammo = "Sh_105_LASER";
};
class DZE_Mag_30Rnd_105mmSMOKE_M119: DZE_Mag_30Rnd_105mmHE_M119 {
	displayName = "$STR_DZE_MAG_30RND_105MMSMOKE_M119_NAME";
	descriptionShort = "$STR_DZE_MAG_30RND_105MMSMOKE_M119_DESC";
	ammo = "Sh_105_SMOKE";
};
class DZE_Mag_30Rnd_105mmILLUM_M119: DZE_Mag_30Rnd_105mmHE_M119 {
	displayName = "$STR_DZE_MAG_30RND_105MMILLUM_M119_NAME";
	descriptionShort = "$STR_DZE_MAG_30RND_105MMILLUM_M119_DESC";
	ammo = "Sh_105_ILLUM";
};
class DZE_Mag_6Rnd_105mm_APDS: DZE_Mag_30Rnd_105mmHE_M119 {
	displayName = "$STR_DZE_MAG_6RND_105MM_APDS_NAME";
	descriptionShort = "$STR_DZE_MAG_6RND_105MM_APDS_DESC";
	initSpeed = 1100;
	ammo = "Sh_105_APDS";
	nameSound = "sabot";
	count = 6;
	tracersEvery = 1;
	displayNameShort = "$STR_EP1_SN_AP";
};
class DZE_Mag_12Rnd_105mm_HESH: DZE_Mag_30Rnd_105mmHE_M119 {
	displayName = "$STR_DZE_MAG_12RND_105MM_HESH_NAME";
	descriptionShort = "$STR_DZE_MAG_12RND_105MM_HESH_DESC";
	initSpeed = 1100;
	ammo = "Sh_105_HESH";
	count = 12;
	tracersEvery = 1;
	displayNameShort = "$STR_EP1_SN_HE";
};
class DZE_Mag_20Rnd_120mmHE_M1A2: DZE_Mag_Vehicle_Ammo_Base {
	scope = 2;
	displayName = "$STR_DZE_MAG_20RND_120MMHE_M1A2_NAME";
	descriptionShort = "$STR_DZE_MAG_20RND_120MMHE_M1A2_DESC";
	ammo = "Sh_120_HE";
	count = 20;
	initSpeed = 1100;
	nameSound = "heat";
	tracersEvery = 1;
	model = "\z\addons\dayz_epoch\models\30mm_mag.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_30mm_mag_ca.paa";
};
class DZE_Mag_20Rnd_120mmSABOT_M1A2: DZE_Mag_20Rnd_120mmHE_M1A2 {
	displayName = "$STR_DZE_MAG_20RND_120MMSABOT_M1A2_NAME";
	descriptionShort = "$STR_DZE_MAG_20RND_120MMSABOT_M1A2_DESC";
	ammo = "Sh_120_SABOT";
	initSpeed = 1676;
	nameSound = "sabot";
};
class DZE_Mag_30Rnd_122mmHE_D30: DZE_Mag_Vehicle_Ammo_Base {
	scope = 2;
	displayName = "$STR_DZE_MAG_30RND_122MMHE_D30_NAME";
	descriptionShort = "$STR_DZE_MAG_30RND_122MMHE_D30_DESC";
	ammo = "Sh_122_HE";
	count = 30;
	initSpeed = 389;
	nameSound = "heat";
	model = "\z\addons\dayz_epoch\models\30mm_mag.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_30mm_mag_ca.paa";
};
class DZE_Mag_30Rnd_122mmWP_D30: DZE_Mag_30Rnd_122mmHE_D30 {
	displayName = "$STR_DZE_MAG_30RND_122MMWP_D30_NAME";
	descriptionShort = "$STR_DZE_MAG_30RND_122MMWP_D30_DESC";
	ammo = "Sh_122_WP";
};
class DZE_Mag_30Rnd_122mmSADARM_D30: DZE_Mag_30Rnd_122mmHE_D30 {
	displayName = "$STR_DZE_MAG_30RND_122MMSADARM_D30_NAME";
	descriptionShort = "$STR_DZE_MAG_30RND_122MMSADARM_D30_DESC";
	ammo = "Sh_122_SADARM";
};
class DZE_Mag_30Rnd_122mmLASER_D30: DZE_Mag_30Rnd_122mmHE_D30 {
	displayName = "$STR_DZE_MAG_30RND_122MMLASER_D30_NAME";
	descriptionShort = "$STR_DZE_MAG_30RND_122MMLASER_D30_DESC";
	ammo = "Sh_122_LASER";
};
class DZE_Mag_30Rnd_122mmSMOKE_D30: DZE_Mag_30Rnd_122mmHE_D30 {
	displayName = "$STR_DZE_MAG_30RND_122MMSMOKE_D30_NAME";
	descriptionShort = "$STR_DZE_MAG_30RND_122MMSMOKE_D30_DESC";
	ammo = "Sh_122_SMOKE";
};
class DZE_Mag_30Rnd_122mmILLUM_D30: DZE_Mag_30Rnd_122mmHE_D30 {
	displayName = "$STR_DZE_MAG_30RND_122MMILLUM_D30_NAME";
	descriptionShort = "$STR_DZE_MAG_30RND_122MMILLUM_D30_DESC";
	ammo = "Sh_122_ILLUM";
};
class DZE_Mag_22Rnd_125mmHE_T72: DZE_Mag_Vehicle_Ammo_Base {
	scope = 2;
	displayName = "$STR_DZE_MAG_22RND_125MMHE_T72_NAME";
	descriptionShort = "$STR_DZE_MAG_22RND_125MMHE_T72_DESC";
	ammo = "Sh_125_HE";
	count = 22;
	initSpeed = 905;
	nameSound = "heat";
	tracersEvery = 1;
	model = "\z\addons\dayz_epoch\models\30mm_mag.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_30mm_mag_ca.paa";
};
class DZE_Mag_22Rnd_100mm_HE_2A70: DZE_Mag_22Rnd_125mmHE_T72 {
	displayName = "$STR_DZE_MAG_22RND_100MM_HE_2A70_NAME";
	descriptionShort = "$STR_DZE_MAG_22RND_100MM_HE_2A70_DESC";
	ammo = "Sh_100_HE";
};
class DZE_Mag_23Rnd_125mmSABOT_T72: DZE_Mag_22Rnd_125mmHE_T72 {
	displayName = "$STR_DZE_MAG_23RND_125MMSABOT_T72_NAME";
	descriptionShort = "$STR_DZE_MAG_23RND_125MMSABOT_T72_DESC";
	ammo = "Sh_125_SABOT";
	count = 23;
	initSpeed = 1750;
	nameSound = "sabot";
};
class DZE_Mag_22Rnd_125mmSABOT_IMI: DZE_Mag_23Rnd_125mmSABOT_T72 {
	displayName = "$STR_DZE_MAG_22RND_125MMSABOT_IMI_NAME";
	descriptionShort = "$STR_DZE_MAG_22RND_125MMSABOT_IMI_DESC";
	ammo = "Sh_125_IMI";
	count = 22;
};
class DZE_Mag_15Rnd_125mmHE_T72CZ: DZE_Mag_22Rnd_125mmHE_T72 {
	displayName = "$STR_DZE_MAG_15RND_125MMHE_T72CZ_NAME";
	descriptionShort = "$STR_DZE_MAG_15RND_125MMHE_T72CZ_DESC";
	count = 15;
};
class DZE_Mag_33Rnd_85mmHE: DZE_Mag_Vehicle_Ammo_Base {
	scope = 2;
	displayName = "$STR_DZE_MAG_33RND_85MMHE_NAME";
	descriptionShort = "$STR_DZE_MAG_33RND_85MMHE_DESC";
	ammo = "Sh_85_HE";
	count = 33;
	initSpeed = 800;
	nameSound = "heat";
	model = "\z\addons\dayz_epoch\models\30mm_mag.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_30mm_mag_ca.paa";
};
class DZE_Mag_10Rnd_85mmAP: DZE_Mag_33Rnd_85mmHE {
	displayName = "$STR_DZE_MAG_10RND_85MMAP_NAME";
	descriptionShort = "$STR_DZE_MAG_10RND_85MMAP_DESC";
	ammo = "Sh_85_AP";
	count = 10;
	nameSound = "sabot";
};

class DZE_Mag_8Rnd_AT5_BMP2: DZE_Mag_Vehicle_Ammo_Base {
	scope = 2;
	displayName = "$STR_DZE_MAG_8RND_AT5_BMP2_NAME";
	descriptionShort = "$STR_DZE_MAG_8RND_AT5_BMP2_DESC";
	ammo = "M_AT5_AT";
	count = 8;
	initSpeed = 80;
	nameSound = "missiles";
	sound[] = {"\ca\Weapons\Data\Sound\RocketLauncher_Shot04",3.1622777,1,1300};
	reloadSound[] = {"\ca\Weapons\Data\Sound\missload",0.00031622776,1,20};
	model = "\z\addons\dayz_epoch\models\30mm_mag.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_30mm_mag_ca.paa";
};

class DZE_Mag_5Rnd_AT5_BRDM2: DZE_Mag_8Rnd_AT5_BMP2 {
	displayName = "$STR_DZE_MAG_5RND_AT5_BRDM2_NAME";
	descriptionShort = "$STR_DZE_MAG_5RND_AT5_BRDM2_DESC";
	count = 5;
};
class DZE_Mag_8Rnd_AT10_BMP3: DZE_Mag_Vehicle_Ammo_Base {
	scope = 2;
	displayName = "$STR_DZE_MAG_8RND_AT10_BMP3_NAME";
	descriptionShort = "$STR_DZE_MAG_8RND_AT10_BMP3_DESC";
	count = 8;
	ammo = "M_AT10_AT";
	initSpeed = 370;
	nameSound = "missiles";
	sound[] = {"\ca\Weapons\Data\Sound\RocketLauncher_Shot04",3.1622777,1,1300};
	reloadSound[] = {"\ca\Weapons\Data\Sound\missload",0.00031622776,1,20};
	model = "\z\addons\dayz_epoch\models\30mm_mag.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_30mm_mag_ca.paa";
};
class DZE_Mag_5Rnd_AT11_T90: DZE_Mag_Vehicle_Ammo_Base {
	scope = 2;
	displayName = "$STR_DZE_MAG_5RND_AT11_T90_NAME";
	descriptionShort = "$STR_DZE_MAG_5RND_AT11_T90_DESC";
	ammo = "M_AT11_AT";
	count = 5;
	initSpeed = 340;
	nameSound = "missiles";
	sound[] = {"\ca\Weapons\Data\Sound\RocketLauncher_Shot04",3.1622777,1,1300};
	reloadSound[] = {"\ca\Weapons\Data\Sound\missload",0.00031622776,1,20};
	model = "\z\addons\dayz_epoch\models\30mm_mag.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_30mm_mag_ca.paa";
};

class DZE_Mag_4Rnd_AT9_Mi24P: DZE_Mag_Vehicle_Ammo_Base {
	scope = 2;
	displayName = "$STR_DZE_MAG_4RND_AT9_MI24P_NAME";
	descriptionShort = "$STR_DZE_MAG_4RND_AT9_MI24P_DESC";
	count = 4;
	ammo = "M_AT9_AT";
	initSpeed = 55;
	maxLeadSpeed = 200;
	sound[] = {"\ca\Weapons\Data\Sound\TOW_2",3.1622777,1,1400};
	soundHit[] = {"\ca\Weapons\Data\Sound\explosion_large1",15.848933,1,2000};
	reloadSound[] = {"\ca\Weapons\Data\Sound\missload",0.00031622776,1,20};
	nameSound = "missiles";
	model = "\z\addons\dayz_epoch\models\30mm_mag.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_30mm_mag_ca.paa";
};
class DZE_Mag_8Rnd_AT9_Mi24V: DZE_Mag_4Rnd_AT9_Mi24P {
	displayName = "$STR_DZE_MAG_8RND_AT9_MI24V_NAME";
	descriptionShort = "$STR_DZE_MAG_8RND_AT9_MI24V_DESC";
	count = 8;
};
class DZE_Mag_4Rnd_AT6_Mi24V: DZE_Mag_Vehicle_Ammo_Base {
	scope = 2;
	displayName = "$STR_DZE_MAG_4RND_AT6_MI24V_NAME";
	descriptionShort = "$STR_DZE_MAG_4RND_AT6_MI24V_DESC";
	count = 4;
	ammo = "M_AT6_AT";
	initSpeed = 55;
	sound[] = {"\ca\Weapons\Data\Sound\TOW_2",3.1622777,1,1400};
	soundHit[] = {"\ca\Weapons\Data\Sound\explosion_large1",15.848933,1,2000};
	reloadSound[] = {"\ca\Weapons\Data\Sound\missload",0.00031622776,1,20};
	nameSound = "missiles";
	model = "\z\addons\dayz_epoch\models\30mm_mag.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_30mm_mag_ca.paa";
};
class DZE_Mag_4Rnd_AT2_Mi24D: DZE_Mag_Vehicle_Ammo_Base {
	scope = 2;
	displayName = "$STR_DZE_MAG_4RND_AT2_MI24D_NAME";
	descriptionShort = "$STR_DZE_MAG_4RND_AT2_MI24D_DESC";
	ammo = "M_AT2_AT";
	initSpeed = 55;
	count = 4;
	maxLeadSpeed = 25;
	nameSound = "missiles";
	model = "\z\addons\dayz_epoch\models\30mm_mag.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_30mm_mag_ca.paa";
};
class DZE_Mag_6Rnd_AT13: DZE_Mag_Vehicle_Ammo_Base {
	scope = 2;
	displayName = "$STR_DZE_MAG_6RND_AT13_NAME";
	descriptionShort = "$STR_DZE_MAG_6RND_AT13_DESC";
	ammo = "M_AT13_AT";
	initSpeed = 80;
	count = 6;
	maxLeadSpeed = 10;
	nameSound = "missiles";
	model = "\z\addons\dayz_epoch\models\30mm_mag.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_30mm_mag_ca.paa";
};
class DZE_Mag_6Rnd_TOW_HMMWV: DZE_Mag_Vehicle_Ammo_Base {
	scope = 2;
	displayName = "$STR_DZE_MAG_6RND_TOW_HMMWV_NAME";
	descriptionShort = "$STR_DZE_MAG_6RND_TOW_HMMWV_DESC";
	ammo = "M_TOW_AT";
	initSpeed = 55.1688;
	count = 6;
	maxLeadSpeed = 10;
	nameSound = "missiles";
	model = "\z\addons\dayz_epoch\models\30mm_mag.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_30mm_mag_ca.paa";
};
class DZE_Mag_2Rnd_TOW: DZE_Mag_6Rnd_TOW_HMMWV {
	displayName = "$STR_DZE_MAG_2RND_TOW_NAME";
	descriptionShort = "$STR_DZE_MAG_2RND_TOW_DESC";
	count = 2;
};
class DZE_Mag_2Rnd_Spike_ACR: DZE_Mag_2Rnd_TOW {
	displayName = "$STR_DZE_MAG_2RND_SPIKE_ACR_NAME";
	descriptionShort = "$STR_DZE_MAG_2RND_SPIKE_ACR_DESC";
	ammo = "M_Javelin_AT";
	maxLeadSpeed = 100;
};
class DZE_Mag_6Rnd_TOW2: DZE_Mag_6Rnd_TOW_HMMWV {
	displayName = "$STR_DZE_MAG_6RND_TOW2_NAME";
	descriptionShort = "$STR_DZE_MAG_6RND_TOW2_DESC";
	ammo = "M_TOW2_AT";
};
class DZE_Mag_2Rnd_TOW2: DZE_Mag_6Rnd_TOW2 {
	displayName = "$STR_DZE_MAG_2RND_TOW2_NAME";
	descriptionShort = "$STR_DZE_MAG_2RND_TOW2_DESC";
	count = 2;
};
class DZE_Mag_8Rnd_Hellfire: DZE_Mag_Vehicle_Ammo_Base {
	scope = 2;
	displayName = "$STR_DZE_MAG_8RND_HELLFIRE_NAME";
	descriptionShort = "$STR_DZE_MAG_8RND_HELLFIRE_DESC";
	count = 8;
	ammo = "M_Hellfire_AT";
	initSpeed = 0;
	maxLeadSpeed = 200;
	sound[] = {"\ca\Weapons\Data\Sound\TOW_2",3.1622777,1,1400};
	reloadSound[] = {"\ca\Weapons\Data\Sound\missload",0.00031622776,1,20};
	nameSound = "missiles";
	model = "\z\addons\dayz_epoch\models\30mm_mag.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_30mm_mag_ca.paa";
};
class DZE_Mag_12Rnd_Vikhr_KA50: DZE_Mag_Vehicle_Ammo_Base {
	scope = 2;
	displayName = "$STR_DZE_MAG_12RND_VIKHR_KA50_NAME";
	descriptionShort = "$STR_DZE_MAG_12RND_VIKHR_KA50_DESC";
	count = 12;
	ammo = "M_Vikhr_AT";
	initSpeed = 0;
	maxLeadSpeed = 220;
	sound[] = {"\ca\Sounds\weapons\cannon\vikhr",31.622776,1,1100};
	soundFly[] = {"\ca\Sounds\weapons\cannon\rocket_fly_x2",1.0,1.1,700};
	soundHit[] = {"\ca\Weapons\Data\Sound\explosion_large1",15.848933,1,2000};
	reloadSound[] = {"\ca\Weapons\Data\Sound\missload",0.00031622776,1,20};
	nameSound = "missiles";
	model = "\z\addons\dayz_epoch\models\30mm_mag.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_30mm_mag_ca.paa";
};
class DZE_Mag_2Rnd_Sidewinder_AH1Z: DZE_Mag_Vehicle_Ammo_Base {
	scope = 2;
	displayName = "$STR_DZE_MAG_2RND_SIDEWINDER_AH1Z_NAME";
	descriptionShort = "$STR_DZE_MAG_2RND_SIDEWINDER_AH1Z_DESC";
	ammo = "M_Sidewinder_AA";
	count = 2;
	initSpeed = 0;
	maxLeadSpeed = 1000;
	sound[] = {"\ca\weapons\Data\Sound\rocket1",1.0,1,1300};
	reloadSound[] = {"\ca\Weapons\Data\Sound\missload",0.00031622776,1,20};
	nameSound = "missiles";
	model = "\z\addons\dayz_epoch\models\30mm_mag.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_30mm_mag_ca.paa";
};
class DZE_Mag_2Rnd_Sidewinder_F35: DZE_Mag_2Rnd_Sidewinder_AH1Z {
	displayName = "$STR_DZE_MAG_2RND_SIDEWINDER_F35_NAME";
	descriptionShort = "$STR_DZE_MAG_2RND_SIDEWINDER_F35_DESC";
	ammo = "M_Sidewinder_AA_F35";
};
class DZE_Mag_14Rnd_FFAR: DZE_Mag_Vehicle_Ammo_Base {
	scope = 2;
	displayName = "$STR_DZE_MAG_14RND_FFAR_NAME";
	descriptionShort = "$STR_DZE_MAG_14RND_FFAR_DESC";
	ammo = "R_Hydra_HE";
	count = 14;
	initSpeed = 1;
	maxLeadSpeed = 200;
	nameSound = "rockets";
	sound[] = {"\ca\weapons\Data\Sound\rockets\rocketLauncher_Shot21",3.1622777,1};
	reloadSound[] = {"\ca\Weapons\Data\Sound\missload",0.00031622776,1};
	model = "\z\addons\dayz_epoch\models\30mm_mag.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_30mm_mag_ca.paa";
};
class DZE_Mag_38Rnd_FFAR: DZE_Mag_14Rnd_FFAR {
	displayName = "$STR_DZE_MAG_38RND_FFAR_NAME";
	descriptionShort = "$STR_DZE_MAG_38RND_FFAR_DESC";
	count = 38;
};
class DZE_Mag_12Rnd_CRV7: DZE_Mag_38Rnd_FFAR {
	displayName = "$STR_DZE_MAG_12RND_CRV7_NAME";
	descriptionShort = "$STR_DZE_MAG_12RND_CRV7_DESC";
	count = 12;
	ammo = "M_CRV7_AT";
};
class DZE_Mag_38Rnd_CRV7: DZE_Mag_12Rnd_CRV7 {
	displayName = "$STR_DZE_MAG_38RND_CRV7_NAME";
	descriptionShort = "$STR_DZE_MAG_38RND_CRV7_DESC";
	count = 38;
};
class DZE_Mag_19Rnd_CRV7_HEPD: DZE_Mag_38Rnd_FFAR {
	displayName = "$STR_DZE_MAG_19RND_CRV7_HEPD_NAME";
	descriptionShort = "$STR_DZE_MAG_19RND_CRV7_HEPD_DESC";
	count = 19;
	ammo = "M_CRV7_HEPD";
};
class DZE_Mag_19Rnd_CRV7_FAT: DZE_Mag_38Rnd_FFAR {
	displayName = "$STR_DZE_MAG_19RND_CRV7_FAT_NAME";
	descriptionShort = "$STR_DZE_MAG_19RND_CRV7_FAT_DESC";
	count = 19;
	ammo = "M_CRV7_FAT";
};
class DZE_Mag_40Rnd_80mm: DZE_Mag_Vehicle_Ammo_Base {
	scope = 2;
	displayName = "$STR_DZE_MAG_40RND_80MM_NAME";
	descriptionShort = "$STR_DZE_MAG_40RND_80MM_DESC";
	ammo = "R_80mm_HE";
	initSpeed = 1;
	maxLeadSpeed = 200;
	count = 40;
	nameSound = "rockets";
	sound[] = {"\ca\Weapons\Data\Sound\Rockets\rocketLauncher_Shot21",1.0,1};
	reloadSound[] = {"\ca\Weapons\Data\Sound\missload",0.00031622776,1};
	model = "\z\addons\dayz_epoch\models\30mm_mag.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_30mm_mag_ca.paa";
};
class DZE_Mag_80Rnd_80mm: DZE_Mag_40Rnd_80mm {
	displayName = "$STR_DZE_MAG_80RND_80MM_NAME";
	descriptionShort = "$STR_DZE_MAG_80RND_80MM_DESC";
	count = 80;
};
class DZE_Mag_40Rnd_GRAD: DZE_Mag_Vehicle_Ammo_Base {
	scope = 2;
	displayName = "$STR_DZE_MAG_40RND_GRAD_NAME";
	descriptionShort = "$STR_DZE_MAG_40RND_GRAD_DESC";
	ammo = "R_GRAD";
	initSpeed = 445;
	maxLeadSpeed = 200;
	count = 40;
	nameSound = "rockets";
	model = "\z\addons\dayz_epoch\models\30mm_mag.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_30mm_mag_ca.paa";
};
class DZE_Mag_40Rnd_GRAD_ACR: DZE_Mag_40Rnd_GRAD {
	displayName = "$STR_DZE_MAG_40RND_GRAD_ACR_NAME";
	descriptionShort = "$STR_DZE_MAG_40RND_GRAD_ACR_DESC";
	ammo = "R_GRAD_ACR";
};
class DZE_Mag_12Rnd_MLRS: DZE_Mag_Vehicle_Ammo_Base {
	scope = 2;
	displayName = "$STR_DZE_MAG_12RND_MLRS_NAME";
	descriptionShort = "$STR_DZE_MAG_12RND_MLRS_DESC";
	ammo = "R_MLRS";
	initSpeed = 445;
	maxLeadSpeed = 400;
	count = 12;
	nameSound = "rockets";
	model = "\z\addons\dayz_epoch\models\30mm_mag.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_30mm_mag_ca.paa";
};
class DZE_Mag_40Rnd_S8T: DZE_Mag_Vehicle_Ammo_Base {
	scope = 2;
	displayName = "$STR_DZE_MAG_40RND_S8T_NAME";
	descriptionShort = "$STR_DZE_MAG_40RND_S8T_DESC";
	ammo = "R_S8T_AT";
	count = 40;
	initSpeed = 1;
	nameSound = "rockets";
	model = "\z\addons\dayz_epoch\models\30mm_mag.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_30mm_mag_ca.paa";
};
class DZE_Mag_80Rnd_S8T: DZE_Mag_40Rnd_S8T {
	displayName = "$STR_DZE_MAG_80RND_S8T_NAME";
	descriptionShort = "$STR_DZE_MAG_80RND_S8T_DESC";
	count = 80;
};
class DZE_Mag_64Rnd_57mm: DZE_Mag_Vehicle_Ammo_Base {
	scope = 2;
	displayName = "$STR_DZE_MAG_64RND_57MM_NAME";
	descriptionShort = "$STR_DZE_MAG_64RND_57MM_DESC";
	ammo = "R_57mm_HE";
	initSpeed = 1;
	maxLeadSpeed = 200;
	nameSound = "rockets";
	sound[] = {"\ca\Weapons\Data\Sound\Rockets\rocketLauncher_Shot21",1.0,1};
	reloadSound[] = {"\ca\Weapons\Data\Sound\missload",0.00031622776,1};
	count = 64;
	model = "\z\addons\dayz_epoch\models\30mm_mag.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_30mm_mag_ca.paa";
};
class DZE_Mag_14Rnd_57mm: DZE_Mag_64Rnd_57mm {
	displayName = "$STR_DZE_MAG_14RND_57MM_NAME";
	descriptionShort = "$STR_DZE_MAG_14RND_57MM_DESC";
	count = 14;
};
class DZE_Mag_128Rnd_57mm: DZE_Mag_64Rnd_57mm {
	displayName = "$STR_DZE_MAG_128RND_57MM_NAME";
	descriptionShort = "$STR_DZE_MAG_128RND_57MM_DESC";
	count = 128;
};
class DZE_Mag_192Rnd_57mm: DZE_Mag_64Rnd_57mm {
	displayName = "$STR_DZE_MAG_192RND_57MM_NAME";
	descriptionShort = "$STR_DZE_MAG_192RND_57MM_DESC";
	count = 192;
};

class DZE_Mag_6Rnd_GBU12_AV8B: DZE_Mag_Vehicle_Ammo_Base {
	scope = 2;
	displayName = "$STR_DZE_MAG_6RND_GBU12_AV8B_NAME";
	descriptionShort = "$STR_DZE_MAG_6RND_GBU12_AV8B_DESC";
	ammo = "Bo_GBU12_LGB";
	initSpeed = 0;
	maxLeadSpeed = 1000;
	sound[] = {"",1.0,1};
	reloadSound[] = {"",0.00031622776,1};
	count = 6;
	nameSound = "cannon";
	model = "\z\addons\dayz_epoch\models\30mm_mag.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_30mm_mag_ca.paa";
};
class DZE_Mag_2Rnd_GBU12: DZE_Mag_6Rnd_GBU12_AV8B {
	displayName = "$STR_DZE_MAG_2RND_GBU12_NAME";
	descriptionShort = "$STR_DZE_MAG_2RND_GBU12_DESC";
	count = 2;
	ammo = "Bo_GBU12_LGB_F35";
};
class DZE_Mag_4Rnd_GBU12: DZE_Mag_6Rnd_GBU12_AV8B {
	displayName = "$STR_DZE_MAG_4RND_GBU12_NAME";
	descriptionShort = "$STR_DZE_MAG_4RND_GBU12_DESC";
	count = 4;
};
class DZE_Mag_2Rnd_FAB_250: DZE_Mag_Vehicle_Ammo_Base {
	scope = 2;
	displayName = "$STR_DZE_MAG_2RND_FAB_250_NAME";
	descriptionShort = "$STR_DZE_MAG_2RND_FAB_250_DESC";
	ammo = "Bo_FAB_250";
	initSpeed = 0;
	maxLeadSpeed = 0;
	sound[] = {"\ca\Sounds\weapons\cannon\ch-29",31.622776,1,1100};
	soundFly[] = {"\ca\Sounds\weapons\cannon\rocket_fly_x2",1.0,1.1,700};
	count = 2;
	nameSound = "missiles";
	model = "\z\addons\dayz_epoch\models\30mm_mag.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_30mm_mag_ca.paa";
};
class DZE_Mag_4Rnd_FAB_250: DZE_Mag_2Rnd_FAB_250 {
	displayName = "$STR_DZE_MAG_4RND_FAB_250_NAME";
	descriptionShort = "$STR_DZE_MAG_4RND_FAB_250_DESC";
	count = 4;
};
class DZE_Mag_6Rnd_Mk82: DZE_Mag_2Rnd_FAB_250 {
	displayName = "$STR_DZE_MAG_6RND_MK82_NAME";
	descriptionShort = "$STR_DZE_MAG_6RND_MK82_DESC";
	ammo = "Bo_Mk82";
	count = 6;
};
class DZE_Mag_4Rnd_R73: DZE_Mag_Vehicle_Ammo_Base {
	scope = 2;
	displayName = "$STR_DZE_MAG_4RND_R73_NAME";
	descriptionShort = "$STR_DZE_MAG_4RND_R73_DESC";
	count = 4;
	ammo = "M_R73_AA";
	initSpeed = 0;
	maxLeadSpeed = 1500;
	sound[] = {"\ca\Weapons\Data\Sound\TOW_2",3.1622777,1,1300};
	reloadSound[] = {"\ca\Weapons\Data\Sound\missload",0.00031622776,1,10};
	nameSound = "missiles";
	model = "\z\addons\dayz_epoch\models\30mm_mag.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_30mm_mag_ca.paa";
};
class DZE_Mag_2Rnd_R73: DZE_Mag_4Rnd_R73 {
	displayName = "$STR_DZE_MAG_2RND_R73_NAME";
	descriptionShort = "$STR_DZE_MAG_2RND_R73_DESC";
	count = 2;
};
class DZE_Mag_4Rnd_Ch29: DZE_Mag_Vehicle_Ammo_Base {
	scope = 2;
	displayName = "$STR_DZE_MAG_4RND_CH29_NAME";
	descriptionShort = "$STR_DZE_MAG_4RND_CH29_DESC";
	ammo = "M_Ch29_AT";
	initSpeed = 0;
	nameSound = "missiles";
	sound[] = {"\ca\Weapons\Data\Sound\TOW_2",3.1622777,1,1400};
	reloadSound[] = {"",0.00031622776,1};
	count = 4;
	model = "\z\addons\dayz_epoch\models\30mm_mag.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_30mm_mag_ca.paa";
};
class DZE_Mag_6Rnd_Ch29: DZE_Mag_4Rnd_Ch29 {
	displayName = "$STR_DZE_MAG_6RND_CH29_NAME";
	descriptionShort = "$STR_DZE_MAG_6RND_CH29_DESC";
	count = 6;
};
class DZE_Mag_8Rnd_Ch29: DZE_Mag_4Rnd_Ch29 {
	displayName = "$STR_DZE_MAG_8RND_CH29_NAME";
	descriptionShort = "$STR_DZE_MAG_8RND_CH29_DESC";
	count = 8;
};
class DZE_Mag_2Rnd_Maverick_A10: DZE_Mag_Vehicle_Ammo_Base {
	scope = 2;
	displayName = "$STR_DZE_MAG_2RND_MAVERICK_A10_NAME";
	descriptionShort = "$STR_DZE_MAG_2RND_MAVERICK_A10_DESC";
	count = 2;
	ammo = "M_Maverick_AT";
	initSpeed = 0;
	delete initTime;
	delete irLock;
	delete maneuvrability;
	delete maxSpeed;
	delete reloadSound;
	delete sideAirFriction;
	delete simulationStep;
	delete sound;
	delete timeToLive;
	delete thrust;
	delete thrustTime;
	delete trackLead;
	delete trackOversteer;
	model = "\z\addons\dayz_epoch\models\30mm_mag.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_30mm_mag_ca.paa";
};
class DZE_Mag_4Rnd_Maverick_L159: DZE_Mag_2Rnd_Maverick_A10 {
	displayName = "$STR_DZE_MAG_4RND_MAVERICK_L159_NAME";
	descriptionShort = "$STR_DZE_MAG_4RND_MAVERICK_L159_DESC";
	count = 4;
};
class DZE_Mag_8Rnd_9M311: DZE_Mag_Vehicle_Ammo_Base {
	scope = 2;
	displayName = "$STR_DZE_MAG_8RND_9M311_NAME";
	descriptionShort = "$STR_DZE_MAG_8RND_9M311_DESC";
	ammo = "M_9M311_AA";
	count = 8;
	initSpeed = 0;
	sound[] = {"\ca\Weapons\Data\Sound\TOW_2",3.1622777,1,1400};
	soundHit[] = {"\ca\Weapons\Data\Sound\explosion_large1",15.848933,1,2000};
	reloadSound[] = {"\ca\Weapons\Data\Sound\missload",0.00031622776,1,10};
	nameSound = "rockets";
	model = "\z\addons\dayz_epoch\models\30mm_mag.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_30mm_mag_ca.paa";
};
class DZE_Mag_8Rnd_Stinger: DZE_Mag_Vehicle_Ammo_Base {
	scope = 2;
	displayName = "$STR_DZE_MAG_8RND_STINGER_NAME";
	descriptionShort = "$STR_DZE_MAG_8RND_STINGER_DESC";
	ammo = "M_Stinger_AA";
	count = 8;
	initSpeed = 40;
	sound[] = {"\ca\Weapons\Data\Sound\TOW_2",3.1622777,1,1600};
	soundHit[] = {"\ca\Weapons\Data\Sound\explosion_large1",15.848933,1,2000};
	reloadSound[] = {"\ca\Weapons\Data\Sound\missload",0.00031622776,1,20};
	nameSound = "missiles";
	maxLeadSpeed = 320;
	model = "\z\addons\dayz_epoch\models\30mm_mag.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_30mm_mag_ca.paa";
};
class DZE_Mag_4Rnd_Stinger: DZE_Mag_8Rnd_Stinger {
	displayName = "$STR_DZE_MAG_4RND_STINGER_NAME";
	descriptionShort = "$STR_DZE_MAG_4RND_STINGER_DESC";
	count = 4;
};
class DZE_Mag_2Rnd_Stinger: DZE_Mag_8Rnd_Stinger {
	displayName = "$STR_DZE_MAG_2RND_STINGER_NAME";
	descriptionShort = "$STR_DZE_MAG_2RND_STINGER_DESC";
	count = 2;
};
class DZE_Mag_21Rnd_100mmHEAT_D10: DZE_Mag_Vehicle_Ammo_Base {
	scope = 2;
	displayName = "$STR_DZE_MAG_21RND_100MMHEAT_D10_NAME";
	descriptionShort = "$STR_DZE_MAG_21RND_100MMHEAT_D10_DESC";
	ammo = "Sh_100_HEAT";
	count = 21;
	initSpeed = 1045;
	nameSound = "heat";
	displayNameShort = "$STR_SN_HEAT";
	model = "\z\addons\dayz_epoch\models\30mm_mag.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_30mm_mag_ca.paa";
};
class DZE_Mag_24Rnd_120mmHE_M120: DZE_Mag_Vehicle_Ammo_Base {
	scope = 2;
	displayName = "$STR_DZE_MAG_24RND_120MMHE_M120_NAME";
	descriptionShort = "$STR_DZE_MAG_24RND_120MMHE_M120_DESC";
	ammo = "ARTY_Sh_120_HE";
	count = 24;
	initSpeed = 650;
	nameSound = "heat";
	displayNameShort = "$STR_EP1_SN_HE";
	model = "\z\addons\dayz_epoch\models\30mm_mag.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_30mm_mag_ca.paa";
};
class DZE_Mag_24Rnd_120mmHE_M120_02: DZE_Mag_24Rnd_120mmHE_M120 {
	displayName = "$STR_DZE_MAG_24RND_120MMHE_M120_02_NAME";
	descriptionShort = "$STR_DZE_MAG_24RND_120MMHE_M120_02_DESC";
	ammo = "120mmHE_M120";
	initSpeed = 266;
};
class DZE_Mag_8Rnd_81mmHE_M252: DZE_Mag_Vehicle_Ammo_Base {
	scope = 2;
	displayName = "$STR_DZE_MAG_8RND_81MMHE_M252_NAME";
	descriptionShort = "$STR_DZE_MAG_8RND_81MMHE_M252_DESC";
	ammo = "Sh_81_HE";
	count = 8;
	initSpeed = 243;
	nameSound = "heat";
	model = "\z\addons\dayz_epoch\models\30mm_mag.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_30mm_mag_ca.paa";
};
class DZE_Mag_8Rnd_81mmWP_M252: DZE_Mag_8Rnd_81mmHE_M252 {
	displayName = "$STR_DZE_MAG_8RND_81MMWP_M252_NAME";
	descriptionShort = "$STR_DZE_MAG_8RND_81MMWP_M252_DESC";
	ammo = "Sh_81_WP";
};
class DZE_Mag_8Rnd_81mmILLUM_M252: DZE_Mag_8Rnd_81mmHE_M252 {
	displayName = "$STR_DZE_MAG_8RND_81MMILLUM_M252_NAME";
	descriptionShort = "$STR_DZE_MAG_8RND_81MMILLUM_M252_DESC";
	ammo = "Sh_81_ILLUM";
};
class DZE_Mag_8Rnd_82mmHE_2B14: DZE_Mag_Vehicle_Ammo_Base {
	scope = 2;
	displayName = "$STR_DZE_MAG_8RND_82MMHE_2B14_NAME";
	descriptionShort = "$STR_DZE_MAG_8RND_82MMHE_2B14_DESC";
	ammo = "Sh_82_HE";
	count = 8;
	initSpeed = 200;
	nameSound = "heat";
	model = "\z\addons\dayz_epoch\models\30mm_mag.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_30mm_mag_ca.paa";
};
class DZE_Mag_8Rnd_82mmWP_2B14: DZE_Mag_8Rnd_82mmHE_2B14 {
	displayName = "$STR_DZE_MAG_8RND_82MMWP_2B14_NAME";
	descriptionShort = "$STR_DZE_MAG_8RND_82MMWP_2B14_DESC";
	ammo = "Sh_82_WP";
};
class DZE_Mag_8Rnd_82mmILLUM_2B14: DZE_Mag_8Rnd_82mmHE_2B14 {
	displayName = "$STR_DZE_MAG_8RND_82MMILLUM_2B14_NAME";
	descriptionShort = "$STR_DZE_MAG_8RND_82MMILLUM_2B14_DESC";
	ammo = "Sh_82_ILLUM";
};
class DZE_Mag_200Rnd_40mmHE_FV510: DZE_Mag_Vehicle_Ammo_Base {
	scope = 2;
	displayName = "$STR_DZE_MAG_200RND_40MMHE_FV510_NAME";
	descriptionShort = "$STR_DZE_MAG_200RND_40MMHE_FV510_DESC";
	ammo = "Sh_40_HE";
	count = 200;
	initSpeed = 1100;
	tracersEvery = 4;
	lastRoundsTracer = 4;
	nameSound = "heat";
	displayNameShort = "HEAT";
	model = "\z\addons\dayz_epoch\models\30mm_mag.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_30mm_mag_ca.paa";
};
class DZE_Mag_200Rnd_40mmSABOT_FV510: DZE_Mag_200Rnd_40mmHE_FV510 {
	displayName = "$STR_DZE_MAG_200RND_40MMSABOT_FV510_NAME";
	descriptionShort = "$STR_DZE_MAG_200RND_40MMSABOT_FV510_DESC";
	ammo = "Sh_40_SABOT";
	initSpeed = 1040;
	maxLeadSpeed = 300;
	nameSound = "cannon";
	displayNameShort = "APDS";
};
class DZE_Mag_1Rnd_Bolide: DZE_Mag_Vehicle_Ammo_Base {
	scope = 2;
	displayName = "$STR_DZE_MAG_1RND_BOLIDE_NAME";
	descriptionShort = "$STR_DZE_MAG_1RND_BOLIDE_DESC";
	count = 1;
	ammo = "M_Bolide_AA";
	initSpeed = 50;
	maxLeadSpeed = 600;
	sound[] = {"\ca\Weapons\Data\Sound\TOW_2",3.1622777,1,1400};
	nameSound = "missiles";
	reloadSound[] = {"\ca\Weapons\Data\Sound\missload",0.00031622776,1,20};
	model = "\z\addons\dayz_epoch\models\30mm_mag.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_30mm_mag_ca.paa";
};
class DZE_Mag_210Rnd_20mm_ZPL_20: DZE_Mag_Vehicle_Ammo_Base {
	scope = 2;
	displayName = "$STR_DZE_MAG_210RND_20MM_ZPL_20_NAME";
	descriptionShort = "$STR_DZE_MAG_210RND_20MM_ZPL_20_DESC";
	ammo = "B_20mm_AP";
	count = 210;
	initSpeed = 1020;
	maxLeadSpeed = 200;
	tracersEvery = 10;
	nameSound = "cannon";
	model = "\z\addons\dayz_epoch\models\30mm_mag.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_30mm_mag_ca.paa";
};
class DZE_Mag_140Rnd_30mm_ATKMk44_HE_ACR: DZE_Mag_Vehicle_Ammo_Base {
	scope = 2;
	displayName = "$STR_DZE_MAG_140RND_30MM_ATKMK44_HE_ACR_NAME";
	descriptionShort = "$STR_DZE_MAG_140RND_30MM_ATKMK44_HE_ACR_DESC";
	ammo = "B_30mm_HE";
	count = 140;
	initSpeed = 1080;
	maxLeadSpeed = 200;
	tracersEvery = 2;
	lastRoundsTracer = 5;
	nameSound = "heat";
	model = "\z\addons\dayz_epoch\models\30mm_mag.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_30mm_mag_ca.paa";
};
class DZE_Mag_60Rnd_30mm_ATKMk44_AP_ACR: DZE_Mag_140Rnd_30mm_ATKMk44_HE_ACR {
	displayName = "$STR_DZE_MAG_60RND_30MM_ATKMK44_AP_ACR_NAME";
	descriptionShort = "$STR_DZE_MAG_60RND_30MM_ATKMK44_AP_ACR_DESC";
	ammo = "B_30mm_AP";
	count = 60;
	nameSound = "sabot";
};
class DZE_Mag_PG15V: DZE_Mag_Vehicle_Ammo_Base {
	scope = 2;
	displayName = "$STR_DZE_MAG_PG15V_NAME";
	descriptionShort = "$STR_DZE_MAG_PG15V_DESC";
	maxLeadSpeed = 200;
	nameSound = "heat";
	ammo = "PG15V";
	tracersEvery = 1;
	lastRoundsTracer = 1;
	initSpeed = 435;
	count = 1;
	model = "\z\addons\dayz_epoch\models\30mm_mag.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_30mm_mag_ca.paa";
};
class DZE_Mag_40Rnd_PG15V: DZE_Mag_PG15V {
	displayName = "$STR_DZE_MAG_40RND_PG15V_NAME";
	descriptionShort = "$STR_DZE_MAG_40RND_PG15V_DESC";
	count = 40;
};
class DZE_Mag_1Rnd_AT3: DZE_Mag_Vehicle_Ammo_Base {
	scope = 2;
	displayName = "$STR_DZE_MAG_1RND_AT3_NAME";
	descriptionShort = "$STR_DZE_MAG_1RND_AT3_DESC";
	ammo = "M_AT3_AT";
	count = 1;
	initSpeed = 80;
	nameSound = "missiles";
	model = "\z\addons\dayz_epoch\models\30mm_mag.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_30mm_mag_ca.paa";
};
class DZE_Mag_AT3: DZE_Mag_1Rnd_AT3 {
	displayName = "$STR_DZE_MAG_AT3_NAME";
	descriptionShort = "$STR_DZE_MAG_AT3_DESC";
	sound[] = {"\ca\Weapons\Data\Sound\RocketLauncher_Shot04",3.162278,1};
	reloadSound[] = {"\ca\Weapons\Data\Sound\missload",0.000316,1};
};
class DZE_Mag_4Rnd_AT3: DZE_Mag_AT3 {
	displayName = "$STR_DZE_MAG_4RND_AT3_NAME";
	descriptionShort = "$STR_DZE_MAG_4RND_AT3_DESC";
	count = 4;
};

class DZE_Mag_400Rnd_20mm_M621: DZE_Mag_Vehicle_Ammo_Base {
	scope = 2;
	displayName = "$STR_DZE_MAG_400RND_20MM_M621_NAME";
	descriptionShort = "$STR_DZE_MAG_400RND_20MM_M621_DESC";
	ammo = "B_20mm_AP";
	count = 400;
	initSpeed = 1036;
	maxLeadSpeed = 200;
	nameSound = "cannon";
	tracersEvery = 2;
	model = "\z\addons\dayz_epoch\models\30mm_mag.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_30mm_mag_ca.paa";
};
class DZE_Mag_1200Rnd_30x113mm_M789_HEDP: DZE_Mag_Vehicle_Ammo_Base {
	scope = 2;
	displayName = "$STR_DZE_MAG_1200RND_30X113MM_M789_HEDP_NAME";
	descriptionShort = "$STR_DZE_MAG_1200RND_30X113MM_M789_HEDP_DESC";
	ammo = "B_30x113mm_M789_HEDP";
	count = 1200;
	initSpeed = 805;
	tracersEvery = 1;
	maxLeadSpeed = 500;
	nameSound = "cannon";
	airLock = 1;
	picture = "\z\addons\dayz_epoch\pictures\equip_m134_mag_ca.paa";
	model = "\z\addons\dayz_epoch\models\m134_mag.p3d";
};

class VehicleMagazine;

class Laserbatteries: CA_Magazine {
	displayName = "$STR_DZE_MAG_LASERBATTERIES_NAME";
	descriptionShort = "$STR_DZE_MAG_LASERBATTERIES_DESC";
};

class ARTY_40Rnd_120mmHE_BM21: VehicleMagazine {
	displayName = "$STR_DZE_MAG_ARTY_40RND_120MMHE_BM21_NAME";
	descriptionShort = "$STR_DZE_MAG_ARTY_40RND_120MMHE_BM21_DESC";
	picture = "\z\addons\dayz_epoch\pictures\equip_30mm_mag_ca.paa";
};

class ARTY_12Rnd_227mmHE_M270: VehicleMagazine {
	displayName = "$STR_DZE_MAG_ARTY_12RND_227MMHE_M270_NAME";
	descriptionShort = "$STR_DZE_MAG_ARTY_12RND_227MMHE_M270_DESC";
	picture = "\z\addons\dayz_epoch\pictures\equip_30mm_mag_ca.paa";
};

class ARTY_30Rnd_105mmHE_M119: VehicleMagazine {
	displayName = "$STR_DZE_MAG_ARTY_30RND_105MMHE_M119_NAME";
	descriptionShort = "$STR_DZE_MAG_ARTY_30RND_105MMHE_M119_DESC";
	picture = "\z\addons\dayz_epoch\pictures\equip_30mm_mag_ca.paa";
};

class ARTY_30Rnd_105mmWP_M119: ARTY_30Rnd_105mmHE_M119 {
	displayName = "$STR_DZE_MAG_ARTY_30RND_105MMWP_M119_NAME";
	descriptionShort = "$STR_DZE_MAG_ARTY_30RND_105MMWP_M119_DESC";
};

class ARTY_30Rnd_105mmSADARM_M119: ARTY_30Rnd_105mmHE_M119 {
	displayName = "$STR_DZE_MAG_ARTY_30RND_105MMSADARM_M119_NAME";
	descriptionShort = "$STR_DZE_MAG_ARTY_30RND_105MMSADARM_M119_DESC";
};

class ARTY_30Rnd_105mmLASER_M119: ARTY_30Rnd_105mmHE_M119 {
	displayName = "$STR_DZE_MAG_ARTY_30RND_105MMLASER_M119_NAME";
	descriptionShort = "$STR_DZE_MAG_ARTY_30RND_105MMLASER_M119_DESC";
};

class ARTY_30Rnd_105mmSMOKE_M119: ARTY_30Rnd_105mmHE_M119 {
	displayName = "$STR_DZE_MAG_ARTY_30RND_105MMSMOKE_M119_NAME";
	descriptionShort = "$STR_DZE_MAG_ARTY_30RND_105MMSMOKE_M119_DESC";
};

class ARTY_30Rnd_105mmILLUM_M119: ARTY_30Rnd_105mmHE_M119 {
	displayName = "$STR_DZE_MAG_ARTY_30RND_105MMILLUM_M119_NAME";
	descriptionShort = "$STR_DZE_MAG_ARTY_30RND_105MMILLUM_M119_DESC";
};

class ARTY_30Rnd_122mmHE_D30: VehicleMagazine {
	displayName = "$STR_DZE_MAG_ARTY_30RND_122MMHE_D30_NAME";
	descriptionShort = "$STR_DZE_MAG_ARTY_30RND_122MMHE_D30_DESC";
	picture = "\z\addons\dayz_epoch\pictures\equip_30mm_mag_ca.paa";
};

class ARTY_30Rnd_122mmWP_D30: ARTY_30Rnd_122mmHE_D30 {
	displayName = "$STR_DZE_MAG_ARTY_30RND_122MMWP_D30_NAME";
	descriptionShort = "$STR_DZE_MAG_ARTY_30RND_122MMWP_D30_DESC";
};

class ARTY_30Rnd_122mmSADARM_D30: ARTY_30Rnd_122mmHE_D30 {
	displayName = "$STR_DZE_MAG_ARTY_30RND_122MMSADARM_D30_NAME";
	descriptionShort = "$STR_DZE_MAG_ARTY_30RND_122MMSADARM_D30_DESC";
};

class ARTY_30Rnd_122mmLASER_D30: ARTY_30Rnd_122mmHE_D30 {
	displayName = "$STR_DZE_MAG_ARTY_30RND_122MMLASER_D30_NAME";
	descriptionShort = "$STR_DZE_MAG_ARTY_30RND_122MMLASER_D30_DESC";
};

class ARTY_30Rnd_122mmSMOKE_D30: ARTY_30Rnd_122mmHE_D30 {
	displayName = "$STR_DZE_MAG_ARTY_30RND_122MMSMOKE_D30_NAME";
	descriptionShort = "$STR_DZE_MAG_ARTY_30RND_122MMSMOKE_D30_DESC";
};

class ARTY_30Rnd_122mmILLUM_D30: ARTY_30Rnd_122mmHE_D30 {
	displayName = "$STR_DZE_MAG_ARTY_30RND_122MMILLUM_D30_NAME";
	descriptionShort = "$STR_DZE_MAG_ARTY_30RND_122MMILLUM_D30_DESC";
};

class ARTY_8Rnd_81mmHE_M252: VehicleMagazine {
	displayName = "$STR_DZE_MAG_ARTY_8RND_81MMHE_M252_NAME";
	descriptionShort = "$STR_DZE_MAG_ARTY_8RND_81MMHE_M252_DESC";
	picture = "\z\addons\dayz_epoch\pictures\equip_30mm_mag_ca.paa";
};

class ARTY_8Rnd_81mmWP_M252: ARTY_8Rnd_81mmHE_M252 {
	displayName = "$STR_DZE_MAG_ARTY_8RND_81MMWP_M252_NAME";
	descriptionShort = "$STR_DZE_MAG_ARTY_8RND_81MMWP_M252_DESC";
};

class ARTY_8Rnd_81mmILLUM_M252: ARTY_8Rnd_81mmHE_M252 {
	displayName = "$STR_DZE_MAG_ARTY_8RND_81MMILLUM_M252_NAME";
	descriptionShort = "$STR_DZE_MAG_ARTY_8RND_81MMILLUM_M252_DESC";
};

class ARTY_8Rnd_82mmHE_2B14: VehicleMagazine {
	displayName = "$STR_DZE_MAG_ARTY_8RND_82MMHE_2B14_NAME";
	descriptionShort = "$STR_DZE_MAG_ARTY_8RND_82MMHE_2B14_DESC";
	picture = "\z\addons\dayz_epoch\pictures\equip_30mm_mag_ca.paa";
};

class ARTY_8Rnd_82mmWP_2B14: ARTY_8Rnd_82mmHE_2B14 {
	displayName = "$STR_DZE_MAG_ARTY_8RND_82MMWP_2B14_NAME";
	descriptionShort = "$STR_DZE_MAG_ARTY_8RND_82MMWP_2B14_DESC";
};

class ARTY_8Rnd_82mmILLUM_2B14: ARTY_8Rnd_82mmHE_2B14 {
	displayName = "$STR_DZE_MAG_ARTY_8RND_82MMILLUM_2B14_NAME";
	descriptionShort = "$STR_DZE_MAG_ARTY_8RND_82MMILLUM_2B14_DESC";
};
