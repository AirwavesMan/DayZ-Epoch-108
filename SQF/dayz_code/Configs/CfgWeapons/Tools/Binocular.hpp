class Binocular;

class DZE_Tool_Binocular : Binocular {
	displayName = "$STR_DZE_TOOL_BINOCULAR_NAME";
	descriptionShort = "$STR_DZE_TOOL_BINOCULAR_DESC";
	modelOptics = "z\addons\dayz_communityweapons\binocular\2dscope_binocular.p3d";
};

class DZE_Tool_Binocular_Broken : Default {
	scope = 2;
	displayName = "$STR_DZE_TOOL_BINOCULAR_BROKEN_NAME";
	descriptionShort = "$STR_DZE_TOOL_BINOCULAR_BROKEN_DESC";
	model = "\ca\weapons\dalekohled_proxy";
	picture = "\dayz_epoch_c\icons\tools\ItemBinocularBroken.paa";
	type = 4096;
};