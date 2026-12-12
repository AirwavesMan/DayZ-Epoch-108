class 100Rnd_762x54_PK;
class DZE_Mag_100Rnd_762x54_PK : 100Rnd_762x54_PK {
	displayName = "$STR_DZE_MAG_100RND_762X54_PK_NAME";
	descriptionShort = "$STR_DZE_MAG_100RND_762X54_PK_DESC";
	model = "z\addons\dayz_communityweapons\magazines\pk.p3d";
	cartridgeName = "762x54";
	type = 256;
	class ItemActions {
		COMBINE_MAG
	};
};

class DZE_Mag_50Rnd_762x54_UK59 : DZE_Mag_100Rnd_762x54_PK {
	displayName = "$STR_DZE_MAG_50RND_762X54_UK59_NAME";
	descriptionShort = "$STR_DZE_MAG_50RND_762X54_UK59_DESC";
	model = "z\addons\dayz_communityweapons\magazines\uk59.p3d";
	picture = "\z\addons\dayz_communityweapons\magazines\data\m_uk59_ca.paa";
	count = 50;
};

class 10Rnd_762x54_SVD;
class DZE_Mag_10Rnd_762x54_SVD : 10Rnd_762x54_SVD {
	displayName = "$STR_DZE_MAG_10RND_762X54_SVD_NAME";
	descriptionShort = "$STR_DZE_MAG_10RND_762X54_SVD_DESC";
	cartridgeName = "762x54";
	class ItemActions {
		COMBINE_MAG
	};
};

class DZE_Mag_5Rnd_762x54_Mosin : DZE_Mag_10Rnd_762x54_SVD {
	displayName = "$STR_DZE_MAG_5RND_762X54_MOSIN_NAME";
	descriptionShort = "$STR_DZE_MAG_5RND_762X54_MOSIN_DESC";
	model = "\dayz_equip\models\mag5rnd.p3d";
	picture = "\z\addons\dayz_communityweapons\models\mosin_nagant\images\ammo.paa";
	cartridgeName = "762x54";
	count = 5;
	class ItemActions {
		COMBINE_MAG
	};
};