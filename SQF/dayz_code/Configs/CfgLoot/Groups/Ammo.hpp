// Ammo is organized in matching groups US,RU,CZ,EU, and Residential.
// 45Rnd_545x39_RPK removed due to 1.64 patch

AmmoCivilian[] =
{
	// Pistols
	{Loot_MAGAZINE,		7,		DZE_Mag_8Rnd_9x18_Makarov},
	{Loot_MAGAZINE,		3,		DZE_Mag_32Rnd_9x19_TEC9},
	{Loot_MAGAZINE,		5,		DZE_Mag_7Rnd_45ACP_1911},
	{Loot_MAGAZINE,		1,		DZE_Mag_7Rnd_50AE_Deagle},
	{Loot_MAGAZINE,		3,		DZE_Mag_6Rnd_45ACP},
	{Loot_MAGAZINE,		1,		DZE_Mag_6Rnd_44Magnum},
	{Loot_MAGAZINE,		1,		DZE_Mag_6Rnd_357Magnum},
	
	// Rifles
	{Loot_MAGAZINE,		3,		DZE_Mag_15Rnd_W1866_Slug},
	{Loot_MAGAZINE,		2,		DZE_Mag_5Rnd_762x54_Mosin},
	{Loot_MAGAZINE,		2,		DZE_Mag_10Rnd_303British},
	{Loot_MAGAZINE,		1,		DZE_Mag_5Rnd_17HMR},
	
	//  Shotgun
	{Loot_MAGAZINE,		1,		DZE_Mag_8Rnd_12Gauge_Buck},
	{Loot_MAGAZINE,		1,		DZE_Mag_8Rnd_12Gauge_Slug},
	{Loot_MAGAZINE,		1,		DZE_Mag_2Rnd_12Gauge_Buck},
	{Loot_MAGAZINE,		1,		DZE_Mag_2Rnd_12Gauge_Slug}
};

militaryVehicleAmmo[] = { //DZE
	{Loot_MAGAZINE,		1,		DZE_Mag_2000Rnd_762x51_M134},
	{Loot_MAGAZINE,		1,		DZE_Mag_30Rnd_30mm_AGS30},
	{Loot_MAGAZINE,		1,		DZE_Mag_50Rnd_127x107_DSHKM},
	{Loot_MAGAZINE,		1,		DZE_Mag_48Rnd_40mm_Mk19},
	{Loot_MAGAZINE,		1,		DZE_Mag_100Rnd_127x99_M2}
};

// This ammo spawns on zombies near military buildings
AmmoMilitaryZed[] = {
	{Loot_GROUP,		1,		AmmoCZ},
	{Loot_GROUP,		1,		AmmoRU},
	{Loot_GROUP,		1,		AmmoUS},
	{Loot_GROUP,		1,		AmmoEU}
};

AmmoCZ[] = {
	
	// Sniper rifles
	{Loot_MAGAZINE,		1,		DZE_Mag_10Rnd_762x51_CZ750},
	{Loot_MAGAZINE,		3,		DZE_Mag_20Rnd_762x51_B_SCAR},
	
	//  Shotgun
	{Loot_MAGAZINE,		1,		DZE_Mag_20Rnd_B_Usas12_74Slug},
	{Loot_MAGAZINE,		1,		DZE_Mag_20Rnd_B_Usas12_Pellets},
	
	// Submachine guns
	{Loot_MAGAZINE,		3,		DZE_Mag_30Rnd_9x19_MP5},
	{Loot_MAGAZINE,		3,		DZE_Mag_30Rnd_9x19_MP5_SD},
	{Loot_MAGAZINE,		3,		DZE_Mag_20Rnd_B_765x17_Ball},
	{Loot_MAGAZINE,		3,		DZE_Mag_70Rnd_9x19_M31},
	
	// Pistols
	{Loot_MAGAZINE,		5,		DZE_Mag_13Rnd_9x19_BHP},
	{Loot_MAGAZINE,		5,		DZE_Mag_18Rnd_9x19_Phantom},
	{Loot_MAGAZINE,		5,		DZE_Mag_18Rnd_9x19_Phantom_SD},
	
	// Assault rifles
	{Loot_MAGAZINE,		3,		DZE_Mag_30Rnd_556x45_G36},
	{Loot_MAGAZINE,		3,		DZE_Mag_30Rnd_556x45_G36_SD},
	{Loot_MAGAZINE,		3,		DZE_Mag_30Rnd_762x39_SA58},
	
	// Sniper rifles
	{Loot_MAGAZINE,		1,		DZE_Mag_5Rnd_762x67_XM2010},
	
	// Machine gun
	{Loot_MAGAZINE,		1,		DZE_Mag_50Rnd_762x54_UK59}
};

AmmoRU[] =
{
	// Pistols
	{Loot_MAGAZINE,		8,		DZE_Mag_8Rnd_762x25_TT33},
	{Loot_MAGAZINE,		8,		DZE_Mag_8Rnd_9x18_Makarov},
	{Loot_MAGAZINE,		8,		DZE_Mag_8Rnd_9x18_Makarov_SD},
	{Loot_MAGAZINE,		8,		DZE_Mag_20Rnd_9x18_APS},
	{Loot_MAGAZINE,		8,		DZE_Mag_20Rnd_9x18_APS_SD},
	
	// Submachine guns
	{Loot_MAGAZINE,		6,		DZE_Mag_64Rnd_9x19_Bizon},
	{Loot_MAGAZINE,		6,		DZE_Mag_64Rnd_9x19_Bizon_SD},
	{Loot_MAGAZINE,		3,		DZE_Mag_20Rnd_9x39_SP5_VSS},
	
	// Assault rifles
	{Loot_MAGAZINE,		10,		DZE_Mag_30Rnd_545x39_AK},
	{Loot_MAGAZINE,		8,		DZE_Mag_30Rnd_545x39_AK_SD},
	{Loot_MAGAZINE,		10,		DZE_Mag_30Rnd_762x39_AK47},
	{Loot_MAGAZINE,		10,		DZE_Mag_30Rnd_762x39_RK95},
	{Loot_MAGAZINE,		8,		DZE_Mag_30Rnd_762x39_RK95_SD},
	{Loot_MAGAZINE,		10,		DZE_Mag_30Rnd_762x39_Groza1},
	{Loot_MAGAZINE,		8,		DZE_Mag_30Rnd_762x39_Groza1_SD},
	{Loot_MAGAZINE,		10,		DZE_Mag_20Rnd_9x39_Groza9},
	{Loot_MAGAZINE,		8,		DZE_Mag_20Rnd_9x39_Groza9_SD},
	
	// Sniper rifles
	{Loot_MAGAZINE,		5,		DZE_Mag_10Rnd_762x54_SVD},
	{Loot_MAGAZINE,		3,		DZE_Mag_5Rnd_127x108_KSVK},
	{Loot_MAGAZINE,		1,		DZE_Mag_3Rnd_Anzio_20x102mm},
	
	// Machine guns
	{Loot_MAGAZINE,		3,		DZE_Mag_75Rnd_545x39_RPK},
	{Loot_MAGAZINE,		3,		DZE_Mag_75Rnd_762x39_RPK},
	{Loot_MAGAZINE,		3,		DZE_Mag_100Rnd_762x54_PK},
	
	// Grenade launchers
	{Loot_MAGAZINE,		2,		DZE_Mag_GL_1Rnd_HE_GP25},
	{Loot_MAGAZINE,		2,		DZE_Mag_GL_FlareWhite_GP25},
	{Loot_MAGAZINE,		2,		DZE_Mag_GL_FlareGreen_GP25},
	{Loot_MAGAZINE,		2,		DZE_Mag_GL_1Rnd_Smoke_GP25},
	
	// Hand grenades
	{Loot_MAGAZINE,		1,		DZE_Mag_Grenade_Smoke_White},
	{Loot_MAGAZINE,		1,		DZE_Mag_Grenade_Smoke_Red},
	{Loot_MAGAZINE,		1,		DZE_Mag_Grenade_Smoke_Green},
	{Loot_MAGAZINE,		1,		DZE_Mag_Grenade_Frag_East}
};

AmmoUS[] =
{
	// Pistols
	{Loot_MAGAZINE,		8,		DZE_Mag_8Rnd_9x19_Mk22},
	{Loot_MAGAZINE,		8,		DZE_Mag_8Rnd_9x19_Mk22_SD},
	{Loot_MAGAZINE,		8,		DZE_Mag_15Rnd_9x19_M9},
	{Loot_MAGAZINE,		8,		DZE_Mag_15Rnd_9x19_M9_SD},
	{Loot_MAGAZINE,		6,		DZE_Mag_7Rnd_45ACP_1911},
	{Loot_MAGAZINE,		6,		DZE_Mag_7Rnd_45ACP_1911_SD},
	
	// Submachine guns
	{Loot_MAGAZINE,		6,		DZE_Mag_30Rnd_9x19_UZI},
	{Loot_MAGAZINE,		6,		DZE_Mag_30Rnd_9x19_UZI_SD},
	{Loot_MAGAZINE,		5,		DZE_Mag_33Rnd_45ACP_KRISS},
	{Loot_MAGAZINE,		5,		DZE_Mag_33Rnd_45ACP_KRISS_SD},
	
	// Assault rifles
	{Loot_MAGAZINE,		6,		DZE_Mag_30Rnd_6x35_KAC},
	{Loot_MAGAZINE,		10,		DZE_Mag_30Rnd_556x45_Stanag},
	{Loot_MAGAZINE,		4,		DZE_Mag_30Rnd_556x45_Stanag_SD},
	{Loot_MAGAZINE,		4,		DZE_Mag_20Rnd_556x45_Stanag_SD},
	{Loot_MAGAZINE,		6,		DZE_Mag_ACR_30Rnd_680x43},
	{Loot_MAGAZINE,		4,		DZE_Mag_ACR_30Rnd_680x43_SD},
	
	// Sniper rifles
	{Loot_MAGAZINE,		7,		DZE_Mag_5Rnd_762x51_M24},
	{Loot_MAGAZINE,		1,		DZE_Mag_10Rnd_127x99_M107},
	{Loot_MAGAZINE,		1,		DZE_Mag_7Rnd_86x70_MSR},
	{Loot_MAGAZINE,		4,		DZE_Mag_20Rnd_762x51_DMR},
	{Loot_MAGAZINE,		4,		DZE_Mag_20Rnd_762x51_DMR_SD},
	
	// Machine guns
	{Loot_MAGAZINE,		3,		DZE_Mag_100Rnd_556x45_M249},
	{Loot_MAGAZINE,		3,		DZE_Mag_100Rnd_762x51_M240},
	{Loot_MAGAZINE,		3,		DZE_Mag_200Rnd_556x45_M249},
	
	// Grenade launchers
	{Loot_MAGAZINE,		1,		DZE_Mag_GL_1Rnd_HE_M203},
	{Loot_MAGAZINE,		1,		DZE_Mag_GL_FlareWhite_M203},
	{Loot_MAGAZINE,		1,		DZE_Mag_GL_FlareGreen_M203},
	{Loot_MAGAZINE,		1,		DZE_Mag_GL_1Rnd_Smoke_M203},
	{Loot_MAGAZINE,		1,		DZE_Mag_GL_1Rnd_SmokeRed_M203},
	{Loot_MAGAZINE,		1,		DZE_Mag_GL_1Rnd_SmokeGreen_M203},
	
	// Hand grenades
	{Loot_MAGAZINE,		1,		DZE_Mag_Grenade_Smoke_White},
	{Loot_MAGAZINE,		1,		DZE_Mag_Grenade_Smoke_Red},
	{Loot_MAGAZINE,		1,		DZE_Mag_Grenade_Smoke_Green},
	{Loot_MAGAZINE,		1,		DZE_Mag_Grenade_Frag_West}
};

AmmoEU[] =
{
	// Pistols
	{Loot_MAGAZINE,		8,		DZE_Mag_7Rnd_9x17_PPK},
	{Loot_MAGAZINE,		8,		DZE_Mag_8Rnd_9x19_P38},
	{Loot_MAGAZINE,		8,		DZE_Mag_15Rnd_9x19_P226},
	{Loot_MAGAZINE,		8,		DZE_Mag_20Rnd_9x19_M93R},
	{Loot_MAGAZINE,		8,		DZE_Mag_33Rnd_9x19_G18},
	{Loot_MAGAZINE,		8,		DZE_Mag_17Rnd_9x19_Glock17},
	{Loot_MAGAZINE,		8,		DZE_Mag_17Rnd_9x19_Glock17_SD},
	{Loot_MAGAZINE,		4,		DZE_Mag_15Rnd_45ACP_USP},
	{Loot_MAGAZINE,		4,		DZE_Mag_15Rnd_45ACP_USP_SD},
	
	// Submachine guns
	{Loot_MAGAZINE,		6,		DZE_Mag_30Rnd_9x19_MP5},
	{Loot_MAGAZINE,		6,		DZE_Mag_30Rnd_9x19_MP5_SD},
	{Loot_MAGAZINE,		6,		DZE_Mag_30Rnd_9x19_TMP},
	{Loot_MAGAZINE,		6,		DZE_Mag_30Rnd_9x19_TMP_SD},
	{Loot_MAGAZINE,		6,		DZE_Mag_25Rnd_45ACP_UMP},
	{Loot_MAGAZINE,		6,		DZE_Mag_25Rnd_45ACP_UMP_SD},
	{Loot_MAGAZINE,		6,		DZE_Mag_50Rnd_57x28_P90},
	{Loot_MAGAZINE,		6,		DZE_Mag_50Rnd_57x28_P90_SD},
	{Loot_MAGAZINE,		6,		DZE_Mag_32Rnd_9x19_STEN},
	{Loot_MAGAZINE,		6,		DZE_Mag_32Rnd_9x19_MAT49},
	
	// Assault rifles
	{Loot_MAGAZINE,		10,		DZE_Mag_30Rnd_556x45_G36},
	{Loot_MAGAZINE,		8,		DZE_Mag_30Rnd_556x45_G36_SD},
	{Loot_MAGAZINE,		6,		DZE_Mag_30Rnd_556x45_Stanag},
	{Loot_MAGAZINE,		2,		DZE_Mag_30Rnd_556x45_Stanag_SD},
	{Loot_MAGAZINE,		1,		DZE_Mag_20Rnd_556x45_Stanag_SD},
	{Loot_MAGAZINE,		6,		DZE_Mag_30Rnd_556x45_Aug},
	
	// Battle rifles
	{Loot_MAGAZINE,		4,		DZE_Mag_20Rnd_762x51_FNFAL},
	{Loot_MAGAZINE,		4,		DZE_Mag_20Rnd_762x51_G3},
	{Loot_MAGAZINE,		5,		DZE_Mag_20Rnd_762x51_B_SCAR},
	{Loot_MAGAZINE,		3,		DZE_Mag_20Rnd_762x51_B_SCAR_SD},
	
	//Sniper rifle
	{Loot_MAGAZINE,		3,		DZE_Mag_5Rnd_86x70_L115A1},
	{Loot_MAGAZINE,		1,		DZE_Mag_5Rnd_127x99_AS50},
	{Loot_MAGAZINE,		1,		DZE_Mag_20Rnd_762x51_RSASS},
	{Loot_MAGAZINE,		1,		DZE_Mag_10Rnd_86x70_MRAD},
	
	// Machine guns
	{Loot_MAGAZINE,		3,		DZE_Mag_100Rnd_556x45_BetaCMag},
	{Loot_MAGAZINE,		3,		DZE_Mag_100Rnd_556x45_M249},
	{Loot_MAGAZINE,		3,		DZE_Mag_100Rnd_762x51_M240},
	{Loot_MAGAZINE,		3,		DZE_Mag_200Rnd_556x45_M249},
	
	//Grenade launchers
	{Loot_MAGAZINE,		1,		DZE_Mag_GL_1Rnd_HE_M203},
	{Loot_MAGAZINE,		1,		DZE_Mag_GL_FlareWhite_M203},
	{Loot_MAGAZINE,		1,		DZE_Mag_GL_FlareGreen_M203},
	{Loot_MAGAZINE,		1,		DZE_Mag_GL_1Rnd_Smoke_M203},
	{Loot_MAGAZINE,		1,		DZE_Mag_GL_1Rnd_SmokeYellow_M203},
	
	// Hand grenades
	{Loot_MAGAZINE,		1,		DZE_Mag_Grenade_Smoke_Yellow},
	{Loot_MAGAZINE,		1,		DZE_Mag_Grenade_Smoke_Blue},
	{Loot_MAGAZINE,		1,		DZE_Mag_Grenade_Smoke_Orange},
	{Loot_MAGAZINE,		1,		DZE_Mag_Grenade_Frag_West}
};

