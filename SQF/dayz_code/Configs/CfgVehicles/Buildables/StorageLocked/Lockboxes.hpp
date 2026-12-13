class DZE_Lockbox_Base: DZE_StorageLockable_Base {
	model = "\z\addons\dayz_epoch\models\lockbox.p3d";
	DZE_offset[] = {0,1.5,-0.1};
	armor = 800;
	transportMaxMagazines = 50;
	transportMaxWeapons = 20;
	transportMaxBackpacks = 10;

};

class DZE_Lockbox_Locked_Base: DZE_Lockbox_Base {
	DZE_sfx = "lockboxopen";
	transportMaxMagazines = 0;
	transportMaxWeapons = 0;
	transportMaxBackpacks = 0;
	DZE_lockable = 2;

};

class DZE_LockboxStorage: DZE_Lockbox_Base {
	scope = 2;
	displayName = "$STR_EPOCH_LOCKBOX";
	DZE_lockedClass = "DZE_LockboxStorageLocked";
	DZE_sfx = "lockboxclose";


	class RemoveObject: RemoveObject {
		DZE_refundKit = "DZE_Item_Kit_Lockbox";
		DZE_neededTools[] = {};
		DZE_refundArray[] = {};
	};
};

class DZE_LockboxStorageLocked: DZE_Lockbox_Locked_Base {
	scope = 2;
	displayName = "$STR_EPOCH_LOCKBOX_LOCKED";
	DZE_unlockedClass = "DZE_LockboxStorage";
	DZE_upgradeBuilding[] = {"DZE_LockboxStorage2Locked",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{{"DZE_Item_Metal_Sheet",2},{"DZE_Item_Metal_Screws",2},{"DZE_Item_Elec_ScrapElectronics",2},{"DZE_Item_Elec_FloppyWire",2}}};
};

class DZE_LockboxStorage2: DZE_LockboxStorage {
	scope = 2;
	displayName = "$STR_EPOCH_LOCKBOX+";
	DZE_lockedClass = "DZE_LockboxStorage2Locked";
	armor = 1600;
	transportMaxMagazines = 100;
	transportMaxWeapons = 40;
	transportMaxBackpacks = 20;

	class RemoveObject: RemoveObject {
		DZE_refundKit = "DZE_Item_Kit_Lockbox2";
		DZE_neededTools[] = {};
		DZE_refundArray[] = {};
	};
};

class DZE_LockboxStorage2Locked: DZE_Lockbox_Locked_Base {
	scope = 2;
	displayName = "$STR_EPOCH_LOCKBOX_LOCKED+";
	DZE_unlockedClass = "DZE_LockboxStorage2";
	armor = 1600;
};

class DZE_LockboxStorageWinter: DZE_Lockbox_Base {
	scope = 2;
	displayName = "$STR_EPOCH_LOCKBOX";
	model = "\z\addons\dayz_epoch\models\lockbox_w.p3d";
	DZE_lockedClass = "DZE_LockboxStorageWinterLocked";

	class RemoveObject: RemoveObject {
		DZE_refundKit = "DZE_Item_Kit_LockboxWinter";
		DZE_neededTools[] = {};
		DZE_refundArray[] = {};
	};
};

class DZE_LockboxStorageWinterLocked: DZE_Lockbox_Locked_Base {
	scope = 2;
	displayName = "$STR_EPOCH_LOCKBOX_LOCKED";
	model = "\z\addons\dayz_epoch\models\lockbox_w.p3d";
	DZE_unlockedClass = "DZE_LockboxStorageWinter";
	DZE_upgradeBuilding[] = {"DZE_LockboxStorageWinter2Locked",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{{"DZE_Item_Metal_Sheet",2},{"DZE_Item_Metal_Screws",2},{"DZE_Item_Elec_ScrapElectronics",2},{"DZE_Item_Elec_FloppyWire",2}}};
};

class DZE_LockboxStorageWinter2: DZE_LockboxStorageWinter {
	scope = 2;
	displayName = "$STR_EPOCH_LOCKBOX+";
	DZE_lockedClass = "DZE_LockboxStorageWinter2Locked";
	armor = 1600;
	transportMaxMagazines = 100;
	transportMaxWeapons = 40;
	transportMaxBackpacks = 20;

	class RemoveObject: RemoveObject {
		DZE_refundKit = "DZE_Item_Kit_LockboxWinter2";
		DZE_neededTools[] = {};
		DZE_refundArray[] = {};
	};
};

class DZE_LockboxStorageWinter2Locked: DZE_Lockbox_Locked_Base {
	scope = 2;
	displayName = "$STR_EPOCH_LOCKBOX_LOCKED+";
	model = "\z\addons\dayz_epoch\models\lockbox_w.p3d";
	DZE_unlockedClass = "DZE_LockboxStorageWinter2";
	armor = 1600;
};

class DZE_LockboxStorageBroken: DZE_Lockbox_Base {
	scope = 2;
	displayName = "$STR_EPOCH_LOCKBOX_BROKEN";
	class RemoveObject: RemoveObject {
		DZE_refundKit = "DZE_Item_Kit_LockboxBroken";
		DZE_refundArray[] = {};
	};
};

class DZE_LockboxStorage2Broken: DZE_Lockbox_Base {
	scope = 2;
	displayName = "$STR_EPOCH_LOCKBOX_BROKEN+";
	armor = 1600;
	transportMaxMagazines = 100;
	transportMaxWeapons = 40;
	transportMaxBackpacks = 20;

	class RemoveObject: RemoveObject {
		DZE_refundKit = "DZE_Item_Kit_Lockbox2Broken";
		DZE_refundArray[] = {};
	};
};

class DZE_LockboxStorageWinterBroken: DZE_Lockbox_Base {
	scope = 2;
	displayName = "$STR_EPOCH_LOCKBOX_BROKEN";
	model = "\z\addons\dayz_epoch\models\lockbox_w.p3d";

	class RemoveObject: RemoveObject {
		DZE_refundKit = "DZE_Item_Kit_LockboxWinterBroken";
		DZE_refundArray[] = {};
	};
};

class DZE_LockboxStorageWinter2Broken: DZE_Lockbox_Base {
	scope = 2;
	displayName = "$STR_EPOCH_LOCKBOX_BROKEN+";
	model = "\z\addons\dayz_epoch\models\lockbox_w.p3d";
	armor = 1600;
	transportMaxMagazines = 100;
	transportMaxWeapons = 40;
	transportMaxBackpacks = 20;

	class RemoveObject: RemoveObject {
		DZE_refundKit = "DZE_Item_Kit_LockboxWinter2Broken";
		DZE_refundArray[] = {};
	};
};
