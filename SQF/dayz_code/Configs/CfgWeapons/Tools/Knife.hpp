class DZE_Tool_Knife_Base : ItemCore {
	scope = 0;
	displayName = "$STR_DZE_TOOL_KNIFE_BASE_NAME";
	descriptionShort = "$STR_DZE_TOOL_KNIFE_BASE_DESC";
	model = "\dayz_equip\models\knife_gear.p3d";
	picture = "\dayz_equip\textures\equip_knife_ca.paa";
	
	class ItemActions {
		class Use {
			text= "$STR_ACTION_TOOL_KNIFE_HARVEST";
			script="spawn player_harvestPlant;";
		};
	};
};

class DZE_Tool_Knife : DZE_Tool_Knife_Base {
	scope = 2;
	displayName = "$STR_DZE_TOOL_KNIFE_NAME";
	descriptionShort = "$STR_DZE_TOOL_KNIFE_DESC";
	model = "\dayz_equip\models\knife_gear.p3d"; // Some mods override this. We leave this here just to be sure.
	picture = "\dayz_equip\textures\equip_knife_ca.paa";
	DZE_sharpnessRemaining = "DZE_Tool_Knife_5";
};

class DZE_Tool_Knife_5 : DZE_Tool_Knife_Base {
	scope = 2;
	displayName = "$STR_DZE_TOOL_KNIFE_5_NAME";
	descriptionShort = "$STR_DZE_TOOL_KNIFE_5_DESC";
	DZE_sharpnessRemaining = "DZE_Tool_Knife_4";
};

class DZE_Tool_Knife_4 : DZE_Tool_Knife_Base {
	scope = 2;
	displayName = "$STR_DZE_TOOL_KNIFE_4_NAME";
	descriptionShort = "$STR_DZE_TOOL_KNIFE_4_DESC";
	DZE_sharpnessRemaining = "DZE_Tool_Knife_3";
};

class DZE_Tool_Knife_3 : DZE_Tool_Knife_Base {
	scope = 2;
	displayName = "$STR_DZE_TOOL_KNIFE_3_NAME";
	descriptionShort = "$STR_DZE_TOOL_KNIFE_3_DESC";
	DZE_sharpnessRemaining = "DZE_Tool_Knife_2";
};

class DZE_Tool_Knife_2 : DZE_Tool_Knife_Base {
	scope = 2;
	displayName = "$STR_DZE_TOOL_KNIFE_2_NAME";
	descriptionShort = "$STR_DZE_TOOL_KNIFE_2_DESC";
	DZE_sharpnessRemaining = "DZE_Tool_Knife_1";
};

class DZE_Tool_Knife_1 : DZE_Tool_Knife_Base {
	scope = 2;
	displayName = "$STR_DZE_TOOL_KNIFE_1_NAME";
	descriptionShort = "$STR_DZE_TOOL_KNIFE_1_DESC";
	DZE_sharpnessRemaining = "DZE_Tool_Knife_Blunt";
};

class DZE_Tool_Knife_Blunt : DZE_Tool_Knife_Base {
	scope = 2;
	displayName = "$STR_DZE_TOOL_KNIFE_BLUNT_NAME";
	descriptionShort = "$STR_DZE_TOOL_KNIFE_BLUNT_DESC";
	DZE_sharpnessRemaining = "DZE_Tool_Knife_Blunt";
	class ItemActions {
		class FixKnife {
			text = "$STR_ACTION_TOOL_KNIFE_SHARPEN";
			script = "; ['DZE_Tool_Knife_Blunt','DZE_Tool_Knife'] spawn DZE_fnc_sharpenTool;";
		};
		class Use {
			text= "$STR_ACTION_TOOL_KNIFE_HARVEST";
			script="spawn player_harvestPlant;";
		};
	};
};
