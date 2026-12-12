class NVGoggles;

class DZE_Tool_NVG : NVGoggles {
	displayName = "$STR_DZE_TOOL_NVG_NAME";
	descriptionShort = "$STR_DZE_TOOL_NVG_DESC";
	model = "\dayz_epoch_c\items\nvg\nvg_dzn.p3d";
};

class DZE_Tool_NVG_Broken : Default {
	scope = 2;
	displayName = "$STR_DZE_TOOL_NVG_BROKEN_NAME";
	descriptionShort = "$STR_DZE_TOOL_NVG_BROKEN_DESC";
	model = "\dayz_epoch_c\items\nvg\nvg_dzn.p3d";
	picture = "\dayz_epoch_c\icons\tools\ItemNightVisionBroken.paa";
	type = 4096;
	
	class ItemActions {
		class Repair {
			text = "$STR_ACTIONS_FIX_NIGHTVISION";
			script = ";['Repair','CfgWeapons', _id] spawn player_craftItem;";
			neednearby[] = {};
			requiretools[] = {"DZE_Tool_SolderingIron"};
			output[] = {};
			outputweapons[] = {"DZE_Tool_NVG"};
			input[] = {{"DZE_Item_Elec_Floppywire",1},{"DZE_Item_Elec_Scrapelectronics",1}};
			inputweapons[] = {"DZE_Tool_NVG_Broken"};
		};		
	};	
};

class DZE_Tool_NVG_FullScreen : DZE_Tool_NVG {
	displayName = "$STR_DZE_TOOL_NVG_FULLSCREEN_NAME";
	descriptionShort = "$STR_DZE_TOOL_NVG_FULLSCREEN_DESC";
	modelOptics = "";
	model = "\dayz_epoch_c\items\nvg\nvg_dzn.p3d";
};

class DZE_Tool_NVG_FullScreen_Broken : Default {
	scope = 2;
	displayName = "$STR_DZE_TOOL_NVG_FULLSCREEN_BROKEN_NAME";
	descriptionShort = "$STR_DZE_TOOL_NVG_FULLSCREEN_BROKEN_DESC";
	model = "\dayz_epoch_c\items\nvg\nvg_dzn.p3d";
	picture = "\dayz_epoch_c\icons\tools\ItemNightVisionBroken.paa";
	type = 4096;
	
	class ItemActions {
		class Repair {
			text = "$STR_ACTIONS_FIX_NIGHTVISION";
			script = ";['Repair','CfgWeapons', _id] spawn player_craftItem;";
			neednearby[] = {};
			requiretools[] = {"DZE_Tool_SolderingIron"};
			output[] = {};
			outputweapons[] = {"DZE_Tool_NVG_FullScreen"};
			input[] = {{"DZE_Item_Elec_Floppywire",1},{"DZE_Item_Elec_Scrapelectronics",1}};
			inputweapons[] = {"DZE_Tool_NVG_FullScreen_Broken"};
		};		
	};	
};

