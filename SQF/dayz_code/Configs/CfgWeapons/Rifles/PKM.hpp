#define PKM_Magazines magazines[] = {\
	"DZE_Mag_100Rnd_762x54_PK"\
};

class PK: Rifle {
	class manual;
};
class DZE_Wep_PKM : PK { //Iron sight PKM
	displayName = "$STR_DZE_WEP_PKM_NAME";
	descriptionShort = "$STR_DZE_WEP_PKM_DESC";
	model = "z\addons\dayz_communityweapons\pkm\pkm.p3d";
	weaponInfoType = "RscWeaponZeroing";
	type = 1;

	PKM_Magazines

	discreteDistance[] = {100,200,300,400,500,600,700,800,900,1000};
	discreteDistanceInitIndex = 2;

	modes[] = {FullAuto};

	class FullAuto : manual {
		reloadTime = 0.08;
	};
};

class Pecheneg;
class DZE_Wep_PKP: Pecheneg { //PKP with long range scope
	displayName = "$STR_DZE_WEP_PKP_NAME";
	descriptionShort = "$STR_DZE_WEP_PKP_DESC";
	PKM_Magazines

	type = 1;
};

#undef PKM_Magazines