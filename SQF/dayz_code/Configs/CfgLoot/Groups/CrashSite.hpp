//Crash site types
//Vehicle class, loot group
CrashSiteType[] =
{
	{Loot_NONE,			2,		CrashSite_RU, CrashSiteRU},		//Russian Mi-8
	{Loot_NONE,			1,		CrashSite_US, CrashSiteUS},		//American UH-1Y
	{Loot_NONE,			1,		CrashSite_EU, CrashSiteEU},		//European HC3
	{Loot_NONE,			1,		CrashSite_UN, CrashSiteCZ}		//United Nations Mi-8
};

CrashSiteRU[] =
{
	// Weapons
	{Loot_GROUP,		30,		weaponsRU},
	{Loot_WEAPON,		1,		DZE_Wep_Anzio_20}, // High value weapon

	//Tools
	{Loot_GROUP,		3,		ToolsMilitary},

	//Backpacks
	{Loot_GROUP,		4,		militarybackpacks},
	{Loot_GROUP,		4,		militaryVehicleAmmo},

	//Clothing
	{Loot_GROUP,		3,		militaryclothes},

	//Containers
	{Loot_CONTAINER,	1,		DZ_MedBox, MedicalBox, 10, 20},
	{Loot_CONTAINER,	3,		DZ_CardboardBox, Consumable, 10, 20},
	{Loot_CONTAINER,	1,		DZ_AmmoBoxUS, AmmoBoxRU1, 10, 20},
	{Loot_CONTAINER,	1,		DZ_AmmoBoxRU, AmmoBoxRU2, 10, 20},
	{Loot_CONTAINER,	1,		DZ_AmmoBoxRU, AmmoBoxRU3, 5, 10},

	//Other
	{Loot_MAGAZINE,		1,		DZE_Item_Parts_VRotor},
	{Loot_MAGAZINE,		2,		DZE_Item_Kit_Net_Forest_Large},
	{Loot_GROUP,		10,		AttachmentsRU},

	//Piles
	{Loot_PILE,			15,		CrashSiteRUPile, 2, 4}
};

CrashSiteRUPile[] =
{
	{Loot_GROUP,		5,		ToolsMilitary},
	{Loot_MAGAZINE,		10,		DZE_Item_Food_MRE},
	{Loot_GROUP,		15,		AmmoRU},
	{Loot_MAGAZINE,		3,		DZE_Mag_3Rnd_Anzio_20x102mm},
	{Loot_GROUP,		10,		MedicalLow}
};

CrashSiteUS[] =
{
	//Weapons
	{Loot_GROUP,		30,		weaponsUS},
	{Loot_WEAPON,		1,		DZE_Wep_M107}, // High value weapon
	{Loot_WEAPON,		1,		DZE_Wep_M200_CheyTac}, // High value weapon
	{Loot_WEAPON,		5,		DZE_Wep_ACR_WDL_NV}, // ACR WDL NV
	{Loot_WEAPON,		5,		DZE_Wep_ACR_BL_NV}, // ACR BL NV

	//Tools
	{Loot_GROUP,		3,		ToolsMilitary},

	//Backpacks
	{Loot_GROUP,		4,		militarybackpacks},
	{Loot_GROUP,		4,		militaryVehicleAmmo},

	//Clothing
	{Loot_GROUP,		3,		militaryclothes},

	//Containers
	{Loot_CONTAINER,	3,		DZ_MedBox, MedicalBox, 10, 20},
	{Loot_CONTAINER,	3,		DZ_CardboardBox, Consumable, 10, 20},
	{Loot_CONTAINER,	1,		DZ_AmmoBoxUS, AmmoBoxUS1, 10, 20},
	{Loot_CONTAINER,	1,		DZ_AmmoBoxUS, AmmoBoxUS2, 5, 10},

	//Other
	{Loot_MAGAZINE,		1,		DZE_Item_Parts_VRotor},
	{Loot_MAGAZINE,		2,		DZE_Item_Kit_Net_Forest_Large},
	{Loot_GROUP,		10,		AttachmentsUS},

	//Piles
	{Loot_PILE,			15,		CrashSiteUSPile, 2, 4}
};

CrashSiteUSPile[] =
{
	{Loot_GROUP,		5,		ToolsMilitary},
	{Loot_MAGAZINE,		10,		DZE_Item_Food_MRE},
	{Loot_GROUP,		15,		AmmoUS},
	{Loot_MAGAZINE,		3,		DZE_Mag_10Rnd_127x99_M107},
	{Loot_MAGAZINE,		3,		DZE_Mag_5Rnd_408_CheyTac},
	{Loot_GROUP,		10,		MedicalLow}
};

CrashSiteEU[] =
{
	//Weapons
	{Loot_GROUP,		30,		weaponsEU},
	{Loot_WEAPON,		1,		DZE_Wep_AS50}, // High value weapon
	{Loot_WEAPON,		1,		DZE_Wep_WA2000},

	//Tools
	{Loot_GROUP,		3,		ToolsMilitary},

	//Backpacks
	{Loot_GROUP,		4,		militarybackpacks},
	{Loot_GROUP,		4,		militaryVehicleAmmo},

	//Clothing
	{Loot_GROUP,		3,		militaryclothes},

	//Containers
	{Loot_CONTAINER,	3,		DZ_MedBox, MedicalBox, 10, 20},
	{Loot_CONTAINER,	3,		DZ_CardboardBox, Consumable, 10, 20},
	{Loot_CONTAINER,	1,		DZ_AmmoBoxUS, AmmoBoxEU1, 10, 20},
	{Loot_CONTAINER,	1,		DZ_AmmoBoxUS, AmmoBoxEU2, 5, 10},

	//Other
	{Loot_MAGAZINE,		1,		DZE_Item_Parts_VRotor},
	{Loot_MAGAZINE,		2,		DZE_Item_Kit_Net_Desert},
	{Loot_GROUP,		10,		AttachmentsEU},

	//Piles
	{Loot_PILE,			15,		CrashSiteEUPile, 2, 4}
};

CrashSiteEUPile[] =
{
	{Loot_GROUP,		5,		ToolsMilitary},
	{Loot_MAGAZINE,		10,		DZE_Item_Food_MRE},
	{Loot_GROUP,		15,		AmmoEU},
	{Loot_MAGAZINE,		3,		DZE_Mag_5Rnd_127x99_AS50},
	{Loot_MAGAZINE,		3,		DZE_Mag_6Rnd_762x51_WA2000},
	{Loot_GROUP,		10,		MedicalLow}
};

CrashSiteCZ[] =
{
	//Weapons
	{Loot_GROUP,		30,		weaponsCZ},
	{Loot_WEAPON,		1,		DZE_Wep_RL_MAAWS}, // High value weapon

	//Tools
	{Loot_GROUP,		3,		ToolsMilitary},

	//Backpacks
	{Loot_GROUP,		4,		militarybackpacks},
	{Loot_GROUP,		4,		militaryVehicleAmmo},

	//Clothing
	{Loot_GROUP,		3,		militaryclothes},

	//Containers
	{Loot_CONTAINER,	3,		DZ_MedBox, MedicalBox, 10, 20},
	{Loot_CONTAINER,	3,		DZ_CardboardBox, Consumable, 10, 20},
	{Loot_CONTAINER,	1,		DZ_AmmoBoxUS, AmmoBoxCZ1, 10, 20},
	{Loot_CONTAINER,	1,		DZ_AmmoBoxRU, AmmoBoxCZ2, 10, 20},
	{Loot_CONTAINER,	1,		DZ_AmmoBoxUS, AmmoBoxCZ3, 10, 20},

	//Other
	{Loot_MAGAZINE,		1,		DZE_Item_Parts_VRotor},
	{Loot_MAGAZINE,		2,		DZE_Item_Kit_Net_Desert_Large},
	{Loot_GROUP,		10,		AttachmentsCZ},

	//Piles
	{Loot_PILE,			15,		CrashSiteCZPile, 2, 4}
};

CrashSiteCZPile[] =
{
	{Loot_GROUP,		5,		ToolsMilitary},
	{Loot_MAGAZINE,		10,		DZE_Item_Food_MRE},
	{Loot_GROUP,		15,		AmmoCZ},
	{Loot_MAGAZINE,		3,		DZE_Mag_L_MAAWS_HEAT},
	{Loot_GROUP,		10,		MedicalHigh}
};