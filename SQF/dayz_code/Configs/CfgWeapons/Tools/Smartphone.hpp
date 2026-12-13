class DZE_Tool_Smartphone : ItemCore {
	scope = 2;
	displayName = "$STR_DZE_TOOL_SMARTPHONE_NAME";
	descriptionShort = "$STR_DZE_TOOL_SMARTPHONE_DESC";
	model = "\z\addons\dayz_epoch_w\items\pda.p3d";
	picture = "\dayz_epoch_c\icons\tools\ItemSmartphone.paa";
};

class DZE_Tool_Smartphone_Broken : ItemCore {
	scope = 2;
	displayName = "$STR_DZE_TOOL_SMARTPHONE_BROKEN_NAME";
	descriptionShort = "$STR_DZE_TOOL_SMARTPHONE_BROKEN_DESC";
	model = "\z\addons\dayz_epoch_w\items\pda.p3d";
	picture = "\dayz_epoch_c\icons\tools\ItemSmartphoneBroken.paa";
	
	class ItemActions {
		class Repair {
			text = "$STR_ACTIONS_FIX_SMARTPHONE";
			script = ";['Repair','CfgWeapons', _id] spawn player_craftItem;";
			neednearby[] = {};
			requiretools[] = {"DZE_Tool_SolderingIron"};
			output[] = {};
			outputweapons[] = {"DZE_Tool_Smartphone"};
			input[] = {{"DZE_Item_Elec_FloppyWire",1},{"DZE_Item_Elec_ScrapElectronics",1}};
			inputweapons[] = {"DZE_Tool_Smartphone_Broken"};
		};		
	};	
};