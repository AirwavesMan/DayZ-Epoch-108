class DZE_Mag_1Rnd_Arrow_Wood : CA_Magazine {
	scope = 2;
	displayName = "$STR_ITEMWOODENARROW_CODE_NAME";
	descriptionShort = "$STR_ITEMWOODENARROW_CODE_DESC";
	model = "\dayz_weapons\models\bolt_gear";
	picture = "\z\addons\dayz_communityassets\pictures\equip_warrow_ca.paa";
	ammo = "WoodenArrow";
	type = 256;
	count = 1;
	initSpeed = 150;
	class ItemActions {
		class CreateQuiver {
			text = "$STR_ACTION_CREATEQUIVER";
			script = "spawn player_createquiver";
		};
	};
};

class DZE_Mag_12Rnd_Quiver_Wood : DZE_Mag_1Rnd_Arrow_Wood {
	displayName = "$STR_ITEMQUIVER_CODE_NAME";
	descriptionShort = "$STR_ITEMQUIVER_CODE_DESC";
	model = "\z\addons\dayz_communityassets\models\quiver";
	picture = "\z\addons\dayz_communityassets\pictures\equip_quiver_ca.paa";
	type = 256;
	count = 12;
	class ItemActions {
		COMBINE_MAG

		class FillQuiver {
			text = "$STR_ACTION_FILLQUIVER";
			script = "spawn player_fillquiver;";
		};
	};
};

class DZE_Mag_1Rnd_Bolt_Tranquilizer : CA_Magazine {
	scope = 2;
	displayName = "$STR_DZ_MAG_BOLT_TRQ_NAME";
	descriptionShort = "$STR_DZ_MAG_BOLT_TRQ_DESC";
	model = "z\addons\community_crossbow\models\ammo.p3d";
	picture = "\z\addons\community_crossbow\textures\bolt_tranq.paa";
	ammo = "tranquiliser_bolt";
	type = 256;
	count = 1;
};

class DZE_Mag_1Rnd_Bolt_Explosive : CA_Magazine {
	scope = 2;
	displayName = "$STR_DZ_MAG_BOLT_EXP_NAME";
	descriptionShort = "$STR_DZ_MAG_BOLT_EXP_DESC";
	picture = "\z\addons\community_crossbow\textures\bolt_expl.paa";
	model = "z\addons\community_crossbow\models\ammo.p3d";
	ammo = "explosive_bolt";
	type = 256;
	count = 1;
};