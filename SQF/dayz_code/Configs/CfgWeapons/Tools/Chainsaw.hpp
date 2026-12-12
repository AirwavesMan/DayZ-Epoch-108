class DZE_Tool_Chainsaw_Orange : Rifle {
	scope = 2;
	displayName = "$STR_DZE_TOOL_CHAINSAW_ORANGE_NAME";
	descriptionShort = "$STR_DZE_TOOL_CHAINSAW_ORANGE_DESC";
	model = "\z\addons\dayz_epoch\models\chainsaw.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_chainsaw_CA.paa";
	cursor = "";
	cursoraim = "\ca\Weapons\Data\clear_empty";
	emptySound[] = {"",10,1};
	soundBullet[] = {"emptySound",1};

	modes[] = {"manual"};
	handAnim[]=
	{
		"OFP2_ManSkeleton",
		"\z\addons\dayz_code\anim\saw_idle.rtm"
	};
	class manual: Mode_FullAuto {
		displayName = "$STR_DZE_TOOL_CHAINSAW_MANUAL_NAME";
		recoil = "recoil_auto_machinegun_10outof10";
		recoilProne = "recoil_auto_machinegun_prone_10outof10";
		UiPicture = "\CA\weapons\data\Ico\i_regular_CA.paa";
		modelOptics = "-";
		useActionTitle = "";
		dispersion = 0.2;

		begin1[] = {"\dayz_sfx\chainsaw\running2.ogg",1.77828,1,1000};
		soundBegin[] = {"begin1",1};

		distanceZoomMin = 50;
		distanceZoomMax = 50;
		canDrop = 0;
		optics = 1;

		burst = 1;
		multiplier = 1;

		soundContinuous = 0;
		soundBurst = 0;

		useAction = 0;

		// from hatchet
		minRange = 0.5;
		minRangeProbab = 0.8;
		midRange = 1;
		midRangeProbab = 1.5;
		maxRange = 2;
		maxRangeProbab = 2.5;

		showToPlayer = 1;
		//reloadTime = 0.0708762;
		reloadTime = 0.12;
	};
	aiDispersionCoefY = 21;
	aiDispersionCoefX = 21;
	dexterity = 0.51;
	reloadMagazineSound[] = {"\dayz_sfx\chainsaw\start-attempt.ogg",0.1,1,20};
	drySound[] = {"\dayz_sfx\chainsaw\start-attempt.ogg",0.01,1,10};
	magazines[] = {"DZE_Mag_CSGAS"};
	class Library {
		libTextDesc = "$STR_DZE_TOOL_CHAINSAW_ORANGE_DESC";
	};
};
class DZE_Tool_Chainsaw_Blue : DZE_Tool_Chainsaw_Orange {
	displayName = "$STR_DZE_TOOL_CHAINSAW_BLUE_NAME";
	descriptionShort = "$STR_DZE_TOOL_CHAINSAW_BLUE_DESC";
	model = "\z\addons\dayz_epoch\models\chainsaw_B.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_chainsawB_CA.paa";
	class Library {
		libTextDesc = "$STR_DZE_TOOL_CHAINSAW_BLUE_DESC";
	};	
};
class DZE_Tool_Chainsaw_Green : DZE_Tool_Chainsaw_Orange {
	displayName = "$STR_DZE_TOOL_CHAINSAW_GREEN_NAME";
	descriptionShort = "$STR_DZE_TOOL_CHAINSAW_GREEN_DESC";
	model = "\z\addons\dayz_epoch\models\chainsaw_G.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_chainsawG_CA.paa";
	class Library {
		libTextDesc = "$STR_DZE_TOOL_CHAINSAW_GREEN_DESC";
	};	
};
class DZE_Tool_Chainsaw_Pink : DZE_Tool_Chainsaw_Orange {
	displayName = "$STR_DZE_TOOL_CHAINSAW_PINK_NAME";
	descriptionShort = "$STR_DZE_TOOL_CHAINSAW_PINK_DESC";
	model = "\z\addons\dayz_epoch\models\chainsaw_P.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_chainsawP_CA.paa";
	class Library {
		libTextDesc = "$STR_DZE_TOOL_CHAINSAW_PINK_DESC";
	};	
};
class DZE_Tool_Chainsaw_Red : DZE_Tool_Chainsaw_Orange {
	displayName = "$STR_DZE_TOOL_CHAINSAW_RED_NAME";
	descriptionShort = "$STR_DZE_TOOL_CHAINSAW_RED_DESC";
	model = "\z\addons\dayz_epoch\models\chainsaw_R.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_chainsawR_CA.paa";
	class Library {
		libTextDesc = "$STR_DZE_TOOL_CHAINSAW_RED_DESC";
	};	
};

class DZE_Tool_Chainsaw_Orange_Broken : DZE_Tool_Chainsaw_Orange {
	displayName = "$STR_DZE_TOOL_CHAINSAW_ORANGE_BROKEN_NAME";
	descriptionShort = "$STR_DZE_TOOL_CHAINSAW_ORANGE_BROKEN_DESC";
	picture = "\dayz_epoch_c\icons\tools\ItemChainsawBroken.paa";
	magazines[] = {};
	class Library {
		libTextDesc = "$STR_DZE_TOOL_CHAINSAW_ORANGE_BROKEN_DESC";
	};	
};

class DZE_Tool_Chainsaw_Blue_Broken : DZE_Tool_Chainsaw_Blue {
	displayName = "$STR_DZE_TOOL_CHAINSAW_BLUE_BROKEN_NAME";
	descriptionShort = "$STR_DZE_TOOL_CHAINSAW_BLUE_BROKEN_DESC";
	picture = "\dayz_epoch_c\icons\tools\ItemChainsawBlueBroken.paa";
	magazines[] = {};
	class Library {
		libTextDesc = "$STR_DZE_TOOL_CHAINSAW_BLUE_BROKEN_DESC";
	};		
};
class DZE_Tool_Chainsaw_Green_Broken : DZE_Tool_Chainsaw_Green {
	displayName = "$STR_DZE_TOOL_CHAINSAW_GREEN_BROKEN_NAME";
	descriptionShort = "$STR_DZE_TOOL_CHAINSAW_GREEN_BROKEN_DESC";
	picture = "\dayz_epoch_c\icons\tools\ItemChainsawGreenBroken.paa";
	magazines[] = {};
	class Library {
		libTextDesc = "$STR_DZE_TOOL_CHAINSAW_GREEN_BROKEN_DESC";
	};		
};
class DZE_Tool_Chainsaw_Pink_Broken : DZE_Tool_Chainsaw_Pink {
	displayName = "$STR_DZE_TOOL_CHAINSAW_PINK_BROKEN_NAME";
	descriptionShort = "$STR_DZE_TOOL_CHAINSAW_PINK_BROKEN_DESC";
	picture = "\dayz_epoch_c\icons\tools\ItemChainsawPinkBroken.paa";
	magazines[] = {};
	class Library {
		libTextDesc = "$STR_DZE_TOOL_CHAINSAW_PINK_BROKEN_DESC";
	};	
};
class DZE_Tool_Chainsaw_Red_Broken : DZE_Tool_Chainsaw_Red {
	displayName = "$STR_DZE_TOOL_CHAINSAW_RED_BROKEN_NAME";
	descriptionShort = "$STR_DZE_TOOL_CHAINSAW_RED_BROKEN_DESC";
	picture = "\dayz_epoch_c\icons\tools\ItemChainsawRedBroken.paa";
	magazines[] = {};
	class Library {
		libTextDesc = "$STR_DZE_TOOL_CHAINSAW_RED_BROKEN_DESC";
	};
};