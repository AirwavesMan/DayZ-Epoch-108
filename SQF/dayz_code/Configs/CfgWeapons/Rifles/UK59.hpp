#define UK59_Magazines magazines[] = {\
	"DZE_Mag_50Rnd_762x54_UK59"\
};

class DZE_Wep_UK59_Base : DZE_Wep_PKM {
	displayName = "$STR_DZE_WEP_UK59_BASE_NAME";
	descriptionShort = "$STR_DZE_WEP_UK59_BASE_DESC";

	UK59_Magazines

	class FullAuto : FullAuto {
		reloadTime = 0.10;
		begin1[] = {"\z\addons\dayz_communityweapons\uk59\data\uk_single_1", db8, 1, 1400};
		soundBegin[] = {begin1,1};
	};
};

class DZE_Wep_UK59 : DZE_Wep_UK59_Base {
	displayName = "$STR_DZE_WEP_UK59_NAME";
	descriptionShort = "$STR_DZE_WEP_UK59_DESC";
	model = "z\addons\dayz_communityweapons\uk59\uk59.p3d";
	picture = "\z\addons\dayz_communityweapons\uk59\data\w_uk59_ca.paa";

	discreteDistance[] = {100,200,300,400,500,600,700,800};
};

#undef UK59_Magazines
