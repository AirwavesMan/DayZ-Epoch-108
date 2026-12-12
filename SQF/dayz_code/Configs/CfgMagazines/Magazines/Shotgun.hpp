/* Slugs */

//Winchester 1866
class DZE_Mag_15Rnd_W1866_Slug : CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_MAG_15RND_W1866_SLUG_NAME";
	descriptionShort = "$STR_DZE_MAG_15RND_W1866_SLUG_DESC";
	model = "\z\addons\dayz_communityassets\models\winammo.p3d";
	picture = "\z\addons\dayz_communityassets\pictures\equip_winammo_ca.paa";
	ammo = B_1866_Slug;
	count = 15;
	initSpeed = 396;
	class ItemActions {
		COMBINE_MAG
	};
};

class 8Rnd_B_Beneli_74Slug;
class DZE_Mag_8Rnd_12Gauge_Slug : 8Rnd_B_Beneli_74Slug {
	displayName = "$STR_DZE_MAG_8RND_12GAUGE_SLUG_NAME";
	descriptionShort = "$STR_DZE_MAG_8RND_12GAUGE_SLUG_DESC";
	model = "\z\addons\dayz_communityassets\models\greenshotgunslugs.p3d";
	picture = "\z\addons\dayz_communityassets\pictures\equip_greenshotgunslugs_ca.paa";
	cartridgeName = "12Gauge_Slug";
	class ItemActions {
		COMBINE_MAG

		class ReloadMag {
			text = "$STR_MAG_SPLIT_8TO2X4";
			script = "spawn player_reloadMag;";
			use[] = {"DZE_Mag_8Rnd_12Gauge_Slug"};
			output[] =
			{
				"DZE_Mag_2Rnd_12Gauge_Slug",
				"DZE_Mag_2Rnd_12Gauge_Slug",
				"DZE_Mag_2Rnd_12Gauge_Slug",
				"DZE_Mag_2Rnd_12Gauge_Slug"
			};
		};
	};
};

class DZE_Mag_2Rnd_12Gauge_Slug : DZE_Mag_8Rnd_12Gauge_Slug {
	displayName = "$STR_DZE_MAG_2RND_12GAUGE_SLUG_NAME";
	descriptionShort = "$STR_DZE_MAG_2RND_12GAUGE_SLUG_DESC";
	model = "\z\addons\dayz_communityassets\models\2shells_slugshot.p3d";
	picture = "\z\addons\dayz_communityassets\pictures\equip_2shells_slugshot_CA.paa";
	count = 2;
	class ItemActions {
		COMBINE_MAG

		class ReloadMag {
			text = "$STR_MAG_COMBINE_2X4IN8";
			script = "spawn player_reloadMag;";
			use[] =
			{
				"DZE_Mag_2Rnd_12Gauge_Slug",
				"DZE_Mag_2Rnd_12Gauge_Slug",
				"DZE_Mag_2Rnd_12Gauge_Slug",
				"DZE_Mag_2Rnd_12Gauge_Slug"
			};
			output[] =
			{
				"DZE_Mag_8Rnd_12Gauge_Slug"
			};
		};
	};
};



/* Buckshot */

class 8Rnd_B_Beneli_Pellets;
class DZE_Mag_8Rnd_12Gauge_Buck : 8Rnd_B_Beneli_Pellets {
	displayName = "$STR_DZE_MAG_8RND_12GAUGE_BUCK_NAME";
	descriptionShort = "$STR_DZE_MAG_8RND_12GAUGE_BUCK_DESC";
	model = "\z\addons\dayz_communityassets\models\redshotgunpellets.p3d";
	picture = "\z\addons\dayz_communityassets\pictures\equip_redshotgunpellets_ca.paa";
	class ItemActions {
		COMBINE_MAG

		class ReloadMag {
			text = "$STR_MAG_SPLIT_8TO2X4";
			script = "spawn player_reloadMag;";
			use[] = {"DZE_Mag_8Rnd_12Gauge_Buck"};
			output[] =
			{
				"DZE_Mag_2Rnd_12Gauge_Buck",
				"DZE_Mag_2Rnd_12Gauge_Buck",
				"DZE_Mag_2Rnd_12Gauge_Buck",
				"DZE_Mag_2Rnd_12Gauge_Buck"
			};
		};
	};
};

class DZE_Mag_2Rnd_12Gauge_Buck : DZE_Mag_8Rnd_12Gauge_Buck {
	displayName = "$STR_DZE_MAG_2RND_12GAUGE_BUCK_NAME";
	descriptionShort = "$STR_DZE_MAG_2RND_12GAUGE_BUCK_DESC";
	model = "\z\addons\dayz_communityassets\models\2shells_pellet.p3d";
	picture = "\z\addons\dayz_communityassets\pictures\equip_2shells_pellet_ca.paa";
	count = 2;
	class ItemActions {
		COMBINE_MAG

		class ReloadMag {
			text = "$STR_MAG_COMBINE_2X4IN8";
			script = "spawn player_reloadMag;";
			use[] =
			{
				"DZE_Mag_2Rnd_12Gauge_Buck",
				"DZE_Mag_2Rnd_12Gauge_Buck",
				"DZE_Mag_2Rnd_12Gauge_Buck",
				"DZE_Mag_2Rnd_12Gauge_Buck"
			};
			output[] =
			{
				"DZE_Mag_8Rnd_12Gauge_Buck"
			};
		};
	};
};

//AA12 Ammo
class 20Rnd_B_AA12_74Slug;
class DZE_Mag_20Rnd_B_AA12_74Slug : 20Rnd_B_AA12_74Slug {
	displayName = "$STR_DZE_MAG_20RND_B_AA12_74SLUG_NAME";
	descriptionShort = "$STR_DZE_MAG_20RND_B_AA12_74SLUG_DESC";
	model = "\z\addons\dayz_epoch_w\magazine\dze_AA12_mag.p3d";
	cartridgeName = "12Gauge_Slug";
	class ItemActions {
		COMBINE_MAG
	};
};

class 20Rnd_B_AA12_Pellets;
class DZE_Mag_20Rnd_B_AA12_Pellets : 20Rnd_B_AA12_Pellets {
	displayName = "$STR_DZE_MAG_20RND_B_AA12_PELLETS_NAME";
	descriptionShort = "$STR_DZE_MAG_20RND_B_AA12_PELLETS_DESC";
	model = "\z\addons\dayz_epoch_w\magazine\dze_AA12_mag.p3d";
	cartridgeName = "12Gauge_Pellets";
	class ItemActions {
		COMBINE_MAG
	};
};

class 20Rnd_B_AA12_HE;
class DZE_Mag_20Rnd_B_AA12_HE : 20Rnd_B_AA12_HE {
	displayName = "$STR_DZE_MAG_20RND_B_AA12_HE_NAME";
	descriptionShort = "$STR_DZE_MAG_20RND_B_AA12_HE_DESC";
	model = "\z\addons\dayz_epoch_w\magazine\dze_AA12_mag.p3d";
	cartridgeName = "19mm_HE";
	class ItemActions {
		COMBINE_MAG
	};
};

//Saiga12 Ammo
class 8Rnd_B_Saiga12_74Slug;
class DZE_Mag_8Rnd_B_Saiga12_74Slug : 8Rnd_B_Saiga12_74Slug {
	displayName = "$STR_DZE_MAG_8RND_B_SAIGA12_74SLUG_NAME";
	descriptionShort = "$STR_DZE_MAG_8RND_B_SAIGA12_74SLUG_DESC";
	model = "\z\addons\dayz_epoch_w\magazine\dze_Saiga12K_mag.p3d";
	cartridgeName = "12Gauge_Slug";
	class ItemActions {
		COMBINE_MAG
	};
};

class 8Rnd_B_Saiga12_Pellets;
class DZE_Mag_8Rnd_B_Saiga12_Pellets : 8Rnd_B_Saiga12_Pellets {
	displayName = "$STR_DZE_MAG_8RND_B_SAIGA12_PELLETS_NAME";
	descriptionShort = "$STR_DZE_MAG_8RND_B_SAIGA12_PELLETS_DESC";
	model = "\z\addons\dayz_epoch_w\magazine\dze_Saiga12K_mag.p3d";
	cartridgeName = "12Gauge_Pellets";
	class ItemActions {
		COMBINE_MAG
	};
};

//USAS 12 Ammo
class DZE_Mag_20Rnd_B_Usas12_74Slug: DZE_Mag_8Rnd_B_Saiga12_74Slug {
	displayName = "$STR_DZE_MAG_20RND_B_USAS12_74SLUG_NAME";
	descriptionShort = "$STR_DZE_MAG_20RND_B_USAS12_74SLUG_DESC";
	count = 20;
};

class DZE_Mag_20Rnd_B_Usas12_Pellets: DZE_Mag_8Rnd_B_Saiga12_Pellets {
	displayName = "$STR_DZE_MAG_20RND_B_USAS12_PELLETS_NAME";
	descriptionShort = "$STR_DZE_MAG_20RND_B_USAS12_PELLETS_DESC";
	count = 20;
};