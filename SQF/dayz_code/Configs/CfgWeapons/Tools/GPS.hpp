class ItemGPS;

class DZE_Tool_GPS : ItemGPS {
	displayName = "$STR_DZE_TOOL_GPS_NAME";
	descriptionShort = "$STR_DZE_TOOL_GPS_DESC";
	model = "z\addons\dayz_communityassets\models\gps.p3d";
};

class DZE_Tool_GPS_Broken : ItemCore {
	scope = 2;
	displayName = "$STR_DZE_TOOL_GPS_BROKEN_NAME";
	descriptionShort = "$STR_DZE_TOOL_GPS_BROKEN_DESC";
	model = "z\addons\dayz_communityassets\models\gps.p3d";
	picture = "\dayz_epoch_c\icons\tools\ItemGPSBroken.paa";
	
	class ItemActions {
		class Repair {
			text = "$STR_ACTIONS_FIX_GPS";
			script = ";['Repair','CfgWeapons', _id] spawn player_craftItem;";
			neednearby[] = {};
			requiretools[] = {"DZE_Tool_SolderingIron"};
			output[] = {};
			outputweapons[] = {"DZE_Tool_GPS"};
			input[] = {{"DZE_Item_Elec_FloppyWire",1},{"DZE_Item_Elec_ScrapElectronics",1}};
			inputweapons[] = {"DZE_Tool_GPS_Broken"};
		};		
	};	
};