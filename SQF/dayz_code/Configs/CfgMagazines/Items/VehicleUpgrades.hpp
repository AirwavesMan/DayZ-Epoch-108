// Vehicle upgrade parts
class DZE_Item_Upgrade_CarORP: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_UPGRADE_CARORP_NAME";
	descriptionShort = "$STR_DZE_ITEM_UPGRADE_CARORP_DESC";
	model = "\z\addons\dayz_epoch\models\doc_Up1.p3d";
	picture = "\dayz_epoch_c\icons\documents\car_offroad.paa";
	sfx = "document";
	count = 1;
	type = 256;

	class ItemActions {
		class Upgrades {
			text = "$STR_EPOCH_PLAYER_UPGRADEV";
			script = "spawn player_upgradeVehicle;";
		};
	};
};

class DZE_Item_Upgrade_CarAVE: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_UPGRADE_CARAVE_NAME";
	descriptionShort = "$STR_DZE_ITEM_UPGRADE_CARAVE_DESC";
	model = "\z\addons\dayz_epoch\models\doc_Up2.p3d";
	picture = "\dayz_epoch_c\icons\documents\car_armor.paa";
	sfx = "document";
	count = 1;
	type = 256;

	class ItemActions {
		class Upgrades {
			text = "$STR_EPOCH_PLAYER_UPGRADEV";
			script = "spawn player_upgradeVehicle;";
		};
	};
};

class DZE_Item_Upgrade_CarLRK: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_UPGRADE_CARLRK_NAME";
	descriptionShort = "$STR_DZE_ITEM_UPGRADE_CARLRK_DESC";
	model = "\z\addons\dayz_epoch\models\doc_Up3.p3d";
	picture = "\dayz_epoch_c\icons\documents\car_cargo.paa";
	sfx = "document";
	count = 1;
	type = 256;

	class ItemActions {
		class Upgrades {
			text = "$STR_EPOCH_PLAYER_UPGRADEV";
			script = "spawn player_upgradeVehicle;";
		};
	};
};

class DZE_Item_Upgrade_CarTNK: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_UPGRADE_CARTNK_NAME";
	descriptionShort = "$STR_DZE_ITEM_UPGRADE_CARTNK_DESC";
	model = "\z\addons\dayz_epoch\models\doc_Up4.p3d";
	picture = "\dayz_epoch_c\icons\documents\car_fuel.paa";
	sfx = "document";
	count = 1;
	type = 256;

	class ItemActions {
		class Upgrades {
			text = "$STR_EPOCH_PLAYER_UPGRADEV";
			script = "spawn player_upgradeVehicle;";
		};
	};
};

class DZE_Item_Upgrade_CarARM: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_UPGRADE_CARARM_NAME";
	descriptionShort = "$STR_DZE_ITEM_UPGRADE_CARARM_DESC";
	model = "\z\addons\dayz_epoch\models\doc_car_weps.p3d";
	picture = "\dayz_epoch_c\icons\documents\car_weapon.paa";
	sfx = "document";
	count = 1;
	type = 256;

	class ItemActions {
		class Upgrades {
			text = "$STR_EPOCH_PLAYER_UPGRADEV";
			script = "spawn player_upgradeVehicle;";
		};
	};
};


class DZE_Item_Upgrade_TruckORP: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_UPGRADE_TRUCKORP_NAME";
	descriptionShort = "$STR_DZE_ITEM_UPGRADE_TRUCKORP_DESC";
	model = "\z\addons\dayz_epoch\models\doc_Up_truck1.p3d";
	picture = "\dayz_epoch_c\icons\documents\truck_offroad.paa";
	sfx = "document";
	count = 1;
	type = 256;

	class ItemActions {
		class Upgrades {
			text = "$STR_EPOCH_PLAYER_UPGRADEV";
			script = "spawn player_upgradeVehicle;";
		};
	};
};

class DZE_Item_Upgrade_TruckAVE: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_UPGRADE_TRUCKAVE_NAME";
	descriptionShort = "$STR_DZE_ITEM_UPGRADE_TRUCKAVE_DESC";
	model = "\z\addons\dayz_epoch\models\doc_Up_truck2.p3d";
	picture = "\dayz_epoch_c\icons\documents\truck_armor.paa";
	sfx = "document";
	count = 1;
	type = 256;

	class ItemActions {
		class Upgrades {
			text = "$STR_EPOCH_PLAYER_UPGRADEV";
			script = "spawn player_upgradeVehicle;";
		};
	};
};

class DZE_Item_Upgrade_TruckLRK: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_UPGRADE_TRUCKLRK_NAME";
	descriptionShort = "$STR_DZE_ITEM_UPGRADE_TRUCKLRK_DESC";
	model = "\z\addons\dayz_epoch\models\doc_Up_truck3.p3d";
	picture = "\dayz_epoch_c\icons\documents\truck_cargo.paa";
	sfx = "document";
	count = 1;
	type = 256;

	class ItemActions {
		class Upgrades {
			text = "$STR_EPOCH_PLAYER_UPGRADEV";
			script = "spawn player_upgradeVehicle;";
		};
	};
};

class DZE_Item_Upgrade_TruckTNK: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_UPGRADE_TRUCKTNK_NAME";
	descriptionShort = "$STR_DZE_ITEM_UPGRADE_TRUCKTNK_DESC";
	model = "\z\addons\dayz_epoch\models\doc_Up_truck4.p3d";
	picture = "\dayz_epoch_c\icons\documents\truck_fuel.paa";
	sfx = "document";
	count = 1;
	type = 256;

	class ItemActions {
		class Upgrades {
			text = "$STR_EPOCH_PLAYER_UPGRADEV";
			script = "spawn player_upgradeVehicle;";
		};
	};
};

class DZE_Item_Upgrade_TruckARM: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_UPGRADE_TRUCKARM_NAME";
	descriptionShort = "$STR_DZE_ITEM_UPGRADE_TRUCKARM_DESC";
	model = "\z\addons\dayz_epoch\models\doc_Up_truck_weps.p3d";
	picture = "\dayz_epoch_c\icons\documents\truck_weapon.paa";
	sfx = "document";
	count = 1;
	type = 256;

	class ItemActions {
		class Upgrades {
			text = "$STR_EPOCH_PLAYER_UPGRADEV";
			script = "spawn player_upgradeVehicle;";
		};
	};
};

class DZE_Item_Upgrade_TankORP: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_UPGRADE_TANKORP_NAME";
	descriptionShort = "$STR_DZE_ITEM_UPGRADE_TANKORP_DESC";
	model = "\z\addons\dayz_epoch\models\doc_Up_bmp1.p3d";
	picture = "\dayz_epoch_c\icons\documents\bmp_offroad.paa";
	sfx = "document";
	count = 1;
	type = 256;

	class ItemActions {
		class Upgrades {
			text = "$STR_EPOCH_PLAYER_UPGRADEV";
			script = "spawn player_upgradeVehicle;";
		};
	};
};

class DZE_Item_Upgrade_TankAVE: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_UPGRADE_TANKAVE_NAME";
	descriptionShort = "$STR_DZE_ITEM_UPGRADE_TANKAVE_DESC";
	model = "\z\addons\dayz_epoch\models\doc_Up_bmp2.p3d";
	picture = "\dayz_epoch_c\icons\documents\bmp_armor.paa";
	sfx = "document";
	count = 1;
	type = 256;

	class ItemActions {
		class Upgrades {
			text = "$STR_EPOCH_PLAYER_UPGRADEV";
			script = "spawn player_upgradeVehicle;";
		};
	};
};

class DZE_Item_Upgrade_TankLRK: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_UPGRADE_TANKLRK_NAME";
	descriptionShort = "$STR_DZE_ITEM_UPGRADE_TANKLRK_DESC";
	model = "\z\addons\dayz_epoch\models\doc_Up_bmp3.p3d";
	picture = "\dayz_epoch_c\icons\documents\bmp_cargo.paa";
	sfx = "document";
	count = 1;
	type = 256;

	class ItemActions {
		class Upgrades {
			text = "$STR_EPOCH_PLAYER_UPGRADEV";
			script = "spawn player_upgradeVehicle;";
		};
	};
};

class DZE_Item_Upgrade_TankTNK: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_UPGRADE_TANKTNK_NAME";
	descriptionShort = "$STR_DZE_ITEM_UPGRADE_TANKTNK_DESC";
	model = "\z\addons\dayz_epoch\models\doc_Up_bmp4.p3d";
	picture = "\dayz_epoch_c\icons\documents\bmp_fuel.paa";
	sfx = "document";
	count = 1;
	type = 256;

	class ItemActions {
		class Upgrades {
			text = "$STR_EPOCH_PLAYER_UPGRADEV";
			script = "spawn player_upgradeVehicle;";
		};
	};
};

class DZE_Item_Upgrade_HeliAVE: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_UPGRADE_HELIAVE_NAME";
	descriptionShort = "$STR_DZE_ITEM_UPGRADE_HELIAVE_DESC";
	model = "\z\addons\dayz_epoch\models\doc_Up_heli1.p3d";
	picture = "\dayz_epoch_c\icons\documents\heli_armor.paa";
	sfx = "document";
	count = 1;
	type = 256;

	class ItemActions {
		class Upgrades {
			text = "$STR_EPOCH_PLAYER_UPGRADEV";
			script = "spawn player_upgradeVehicle;";
		};
	};
};

class DZE_Item_Upgrade_HeliLRK: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_UPGRADE_HELILRK_NAME";
	descriptionShort = "$STR_DZE_ITEM_UPGRADE_HELILRK_DESC";
	model = "\z\addons\dayz_epoch\models\doc_Up_heli2.p3d";
	picture = "\dayz_epoch_c\icons\documents\heli_cargo.paa";
	sfx = "document";
	count = 1;
	type = 256;

	class ItemActions {
		class Upgrades {
			text = "$STR_EPOCH_PLAYER_UPGRADEV";
			script = "spawn player_upgradeVehicle;";
		};
	};
};

class DZE_Item_Upgrade_HeliTNK: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_UPGRADE_HELITNK_NAME";
	descriptionShort = "$STR_DZE_ITEM_UPGRADE_HELITNK_DESC";
	model = "\z\addons\dayz_epoch\models\doc_Up_heli3.p3d";
	picture = "\dayz_epoch_c\icons\documents\heli_fuel.paa";
	sfx = "document";
	count = 1;
	type = 256;

	class ItemActions {
		class Upgrades {
			text = "$STR_EPOCH_PLAYER_UPGRADEV";
			script = "spawn player_upgradeVehicle;";
		};
	};
};