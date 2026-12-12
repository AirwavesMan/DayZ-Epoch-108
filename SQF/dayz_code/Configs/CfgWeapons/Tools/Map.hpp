class ItemMap;

class DZE_Tool_Map : ItemMap {
	displayName = "$STR_DZE_TOOL_MAP_NAME";
	descriptionShort = "$STR_DZE_TOOL_MAP_DESC";
	model = "z\addons\dayz_communityassets\models\map.p3d";
};

class DZE_Tool_Map_Debug : ItemCore {
	scope = 2;
	displayName = "$STR_DZE_TOOL_MAP_DEBUG_NAME";
	descriptionShort = "$STR_DZE_TOOL_MAP_DEBUG_DESC";
	picture = "\z\addons\dayz_communityassets\pictures\gear_picture_map_debug.paa";
	simulation = "ItemMap";
	
	class Library {
		libtextdesc = "$STR_DZE_TOOL_MAP_DEBUG_DESC";
	};
};