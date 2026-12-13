class DZE_Item_Kit_Advanced_WorkBench: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_ADVANCED_WORKBENCH_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_ADVANCED_WORKBENCH_DESC";
	model = "\z\addons\dayz_epoch\models\supply_crate.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_wooden_crate_ca.paa";
	count = 1;
	type = 256;

	class ItemActions {
		class Build {
			text = "$STR_ACTIONS_BUILD";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_Advanced_WorkBench";
			require[] = {"DZE_Tool_Toolbox"};
		};
	};
};

class DZE_Item_Kit_Outhouse: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_OUTHOUSE_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_OUTHOUSE_DESC";
	model = "\z\addons\dayz_epoch\models\supply_crate.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_wooden_crate_ca.paa";
	count = 1;
	type = 256;

	class ItemActions {
		class Build {
			text = "$STR_ACTIONS_BUILD";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_OutHouse";
			require[] = {"DZE_Tool_Toolbox"};
		};
	};
};

class DZE_Item_Kit_Wooden_Shed: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_WOODEN_SHED_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_WOODEN_SHED_DESC";
	model = "\z\addons\dayz_epoch\models\supply_crate.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_wooden_crate_ca.paa";
	count = 1;
	type = 256;

	class ItemActions {
		class Build {
			text = "$STR_ACTIONS_BUILD";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_Wooden_shed";
			require[] = {"DZE_Tool_Toolbox"};
		};
	};
};

class DZE_Item_Kit_Wooden_Shed_2: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_WOODEN_SHED_2_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_WOODEN_SHED_2_DESC";
	model = "\z\addons\dayz_epoch\models\supply_crate.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_wooden_crate_ca.paa";
	count = 1;
	type = 256;

	class ItemActions {
		class Build {
			text = "$STR_ACTIONS_BUILD";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_Wooden_shed2";
			require[] = {"DZE_Tool_Toolbox"};
		};
	};
};

class DZE_Item_Kit_Wood_Shack: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_WOOD_SHACK_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_WOOD_SHACK_DESC";
	model = "\z\addons\dayz_epoch\models\supply_crate.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_wooden_crate_ca.paa";
	count = 1;
	type = 256;

	class ItemActions {
		class Build {
			text = "$STR_ACTIONS_BUILD";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_WoodShack";
			require[] = {"DZE_Tool_Toolbox"};
		};
	};
};

class DZE_Item_Kit_Wood_Shack_2: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_WOOD_SHACK_2_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_WOOD_SHACK_2_DESC";
	model = "\z\addons\dayz_epoch\models\supply_crate.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_wooden_crate_ca.paa";
	count = 1;
	type = 256;

	class ItemActions {
		class Build {
			text = "$STR_ACTIONS_BUILD";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_WoodShack2";
			require[] = {"DZE_Tool_Toolbox"};
		};
	};
};

class DZE_Item_Kit_Storage_Shed: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_STORAGE_SHED_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_STORAGE_SHED_DESC";
	model = "\z\addons\dayz_epoch\models\supply_crate.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_wooden_crate_ca.paa";
	count = 1;
	type = 256;

	class ItemActions {
		class Build {
			text = "$STR_ACTIONS_BUILD";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_StorageShed";
			require[] = {"DZE_Tool_Toolbox"};
		};
	};
};

class DZE_Item_Kit_Storage_Shed_2: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_STORAGE_SHED_2_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_STORAGE_SHED_2_DESC";
	model = "\z\addons\dayz_epoch\models\supply_crate.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_wooden_crate_ca.paa";
	count = 1;
	type = 256;

	class ItemActions {
		class Build {
			text = "$STR_ACTIONS_BUILD";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_StorageShed2";
			require[] = {"DZE_Tool_Toolbox"};
		};
	};
};

class DZE_Item_Kit_GunRack: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_GUNRACK_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_GUNRACK_DESC";
	model = "\z\addons\dayz_epoch\models\supply_crate.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_wooden_crate_ca.paa";
	count = 1;
	type = 256;

	class ItemActions {
		class Build {
			text = "$STR_ACTIONS_BUILD";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_GunRack";
				require[] = {"DZE_Tool_Toolbox"};
		};
	};
};

class DZE_Item_Kit_GunRack2: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_GUNRACK2_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_GUNRACK2_DESC";
	model = "\z\addons\dayz_epoch\models\supply_crate.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_wooden_crate_ca.paa";
	count = 1;
	type = 256;

	class ItemActions {
		class Build {
			text = "$STR_ACTIONS_BUILD";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_GunRack2";
				require[] = {"DZE_Tool_Toolbox"};
		};
	};
};


class DZE_Item_Kit_WoodCrate: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_WOODCRATE_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_WOODCRATE_DESC";
	model = "\z\addons\dayz_epoch\models\supply_crate.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_wooden_crate_ca.paa";
	count = 1;
	type = 256;

	class ItemActions {
		class Build {
			text = "$STR_ACTIONS_BUILD";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_WoodCrate";
			require[] = {"DZE_Tool_Toolbox"};
		};
	};
};

class DZE_Item_Kit_WoodCrate2: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_WOODCRATE2_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_WOODCRATE2_DESC";
	model = "\z\addons\dayz_epoch\models\supply_crate.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_wooden_crate_ca.paa";
	count = 1;
	type = 256;

	class ItemActions {
		class Build {
			text = "$STR_ACTIONS_BUILD";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_WoodCrate2";
			require[] = {"DZE_Tool_Toolbox"};
		};
	};
};

class DZE_Item_Kit_Safe: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_SAFE_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_SAFE_DESC";
	model = "\z\addons\dayz_epoch\models\safe_onside.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_safe_ca.paa";
	count = 1;
	type = 256;
	
	class ItemActions {
		class Build {
			text = "$STR_EPOCH_PLAYER_230";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_SafeLocked";
			require[] = {"DZE_Tool_Toolbox"};
		};
	};
};

class DZE_Item_Kit_Safe2: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_SAFE2_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_SAFE2_DESC";
	model = "\z\addons\dayz_epoch\models\safe_onside.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_safe_ca.paa";
	count = 1;
	type = 256;
	
	class ItemActions {
		class Build {
			text = "$STR_EPOCH_PLAYER_230";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_Safe2Locked";
			require[] = {"DZE_Tool_Toolbox"};
		};
	};
};

class DZE_Item_Kit_SafeTall: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_SAFETALL_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_SAFETALL_DESC";
	model = "\z\addons\dayz_epoch_v\props\safe_tall\tallsafe.p3d";
	picture = "\dayz_epoch_c\icons\equipment\tallsafe.paa";
	count = 1;
	type = 256;
	
	class ItemActions {
		class Build {
			text = "$STR_EPOCH_PLAYER_230";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_SafeTallLocked";
			require[] = {"DZE_Tool_Toolbox"};
		};
	};
};

class DZE_Item_Kit_Lockbox: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_LOCKBOX_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_LOCKBOX_DESC";
	model = "\z\addons\dayz_epoch\models\lockbox_mag.p3d";
	picture = "\dayz_epoch_c\icons\equipment\equip_lockbox_CA.paa";
	count = 1;
	type = 256;
	
	class ItemActions {
		class Build {
			text = "$STR_EPOCH_PLAYER_231";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_LockboxStorageLocked";
			require[] = {"DZE_Tool_Toolbox"};
		};
	};
};

class DZE_Item_Kit_Lockbox2: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_LOCKBOX2_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_LOCKBOX2_DESC";
	model = "\z\addons\dayz_epoch\models\lockbox_mag.p3d";
	picture = "\dayz_epoch_c\icons\equipment\equip_lockbox_CA.paa";
	count = 1;
	type = 256;
	
	class ItemActions {
		class Build {
			text = "$STR_EPOCH_PLAYER_231";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_LockboxStorage2Locked";
			require[] = {"DZE_Tool_Toolbox"};
		};
	};
};

class DZE_Item_Kit_LockboxWinter: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_LOCKBOXWINTER_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_LOCKBOXWINTER_DESC";
	model = "\z\addons\dayz_epoch\models\lockbox_w_mag.p3d";
	picture = "\dayz_epoch_c\icons\equipment\equip_lockbox_w_CA.paa";
	count = 1;
	type = 256;
	
	class ItemActions {
		class Build {
			text = "$STR_EPOCH_PLAYER_231";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_LockboxStorageWinterLocked";
			require[] = {"DZE_Tool_Toolbox"};
		};
	};
};

class DZE_Item_Kit_LockboxWinter2: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_LOCKBOXWINTER2_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_LOCKBOXWINTER2_DESC";
	model = "\z\addons\dayz_epoch\models\lockbox_w_mag.p3d";
	picture = "\dayz_epoch_c\icons\equipment\equip_lockbox_w_CA.paa";
	count = 1;
	type = 256;
	
	class ItemActions {
		class Build {
			text = "$STR_EPOCH_PLAYER_231";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_LockboxStorageWinter2Locked";
			require[] = {"DZE_Tool_Toolbox"};
		};
	};
};

class DZE_Item_Kit_SafeBroken: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_SAFEBROKEN_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_SAFEBROKEN_DESC";
	model = "\z\addons\dayz_epoch\models\safe_onside.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_safe_ca.paa";
	count = 1;
	type = 256;
	
	class ItemActions {
		class Build {
			text = "$STR_EPOCH_PLAYER_230";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_SafeBroken";
			require[] = {"DZE_Tool_Toolbox"};
		};
	};
};

class DZE_Item_Kit_Safe2Broken: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_SAFE2BROKEN_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_SAFE2BROKEN_DESC";
	model = "\z\addons\dayz_epoch\models\safe_onside.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_safe_ca.paa";
	count = 1;
	type = 256;
	
	class ItemActions {
		class Build {
			text = "$STR_EPOCH_PLAYER_230";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_Safe2Broken";
			require[] = {"DZE_Tool_Toolbox"};
		};
	};
};

class DZE_Item_Kit_SafeTallBroken: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_SAFETALLBROKEN_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_SAFETALLBROKEN_DESC";
	model = "\z\addons\dayz_epoch_v\props\safe_tall\tallsafe.p3d";
	picture = "\dayz_epoch_c\icons\equipment\tallsafe.paa";
	count = 1;
	type = 256;
	
	class ItemActions {
		class Build {
			text = "$STR_EPOCH_PLAYER_230";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_SafeTallBroken";
			require[] = {"DZE_Tool_Toolbox"};
		};
	};
};

class DZE_Item_Kit_LockboxBroken: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_LOCKBOXBROKEN_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_LOCKBOXBROKEN_DESC";
	model = "\z\addons\dayz_epoch\models\lockbox_mag.p3d";
	picture = "\dayz_epoch_c\icons\equipment\equip_lockbox_CA.paa";
	count = 1;
	type = 256;
	
	class ItemActions {
		class Build {
			text = "$STR_EPOCH_PLAYER_231";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_LockboxStorageBroken";
			require[] = {"DZE_Tool_Toolbox"};
		};
	};
};

class DZE_Item_Kit_Lockbox2Broken: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_LOCKBOX2BROKEN_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_LOCKBOX2BROKEN_DESC";
	model = "\z\addons\dayz_epoch\models\lockbox_mag.p3d";
	picture = "\dayz_epoch_c\icons\equipment\equip_lockbox_CA.paa";
	count = 1;
	type = 256;
	
	class ItemActions {
		class Build {
			text = "$STR_EPOCH_PLAYER_231";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_LockboxStorage2Broken";
			require[] = {"DZE_Tool_Toolbox"};
		};
	};
};

class DZE_Item_Kit_LockboxWinterBroken: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_LOCKBOXWINTERBROKEN_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_LOCKBOXWINTERBROKEN_DESC";
	model = "\z\addons\dayz_epoch\models\lockbox_w_mag.p3d";
	picture = "\dayz_epoch_c\icons\equipment\equip_lockbox_w_CA.paa";
	count = 1;
	type = 256;
	
	class ItemActions {
		class Build {
			text = "$STR_EPOCH_PLAYER_231";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_LockboxStorageWinterBroken";
			require[] = {"DZE_Tool_Toolbox"};
		};
	};
};

class DZE_Item_Kit_LockboxWinter2Broken: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_LOCKBOXWINTER2BROKEN_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_LOCKBOXWINTER2BROKEN_DESC";
	model = "\z\addons\dayz_epoch\models\lockbox_w_mag.p3d";
	picture = "\dayz_epoch_c\icons\equipment\equip_lockbox_w_CA.paa";
	count = 1;
	type = 256;
	
	class ItemActions {
		class Build {
			text = "$STR_EPOCH_PLAYER_231";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_LockboxStorageWinter2Broken";
			require[] = {"DZE_Tool_Toolbox"};
		};
	};
};

class DZE_Item_Kit_StashSmall: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_STASHSMALL_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_STASHSMALL_DESC";
	model = "\z\addons\dayz_epoch\models\supply_crate.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_wooden_crate_ca.paa";
	count = 1;
	type = 256;

	class ItemActions {
		class Build {
			text = "$STR_ACTIONS_BUILD";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_StashSmall";
			require[] = {"DZE_Tool_Shovel"};
		};
	};
};

class DZE_Item_Kit_Cook_Tripod: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_COOK_TRIPOD_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_COOK_TRIPOD_DESC";
	model = "\z\addons\dayz_epoch\models\supply_crate.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_wooden_crate_ca.paa";
	count = 1;
	
	class ItemActions {
		class Build {
			text = "$STR_ACTIONS_BUILD";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_CookTripod";
		};
	};    
};

class DZE_Item_Kit_Stoneoven: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_STONEOVEN_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_STONEOVEN_DESC";
	model = "\z\addons\dayz_epoch\models\supply_crate.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_wooden_crate_ca.paa";
	count = 1;
	
	class ItemActions {
		class Build {
			text = "$STR_ACTIONS_BUILD";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_Stoneoven";
		};
	};    
};

class DZE_Item_Kit_Commode: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_COMMODE_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_COMMODE_DESC";
	model = "\z\addons\dayz_epoch\models\supply_crate.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_wooden_crate_ca.paa";
	count = 1;
	
	class ItemActions {
		class Build {
			text = "$STR_ACTIONS_BUILD";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_Commode";
		};
	};    
};

class DZE_Item_Kit_Wardrobe: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_WARDROBE_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_WARDROBE_DESC";
	model = "\z\addons\dayz_epoch\models\supply_crate.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_wooden_crate_ca.paa";
	count = 1;
	
	class ItemActions {
		class Build {
			text = "$STR_ACTIONS_BUILD";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_Wardrobe";
		};
	};    
};

class DZE_Item_Kit_Fridge: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_FRIDGE_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_FRIDGE_DESC";
	model = "\z\addons\dayz_epoch\models\supply_crate.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_wooden_crate_ca.paa";
	count = 1;
	
	class ItemActions {
		class Build {
			text = "$STR_ACTIONS_BUILD";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_Fridge";
		};
	};    
};

class DZE_Item_Kit_Washing_Machine: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_WASHING_MACHINE_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_WASHING_MACHINE_DESC";
	model = "\z\addons\dayz_epoch\models\supply_crate.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_wooden_crate_ca.paa";
	count = 1;
	
	class ItemActions {
		class Build {
			text = "$STR_ACTIONS_BUILD";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_Washing_Machine";
		};
	};    
};

class DZE_Item_Kit_Server_Rack: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_SERVER_RACK_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_SERVER_RACK_DESC";
	model = "\z\addons\dayz_epoch\models\supply_crate.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_wooden_crate_ca.paa";
	count = 1;
	
	class ItemActions {
		class Build {
			text = "$STR_ACTIONS_BUILD";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_Server_Rack";
		};
	};    
};

class DZE_Item_Kit_Atm: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_ATM_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_ATM_DESC";
	model = "\z\addons\dayz_epoch\models\supply_crate.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_wooden_crate_ca.paa";
	count = 1;
	
	class ItemActions {
		class Build {
			text = "$STR_ACTIONS_BUILD";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_ATM";
		};
	};    
};

class DZE_Item_Kit_Armchair: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_ARMCHAIR_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_ARMCHAIR_DESC";
	model = "\z\addons\dayz_epoch\models\supply_crate.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_wooden_crate_ca.paa";
	count = 1;
	
	class ItemActions {
		class Build {
			text = "$STR_ACTIONS_BUILD";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_Armchair";
		};
	};    
};

class DZE_Item_Kit_Sofa: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_SOFA_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_SOFA_DESC";
	model = "\z\addons\dayz_epoch\models\supply_crate.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_wooden_crate_ca.paa";
	count = 1;
	
	class ItemActions {
		class Build {
			text = "$STR_ACTIONS_BUILD";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_Sofa";
		};
	};    
};

class DZE_Item_Kit_Arcade: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_ARCADE_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_ARCADE_DESC";
	model = "\z\addons\dayz_epoch\models\supply_crate.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_wooden_crate_ca.paa";
	count = 1;
	
	class ItemActions {
		class Build {
			text = "$STR_ACTIONS_BUILD";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_Arcade";
		};
	};    
};

class DZE_Item_Kit_Vendmachine1: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_VENDMACHINE1_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_VENDMACHINE1_DESC";
	model = "\z\addons\dayz_epoch\models\supply_crate.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_wooden_crate_ca.paa";
	count = 1;
	
	class ItemActions {
		class Build {
			text = "$STR_ACTIONS_BUILD";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_Vendmachine1";
		};
	};    
};

class DZE_Item_Kit_Vendmachine2: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_VENDMACHINE2_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_VENDMACHINE2_DESC";
	model = "\z\addons\dayz_epoch\models\supply_crate.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_wooden_crate_ca.paa";
	count = 1;
	
	class ItemActions {
		class Build {
			text = "$STR_ACTIONS_BUILD";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_Vendmachine2";
		};
	};    
};

class DZE_Item_Kit_Storage_Crate: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_STORAGE_CRATE_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_STORAGE_CRATE_DESC";
	model = "\z\addons\dayz_epoch\models\supply_crate.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_wooden_crate_ca.paa";
	count = 1;
	type = 256;

	class ItemActions {
		class Build {
			text = "$STR_ACTIONS_BUILD";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_StorageCrate";
			require[] = {"DZE_Tool_Toolbox"};
		};
	};
};

class DZE_Item_Kit_Camo_Storage_Crate: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_CAMO_STORAGE_CRATE_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_CAMO_STORAGE_CRATE_DESC";
	model = "\z\addons\dayz_epoch\models\supply_crate.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_wooden_crate_ca.paa";
	count = 1;
	type = 256;

	class ItemActions {
		class Build {
			text = "$STR_ACTIONS_BUILD";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_CamoStorageCrate";
			require[] = {"DZE_Tool_Toolbox"};
		};
	};
};

class DZE_Item_Kit_StorageBarrel1: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_STORAGEBARREL1_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_STORAGEBARREL1_DESC";
	model = "\CA\misc\Barel1.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_oil_drum_model_ca.paa";
	count = 1;
	type = 256;
	class ItemActions {
		class Build {
			text = "$STR_ACTIONS_BUILD";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_StorageBarrelRed1";
		};
	};
};

class DZE_Item_Kit_StorageBarrel2: DZE_Item_Kit_StorageBarrel1 {
	displayName = "$STR_DZE_ITEM_KIT_STORAGEBARREL2_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_STORAGEBARREL2_DESC";
	model = "\z\addons\dayz_epoch\models\oil_drum_model.p3d";
	class ItemActions {
		class Build {
			text = "$STR_ACTIONS_BUILD";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_StorageBarrelEpoch1";
		};
	};
};

class DZE_Item_Kit_StorageBarrel3: DZE_Item_Kit_StorageBarrel1 {
	displayName = "$STR_DZE_ITEM_KIT_STORAGEBARREL3_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_STORAGEBARREL3_DESC";
	model = "\CA\misc\Barel3.p3d";
	class ItemActions {
		class Build {
			text = "$STR_ACTIONS_BUILD";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_StorageBarrelYellow1";
		};
	};
};

class DZE_Item_Kit_StorageBarrel4: DZE_Item_Kit_StorageBarrel1 {
	displayName = "$STR_DZE_ITEM_KIT_STORAGEBARREL4_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_STORAGEBARREL4_DESC";
	model = "\CA\misc\Barel4.p3d";
	class ItemActions {
		class Build {
			text = "$STR_ACTIONS_BUILD";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_StorageBarrelBlack1";
		};
	};
};

class DZE_Item_Kit_StorageBarrel5: DZE_Item_Kit_StorageBarrel1 {
	displayName = "$STR_DZE_ITEM_KIT_STORAGEBARREL5_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_STORAGEBARREL5_DESC";
	model = "\CA\misc\Barel5.p3d";
	class ItemActions {
		class Build {
			text = "$STR_ACTIONS_BUILD";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_StorageBarrelGreenDark1";
		};
	};
};

class DZE_Item_Kit_StorageBarrel6: DZE_Item_Kit_StorageBarrel1 {
	displayName = "$STR_DZE_ITEM_KIT_STORAGEBARREL6_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_STORAGEBARREL6_DESC";
	model = "\CA\misc\Barel6.p3d";
	class ItemActions {
		class Build {
			text = "$STR_ACTIONS_BUILD";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_StorageBarrelMilk1";
		};
	};
};

class DZE_Item_Kit_StorageBarrel7: DZE_Item_Kit_StorageBarrel1 {
	displayName = "$STR_DZE_ITEM_KIT_STORAGEBARREL7_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_STORAGEBARREL7_DESC";
	model = "\CA\misc\Barel7.p3d";
	class ItemActions {
		class Build {
			text = "$STR_ACTIONS_BUILD";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_StorageBarrelGreen1";
		};
	};
};

class DZE_Item_Kit_StorageBarrel8: DZE_Item_Kit_StorageBarrel1 {
	displayName = "$STR_DZE_ITEM_KIT_STORAGEBARREL8_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_STORAGEBARREL8_DESC";
	model = "\CA\misc\Barel8.p3d";
	class ItemActions {
		class Build {
			text = "$STR_ACTIONS_BUILD";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_StorageBarrelGreenRusty1";
		};
	};
};

class DZE_Item_Kit_Rabbit_Hutch: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_RABBIT_HUTCH_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_RABBIT_HUTCH_DESC";
	model = "\z\addons\dayz_epoch\models\supply_crate.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_wooden_crate_ca.paa";
	count = 1;
	type = 256;

	class ItemActions {
		class Build {
			text = "$STR_ACTIONS_BUILD";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_Rabbit_Hutch";
			require[] = {"DZE_Tool_Toolbox"};
		};
	};
};

class DZE_Item_Kit_Chicken_Coop: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_CHICKEN_COOP_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_CHICKEN_COOP_DESC";
	model = "\z\addons\dayz_epoch\models\supply_crate.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_wooden_crate_ca.paa";
	count = 1;
	type = 256;

	class ItemActions {
		class Build {
			text = "$STR_ACTIONS_BUILD";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_Chicken_Coop";
			require[] = {"DZE_Tool_Toolbox"};
		};
	};
};

class DZE_Item_Kit_Doghouse: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_DOGHOUSE_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_DOGHOUSE_DESC";
	model = "\z\addons\dayz_epoch\models\supply_crate.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_wooden_crate_ca.paa";
	count = 1;
	type = 256;

	class ItemActions {
		class Build {
			text = "$STR_ACTIONS_BUILD";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_Doghouse";
			require[] = {"DZE_Tool_Toolbox"};
		};
	};
};

class DZE_Item_Kit_Postbox: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_POSTBOX_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_POSTBOX_DESC";
	model = "\z\addons\dayz_epoch\models\supply_crate.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_wooden_crate_ca.paa";
	count = 1;
	type = 256;

	class ItemActions {
		class Build {
			text = "$STR_ACTIONS_BUILD";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_Postbox";
			require[] = {"DZE_Tool_Toolbox"};
		};
	};
};

class DZE_Item_Kit_Wild_Bee_Hive: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_WILD_BEE_HIVE_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_WILD_BEE_HIVE_DESC";
	model = "\z\addons\dayz_epoch\models\supply_crate.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_wooden_crate_ca.paa";
	count = 1;
	type = 256;

	class ItemActions {
		class Build {
			text = "$STR_ACTIONS_BUILD";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_Wild_Bee_Hive";
			require[] = {"DZE_Tool_Toolbox"};
		};
	};
};

class DZE_Item_Kit_Cow_Stable: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_COW_STABLE_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_COW_STABLE_DESC";
	model = "\z\addons\dayz_epoch\models\supply_crate.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_wooden_crate_ca.paa";
	count = 1;
	type = 256;

	class ItemActions {
		class Build {
			text = "$STR_ACTIONS_BUILD";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_Cow_Stable";
			require[] = {"DZE_Tool_Toolbox"};
		};
	};
};

class DZE_Item_Kit_Goat_Stable: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_GOAT_STABLE_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_GOAT_STABLE_DESC";
	model = "\z\addons\dayz_epoch\models\supply_crate.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_wooden_crate_ca.paa";
	count = 1;
	type = 256;

	class ItemActions {
		class Build {
			text = "$STR_ACTIONS_BUILD";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_Goat_Stable";
			require[] = {"DZE_Tool_Toolbox"};
		};
	};
};

class DZE_Item_Kit_Sheep_Stable: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_SHEEP_STABLE_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_SHEEP_STABLE_DESC";
	model = "\z\addons\dayz_epoch\models\supply_crate.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_wooden_crate_ca.paa";
	count = 1;
	type = 256;

	class ItemActions {
		class Build {
			text = "$STR_ACTIONS_BUILD";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_Sheep_Stable";
			require[] = {"DZE_Tool_Toolbox"};
		};
	};
};

class DZE_Item_Kit_Boar_Stable: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_BOAR_STABLE_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_BOAR_STABLE_DESC";
	model = "\z\addons\dayz_epoch\models\supply_crate.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_wooden_crate_ca.paa";
	count = 1;
	type = 256;

	class ItemActions {
		class Build {
			text = "$STR_ACTIONS_BUILD";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_Boar_Stable";
			require[] = {"DZE_Tool_Toolbox"};
		};
	};
};
