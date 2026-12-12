class DZE_Tool_Matchbox_Base : ItemCore {
	scope = 0;
	displayName = "$STR_DZE_TOOL_MATCHBOX_BASE_NAME";
	descriptionShort = "$STR_DZE_TOOL_MATCHBOX_BASE_DESC";
	model = "\dayz_equip\models\matchbox_gear.p3d";
	picture = "\dayz_equip\textures\equip_matchbox_ca.paa";
};

class DZE_Tool_Matchbox_Wet : DZE_Tool_Matchbox_Base {
	scope = 2;
	displayName = "$STR_DZE_TOOL_MATCHBOX_WET_NAME";
	descriptionShort = "$STR_DZE_TOOL_MATCHBOX_WET_DESC";
	picture = "\dayz_epoch_c\icons\tools\ItemMatchesEmpty.paa";
};

class DZE_Tool_Matchbox_Empty : DZE_Tool_Matchbox_Base {
	scope = 2;
	displayName = "$STR_DZE_TOOL_MATCHBOX_EMPTY_NAME";
	descriptionShort = "$STR_DZE_TOOL_MATCHBOX_EMPTY_DESC";
	picture = "\dayz_epoch_c\icons\tools\ItemMatchesEmpty.paa";
};

//Loot Spawn Table.
class DZE_Tool_Matchbox : DZE_Tool_Matchbox_Base {
	scope = 2;
	displayName = "$STR_DZE_TOOL_MATCHBOX_NAME";
	descriptionShort = "$STR_DZE_TOOL_MATCHBOX_DESC";
	model = "\dayz_equip\models\matchbox_gear.p3d"; // Some mods override this. We leave this here just to be sure.
	picture = "\dayz_equip\textures\equip_matchbox_ca.paa";
	DZE_qtyRemaining = "DZE_Tool_Matchbox_5";
	DZE_matches = -1;
	
	class ItemActions {
		class Combine {
			text = "$STR_ACTION_TOOL_MATCHBOX_COMBINE";
			script = "spawn DZE_fnc_combineMatches;";
		};
	};
};

class DZE_Tool_Matchbox_5 : DZE_Tool_Matchbox {
	displayName = "$STR_DZE_TOOL_MATCHBOX_5_NAME";
	descriptionShort = "$STR_DZE_TOOL_MATCHBOX_5_DESC";
	DZE_qtyRemaining = "DZE_Tool_Matchbox_4";
	DZE_matches = 5;
};

class DZE_Tool_Matchbox_4 : DZE_Tool_Matchbox {
	displayName = "$STR_DZE_TOOL_MATCHBOX_4_NAME";
	descriptionShort = "$STR_DZE_TOOL_MATCHBOX_4_DESC";
	DZE_qtyRemaining = "DZE_Tool_Matchbox_3";
	DZE_matches = 4;
};

class DZE_Tool_Matchbox_3 : DZE_Tool_Matchbox {
	displayName = "$STR_DZE_TOOL_MATCHBOX_3_NAME";
	descriptionShort = "$STR_DZE_TOOL_MATCHBOX_3_DESC";
	DZE_qtyRemaining = "DZE_Tool_Matchbox_2";
	DZE_matches = 3;
};

class DZE_Tool_Matchbox_2 : DZE_Tool_Matchbox {
	displayName = "$STR_DZE_TOOL_MATCHBOX_2_NAME";
	descriptionShort = "$STR_DZE_TOOL_MATCHBOX_2_DESC";
	DZE_qtyRemaining = "DZE_Tool_Matchbox_1";
	DZE_matches = 2;
};

class DZE_Tool_Matchbox_1 : DZE_Tool_Matchbox {
	displayName = "$STR_DZE_TOOL_MATCHBOX_1_NAME";
	descriptionShort = "$STR_DZE_TOOL_MATCHBOX_1_DESC";
	DZE_qtyRemaining = "DZE_Tool_Matchbox_Empty";
	DZE_matches = 1;
};
