class Binocular_Vector;

class DZE_Tool_Binocular_Vector : Binocular_Vector {
	displayName = "$STR_DZE_TOOL_BINOCULAR_VECTOR_NAME";
	descriptionShort = "$STR_DZE_TOOL_BINOCULAR_VECTOR_DESC";
};

class DZE_Tool_Binocular_Vector_Broken : Default {
	scope = 2;
	displayName = "$STR_DZE_TOOL_BINOCULAR_VECTOR_BROKEN_NAME";
	descriptionShort = "$STR_DZE_TOOL_BINOCULAR_VECTOR_BROKEN_DESC";
	model = "\ca\weapons_E\vector\vector21dt";
	picture = "\dayz_epoch_c\icons\tools\ItemBinocularVectorBroken.paa";
	type = 4096;
	
	class ItemActions {
		class Repair {
			text = "$STR_ACTIONS_FIX_BIONCULARVECTOR";
			script = ";['Repair','CfgWeapons', _id] spawn player_craftItem;";
			neednearby[] = {};
			requiretools[] = {"DZE_Tool_SolderingIron"};
			output[] = {};
			outputweapons[] = {"DZE_Tool_Binocular_Vector"};
			input[] = {{"DZE_Item_Elec_Floppywire",1},{"DZE_Item_Elec_Scrapelectronics",1}};
			inputweapons[] = {"DZE_Tool_Binocular_Vector_Broken"};
		};		
	};		
};