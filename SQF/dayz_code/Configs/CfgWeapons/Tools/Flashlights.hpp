class DZE_Tool_Flashlight : ItemCore {
	scope = 2;
	displayName = "$STR_DZE_TOOL_FLASHLIGHT_NAME";
	descriptionShort = "$STR_DZE_TOOL_FLASHLIGHT_DESC";
	model = "\dayz_equip\models\flashlight.p3d";
	picture = "\dayz_equip\textures\equip_flashlight_ca.paa";
	
	class ItemActions {
		class Toolbelt {
			text = "$STR_ACTIONS_RFROMTB";
			script = "spawn DZE_fnc_addToolbelt;";
			use[] = {"DZE_Tool_Flashlight"};
			output[] = {"DZE_Tool_Flashlight_Melee"};
		};
	};
};

class DZE_Tool_Flashlight_Broken : ItemCore {
	scope = 2;
	displayName = "$STR_DZE_TOOL_FLASHLIGHT_BROKEN_NAME";
	descriptionShort = "$STR_DZE_TOOL_FLASHLIGHT_BROKEN_DESC";
	model = "\dayz_equip\models\flashlight.p3d";
	picture = "\dayz_epoch_c\icons\tools\ItemFlashlightBroken.paa";
};

class DZE_Tool_Flashlight_Melee : Pistol {
	scope = 2;
	displayName = "$STR_DZE_TOOL_FLASHLIGHT_MELEE_NAME";
	descriptionShort = "$STR_DZE_TOOL_FLASHLIGHT_MELEE_DESC";
	model = "\dayz_equip\models\flashlight.p3d";
	picture = "\dayz_equip\textures\equip_flashlight_ca.paa";
	modelOptics = "-";

	magazines[] = {};
	
	class FlashLight {
		position = "flash dir";
		direction = "flash";
		color[] = {0.9, 0.9, 0.7, 0.9};
		ambient[] = {0.1, 0.1, 0.1, 1};
		angle = 30;
		scale[] = {1, 1, 0.5};
		brightness = 0.1;
	};
	
	class ItemActions {
		class Toolbelt {
			text = "$STR_ACTIONS_2TB";
			script = "spawn DZE_fnc_addToolbelt;";
			use[] = {"DZE_Tool_Flashlight_Melee"};
			output[] = {"DZE_Tool_Flashlight"};
		};
	};
};

class DZE_Tool_Flashlight_Red : DZE_Tool_Flashlight {
	displayName = "$STR_DZE_TOOL_FLASHLIGHT_RED_NAME";
	descriptionShort = "$STR_DZE_TOOL_FLASHLIGHT_RED_DESC";
	model = "\dayz_equip\models\flashlight_mil.p3d";
	picture = "\dayz_equip\textures\equip_flashlight_mil_ca.paa";
	
	class ItemActions {
		class Toolbelt {
			text = "$STR_ACTIONS_RFROMTB";
			script = "spawn DZE_fnc_addToolbelt;";
			use[] = {"DZE_Tool_Flashlight_Red"};
			output[] = {"DZE_Tool_Flashlight_Red_Melee"};
		};
	};
};

class DZE_Tool_Flashlight_Red_Broken : ItemCore {
	scope = 2;
	displayName = "$STR_DZE_TOOL_FLASHLIGHT_RED_BROKEN_NAME";
	descriptionShort = "$STR_DZE_TOOL_FLASHLIGHT_RED_BROKEN_DESC";
	model = "\dayz_equip\models\flashlight_mil.p3d";
	picture = "\dayz_epoch_c\icons\tools\ItemMilitaryFlashlightBroken.paa";
};

class DZE_Tool_Flashlight_Red_Melee : DZE_Tool_Flashlight_Melee {
	displayName = "$STR_DZE_TOOL_FLASHLIGHT_RED_MELEE_NAME";
	descriptionShort = "$STR_DZE_TOOL_FLASHLIGHT_RED_MELEE_DESC";
	model = "\dayz_equip\models\flashlight_mil.p3d";
	picture = "\dayz_equip\textures\equip_flashlight_mil_ca.paa";
	
	class FlashLight {
		position = "flash dir";
		direction = "flash";
		color[] = {0.9, 0.0, 0.0, 0.9};
		ambient[] = {0.1, 0.0, 0.0, 1};
		angle = 30;
		scale[] = {1, 1, 0.5};
		brightness = 0.08;
	};
	
	class ItemActions {
		class Toolbelt {
			text = "$STR_ACTIONS_2TB";
			script = "spawn DZE_fnc_addToolbelt;";
			use[] = {"DZE_Tool_Flashlight_Red_Melee"};
			output[] = {"DZE_Tool_Flashlight_Red"};
		};
	};
};
