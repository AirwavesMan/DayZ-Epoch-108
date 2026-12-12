#define SteyrAug_Magazines magazines[] = {\
	"DZE_Mag_30Rnd_556x45_Aug",\
	"DZE_Mag_100Rnd_556x45_BetaCMag"\
};

#define Steyr_ACOG modelOptics = "\Ca\weapons_E\SCAR\ACOG_TA31_optic_4x.p3d";\
class OpticsModes {\
	class ACOG {\
		memoryPointCamera = "opticView";\
		cameraDir = "";\
		opticsID = 1;\
		useModelOptics = true;\
		opticsFlare = true;\
		opticsDisablePeripherialVision = true;\
		opticsZoomMin = 0.0623;\
		opticsZoomMax = 0.0623;\
		opticsZoomInit = 0.0623;\
		distanceZoomMin = 300;\
		distanceZoomMax = 300;\
		visionMode[] = {"Normal"};\
		opticsPPEffects[] = {"OpticsCHAbera3","OpticsBlur3"};\
	};\
}

class DZE_Wep_SteyrAUG_A3_Base: Rifle {
	scope = 0;
	displayName = "$STR_DZE_WEP_STEYRAUG_A3_BASE_NAME";
	descriptionShort = "$STR_DZE_WEP_STEYRAUG_A3_BASE_DESC";
	model = "\MIDF_Weapons\Aug_a3\Aug_a3.p3d";
	UiPicture = "\CA\weapons\data\Ico\i_regular_CA.paa";
	cursoraim = "Foresight";
	value = 2;
	optics = 0;
	dexterity = 1.8;
	opticsDisablePeripherialVision = 0;
	handAnim[] = {"OFP2_ManSkeleton","\MIDF_Weapons\data\anim\A3_fgrip.rtm"};
	reloadMagazineSound[] = {"\MIDF_Weapons\sound\auga3_reload.wss",1.77828,1,20};
	drySound[] = {"\ca\Weapons\Data\Sound\G36_dry_v1",0.01,1};
	SteyrAug_Magazines
	modes[] = {"Single","FullAuto"};

	class Single: Mode_SemiAuto {
		recoil = "recoil_single_primary_3outof10";
		recoilProne = "recoil_single_primary_prone_3outof10";
		begin1[] = {"\MIDF_Weapons\Sound\auga3.wss",1.77828,1,1000};
		begin2[] = {"\MIDF_Weapons\Sound\auga3.wss",1.77828,1,1000};
		soundBegin[] = {"begin1",0.5,"begin2",0.5};
		reloadTime = 0.075;
		dispersion = 0.001;
		minRange = 2;
		minRangeProbab = 0.3;
		midRange = 250;
		midRangeProbab = 0.7;
		maxRange = 450;
		maxRangeProbab = 0.05;
	};
	class FullAuto: Mode_FullAuto {
		recoil = "recoil_auto_primary_3outof10";
		recoilProne = "recoil_auto_primary_prone_3outof10";
		begin1[] = {"\MIDF_Weapons\Sound\auga3.wss",1.77828,1,1000};
		begin2[] = {"\MIDF_Weapons\Sound\auga3.wss",1.77828,1,1000};
		soundBegin[] = {"begin1",0.5,"begin2",0.5};
		reloadTime = 0.09;
		dispersion = 0.00175;
		minRange = 0;
		minRangeProbab = 0.1;
		midRange = 30;
		midRangeProbab = 0.7;
		maxRange = 150;
		maxRangeProbab = 0.05;
	};
};

class DZE_Wep_SteyrAUG_A3_Green: DZE_Wep_SteyrAUG_A3_Base {
	scope = 2;
	displayName = "$STR_DZE_WEP_STEYRAUG_A3_GREEN_NAME";
	descriptionShort = "$STR_DZE_WEP_STEYRAUG_A3_GREEN_DESC";
	modelOptics = "\MIDF_Weapons\optic\leupold_cqt.p3d";
	picture = "\MIDF_Weapons\Aug_a3\pictures\aug_a3_green.paa";
	opticsPPEffects[] = {"OpticsCHAbera1","OpticsBlur1"};
	opticsFlare = 1;
	opticsDisablePeripherialVision = 1;
	opticsZoomInit = 0.5;
	opticsZoomMin = 0.12787;
	opticsZoomMax = 0.383612;
	distanceZoomMin = 300;
	distanceZoomMax = 300;

	class Attachments {
		DZE_Item_Att_M203 = "DZE_Wep_SteyrAUG_A3_Green_GL";
		DZE_Item_Att_Holo = "DZE_Wep_SteyrAUG_A3_Green_Holo";
		DZE_Item_Att_ACOG = "DZE_Wep_SteyrAUG_A3_Green_ACOG";
	};
};

class DZE_Wep_SteyrAUG_A3_Black: DZE_Wep_SteyrAUG_A3_Green {
	displayName = "$STR_DZE_WEP_STEYRAUG_A3_BLACK_NAME";
	descriptionShort = "$STR_DZE_WEP_STEYRAUG_A3_BLACK_DESC";
	model = "\MIDF_Weapons\Aug_a3\Aug_a3_black.p3d";
	picture = "\MIDF_Weapons\Aug_a3\pictures\aug_a3_black.paa";

	class Attachments {
		DZE_Item_Att_M203 = "DZE_Wep_SteyrAUG_A3_Black_GL";
		DZE_Item_Att_Holo = "DZE_Wep_SteyrAUG_A3_Black_Holo";
		DZE_Item_Att_ACOG = "DZE_Wep_SteyrAUG_A3_Black_ACOG";
	};
};

class DZE_Wep_SteyrAUG_A3_Blue: DZE_Wep_SteyrAUG_A3_Green {
	displayName = "$STR_DZE_WEP_STEYRAUG_A3_BLUE_NAME";
	descriptionShort = "$STR_DZE_WEP_STEYRAUG_A3_BLUE_DESC";
	model = "\MIDF_Weapons\Aug_a3\Aug_a3_blue.p3d";
	picture = "\MIDF_Weapons\Aug_a3\pictures\aug_a3_blue.paa";

	class Attachments {
		DZE_Item_Att_M203 = "DZE_Wep_SteyrAUG_A3_Blue_GL";
		DZE_Item_Att_Holo = "DZE_Wep_SteyrAUG_A3_Blue_Holo";
		DZE_Item_Att_ACOG = "DZE_Wep_SteyrAUG_A3_Blue_ACOG";
	};
};

class DZE_Wep_SteyrAUG_A3_Green_ACOG: DZE_Wep_SteyrAUG_A3_Green {
	displayName = "$STR_DZE_WEP_STEYRAUG_A3_GREEN_ACOG_NAME";
	descriptionShort = "$STR_DZE_WEP_STEYRAUG_A3_GREEN_ACOG_DESC";
	model = "\MIDF_Weapons\Aug_a3\Aug_a3_acog.p3d";
	picture = "\MIDF_Weapons\Aug_a3\pictures\aug_a3_acog_green.paa";
	Steyr_ACOG;

	class Attachments {
		DZE_Item_Att_M203 = "DZE_Wep_SteyrAUG_A3_Green_ACOG_GL";
	};
	class ItemActions {
		class RemoveACOG {
			text = "$STR_DZ_ATT_ACOG_RMVE";
			script = "; ['DZE_Item_Att_ACOG',_id,'DZE_Wep_SteyrAUG_A3_Green'] call player_removeAttachment";
		};
	};
};

class DZE_Wep_SteyrAUG_A3_Black_ACOG: DZE_Wep_SteyrAUG_A3_Green_ACOG {
	displayName = "$STR_DZE_WEP_STEYRAUG_A3_BLACK_ACOG_NAME";
	descriptionShort = "$STR_DZE_WEP_STEYRAUG_A3_BLACK_ACOG_DESC";
	model = "\MIDF_Weapons\Aug_a3\Aug_a3_acog_black.p3d";
	picture = "\MIDF_Weapons\Aug_a3\pictures\aug_a3_acog_black.paa";

	class Attachments {
		DZE_Item_Att_M203 = "DZE_Wep_SteyrAUG_A3_Black_ACOG_GL";
	};
	class ItemActions {
		class RemoveACOG {
			text = "$STR_DZ_ATT_ACOG_RMVE";
			script = "; ['DZE_Item_Att_ACOG',_id,'DZE_Wep_SteyrAUG_A3_Black'] call player_removeAttachment";
		};
	};
};
class DZE_Wep_SteyrAUG_A3_Blue_ACOG: DZE_Wep_SteyrAUG_A3_Green_ACOG {
	displayName = "$STR_DZE_WEP_STEYRAUG_A3_BLUE_ACOG_NAME";
	descriptionShort = "$STR_DZE_WEP_STEYRAUG_A3_BLUE_ACOG_DESC";
	model = "\MIDF_Weapons\Aug_a3\Aug_a3_acog_blue.p3d";
	picture = "\MIDF_Weapons\Aug_a3\pictures\aug_a3_acog_blue.paa";

	class Attachments {
		DZE_Item_Att_M203 = "DZE_Wep_SteyrAUG_A3_Blue_ACOG_GL";
	};
	class ItemActions {
		class RemoveACOG {
			text = "$STR_DZ_ATT_ACOG_RMVE";
			script = "; ['DZE_Item_Att_ACOG',_id,'DZE_Wep_SteyrAUG_A3_Blue'] call player_removeAttachment";
		};
	};
};

class DZE_Wep_SteyrAUG_A3_Green_Holo: DZE_Wep_SteyrAUG_A3_Base {
	scope = 2;
	displayName = "$STR_DZE_WEP_STEYRAUG_A3_GREEN_HOLO_NAME";
	descriptionShort = "$STR_DZE_WEP_STEYRAUG_A3_GREEN_HOLO_DESC";
	model = "\MIDF_Weapons\Aug_a3\Aug_a3_eotech.p3d";
	picture = "\MIDF_Weapons\Aug_a3\pictures\aug_a3_eotech_green.paa";

	class Attachments {
		DZE_Item_Att_M203 = "DZE_Wep_SteyrAUG_A3_Green_Holo_GL";
	};
	class ItemActions {
		class RemoveHolo {
			text = "$STR_DZ_ATT_HOLO_RMVE";
			script = "; ['DZE_Item_Att_Holo',_id,'DZE_Wep_SteyrAUG_A3_Green'] call player_removeAttachment";
		};
	};
};
class DZE_Wep_SteyrAUG_A3_Black_Holo: DZE_Wep_SteyrAUG_A3_Green_Holo {
	displayName = "$STR_DZE_WEP_STEYRAUG_A3_BLACK_HOLO_NAME";
	descriptionShort = "$STR_DZE_WEP_STEYRAUG_A3_BLACK_HOLO_DESC";
	model = "\MIDF_Weapons\Aug_a3\Aug_a3_eotech_black.p3d";
	picture = "\MIDF_Weapons\Aug_a3\pictures\aug_a3_eotech_black.paa";

	class Attachments {
		DZE_Item_Att_M203 = "DZE_Wep_SteyrAUG_A3_Black_Holo_GL";
	};
	class ItemActions {
		class RemoveHolo {
			text = "$STR_DZ_ATT_HOLO_RMVE";
			script = "; ['DZE_Item_Att_Holo',_id,'DZE_Wep_SteyrAUG_A3_Black'] call player_removeAttachment";
		};
	};
};
class DZE_Wep_SteyrAUG_A3_Blue_Holo: DZE_Wep_SteyrAUG_A3_Green_Holo {
	displayName = "$STR_DZE_WEP_STEYRAUG_A3_BLUE_HOLO_NAME";
	descriptionShort = "$STR_DZE_WEP_STEYRAUG_A3_BLUE_HOLO_DESC";
	model = "\MIDF_Weapons\Aug_a3\Aug_a3_eotech_blue.p3d";
	picture = "\MIDF_Weapons\Aug_a3\pictures\aug_a3_eotech_blue.paa";

	class Attachments {
		DZE_Item_Att_M203 = "DZE_Wep_SteyrAUG_A3_Blue_Holo_GL";
	};
	class ItemActions {
		class RemoveHolo {
			text = "$STR_DZ_ATT_HOLO_RMVE";
			script = "; ['DZE_Item_Att_Holo',_id,'DZE_Wep_SteyrAUG_A3_Blue'] call player_removeAttachment";
		};
	};
};

class DZE_Wep_SteyrAUG_A3_Green_GL: DZE_Wep_SteyrAUG_A3_Green {
	scope = 2;
	displayName = "$STR_DZE_WEP_STEYRAUG_A3_GREEN_GL_NAME";
	descriptionShort = "$STR_DZE_WEP_STEYRAUG_A3_GREEN_GL_DESC";
	picture = "\MIDF_Weapons\Aug_a3\pictures\aug_a3_gl_green.paa";
	model = "\MIDF_Weapons\Aug_a3\aug_a3_gl.p3d";
	muzzles[] = {this, M203Muzzle};
	handAnim[] = {"OFP2_ManSkeleton","\MIDF_Weapons\data\anim\A3_GL.rtm"};

	class Attachments {
		DZE_Item_Att_Holo = "DZE_Wep_SteyrAUG_A3_Green_Holo_GL";
		DZE_Item_Att_ACOG = "DZE_Wep_SteyrAUG_A3_Green_ACOG_GL";
	};

	class ItemActions {
		class RemoveGL {
			text = "$STR_DZ_ATT_M203_RMVE";
			script = "; ['DZE_Item_Att_M203',_id,'DZE_Wep_SteyrAUG_A3_Green'] call player_removeAttachment";
		};
	};
};
class DZE_Wep_SteyrAUG_A3_Black_GL: DZE_Wep_SteyrAUG_A3_Green_GL {
	displayName = "$STR_DZE_WEP_STEYRAUG_A3_BLACK_GL_NAME";
	descriptionShort = "$STR_DZE_WEP_STEYRAUG_A3_BLACK_GL_DESC";
	picture = "\MIDF_Weapons\Aug_a3\pictures\aug_a3_gl_black.paa";
	model = "\MIDF_Weapons\Aug_a3\aug_a3_gl_black.p3d";

	class Attachments {
		DZE_Item_Att_Holo = "DZE_Wep_SteyrAUG_A3_Black_Holo_GL";
		DZE_Item_Att_ACOG = "DZE_Wep_SteyrAUG_A3_Black_ACOG_GL";
	};

	class ItemActions {
		class RemoveGL {
			text = "$STR_DZ_ATT_M203_RMVE";
			script = "; ['DZE_Item_Att_M203',_id,'DZE_Wep_SteyrAUG_A3_Black'] call player_removeAttachment";
		};
	};
};
class DZE_Wep_SteyrAUG_A3_Blue_GL: DZE_Wep_SteyrAUG_A3_Green_GL {
	displayName = "$STR_DZE_WEP_STEYRAUG_A3_BLUE_GL_NAME";
	descriptionShort = "$STR_DZE_WEP_STEYRAUG_A3_BLUE_GL_DESC";
	picture = "\MIDF_Weapons\Aug_a3\pictures\aug_a3_gl_blue.paa";
	model = "\MIDF_Weapons\Aug_a3\aug_a3_gl_blue.p3d";

	class Attachments {
		DZE_Item_Att_Holo = "DZE_Wep_SteyrAUG_A3_Blue_Holo_GL";
		DZE_Item_Att_ACOG = "DZE_Wep_SteyrAUG_A3_Blue_ACOG_GL";
	};

	class ItemActions {
		class RemoveGL {
			text = "$STR_DZ_ATT_M203_RMVE";
			script = "; ['DZE_Item_Att_M203',_id,'DZE_Wep_SteyrAUG_A3_Blue'] call player_removeAttachment";
		};
	};
};

class DZE_Wep_SteyrAUG_A3_Green_ACOG_GL: DZE_Wep_SteyrAUG_A3_Green_ACOG {
	displayName = "$STR_DZE_WEP_STEYRAUG_A3_GREEN_ACOG_GL_NAME";
	descriptionShort = "$STR_DZE_WEP_STEYRAUG_A3_GREEN_ACOG_GL_DESC";
	picture = "\MIDF_Weapons\Aug_a3\pictures\aug_a3_acog_gl_green.paa";
	model = "\MIDF_Weapons\Aug_a3\aug_a3_acog_gl.p3d";
	muzzles[] = {this, M203Muzzle};
	handAnim[] = {"OFP2_ManSkeleton","\MIDF_Weapons\data\anim\A3_GL.rtm"};

	class Attachments {};

	class ItemActions {
		class RemoveGL {
			text = "$STR_DZ_ATT_M203_RMVE";
			script = "; ['DZE_Item_Att_M203',_id,'DZE_Wep_SteyrAUG_A3_Green_ACOG'] call player_removeAttachment";
		};
		class RemoveACOG {
			text = "$STR_DZ_ATT_ACOG_RMVE";
			script = "; ['DZE_Item_Att_ACOG',_id,'DZE_Wep_SteyrAUG_A3_Green_GL'] call player_removeAttachment";
		};
	};
};
class DZE_Wep_SteyrAUG_A3_Black_ACOG_GL: DZE_Wep_SteyrAUG_A3_Green_ACOG_GL {
	displayName = "$STR_DZE_WEP_STEYRAUG_A3_BLACK_ACOG_GL_NAME";
	descriptionShort = "$STR_DZE_WEP_STEYRAUG_A3_BLACK_ACOG_GL_DESC";
	picture = "\MIDF_Weapons\Aug_a3\pictures\aug_a3_acog_gl_black.paa";
	model = "\MIDF_Weapons\Aug_a3\aug_a3_acog_gl_black.p3d";

	class ItemActions {
		class RemoveGL {
			text = "$STR_DZ_ATT_M203_RMVE";
			script = "; ['DZE_Item_Att_M203',_id,'DZE_Wep_SteyrAUG_A3_Black_ACOG'] call player_removeAttachment";
		};
		class RemoveACOG {
			text = "$STR_DZ_ATT_ACOG_RMVE";
			script = "; ['DZE_Item_Att_ACOG',_id,'DZE_Wep_SteyrAUG_A3_Black_GL'] call player_removeAttachment";
		};
	};
};
class DZE_Wep_SteyrAUG_A3_Blue_ACOG_GL: DZE_Wep_SteyrAUG_A3_Green_ACOG_GL {
	displayName = "$STR_DZE_WEP_STEYRAUG_A3_BLUE_ACOG_GL_NAME";
	descriptionShort = "$STR_DZE_WEP_STEYRAUG_A3_BLUE_ACOG_GL_DESC";
	picture = "\MIDF_Weapons\Aug_a3\pictures\aug_a3_acog_gl_blue.paa";
	model = "\MIDF_Weapons\Aug_a3\aug_a3_acog_gl_blue.p3d";

	class ItemActions {
		class RemoveGL {
			text = "$STR_DZ_ATT_M203_RMVE";
			script = "; ['DZE_Item_Att_M203',_id,'DZE_Wep_SteyrAUG_A3_Blue_ACOG'] call player_removeAttachment";
		};
		class RemoveACOG {
			text = "$STR_DZ_ATT_ACOG_RMVE";
			script = "; ['DZE_Item_Att_ACOG',_id,'DZE_Wep_SteyrAUG_A3_Blue_GL'] call player_removeAttachment";
		};
	};
};

class DZE_Wep_SteyrAUG_A3_Green_Holo_GL: DZE_Wep_SteyrAUG_A3_Base {
	scope = 2;
	displayName = "$STR_DZE_WEP_STEYRAUG_A3_GREEN_HOLO_GL_NAME";
	descriptionShort = "$STR_DZE_WEP_STEYRAUG_A3_GREEN_HOLO_GL_DESC";
	picture = "\MIDF_Weapons\Aug_a3\pictures\aug_a3_eotech_gl_green.paa";
	model = "\MIDF_Weapons\Aug_a3\aug_a3_eotech_gl.p3d";
	muzzles[] = {this, M203Muzzle};
	handAnim[] = {"OFP2_ManSkeleton","\MIDF_Weapons\data\anim\A3_GL.rtm"};
	class Attachments {};

	class ItemActions {
		class RemoveGL {
			text = "$STR_DZ_ATT_M203_RMVE";
			script = "; ['DZE_Item_Att_M203',_id,'DZE_Wep_SteyrAUG_A3_Green_Holo'] call player_removeAttachment";
		};
		class RemoveHolo {
			text = "$STR_DZ_ATT_HOLO_RMVE";
			script = "; ['DZE_Item_Att_Holo',_id,'DZE_Wep_SteyrAUG_A3_Green_GL'] call player_removeAttachment";
		};
	};
};
class DZE_Wep_SteyrAUG_A3_Black_Holo_GL: DZE_Wep_SteyrAUG_A3_Green_Holo_GL {
	displayName = "$STR_DZE_WEP_STEYRAUG_A3_BLACK_HOLO_GL_NAME";
	descriptionShort = "$STR_DZE_WEP_STEYRAUG_A3_BLACK_HOLO_GL_DESC";
	picture = "\MIDF_Weapons\Aug_a3\pictures\aug_a3_eotech_gl_black.paa";
	model = "\MIDF_Weapons\Aug_a3\aug_a3_eotech_gl_black.p3d";

	class ItemActions {
		class RemoveGL {
			text = "$STR_DZ_ATT_M203_RMVE";
			script = "; ['DZE_Item_Att_M203',_id,'DZE_Wep_SteyrAUG_A3_Black_Holo'] call player_removeAttachment";
		};
		class RemoveHolo {
			text = "$STR_DZ_ATT_HOLO_RMVE";
			script = "; ['DZE_Item_Att_Holo',_id,'DZE_Wep_SteyrAUG_A3_Black_GL'] call player_removeAttachment";
		};
	};
};
class DZE_Wep_SteyrAUG_A3_Blue_Holo_GL: DZE_Wep_SteyrAUG_A3_Green_Holo_GL {
	displayName = "$STR_DZE_WEP_STEYRAUG_A3_BLUE_HOLO_GL_NAME";
	descriptionShort = "$STR_DZE_WEP_STEYRAUG_A3_BLUE_HOLO_GL_DESC";
	picture = "\MIDF_Weapons\Aug_a3\pictures\aug_a3_eotech_gl_blue.paa";
	model = "\MIDF_Weapons\Aug_a3\aug_a3_eotech_gl_blue.p3d";

	class ItemActions {
		class RemoveGL {
			text = "$STR_DZ_ATT_M203_RMVE";
			script = "; ['DZE_Item_Att_M203',_id,'DZE_Wep_SteyrAUG_A3_Blue_Holo'] call player_removeAttachment";
		};
		class RemoveHolo {
			text = "$STR_DZ_ATT_HOLO_RMVE";
			script = "; ['DZE_Item_Att_Holo',_id,'DZE_Wep_SteyrAUG_A3_Blue_GL'] call player_removeAttachment";
		};
	};
};

#undef Steyr_ACOG

#undef SteyrAug_Magazines
