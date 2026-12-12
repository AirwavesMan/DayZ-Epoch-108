class DZE_Item_Flares_RoadFlare: HandGrenade
{
	scope = 2;
	picture = "\dayz_weapons\textures\equip_roadflare_ca.paa";
	model = "\dayz_weapons\models\roadflare";
	displayName = "$STR_DZE_MAG_FLARES_ROADFLARE_NAME";
	descriptionShort = "$STR_DZE_MAG_FLARES_ROADFLARE_DESC";
	ammo = "RoadFlare";
	count = 10;

	class ItemActions
	{
		class CombineMag
		{
			text = "$STR_MAG_COMBINE";
			script = "spawn player_combineMag;";
		};
	};
};

class DZE_Item_Flares_ChemBlue: HandGrenade
{
	scope = 2;
	picture = "\dayz_weapons\textures\equip_chem_blue_ca.paa";
	model = "\dayz_weapons\models\chem_gear_blue";
	displayName = "$STR_DZE_MAG_FLARES_CHEMBLUE_NAME";
	descriptionShort = "$STR_DZE_MAG_FLARES_CHEMBLUE_DESC";
	ammo = "ChemBlue";
	count = 10;

	class ItemActions
	{
		class CombineMag
		{
			text = "$STR_MAG_COMBINE";
			script = "spawn player_combineMag;";
		};
	};
};

class DZE_Item_Flares_ChemGreen: HandGrenade
{
	scope = 2;
	picture = "\dayz_weapons\textures\equip_chem_green_ca.paa";
	model = "\dayz_weapons\models\chem_gear_green";
	displayName = "$STR_DZE_MAG_FLARES_CHEMGREEN_NAME";
	descriptionShort = "$STR_DZE_MAG_FLARES_CHEMGREEN_DESC";
	ammo = "ChemGreen";
	count = 10;

	class ItemActions
	{
		class CombineMag
		{
			text = "$STR_MAG_COMBINE";
			script = "spawn player_combineMag;";
		};
	};
};

class DZE_Item_Flares_ChemRed: HandGrenade
{
	scope = 2;
	picture = "\dayz_weapons\textures\equip_chem_red_ca.paa";
	model = "\dayz_weapons\models\chem_gear_red";
	displayName = "$STR_DZE_MAG_FLARES_CHEMRED_NAME";
	descriptionShort = "$STR_DZE_MAG_FLARES_CHEMRED_DESC";
	ammo = "ChemRed";
	count = 10;

	class ItemActions
	{
		class CombineMag
		{
			text = "$STR_MAG_COMBINE";
			script = "spawn player_combineMag;";
		};
	};
};