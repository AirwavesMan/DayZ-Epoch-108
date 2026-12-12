//M107
class 10Rnd_127x99_m107;
class DZE_Mag_10Rnd_127x99_M107 : 10Rnd_127x99_m107 {
	displayName = "$STR_DZE_MAG_10RND_127X99_M107_NAME";
	descriptionShort = "$STR_DZE_MAG_10RND_127X99_M107_DESC";
	cartridgeName = "127x99";

	class ItemActions {
		COMBINE_MAG
	};
};

//AS50
class 5Rnd_127x99_as50;
class DZE_Mag_5Rnd_127x99_AS50: 5Rnd_127x99_as50 {
	displayName = "$STR_DZE_MAG_5RND_127X99_AS50_NAME";
	descriptionShort = "$STR_DZE_MAG_5RND_127X99_AS50_DESC";
	model = "\z\addons\dayz_epoch_w\magazine\dze_as50_mag.p3d";
	cartridgeName = "127x99";

	class ItemActions {
		COMBINE_MAG
	};
};

class DZE_Mag_10Rnd_127x99_AS50: DZE_Mag_5Rnd_127x99_AS50 {
	displayName = "$STR_DZE_MAG_10RND_127X99_AS50_NAME";
	descriptionShort = "$STR_DZE_MAG_10RND_127X99_AS50_DESC";
	count = 10;
};


