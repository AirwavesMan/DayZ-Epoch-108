// M32/M203 grenades
class DZE_Mag_GL_1Rnd_HE_M203: CA_Magazine {
	scope = 2;
	displayName = "$STR_DN_HE_M203";
	descriptionShort = "$STR_DSS_1Rnd_HE_M203";
	model = "\z\addons\dayz_epoch_w\magazine\dze_m203_he.p3d";
	picture = "\Ca\weapons\Data\Equip\m_40mmHP_CA.paa";
	ammo = "G_40mm_HE";
	nameSound = "grenadelauncher";
	type = 16;
	initSpeed = 80;
	count = 1;
};
class DZE_Mag_GL_6Rnd_HE_M203: DZE_Mag_GL_1Rnd_HE_M203 {
	displayName = "$STR_EP1_DN_6Rnd_HE_M203";
	descriptionShort = "$STR_EP1_DSS_6Rnd_HE_M203";
	picture = "\CA\weapons_E\Data\icons\m_6x40mmHP_CA.paa";
	model = "\z\addons\dayz_epoch_w\magazine\dze_6rnd_m32_mag.p3d";
	count = 6;
	type = 256;
};
class DZE_Mag_GL_FlareWhite_M203: CA_Magazine {
	scope = 2;
	displayName = "$STR_DN_FLAREWHITE_M203";
	descriptionShort = "$STR_DSS_1Rnd_FLAREWHITE_M203";
	picture = "\Ca\weapons\Data\Equip\m_FlareWhite_CA.paa";
	model = "\z\addons\dayz_epoch_w\magazine\dze_m203_flare.p3d";
	ammo = "F_40mm_White";
	nameSound = "grenadelauncher";
	type = 16;
	initSpeed = 80;
	count = 1;
};
class DZE_Mag_GL_6Rnd_FlareWhite_M203: DZE_Mag_GL_FlareWhite_M203 {
	displayName = "$STR_EP1_DN_6Rnd_FlareWhite_M203";
	descriptionShort = "$STR_EP1_DSS_6Rnd_FlareWhite_M203";
	picture = "\CA\weapons_E\Data\icons\m_6x40mmFlare_CA.paa";
	model = "\z\addons\dayz_epoch_w\magazine\dze_6rnd_m32_mag.p3d";
	count = 6;
	type = 256;
};
class DZE_Mag_GL_FlareGreen_M203: DZE_Mag_GL_FlareWhite_M203 {
	displayName = "$STR_DN_FLAREGREEN_M203";
	descriptionShort = "$STR_DSS_1Rnd_FLAREGREEN_M203";
	ammo = "F_40mm_Green";
	picture = "\Ca\weapons\Data\Equip\m_FlareGreen_CA.paa";
};
class DZE_Mag_GL_6Rnd_FlareGreen_M203: DZE_Mag_GL_FlareGreen_M203 {
	displayName = "$STR_EP1_DN_6Rnd_FlareGreen_M203";
	descriptionShort = "$STR_EP1_DSS_6Rnd_FlareGreen_M203";
	picture = "\CA\weapons_E\Data\icons\m_6x40mmFlare_CA.paa";
	model = "\z\addons\dayz_epoch_w\magazine\dze_6rnd_m32_mag.p3d";
	count = 6;
	type = 256;
};
class DZE_Mag_GL_FlareRed_M203: DZE_Mag_GL_FlareWhite_M203 {
	displayName = "$STR_DN_FLARERED_M203";
	descriptionShort = "$STR_DSS_1Rnd_FLARERED_M203";
	ammo = "F_40mm_Red";
	picture = "\Ca\weapons\Data\Equip\m_FlareRed_CA.paa";
};
class DZE_Mag_GL_6Rnd_FlareRed_M203: DZE_Mag_GL_FlareRed_M203 {
	displayName = "$STR_EP1_DN_6Rnd_FlareRed_M203";
	descriptionShort = "$STR_EP1_DSS_6Rnd_FlareRed_M203";
	picture = "\CA\weapons_E\Data\icons\m_6x40mmFlare_CA.paa";
	model = "\z\addons\dayz_epoch_w\magazine\dze_6rnd_m32_mag.p3d";
	count = 6;
	type = 256;
};
class DZE_Mag_GL_FlareYellow_M203: DZE_Mag_GL_FlareWhite_M203 {
	displayName = "$STR_DN_FLAREYELLOW_M203";
	descriptionShort = "$STR_DSS_1Rnd_FLAREYELLOW_M203";
	ammo = "F_40mm_Yellow";
	picture = "\Ca\weapons\Data\Equip\m_FlareYelow_CA.paa";
};
class DZE_Mag_GL_6Rnd_FlareYellow_M203: DZE_Mag_GL_FlareYellow_M203 {
	displayName = "$STR_EP1_DN_6Rnd_FlareYellow_M203";
	descriptionShort = "$STR_EP1_DSS_6Rnd_FlareYellow_M203";
	picture = "\CA\weapons_E\Data\icons\m_6x40mmFlare_CA.paa";
	model = "\z\addons\dayz_epoch_w\magazine\dze_6rnd_m32_mag.p3d";
	count = 6;
	type = 256;
};
class DZE_Mag_GL_1Rnd_Smoke_M203: DZE_Mag_GL_1Rnd_HE_M203 {
	displayName = "$STR_MN_SMOKE_M203";
	descriptionShort = "$STR_DSS_1Rnd_SMOKE_M203";
	picture = "\Ca\weapons_E\Data\icons\m_40mmSmoke_CA.paa";
	model = "\z\addons\dayz_epoch_w\magazine\dze_m203_smoke.p3d";
	ammo = "G_40mm_Smoke";
};
class DZE_Mag_GL_6Rnd_Smoke_M203: DZE_Mag_GL_1Rnd_Smoke_M203 {
	displayName = "$STR_EP1_DN_6Rnd_Smoke_M203";
	descriptionShort = "$STR_EP1_DSS_6Rnd_Smoke_M203";
	picture = "\CA\weapons_E\Data\icons\m_6x40mmSmoke_CA.paa";
	model = "\z\addons\dayz_epoch_w\magazine\dze_6rnd_m32_mag.p3d";
	count = 6;
	type = 256;
};
class DZE_Mag_GL_1Rnd_SmokeRed_M203: DZE_Mag_GL_1Rnd_Smoke_M203 {
	displayName = "$STR_DN_1Rnd_SmokeRed_M203";
	descriptionShort = "$STR_DSS_1Rnd_SMOKERED_M203";
	ammo = "G_40mm_SmokeRed";
	picture = "\Ca\weapons_E\Data\icons\m_40mmSmokeRed_CA.paa";
};
class DZE_Mag_GL_6Rnd_SmokeRed_M203: DZE_Mag_GL_1Rnd_SmokeRed_M203 {
	displayName = "$STR_EP1_DN_6Rnd_SmokeRed_M203";
	descriptionShort = "$STR_EP1_DSS_6Rnd_SmokeRed_M203";
	picture = "\CA\weapons_E\Data\icons\m_6x40mmSmoke_CA.paa";
	model = "\z\addons\dayz_epoch_w\magazine\dze_6rnd_m32_mag.p3d";
	count = 6;
	type = 256;
};
class DZE_Mag_GL_1Rnd_SmokeGreen_M203: DZE_Mag_GL_1Rnd_Smoke_M203 {
	displayName = "$STR_DN_1Rnd_SmokeGreen_M203";
	descriptionShort = "$STR_DSS_1Rnd_SMOKEGREEN_M203";
	ammo = "G_40mm_SmokeGreen";
	picture = "\Ca\weapons_E\Data\icons\m_40mmSmokeGreen_CA.paa";
};
class DZE_Mag_GL_6Rnd_SmokeGreen_M203: DZE_Mag_GL_1Rnd_SmokeGreen_M203 {
	displayName = "$STR_EP1_DN_6Rnd_SmokeGreen_M203";
	descriptionShort = "$STR_EP1_DSS_6Rnd_SmokeGreen_M203";
	picture = "\CA\weapons_E\Data\icons\m_6x40mmSmoke_CA.paa";
	model = "\z\addons\dayz_epoch_w\magazine\dze_6rnd_m32_mag.p3d";
	count = 6;
	type = 256;
};
class DZE_Mag_GL_1Rnd_SmokeYellow_M203: DZE_Mag_GL_1Rnd_Smoke_M203 {
	displayName = "$STR_DN_1Rnd_SmokeYellow_M203";
	descriptionShort = "$STR_DSS_1Rnd_SMOKEYELLOW_M203";
	ammo = "G_40mm_SmokeYellow";
	picture = "\Ca\weapons_E\Data\icons\m_40mmSmokeYellow_CA.paa";
};
class DZE_Mag_GL_6Rnd_SmokeYellow_M203: DZE_Mag_GL_1Rnd_SmokeYellow_M203 {
	displayName = "$STR_EP1_DN_6Rnd_SmokeYellow_M203";
	descriptionShort = "$STR_EP1_DSS_6Rnd_SmokeYellow_M203";
	picture = "\CA\weapons_E\Data\icons\m_6x40mmSmoke_CA.paa";
	model = "\z\addons\dayz_epoch_w\magazine\dze_6rnd_m32_mag.p3d";
	count = 6;
	type = 256;
};

// GP-25
class DZE_Mag_GL_1Rnd_HE_GP25: CA_Magazine {
	scope = 2;
	displayName = "$STR_DN_HE_GP25";
	descriptionShort = "$STR_DSS_1Rnd_HE_GP25";
	picture = "\Ca\weapons_E\Data\icons\M_GP25_HE_CA.paa";
	model = "\z\addons\dayz_epoch_w\magazine\dze_gp_he.p3d";
	ammo = "G_40mm_HE";
	nameSound = "grenadelauncher";
	type = 16;
	initSpeed = 80;
	count = 1;
};
class DZE_Mag_GL_FlareWhite_GP25: CA_Magazine {
	scope = 2;
	displayName = "$STR_DN_FLAREWHITE_GP25";
	descriptionShort = "$STR_DZ_MG_1RND_FLARE_WHITE_GP25_DESC";
	picture = "\Ca\weapons_E\Data\icons\M_GP25_white_CA.paa";
	model = "\z\addons\dayz_epoch_w\magazine\dze_gp_flare.p3d";
	ammo = "F_40mm_White";
	nameSound = "grenadelauncher";
	type = 16;
	initSpeed = 80;
	count = 1;
};
class DZE_Mag_GL_FlareGreen_GP25: DZE_Mag_GL_FlareWhite_GP25 {
	displayName = "$STR_DN_FLAREGREEN_GP25";
	descriptionShort = "$STR_DSS_1Rnd_FLAREGREEN_GP25";
	ammo = "F_40mm_Green";
	picture = "\Ca\weapons_E\Data\icons\M_GP25_green_CA.paa";
};
class DZE_Mag_GL_FlareRed_GP25: DZE_Mag_GL_FlareWhite_GP25 {
	displayName = "$STR_DN_FLARERED_GP25";
	descriptionShort = "$STR_DSS_1Rnd_FLARERED_GP25";
	ammo = "F_40mm_Red";
	picture = "\Ca\weapons_E\Data\icons\M_GP25_red_CA.paa";
};
class DZE_Mag_GL_FlareYellow_GP25: DZE_Mag_GL_FlareWhite_GP25 {
	displayName = "$STR_DN_FLAREYELLOW_GP25";
	descriptionShort = "$STR_DSS_1Rnd_FLAREYELLOW_GP25";
	ammo = "F_40mm_Yellow";
	picture = "\Ca\weapons_E\Data\icons\M_GP25_yellow_CA.paa";
};
class DZE_Mag_GL_1Rnd_SMOKE_GP25: DZE_Mag_GL_1Rnd_HE_GP25 {
	displayName = "$STR_MN_SMOKE_GP25";
	descriptionShort = "$STR_DSS_1Rnd_SMOKE_GP25";
	picture = "\Ca\weapons_E\Data\icons\M_GP25_white_CA.paa";
	model = "\z\addons\dayz_epoch_w\magazine\dze_gp_smoke.p3d";
	ammo = "G_40mm_Smoke";
};
class DZE_Mag_GL_1Rnd_SmokeRed_GP25: DZE_Mag_GL_1Rnd_SMOKE_GP25 {
	displayName = "$STR_DN_1Rnd_SmokeRed_GP25";
	descriptionShort = "$STR_DSS_1Rnd_SMOKERED_GP25";
	picture = "\Ca\weapons_E\Data\icons\M_GP25_red_CA.paa";
	ammo = "G_40mm_SmokeRed";
};
class DZE_Mag_GL_1Rnd_SmokeYellow_GP25: DZE_Mag_GL_1Rnd_SMOKE_GP25 {
	displayName = "$STR_DN_1Rnd_SmokeYellow_GP25";
	descriptionShort = "$STR_DSS_1Rnd_SMOKEYELLOW_GP25";
	picture = "\Ca\weapons_E\Data\icons\M_GP25_yellow_CA.paa";
	ammo = "G_40mm_SmokeYellow";
};
class DZE_Mag_GL_1Rnd_SmokeGreen_GP25: DZE_Mag_GL_1Rnd_SMOKE_GP25 {
	displayName = "$STR_DN_1Rnd_SmokeGreen_GP25";
	descriptionShort = "$STR_DSS_1Rnd_SMOKEGREEN_GP25";
	picture = "\Ca\weapons_E\Data\icons\M_GP25_green_CA.paa";
	ammo = "G_40mm_SmokeGreen";
};