class DZE_StickFence: DZE_Building_Base {
	scope = 2;
	displayName = "$STR_EPOCH_STICKFENCE";
	model = "\ca\Structures_E\Wall\Wall_L\Wall_FenW2_6_EP1";
	destrType = "DestructTree";
	armor = 200;
	DZE_offset[] = {0,4.5,0};
	class RemoveObject: RemoveObject {
		DZE_refundKit = "DZE_Item_Kit_Stick_Fence";
		DZE_refundArray[] = {};
	};
};

class DZE_WoodenFence_1_foundation: DZE_Fence_Base {
	scope = 2;
	displayName = "$STR_BLD_name_WoodenFence_1_foundation";
	model = "z\addons\dayz_buildings\models\fence1_ground.p3d";
	armor = 1000;
	DZE_offset[] = {0,4,0};
	DZE_allowRotation = 0;
	DZE_upgradeBuilding[] = {"DZE_WoodenFence_1_frame",{"DZE_Tool_Toolbox","DZE_Tool_Handsaw","DZE_Tool_Hammer"},{{"DZE_Item_Wood_Plank",4},{"DZE_Item_Metal_Nails",1}}};
	class RemoveObject: RemoveObject {
		DZE_refundKit = "DZE_Item_Kit_WoodFence_Foundation";
		DZE_refundArray[] = {{{"DZE_Item_Conc_Stone",8},{"DZE_Item_Conc_MortarBucket",1},{"DZE_Item_Wood_Plank",1}}};
	};
};

class DZE_WoodenFence_1_frame: DZE_Fence_Base {
	scope = 2;
	displayName = "$STR_BLD_name_WoodenFence_1_frame";
	model = "z\addons\dayz_buildings\models\fence1_frame.p3d";
	armor = 1200;
	DZE_upgradeBuilding[] = {"DZE_WoodenFence_quaterpanel",{"DZE_Tool_Toolbox","DZE_Tool_Handsaw","DZE_Tool_Hammer"},{{"DZE_Item_Wood_Plank",4},{"DZE_Item_Metal_Nails",1}}};
	class RemoveObject: RemoveObject {
		DZE_refundKit = "DZE_Item_Kit_WoodFence_Frame";
		DZE_refundArray[] = {{{"DZE_Item_Kit_WoodFence_Foundation",1},{"DZE_Item_Wood_Plank",4},{"DZE_Item_Metal_Nails",1}}};
	};
};

class DZE_WoodenFence_quaterpanel: DZE_Fence_Base {
	scope = 2;
	displayName = "$STR_BLD_name_WoodenFence_quaterpanel";
	model = "z\addons\dayz_buildings\models\fence1_stage1.p3d";
	armor = 1400;
	DZE_upgradeBuilding[] = {"DZE_WoodenFence_halfpanel",{"DZE_Tool_Toolbox","DZE_Tool_Handsaw","DZE_Tool_Hammer"},{{"DZE_Item_Wood_Plank",4},{"DZE_Item_Metal_Nails",1}}};
	class RemoveObject: RemoveObject {
		DZE_refundKit = "DZE_Item_Kit_WoodFence_QuarterPanel";
		DZE_refundArray[] = {{{"DZE_Item_Kit_WoodFence_Frame",1},{"DZE_Item_Wood_Plank",4},{"DZE_Item_Metal_Nails",1}}};
	};
};

class DZE_WoodenFence_halfpanel: DZE_Fence_Base {
	scope = 2;
	displayName = "$STR_BLD_name_WoodenFence_halfpanel";
	model = "z\addons\dayz_buildings\models\fence1_stage2.p3d";
	armor = 1600;
	DZE_upgradeBuilding[] = {"DZE_WoodenFence_thirdpanel",{"DZE_Tool_Toolbox","DZE_Tool_Handsaw","DZE_Tool_Hammer"},{{"DZE_Item_Wood_Plank",4},{"DZE_Item_Metal_Nails",1}}};
	class RemoveObject: RemoveObject {
		DZE_refundKit = "DZE_Item_Kit_WoodFence_HalfPanel";
		DZE_refundArray[] = {{{"DZE_Item_Kit_WoodFence_QuarterPanel",1},{"DZE_Item_Wood_Plank",4},{"DZE_Item_Metal_Nails",1}}};
	};
};

class DZE_WoodenFence_thirdpanel: DZE_Fence_Base {
	scope = 2;
	displayName = "$STR_BLD_name_WoodenFence_thirdpanel";
	model = "z\addons\dayz_buildings\models\fence1_stage3.p3d";
	armor = 1800;
	DZE_upgradeBuilding[] = {"DZE_WoodenFence_1",{"DZE_Tool_Toolbox","DZE_Tool_Handsaw","DZE_Tool_Hammer"},{{"DZE_Item_Wood_Plank",4},{"DZE_Item_Metal_Nails",1}}};
	class RemoveObject: RemoveObject {
		DZE_refundKit = "DZE_Item_Kit_WoodFence_ThirdPanel";
		DZE_refundArray[] = {{{"DZE_Item_Kit_WoodFence_HalfPanel",1},{"DZE_Item_Wood_Plank",4},{"DZE_Item_Metal_Nails",1}}};
	};
};

class DZE_WoodenFence_1: DZE_Fence_Base {
	scope = 2;
	displayName = "$STR_BLD_name_WoodenFence_1";
	model = "z\addons\dayz_buildings\models\fence1.p3d";
	armor = 2000;
	DZE_upgradeBuilding[] = {"DZE_WoodenFence_2",{"DZE_Tool_Toolbox","DZE_Tool_Handsaw","DZE_Tool_Hammer"},{{"DZE_Item_Wood_Plank",8},{"DZE_Item_Metal_Nails",2}}};
	class RemoveObject: RemoveObject {
		DZE_refundKit = "DZE_Item_Kit_WoodFence_1";
		DZE_refundArray[] = {{{"DZE_Item_Kit_WoodFence_ThirdPanel",1},{"DZE_Item_Wood_Plank",4},{"DZE_Item_Metal_Nails",1}}};
	};
};

class DZE_WoodenFence_2: DZE_Fence_Base {
	scope = 2;
	displayName = "$STR_BLD_name_WoodenFence_2";
	model = "z\addons\dayz_buildings\models\fence2.p3d";
	armor = 2200;
	DZE_upgradeBuilding[] = {"DZE_WoodenFence_3",{"DZE_Tool_Toolbox","DZE_Tool_Handsaw","DZE_Tool_Hammer"},{{"DZE_Item_Wood_Plank",8},{"DZE_Item_Metal_Nails",2}}};
	class RemoveObject: RemoveObject {
		DZE_refundKit = "DZE_Item_Kit_WoodFence_2";
		DZE_refundArray[] = {{{"DZE_Item_Kit_WoodFence_1",1},{"DZE_Item_Wood_Plank",8},{"DZE_Item_Metal_Nails",2}}};
	};
};

class DZE_WoodenFence_3: DZE_Fence_Base {
	scope = 2;
	displayName = "$STR_BLD_name_WoodenFence_3";
	model = "z\addons\dayz_buildings\models\fence3.p3d";
	armor = 2400;
	DZE_upgradeBuilding[] = {"DZE_WoodenFence_4",{"DZE_Tool_Toolbox","DZE_Tool_Handsaw","DZE_Tool_Hammer"},{{"DZE_Item_Wood_Plank",8},{"DZE_Item_Metal_Nails",2}}};
	class RemoveObject: RemoveObject {
		DZE_refundKit = "DZE_Item_Kit_WoodFence_3";
		DZE_refundArray[] = {{{"DZE_Item_Kit_WoodFence_2",1},{"DZE_Item_Wood_Plank",8},{"DZE_Item_Metal_Nails",2}}};
	};
};

class DZE_WoodenFence_4: DZE_Fence_Base {
	scope = 2;
	displayName = "$STR_BLD_name_WoodenFence_4";
	model = "z\addons\dayz_buildings\models\fence4.p3d";
	armor = 2600;
	DZE_upgradeBuilding[] = {"DZE_WoodenFence_5",{"DZE_Tool_Toolbox","DZE_Tool_Handsaw","DZE_Tool_Hammer"},{{"DZE_Item_Wood_Log",5},{"DZE_Item_Metal_Nails",2}}};
	class RemoveObject: RemoveObject {
		DZE_refundKit = "DZE_Item_Kit_WoodFence_4";
		DZE_refundArray[] = {{{"DZE_Item_Kit_WoodFence_3",1},{"DZE_Item_Wood_Plank",8},{"DZE_Item_Metal_Nails",2}}};
	};
};

class DZE_WoodenFence_5: DZE_Fence_Base {
	scope = 2;
	displayName = "$STR_BLD_name_WoodenFence_5";
	model = "z\addons\dayz_buildings\models\fence5.p3d";
	armor = 2800;
	DZE_upgradeBuilding[] = {"DZE_WoodenFence_6",{"DZE_Tool_Toolbox","DZE_Tool_Handsaw","DZE_Tool_Hammer"},{{"DZE_Item_Wood_Plywood",4},{"DZE_Item_Wood_Plank",2},{"DZE_Item_Metal_Nails",2}}};
	class RemoveObject: RemoveObject {
		DZE_refundKit = "DZE_Item_Kit_WoodFence_5";
		DZE_refundArray[] = {{{"DZE_Item_Kit_WoodFence_4",1},{"DZE_Item_Wood_Log",5},{"DZE_Item_Metal_Nails",2}}};
	};
};

class DZE_WoodenFence_6: DZE_Fence_Base {
	scope = 2;
	displayName = "$STR_BLD_name_WoodenFence_6";
	model = "z\addons\dayz_buildings\models\fence6.p3d";
	armor = 3000;
	DZE_upgradeBuilding[] = {"DZE_WoodenFence_7",{"DZE_Tool_Toolbox","DZE_Tool_Handsaw","DZE_Tool_Hammer"},{{"DZE_Item_Kit_WoodLadder",1},{"DZE_Item_Metal_Nails",1}}};
	class RemoveObject: RemoveObject {
		DZE_refundKit = "DZE_Item_Kit_WoodFence_6";
		DZE_refundArray[] = {{{"DZE_Item_Kit_WoodFence_5",1},{"DZE_Item_Wood_Plywood",4},{"DZE_Item_Wood_Plank",2},{"DZE_Item_Metal_Nails",2}}};
	};
};

class DZE_WoodenFence_7: DZE_Fence_Base {
	scope = 2;
	displayName = "$STR_BLD_name_WoodenFence_7";
	model = "z\addons\dayz_buildings\models\fence7.p3d";
	armor = 3000;
	ladders[] = {{"ladderstart","ladderend"}};
	//GhostPreview = "DZE_WoodenFence_7_Preview";
	DZE_upgradeBuilding[] = {};
	class RemoveObject: RemoveObject {
		DZE_refundKit = "DZE_Item_Kit_WoodFence_7";
		DZE_refundArray[] = {{{"DZE_Item_Kit_WoodFence_6",1},{"DZE_Item_Kit_WoodLadder",1},{"DZE_Item_Metal_Nails",1}}};
	};
};
