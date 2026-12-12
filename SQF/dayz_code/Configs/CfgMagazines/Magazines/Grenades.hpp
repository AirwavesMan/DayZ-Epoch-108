class HandGrenade;
class DZE_Mag_Grenade_Frag: HandGrenade {
	displayName = "$STR_DZE_MAG_GRENADE_FRAG_NAME";
	descriptionShort = "$STR_DZE_MAG_GRENADE_FRAG_DESC";
};
class HandGrenade_West;
class DZE_Mag_Grenade_Frag_West: HandGrenade_West {
	displayName = "$STR_DZE_MAG_GRENADE_FRAG_WEST_NAME";
	descriptionShort = "$STR_DZE_MAG_GRENADE_FRAG_WEST_DESC";
};
class HandGrenade_East;
class DZE_Mag_Grenade_Frag_East: HandGrenade_East {
	displayName = "$STR_DZE_MAG_GRENADE_FRAG_EAST_NAME";
	descriptionShort = "$STR_DZE_MAG_GRENADE_FRAG_EAST_DESC";
};
class SmokeShell;
class DZE_Mag_Grenade_Smoke_White: SmokeShell {
	displayName = "$STR_DZE_MAG_GRENADE_SMOKE_WHITE_NAME";
	descriptionShort = "$STR_DZE_MAG_GRENADE_SMOKE_WHITE_DESC";
};
class SmokeShellRed;
class DZE_Mag_Grenade_Smoke_Red: SmokeShellRed {
	displayName = "$STR_DZE_MAG_GRENADE_SMOKE_RED_NAME";
	descriptionShort = "$STR_DZE_MAG_GRENADE_SMOKE_RED_DESC";
};
class SmokeShellGreen;
class DZE_Mag_Grenade_Smoke_Green: SmokeShellGreen {
	displayName = "$STR_DZE_MAG_GRENADE_SMOKE_GREEN_NAME";
	descriptionShort = "$STR_DZE_MAG_GRENADE_SMOKE_GREEN_DESC";
};
class SmokeShellYellow;
class DZE_Mag_Grenade_Smoke_Yellow: SmokeShellYellow {
	displayName = "$STR_DZE_MAG_GRENADE_SMOKE_YELLOW_NAME";
	descriptionShort = "$STR_DZE_MAG_GRENADE_SMOKE_YELLOW_DESC";
};
class SmokeShellPurple;
class DZE_Mag_Grenade_Smoke_Purple: SmokeShellPurple {
	displayName = "$STR_DZE_MAG_GRENADE_SMOKE_PURPLE_NAME";
	descriptionShort = "$STR_DZE_MAG_GRENADE_SMOKE_PURPLE_DESC";
};
class SmokeShellBlue;
class DZE_Mag_Grenade_Smoke_Blue: SmokeShellBlue {
	displayName = "$STR_DZE_MAG_GRENADE_SMOKE_BLUE_NAME";
	descriptionShort = "$STR_DZE_MAG_GRENADE_SMOKE_BLUE_DESC";
};
class SmokeShellOrange;
class DZE_Mag_Grenade_Smoke_Orange: SmokeShellOrange {
	displayName = "$STR_DZE_MAG_GRENADE_SMOKE_ORANGE_NAME";
	descriptionShort = "$STR_DZE_MAG_GRENADE_SMOKE_ORANGE_DESC";
};

// M32/M203 grenades
class 1Rnd_HE_M203;
class DZE_Mag_GL_1Rnd_HE_M203: 1Rnd_HE_M203 {
	scope = 2;
	displayName = "$STR_DZE_MAG_GL_1RND_HE_M203_NAME";
	descriptionShort = "$STR_DZE_MAG_GL_1RND_HE_M203_DESC";
	model = "\z\addons\dayz_epoch_w\magazine\dze_m203_he.p3d";
	picture = "\Ca\weapons\Data\Equip\m_40mmHP_CA.paa";
	ammo = "G_40mm_HE";
	nameSound = "grenadelauncher";
	type = 16;
	initSpeed = 80;
	count = 1;
};
class DZE_Mag_GL_6Rnd_HE_M203: DZE_Mag_GL_1Rnd_HE_M203 {
	displayName = "$STR_DZE_MAG_GL_6RND_HE_M203_NAME";
	descriptionShort = "$STR_DZE_MAG_GL_6RND_HE_M203_DESC";
	picture = "\CA\weapons_E\Data\icons\m_6x40mmHP_CA.paa";
	model = "\z\addons\dayz_epoch_w\magazine\dze_6rnd_m32_mag.p3d";
	count = 6;
	type = 256;
};
class FlareWhite_M203;
class DZE_Mag_GL_FlareWhite_M203: FlareWhite_M203 {
	scope = 2;
	displayName = "$STR_DZE_MAG_GL_FLAREWHITE_M203_NAME";
	descriptionShort = "$STR_DZE_MAG_GL_FLAREWHITE_M203_DESC";
	picture = "\Ca\weapons\Data\Equip\m_FlareWhite_CA.paa";
	model = "\z\addons\dayz_epoch_w\magazine\dze_m203_flare.p3d";
	ammo = "F_40mm_White";
	nameSound = "grenadelauncher";
	type = 16;
	initSpeed = 80;
	count = 1;
};
class DZE_Mag_GL_6Rnd_FlareWhite_M203: DZE_Mag_GL_FlareWhite_M203 {
	displayName = "$STR_DZE_MAG_GL_6RND_FLAREWHITE_M203_NAME";
	descriptionShort = "$STR_DZE_MAG_GL_6RND_FLAREWHITE_M203_DESC";
	picture = "\CA\weapons_E\Data\icons\m_6x40mmFlare_CA.paa";
	model = "\z\addons\dayz_epoch_w\magazine\dze_6rnd_m32_mag.p3d";
	count = 6;
	type = 256;
};
class FlareGreen_M203;
class DZE_Mag_GL_FlareGreen_M203: FlareGreen_M203 {
	scope = 2;
	displayName = "$STR_DZE_MAG_GL_FLAREGREEN_M203_NAME";
	descriptionShort = "$STR_DZE_MAG_GL_FLAREGREEN_M203_DESC";
	model = "\z\addons\dayz_epoch_w\magazine\dze_m203_flare.p3d";
	nameSound = "grenadelauncher";
	type = 16;
	initSpeed = 80;
	count = 1;
	ammo = "F_40mm_Green";
	picture = "\Ca\weapons\Data\Equip\m_FlareGreen_CA.paa";
};
class DZE_Mag_GL_6Rnd_FlareGreen_M203: DZE_Mag_GL_FlareGreen_M203 {
	displayName = "$STR_DZE_MAG_GL_6RND_FLAREGREEN_M203_NAME";
	descriptionShort = "$STR_DZE_MAG_GL_6RND_FLAREGREEN_M203_DESC";
	picture = "\CA\weapons_E\Data\icons\m_6x40mmFlare_CA.paa";
	model = "\z\addons\dayz_epoch_w\magazine\dze_6rnd_m32_mag.p3d";
	count = 6;
	type = 256;
};
class FlareRed_M203;
class DZE_Mag_GL_FlareRed_M203: FlareRed_M203 {
	scope = 2;
	displayName = "$STR_DZE_MAG_GL_FLARERED_M203_NAME";
	descriptionShort = "$STR_DZE_MAG_GL_FLARERED_M203_DESC";
	model = "\z\addons\dayz_epoch_w\magazine\dze_m203_flare.p3d";
	nameSound = "grenadelauncher";
	type = 16;
	initSpeed = 80;
	count = 1;
	ammo = "F_40mm_Red";
	picture = "\Ca\weapons\Data\Equip\m_FlareRed_CA.paa";
};
class DZE_Mag_GL_6Rnd_FlareRed_M203: DZE_Mag_GL_FlareRed_M203 {
	displayName = "$STR_DZE_MAG_GL_6RND_FLARERED_M203_NAME";
	descriptionShort = "$STR_DZE_MAG_GL_6RND_FLARERED_M203_DESC";
	picture = "\CA\weapons_E\Data\icons\m_6x40mmFlare_CA.paa";
	model = "\z\addons\dayz_epoch_w\magazine\dze_6rnd_m32_mag.p3d";
	count = 6;
	type = 256;
};
class FlareYellow_M203;
class DZE_Mag_GL_FlareYellow_M203: FlareYellow_M203 {
	scope = 2;
	displayName = "$STR_DZE_MAG_GL_FLAREYELLOW_M203_NAME";
	descriptionShort = "$STR_DZE_MAG_GL_FLAREYELLOW_M203_DESC";
	model = "\z\addons\dayz_epoch_w\magazine\dze_m203_flare.p3d";
	nameSound = "grenadelauncher";
	type = 16;
	initSpeed = 80;
	count = 1;
	ammo = "F_40mm_Yellow";
	picture = "\Ca\weapons\Data\Equip\m_FlareYelow_CA.paa";
};
class DZE_Mag_GL_6Rnd_FlareYellow_M203: DZE_Mag_GL_FlareYellow_M203 {
	displayName = "$STR_DZE_MAG_GL_6RND_FLAREYELLOW_M203_NAME";
	descriptionShort = "$STR_DZE_MAG_GL_6RND_FLAREYELLOW_M203_DESC";
	picture = "\CA\weapons_E\Data\icons\m_6x40mmFlare_CA.paa";
	model = "\z\addons\dayz_epoch_w\magazine\dze_6rnd_m32_mag.p3d";
	count = 6;
	type = 256;
};
class 1Rnd_Smoke_M203;
class DZE_Mag_GL_1Rnd_Smoke_M203: 1Rnd_Smoke_M203 {
	scope = 2;
	displayName = "$STR_DZE_MAG_GL_1RND_SMOKE_M203_NAME";
	descriptionShort = "$STR_DZE_MAG_GL_1RND_SMOKE_M203_DESC";
	nameSound = "grenadelauncher";
	type = 16;
	initSpeed = 80;
	count = 1;
	picture = "\Ca\weapons_E\Data\icons\m_40mmSmoke_CA.paa";
	model = "\z\addons\dayz_epoch_w\magazine\dze_m203_smoke.p3d";
	ammo = "G_40mm_Smoke";
};
class DZE_Mag_GL_6Rnd_Smoke_M203: DZE_Mag_GL_1Rnd_Smoke_M203 {
	displayName = "$STR_DZE_MAG_GL_6RND_SMOKE_M203_NAME";
	descriptionShort = "$STR_DZE_MAG_GL_6RND_SMOKE_M203_DESC";
	picture = "\CA\weapons_E\Data\icons\m_6x40mmSmoke_CA.paa";
	model = "\z\addons\dayz_epoch_w\magazine\dze_6rnd_m32_mag.p3d";
	count = 6;
	type = 256;
};
class 1Rnd_SmokeRed_M203;
class DZE_Mag_GL_1Rnd_SmokeRed_M203: 1Rnd_SmokeRed_M203 {
	scope = 2;
	displayName = "$STR_DZE_MAG_GL_1RND_SMOKERED_M203_NAME";
	descriptionShort = "$STR_DZE_MAG_GL_1RND_SMOKERED_M203_DESC";
	model = "\z\addons\dayz_epoch_w\magazine\dze_m203_smoke.p3d";
	nameSound = "grenadelauncher";
	type = 16;
	initSpeed = 80;
	count = 1;
	ammo = "G_40mm_SmokeRed";
	picture = "\Ca\weapons_E\Data\icons\m_40mmSmokeRed_CA.paa";
};
class DZE_Mag_GL_6Rnd_SmokeRed_M203: DZE_Mag_GL_1Rnd_SmokeRed_M203 {
	displayName = "$STR_DZE_MAG_GL_6RND_SMOKERED_M203_NAME";
	descriptionShort = "$STR_DZE_MAG_GL_6RND_SMOKERED_M203_DESC";
	picture = "\CA\weapons_E\Data\icons\m_6x40mmSmoke_CA.paa";
	model = "\z\addons\dayz_epoch_w\magazine\dze_6rnd_m32_mag.p3d";
	count = 6;
	type = 256;
};
class 1Rnd_SmokeGreen_M203;
class DZE_Mag_GL_1Rnd_SmokeGreen_M203: 1Rnd_SmokeGreen_M203 {
	scope = 2;
	displayName = "$STR_DZE_MAG_GL_1RND_SMOKEGREEN_M203_NAME";
	descriptionShort = "$STR_DZE_MAG_GL_1RND_SMOKEGREEN_M203_DESC";
	model = "\z\addons\dayz_epoch_w\magazine\dze_m203_smoke.p3d";
	nameSound = "grenadelauncher";
	type = 16;
	initSpeed = 80;
	count = 1;
	ammo = "G_40mm_SmokeGreen";
	picture = "\Ca\weapons_E\Data\icons\m_40mmSmokeGreen_CA.paa";
};
class DZE_Mag_GL_6Rnd_SmokeGreen_M203: DZE_Mag_GL_1Rnd_SmokeGreen_M203 {
	displayName = "$STR_DZE_MAG_GL_6RND_SMOKEGREEN_M203_NAME";
	descriptionShort = "$STR_DZE_MAG_GL_6RND_SMOKEGREEN_M203_DESC";
	picture = "\CA\weapons_E\Data\icons\m_6x40mmSmoke_CA.paa";
	model = "\z\addons\dayz_epoch_w\magazine\dze_6rnd_m32_mag.p3d";
	count = 6;
	type = 256;
};
class 1Rnd_SmokeYellow_M203;
class DZE_Mag_GL_1Rnd_SmokeYellow_M203: 1Rnd_SmokeYellow_M203 {
	scope = 2;
	displayName = "$STR_DZE_MAG_GL_1RND_SMOKEYELLOW_M203_NAME";
	descriptionShort = "$STR_DZE_MAG_GL_1RND_SMOKEYELLOW_M203_DESC";
	model = "\z\addons\dayz_epoch_w\magazine\dze_m203_smoke.p3d";
	nameSound = "grenadelauncher";
	type = 16;
	initSpeed = 80;
	count = 1;
	ammo = "G_40mm_SmokeYellow";
	picture = "\Ca\weapons_E\Data\icons\m_40mmSmokeYellow_CA.paa";
};
class DZE_Mag_GL_6Rnd_SmokeYellow_M203: DZE_Mag_GL_1Rnd_SmokeYellow_M203 {
	displayName = "$STR_DZE_MAG_GL_6RND_SMOKEYELLOW_M203_NAME";
	descriptionShort = "$STR_DZE_MAG_GL_6RND_SMOKEYELLOW_M203_DESC";
	picture = "\CA\weapons_E\Data\icons\m_6x40mmSmoke_CA.paa";
	model = "\z\addons\dayz_epoch_w\magazine\dze_6rnd_m32_mag.p3d";
	count = 6;
	type = 256;
};

// GP-25
class 1Rnd_HE_GP25;
class DZE_Mag_GL_1Rnd_HE_GP25: 1Rnd_HE_GP25 {
	scope = 2;
	displayName = "$STR_DZE_MAG_GL_1RND_HE_GP25_NAME";
	descriptionShort = "$STR_DZE_MAG_GL_1RND_HE_GP25_DESC";
	picture = "\Ca\weapons_E\Data\icons\M_GP25_HE_CA.paa";
	model = "\z\addons\dayz_epoch_w\magazine\dze_gp_he.p3d";
	ammo = "G_40mm_HE";
	nameSound = "grenadelauncher";
	type = 16;
	initSpeed = 80;
	count = 1;
};
class FlareWhite_GP25;
class DZE_Mag_GL_FlareWhite_GP25: FlareWhite_GP25 {
	scope = 2;
	displayName = "$STR_DZE_MAG_GL_FLAREWHITE_GP25_NAME";
	descriptionShort = "$STR_DZE_MAG_GL_FLAREWHITE_GP25_DESC";
	picture = "\Ca\weapons_E\Data\icons\M_GP25_white_CA.paa";
	model = "\z\addons\dayz_epoch_w\magazine\dze_gp_flare.p3d";
	ammo = "F_40mm_White";
	nameSound = "grenadelauncher";
	type = 16;
	initSpeed = 80;
	count = 1;
};
class FlareGreen_GP25;
class DZE_Mag_GL_FlareGreen_GP25: FlareGreen_GP25 {
	scope = 2;
	displayName = "$STR_DZE_MAG_GL_FLAREGREEN_GP25_NAME";
	descriptionShort = "$STR_DZE_MAG_GL_FLAREGREEN_GP25_DESC";
	model = "\z\addons\dayz_epoch_w\magazine\dze_gp_flare.p3d";
	nameSound = "grenadelauncher";
	type = 16;
	initSpeed = 80;
	count = 1;
	ammo = "F_40mm_Green";
	picture = "\Ca\weapons_E\Data\icons\M_GP25_green_CA.paa";
};
class FlareRed_GP25;
class DZE_Mag_GL_FlareRed_GP25: FlareRed_GP25 {
	scope = 2;
	displayName = "$STR_DZE_MAG_GL_FLARERED_GP25_NAME";
	descriptionShort = "$STR_DZE_MAG_GL_FLARERED_GP25_DESC";
	model = "\z\addons\dayz_epoch_w\magazine\dze_gp_flare.p3d";
	nameSound = "grenadelauncher";
	type = 16;
	initSpeed = 80;
	count = 1;
	ammo = "F_40mm_Red";
	picture = "\Ca\weapons_E\Data\icons\M_GP25_red_CA.paa";
};
class FlareYellow_GP25;
class DZE_Mag_GL_FlareYellow_GP25: FlareYellow_GP25 {
	scope = 2;
	displayName = "$STR_DZE_MAG_GL_FLAREYELLOW_GP25_NAME";
	descriptionShort = "$STR_DZE_MAG_GL_FLAREYELLOW_GP25_DESC";
	model = "\z\addons\dayz_epoch_w\magazine\dze_gp_flare.p3d";
	nameSound = "grenadelauncher";
	type = 16;
	initSpeed = 80;
	count = 1;
	ammo = "F_40mm_Yellow";
	picture = "\Ca\weapons_E\Data\icons\M_GP25_yellow_CA.paa";
};
class 1Rnd_SMOKE_GP25;
class DZE_Mag_GL_1Rnd_Smoke_GP25: 1Rnd_SMOKE_GP25 {
	scope = 2;
	displayName = "$STR_DZE_MAG_GL_1RND_SMOKE_GP25_NAME";
	descriptionShort = "$STR_DZE_MAG_GL_1RND_SMOKE_GP25_DESC";
	nameSound = "grenadelauncher";
	type = 16;
	initSpeed = 80;
	count = 1;
	picture = "\Ca\weapons_E\Data\icons\M_GP25_white_CA.paa";
	model = "\z\addons\dayz_epoch_w\magazine\dze_gp_smoke.p3d";
	ammo = "G_40mm_Smoke";
};
class 1Rnd_SmokeRed_GP25;
class DZE_Mag_GL_1Rnd_SmokeRed_GP25: 1Rnd_SmokeRed_GP25 {
	scope = 2;
	displayName = "$STR_DZE_MAG_GL_1RND_SMOKERED_GP25_NAME";
	descriptionShort = "$STR_DZE_MAG_GL_1RND_SMOKERED_GP25_DESC";
	model = "\z\addons\dayz_epoch_w\magazine\dze_gp_smoke.p3d";
	nameSound = "grenadelauncher";
	type = 16;
	initSpeed = 80;
	count = 1;
	picture = "\Ca\weapons_E\Data\icons\M_GP25_red_CA.paa";
	ammo = "G_40mm_SmokeRed";
};
class 1Rnd_SmokeYellow_GP25;
class DZE_Mag_GL_1Rnd_SmokeYellow_GP25: 1Rnd_SmokeYellow_GP25 {
	scope = 2;
	displayName = "$STR_DZE_MAG_GL_1RND_SMOKEYELLOW_GP25_NAME";
	descriptionShort = "$STR_DZE_MAG_GL_1RND_SMOKEYELLOW_GP25_DESC";
	model = "\z\addons\dayz_epoch_w\magazine\dze_gp_smoke.p3d";
	nameSound = "grenadelauncher";
	type = 16;
	initSpeed = 80;
	count = 1;
	picture = "\Ca\weapons_E\Data\icons\M_GP25_yellow_CA.paa";
	ammo = "G_40mm_SmokeYellow";
};
class 1Rnd_SmokeGreen_GP25;
class DZE_Mag_GL_1Rnd_SmokeGreen_GP25: 1Rnd_SmokeGreen_GP25 {
	scope = 2;
	displayName = "$STR_DZE_MAG_GL_1RND_SMOKEGREEN_GP25_NAME";
	descriptionShort = "$STR_DZE_MAG_GL_1RND_SMOKEGREEN_GP25_DESC";
	model = "\z\addons\dayz_epoch_w\magazine\dze_gp_smoke.p3d";
	nameSound = "grenadelauncher";
	type = 16;
	initSpeed = 80;
	count = 1;
	picture = "\Ca\weapons_E\Data\icons\M_GP25_green_CA.paa";
	ammo = "G_40mm_SmokeGreen";
};