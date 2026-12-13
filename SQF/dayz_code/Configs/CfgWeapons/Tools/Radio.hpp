class ItemRadio;

class DZE_Tool_Radio : ItemRadio {
	displayName = "$STR_DZE_TOOL_RADIO_NAME";
	descriptionShort = "$STR_DZE_TOOL_RADIO_DESC";
	model = "\nst\ns_dayz\items\radio\radio_dzn.p3d";
	class ItemActions {
		class Power {
			text = "$STR_EPOCH_RADIO_STATE";
			script = "call fnc_radioState;";
		};
		class Groups {
			text = "$STR_EPOCH_GROUPS_KEY";
			script = ";if (!isNil 'dayz_groupInit') then {[] spawn dayz_openGroupDialog;};";
		};
	};
};

class DZE_Tool_Radio_Broken : ItemCore {
	scope = 2;
	displayName = "$STR_DZE_TOOL_RADIO_BROKEN_NAME";
	descriptionShort = "$STR_DZE_TOOL_RADIO_BROKEN_DESC";
	model = "\nst\ns_dayz\items\radio\radio_dzn.p3d";
	picture = "\dayz_epoch_c\icons\tools\ItemRadioBroken.paa";
	
	class ItemActions {
		class Repair {
			text = "$STR_ACTIONS_FIX_RADIO";
			script = ";['Repair','CfgWeapons', _id] spawn player_craftItem;";
			neednearby[] = {};
			requiretools[] = {"DZE_Tool_SolderingIron"};
			output[] = {};
			outputweapons[] = {"DZE_Tool_Radio"};
			input[] = {{"DZE_Item_Elec_FloppyWire",1},{"DZE_Item_Elec_ScrapElectronics",1}};
			inputweapons[] = {"DZE_Tool_Radio_Broken"};
		};		
	};	
};
