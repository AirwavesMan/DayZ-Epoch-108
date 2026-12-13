class DZE_Item_Bulk_Base: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_BULK_BASE_NAME";
	descriptionShort = "$STR_DZE_ITEM_BULK_BASE_DESC";
	model = "\z\addons\dayz_communityassets\models\crate.p3d";
	picture = "\z\addons\dayz_communityassets\pictures\equip_crate.paa";
	count = 1;
	type = 256;
};

class DZE_Item_Bulk_Empty: DZE_Item_Bulk_Base {
	displayName = "$STR_DZE_ITEM_BULK_EMPTY_NAME";
	descriptionShort = "$STR_DZE_ITEM_BULK_EMPTY_DESC";

	class ItemActions {
		class Crafting {
			text = "$STR_EPOCH_PLAYER_221";
			script = ";['Crafting','CfgMagazines', _id] spawn player_craftItem;";
			neednearby[] = {};
			requiretools[] = {"DZE_Tool_Toolbox"};
			output[] = {{"DZE_Item_Bulk_SodaCoke",1}};
			input[] = {{"DZE_Item_Bulk_Empty",1},{"DZE_Item_Drink_Coke",6}};
		};
		class Crafting1 {
			text = "$STR_EPOCH_PLAYER_222";
			script = ";['Crafting1','CfgMagazines', _id] spawn player_craftItem;";
			neednearby[] = {};
			requiretools[] = {"DZE_Tool_Toolbox"};
			output[] = {{"DZE_Item_Bulk_SodaPepsi",1}};
			input[] = {{"DZE_Item_Bulk_Empty",1},{"DZE_Item_Drink_SodaPepsi",6}};
		};
		class Crafting2 {
			text = "$STR_EPOCH_PLAYER_223";
			script = ";['Crafting2','CfgMagazines', _id] spawn player_craftItem;";
			neednearby[] = {};
			requiretools[] = {"DZE_Tool_Toolbox"};
			output[] = {{"DZE_Item_Bulk_GenericHalf",1}};
			input[] = {{"DZE_Item_Bulk_Empty",1},{"DZE_Item_Metal_Parts",6}};
		};
		class Crafting3 {
			text = "$STR_EPOCH_PLAYER_224";
			script = ";['Crafting3','CfgMagazines', _id] spawn player_craftItem;";
			neednearby[] = {};
			requiretools[] = {"DZE_Tool_Toolbox"};
			output[] = {{"DZE_Item_Bulk_TankTrapHalf",1}};
			input[] = {{"DZE_Item_Bulk_Empty",1},{"DZE_Item_Kit_TankTrap",6}};
		};
		class Crafting4 {
			text = "$STR_EPOCH_PLAYER_225";
			script = ";['Crafting4','CfgMagazines', _id] spawn player_craftItem;";
			neednearby[] = {};
			requiretools[] = {"DZE_Tool_Toolbox"};
			output[] = {{"DZE_Item_Bulk_WireHalf",1}};
			input[] = {{"DZE_Item_Bulk_Empty",1},{"DZE_Item_Kit_Wire",6}};
		};
		class Crafting5 {
			text = "$STR_EPOCH_PLAYER_226";
			script = ";['Crafting5','CfgMagazines', _id] spawn player_craftItem;";
			neednearby[] = {};
			requiretools[] = {"DZE_Tool_Toolbox"};
			output[] = {{"DZE_Item_Bulk_BaconCooked",1}};
			input[] = {{"DZE_Item_Bulk_Empty",1},{"DZE_Item_Meat_Cooked_Bacon",6}};
		};
		class Crafting6 {
			text = "$STR_EPOCH_PLAYER_332";
			script = ";['Crafting6','CfgMagazines', _id] spawn player_craftItem;";
			neednearby[] = {};
			requiretools[] = {"DZE_Tool_Toolbox"};
			output[] = {{"DZE_Item_Bulk_SandbagHalf",1}};
			input[] = {{"DZE_Item_Bulk_Empty",1},{"DZE_Item_Kit_Sandbag",6}};
		};
	};
};

//Edibles
class DZE_Item_Bulk_SodaCoke: DZE_Item_Bulk_Base {
	displayName = "$STR_DZE_ITEM_BULK_SODACOKE_NAME";
	descriptionShort = "$STR_DZE_ITEM_BULK_SODACOKE_DESC";

	class ItemActions {
		class CreateMags {
			text = "$STR_EPOCH_ACTIONS_OPEN";
			script = "spawn player_loadCrate;";
			output[] = {"DZE_Item_Drink_Coke",6,"magazine"};
		};
		class Crafting {
			text = "$STR_EPOCH_PLAYER_221";
			script = ";['Crafting','CfgMagazines', _id] spawn player_craftItem;";
			neednearby[] = {};
			requiretools[] = {"DZE_Tool_Toolbox"};
			output[] = {{"DZE_Item_Bulk_SodaCokeFull",1}};
			input[] = {{"DZE_Item_Bulk_SodaCoke",1},{"DZE_Item_Drink_Coke",6}};
		};
	};
};
class DZE_Item_Bulk_SodaCokeFull: DZE_Item_Bulk_Base {
	displayName = "$STR_DZE_ITEM_BULK_SODACOKEFULL_NAME";
	descriptionShort = "$STR_DZE_ITEM_BULK_SODACOKEFULL_DESC";

	class ItemActions {
		class CreateMags {
			text = "$STR_EPOCH_ACTIONS_OPEN";
			script = "spawn player_loadCrate;";
			output[] = {"DZE_Item_Drink_Coke",12,"magazine"};
		};
	};
};
class DZE_Item_Bulk_SodaPepsi: DZE_Item_Bulk_Base {
	displayName = "$STR_DZE_ITEM_BULK_SODAPEPSI_NAME";
	descriptionShort = "$STR_DZE_ITEM_BULK_SODAPEPSI_DESC";

	class ItemActions {
		class CreateMags {
			text = "$STR_EPOCH_ACTIONS_OPEN";
			script = "spawn player_loadCrate;";
			output[] = {"DZE_Item_Drink_SodaPepsi",6,"magazine"};
		};
		class Crafting {
			text = "$STR_EPOCH_PLAYER_222";
			script = ";['Crafting','CfgMagazines', _id] spawn player_craftItem;";
			neednearby[] = {};
			requiretools[] = {"DZE_Tool_Toolbox"};
			output[] = {{"DZE_Item_Bulk_SodaPepsiFull",1}};
			input[] = {{"DZE_Item_Bulk_SodaPepsi",1},{"DZE_Item_Drink_SodaPepsi",6}};
		};
	};
};
class DZE_Item_Bulk_SodaPepsiFull: DZE_Item_Bulk_Base {
	displayName = "$STR_DZE_ITEM_BULK_SODAPEPSIFULL_NAME";
	descriptionShort = "$STR_DZE_ITEM_BULK_SODAPEPSIFULL_DESC";

	class ItemActions {
		class CreateMags {
			text = "$STR_EPOCH_ACTIONS_OPEN";
			script = "spawn player_loadCrate;";
			output[] = {"DZE_Item_Drink_SodaPepsi",12,"magazine"};
		};
	};
};
class DZE_Item_Bulk_BaconCooked: DZE_Item_Bulk_Base {
	displayName = "$STR_DZE_ITEM_BULK_BACONCOOKED_NAME";
	descriptionShort = "$STR_DZE_ITEM_BULK_BACONCOOKED_DESC";

	class ItemActions {
		class CreateMags {
			text = "$STR_EPOCH_ACTIONS_OPEN";
			script = "spawn player_loadCrate;";
			output[] = {"DZE_Item_Meat_Cooked_Bacon",6,"magazine"};
		};
		class Crafting {
			text = "$STR_EPOCH_PLAYER_227";
			script = ";['Crafting','CfgMagazines', _id] spawn player_craftItem;";
			neednearby[] = {};
			requiretools[] = {"DZE_Tool_Toolbox"};
			output[] = {{"DZE_Item_Bulk_BaconCookedFull",1}};
			input[] = {{"DZE_Item_Bulk_BaconCooked",1},{"DZE_Item_Meat_Cooked_Bacon",6}};
		};
	};
};
class DZE_Item_Bulk_BaconCookedFull: DZE_Item_Bulk_Base {
	displayName = "$STR_DZE_ITEM_BULK_BACONCOOKEDFULL_NAME";
	descriptionShort = "$STR_DZE_ITEM_BULK_BACONCOOKEDFULL_DESC";

	class ItemActions {
		class CreateMags {
			text = "$STR_EPOCH_ACTIONS_OPEN";
			script = "spawn player_loadCrate;";
			output[] = {"DZE_Item_Meat_Cooked_Bacon",12,"magazine"};
		};
	};
};
class DZE_Item_Bulk_Garlic_BulbFull: DZE_Item_Bulk_Base {
	displayName = "$STR_DZE_ITEM_BULK_GARLIC_BULBFULL_NAME";
	descriptionShort = "$STR_DZE_ITEM_BULK_GARLIC_BULBFULL_DESC";

	class ItemActions {
		class CreateMags {
			text = "$STR_EPOCH_ACTIONS_OPEN";
			script = "spawn player_loadCrate;";
			output[] = {"DZE_Item_Food_Garlic_Bulb",12,"magazine"};
		};
	};
};
class DZE_Item_Bulk_FishCookedSeaBassFull: DZE_Item_Bulk_Base {
	displayName = "$STR_DZE_ITEM_BULK_FISHCOOKEDSEABASSFULL_NAME";
	descriptionShort = "$STR_DZE_ITEM_BULK_FISHCOOKEDSEABASSFULL_DESC";

	class ItemActions {
		class CreateMags {
			text = "$STR_EPOCH_ACTIONS_OPEN";
			script = "spawn player_loadCrate;";
			output[] = {"DZE_Item_Food_Fish_Cooked_SeaBass",12,"magazine"};
		};
	};
};
class DZE_Item_Bulk_FishCookedTroutFull: DZE_Item_Bulk_Base {
	displayName = "$STR_DZE_ITEM_BULK_FISHCOOKEDTROUTFULL_NAME";
	descriptionShort = "$STR_DZE_ITEM_BULK_FISHCOOKEDTROUTFULL_DESC";

	class ItemActions {
		class CreateMags {
			text = "$STR_EPOCH_ACTIONS_OPEN";
			script = "spawn player_loadCrate;";
			output[] = {"DZE_Item_Food_Fish_Cooked_Trout",12,"magazine"};
		};
	};
};
class DZE_Item_Bulk_FishCookedTunaFull: DZE_Item_Bulk_Base {
	displayName = "$STR_DZE_ITEM_BULK_FISHCOOKEDTUNAFULL_NAME";
	descriptionShort = "$STR_DZE_ITEM_BULK_FISHCOOKEDTUNAFULL_DESC";

	class ItemActions {
		class CreateMags {
			text = "$STR_EPOCH_ACTIONS_OPEN";
			script = "spawn player_loadCrate;";
			output[] = {"DZE_Item_Food_Fish_Cooked_Tuna",12,"magazine"};
		};
	};
};
class DZE_Item_Bulk_BeefCookedFull: DZE_Item_Bulk_Base {
	displayName = "$STR_DZE_ITEM_BULK_BEEFCOOKEDFULL_NAME";
	descriptionShort = "$STR_DZE_ITEM_BULK_BEEFCOOKEDFULL_DESC";

	class ItemActions {
		class CreateMags {
			text = "$STR_EPOCH_ACTIONS_OPEN";
			script = "spawn player_loadCrate;";
			output[] = {"DZE_Item_Meat_Cooked_Beef",12,"magazine"};
		};
	};
};
class DZE_Item_Bulk_CarrotFull: DZE_Item_Bulk_Base {
	displayName = "$STR_DZE_ITEM_BULK_CARROTFULL_NAME";
	descriptionShort = "$STR_DZE_ITEM_BULK_CARROTFULL_DESC";

	class ItemActions {
		class CreateMags {
			text = "$STR_EPOCH_ACTIONS_OPEN";
			script = "spawn player_loadCrate;";
			output[] = {"DZE_Item_Food_Carrot",12,"magazine"};
		};
	};
};
class DZE_Item_Bulk_ChickenCookedFull: DZE_Item_Bulk_Base {
	displayName = "$STR_DZE_ITEM_BULK_CHICKENCOOKEDFULL_NAME";
	descriptionShort = "$STR_DZE_ITEM_BULK_CHICKENCOOKEDFULL_DESC";

	class ItemActions {
		class CreateMags {
			text = "$STR_EPOCH_ACTIONS_OPEN";
			script = "spawn player_loadCrate;";
			output[] = {"DZE_Item_Meat_Cooked_Chicken",12,"magazine"};
		};
	};
};
class DZE_Item_Bulk_DogCookedFull: DZE_Item_Bulk_Base {
	displayName = "$STR_DZE_ITEM_BULK_DOGCOOKEDFULL_NAME";
	descriptionShort = "$STR_DZE_ITEM_BULK_DOGCOOKEDFULL_DESC";

	class ItemActions {
		class CreateMags {
			text = "$STR_EPOCH_ACTIONS_OPEN";
			script = "spawn player_loadCrate;";
			output[] = {"DZE_Item_Meat_Cooked_Dog",12,"magazine"};
		};
	};
};
class DZE_Item_Bulk_GoatCookedFull: DZE_Item_Bulk_Base {
	displayName = "$STR_DZE_ITEM_BULK_GOATCOOKEDFULL_NAME";
	descriptionShort = "$STR_DZE_ITEM_BULK_GOATCOOKEDFULL_DESC";

	class ItemActions {
		class CreateMags {
			text = "$STR_EPOCH_ACTIONS_OPEN";
			script = "spawn player_loadCrate;";
			output[] = {"DZE_Item_Meat_Cooked_Goat",12,"magazine"};
		};
	};
};
class DZE_Item_Bulk_MuttonCookedFull: DZE_Item_Bulk_Base {
	displayName = "$STR_DZE_ITEM_BULK_MUTTONCOOKEDFULL_NAME";
	descriptionShort = "$STR_DZE_ITEM_BULK_MUTTONCOOKEDFULL_DESC";

	class ItemActions {
		class CreateMags {
			text = "$STR_EPOCH_ACTIONS_OPEN";
			script = "spawn player_loadCrate;";
			output[] = {"DZE_Item_Meat_Cooked_Mutton",12,"magazine"};
		};
	};
};
class DZE_Item_Bulk_PotatoRawFull: DZE_Item_Bulk_Base {
	displayName = "$STR_DZE_ITEM_BULK_POTATORAWFULL_NAME";
	descriptionShort = "$STR_DZE_ITEM_BULK_POTATORAWFULL_DESC";

	class ItemActions {
		class CreateMags {
			text = "$STR_EPOCH_ACTIONS_OPEN";
			script = "spawn player_loadCrate;";
			output[] = {"DZE_Item_Farm_PotatoRaw",12,"magazine"};
		};
	};
};
class DZE_Item_Bulk_PumpkinFull: DZE_Item_Bulk_Base {
	displayName = "$STR_DZE_ITEM_BULK_PUMPKINFULL_NAME";
	descriptionShort = "$STR_DZE_ITEM_BULK_PUMPKINFULL_DESC";

	class ItemActions {
		class CreateMags {
			text = "$STR_EPOCH_ACTIONS_OPEN";
			script = "spawn player_loadCrate;";
			output[] = {"DZE_Item_Food_Pumpkin",12,"magazine"};
		};
	};
};
class DZE_Item_Bulk_RabbitCookedFull: DZE_Item_Bulk_Base {
	displayName = "$STR_DZE_ITEM_BULK_RABBITCOOKEDFULL_NAME";
	descriptionShort = "$STR_DZE_ITEM_BULK_RABBITCOOKEDFULL_DESC";

	class ItemActions {
		class CreateMags {
			text = "$STR_EPOCH_ACTIONS_OPEN";
			script = "spawn player_loadCrate;";
			output[] = {"DZE_Item_Meat_Cooked_Rabbit",12,"magazine"};
		};
	};
};

//Building items
class DZE_Item_Bulk_SandbagHalf: DZE_Item_Bulk_Base {
	displayName = "$STR_DZE_ITEM_BULK_SANDBAGHALF_NAME";
	descriptionShort = "$STR_DZE_ITEM_BULK_SANDBAGHALF_DESC";

	class ItemActions {
		class CreateMags {
			text = "$STR_EPOCH_ACTIONS_OPEN";
			script = "spawn player_loadCrate;";
			output[] = {"DZE_Item_Kit_Sandbag",6,"magazine"};
		};
		class Crafting {
			text = "$STR_EPOCH_PLAYER_332";
			script = ";['Crafting','CfgMagazines', _id] spawn player_craftItem;";
			neednearby[] = {};
			requiretools[] = {"DZE_Tool_Toolbox"};
			output[] = {{"DZE_Item_Bulk_Sandbag",1}};
			input[] = {{"DZE_Item_Bulk_SandbagHalf",1},{"DZE_Item_Kit_Sandbag",6}};
		};
	};
};
class DZE_Item_Bulk_Sandbag: DZE_Item_Bulk_Base {
	displayName = "$STR_DZE_ITEM_BULK_SANDBAG_NAME";
	descriptionShort = "$STR_DZE_ITEM_BULK_SANDBAG_DESC";

	class ItemActions {
		class CreateMags {
			text = "$STR_EPOCH_ACTIONS_OPEN";
			script = "spawn player_loadCrate;";
			output[] = {"DZE_Item_Kit_Sandbag",12,"magazine"};
		};
	};
};
class DZE_Item_Bulk_TankTrapHalf: DZE_Item_Bulk_Base {
	displayName = "$STR_DZE_ITEM_BULK_TANKTRAPHALF_NAME";
	descriptionShort = "$STR_DZE_ITEM_BULK_TANKTRAPHALF_DESC";

	class ItemActions {
		class CreateMags {
			text = "$STR_EPOCH_ACTIONS_OPEN";
			script = "spawn player_loadCrate;";
			output[] = {"DZE_Item_Kit_TankTrap",6,"magazine"};
		};
		class Crafting {
			text = "$STR_EPOCH_PLAYER_224";
			script = ";['Crafting','CfgMagazines', _id] spawn player_craftItem;";
			neednearby[] = {};
			requiretools[] = {"DZE_Tool_Toolbox"};
			output[] = {{"DZE_Item_Bulk_TankTrap",1}};
			input[] = {{"DZE_Item_Bulk_TankTrapHalf",1},{"DZE_Item_Kit_TankTrap",6}};
		};
	};
};
class DZE_Item_Bulk_TankTrap: DZE_Item_Bulk_Base {
	displayName = "$STR_DZE_ITEM_BULK_TANKTRAP_NAME";
	descriptionShort = "$STR_DZE_ITEM_BULK_TANKTRAP_DESC";

	class ItemActions {
		class CreateMags {
			text = "$STR_EPOCH_ACTIONS_OPEN";
			script = "spawn player_loadCrate;";
			output[] = {"DZE_Item_Kit_TankTrap",12,"magazine"};
		};
	};
};
class DZE_Item_Bulk_WireHalf: DZE_Item_Bulk_Base {
	displayName = "$STR_DZE_ITEM_BULK_WIREHALF_NAME";
	descriptionShort = "$STR_DZE_ITEM_BULK_WIREHALF_DESC";

	class ItemActions {
		class CreateMags {
			text = "$STR_EPOCH_ACTIONS_OPEN";
			script = "spawn player_loadCrate;";
			output[] = {"DZE_Item_Kit_Wire",6,"magazine"};
		};
		class Crafting {
			text = "$STR_EPOCH_PLAYER_225";
			script = ";['Crafting','CfgMagazines', _id] spawn player_craftItem;";
			neednearby[] = {};
			requiretools[] = {"DZE_Tool_Toolbox"};
			output[] = {{"DZE_Item_Bulk_Wire",1}};
			input[] = {{"DZE_Item_Bulk_WireHalf",1},{"DZE_Item_Kit_Wire",6}};
		};
	};
};
class DZE_Item_Bulk_Wire: DZE_Item_Bulk_Base {
	displayName = "$STR_DZE_ITEM_BULK_WIRE_NAME";
	descriptionShort = "$STR_DZE_ITEM_BULK_WIRE_DESC";

	class ItemActions {
		class CreateMags {
			text = "$STR_EPOCH_ACTIONS_OPEN";
			script = "spawn player_loadCrate;";
			output[] = {"DZE_Item_Kit_Wire",12,"magazine"};
		};
	};
};
class DZE_Item_Bulk_GenericHalf: DZE_Item_Bulk_Base {
	displayName = "$STR_DZE_ITEM_BULK_GENERICHALF_NAME";
	descriptionShort = "$STR_DZE_ITEM_BULK_GENERICHALF_DESC";

	class ItemActions {
		class CreateMags {
			text = "$STR_EPOCH_ACTIONS_OPEN";
			script = "spawn player_loadCrate;";
			output[] = {"DZE_Item_Metal_Parts",6,"magazine"};
		};
		class Crafting {
			text = "$STR_EPOCH_PLAYER_223";
			script = ";['Crafting','CfgMagazines', _id] spawn player_craftItem;";
			neednearby[] = {};
			requiretools[] = {"DZE_Tool_Toolbox"};
			output[] = {{"DZE_Item_Bulk_Metal_Parts",1}};
			input[] = {{"DZE_Item_Bulk_GenericHalf",1},{"DZE_Item_Metal_Parts",6}};
		};
	};
};
class DZE_Item_Bulk_Metal_Parts: DZE_Item_Bulk_Base {
	displayName = "$STR_DZE_ITEM_BULK_METAL_PARTS_NAME";
	descriptionShort = "$STR_DZE_ITEM_BULK_METAL_PARTS_DESC";

	class ItemActions {
		class CreateMags {
			text = "$STR_EPOCH_ACTIONS_OPEN";
			script = "spawn player_loadCrate;";
			output[] = {"DZE_Item_Metal_Parts",12,"magazine"};
		};
	};
};
class DZE_Item_Bulk_ComboLockFull: DZE_Item_Bulk_Base {
	displayName = "$STR_DZE_ITEM_BULK_COMBOLOCKFULL_NAME";
	descriptionShort = "$STR_DZE_ITEM_BULK_COMBOLOCKFULL_DESC";

	class ItemActions {
		class CreateMags {
			text = "$STR_EPOCH_ACTIONS_OPEN";
			script = "spawn player_loadCrate;";
			output[] = {"DZE_Item_Locks_ComboLock",12,"magazine"};
		};
	};
};

//Misc
class DZE_Item_Bulk_AA_BatteryFull: DZE_Item_Bulk_Base {
	displayName = "$STR_DZE_ITEM_BULK_AA_BATTERYFULL_NAME";
	descriptionShort = "$STR_DZE_ITEM_BULK_AA_BATTERYFULL_DESC";

	class ItemActions {
		class CreateMags {
			text = "$STR_EPOCH_ACTIONS_OPEN";
			script = "spawn player_loadCrate;";
			output[] = {"DZE_Item_Elec_AA_Battery",12,"magazine"};
		};
	};
};
class DZE_Item_Bulk_D_BatteryFull: DZE_Item_Bulk_Base {
	displayName = "$STR_DZE_ITEM_BULK_D_BATTERYFULL_NAME";
	descriptionShort = "$STR_DZE_ITEM_BULK_D_BATTERYFULL_DESC";

	class ItemActions {
		class CreateMags {
			text = "$STR_EPOCH_ACTIONS_OPEN";
			script = "spawn player_loadCrate;";
			output[] = {"DZE_Item_Elec_D_Battery",12,"magazine"};
		};
	};
};
class DZE_Item_Bulk_Duct_TapeFull: DZE_Item_Bulk_Base {
	displayName = "$STR_DZE_ITEM_BULK_DUCT_TAPEFULL_NAME";
	descriptionShort = "$STR_DZE_ITEM_BULK_DUCT_TAPEFULL_DESC";

	class ItemActions {
		class CreateMags {
			text = "$STR_EPOCH_ACTIONS_OPEN";
			script = "spawn player_loadCrate;";
			output[] = {"DZE_Item_Plastic_Duct_Tape",12,"magazine"};
		};
	};
};
class DZE_Item_Bulk_FeathersFull: DZE_Item_Bulk_Base {
	displayName = "$STR_DZE_ITEM_BULK_FEATHERSFULL_NAME";
	descriptionShort = "$STR_DZE_ITEM_BULK_FEATHERSFULL_DESC";

	class ItemActions {
		class CreateMags {
			text = "$STR_EPOCH_ACTIONS_OPEN";
			script = "spawn player_loadCrate;";
			output[] = {"DZE_Item_Hide_Feathers",12,"magazine"};
		};
	};
};
class DZE_Item_Bulk_FloppyWireFull: DZE_Item_Bulk_Base {
	displayName = "$STR_DZE_ITEM_BULK_FLOPPYWIREFULL_NAME";
	descriptionShort = "$STR_DZE_ITEM_BULK_FLOPPYWIREFULL_DESC";

	class ItemActions {
		class CreateMags {
			text = "$STR_EPOCH_ACTIONS_OPEN";
			script = "spawn player_loadCrate;";
			output[] = {"DZE_Item_Elec_FloppyWire",12,"magazine"};
		};
	};
};
class DZE_Item_Bulk_NailsFull: DZE_Item_Bulk_Base {
	displayName = "$STR_DZE_ITEM_BULK_NAILSFULL_NAME";
	descriptionShort = "$STR_DZE_ITEM_BULK_NAILSFULL_DESC";

	class ItemActions {
		class CreateMags {
			text = "$STR_EPOCH_ACTIONS_OPEN";
			script = "spawn player_loadCrate;";
			output[] = {"DZE_Item_Metal_Nails",12,"magazine"};
		};
	};
};
class DZE_Item_Bulk_PVC_BoxFull: DZE_Item_Bulk_Base {
	displayName = "$STR_DZE_ITEM_BULK_PVC_BOXFULL_NAME";
	descriptionShort = "$STR_DZE_ITEM_BULK_PVC_BOXFULL_DESC";

	class ItemActions {
		class CreateMags {
			text = "$STR_EPOCH_ACTIONS_OPEN";
			script = "spawn player_loadCrate;";
			output[] = {"DZE_Item_Plastic_PVC_Box",12,"magazine"};
		};
	};
};
class DZE_Item_Bulk_RagFull: DZE_Item_Bulk_Base {
	displayName = "$STR_DZE_ITEM_BULK_RAGFULL_NAME";
	descriptionShort = "$STR_DZE_ITEM_BULK_RAGFULL_DESC";

	class ItemActions {
		class CreateMags {
			text = "$STR_EPOCH_ACTIONS_OPEN";
			script = "spawn player_loadCrate;";
			output[] = {"DZE_Item_Tex_Rag",12,"magazine"};
		};
	};
};
class DZE_Item_Bulk_RopeFull: DZE_Item_Bulk_Base {
	displayName = "$STR_DZE_ITEM_BULK_ROPEFULL_NAME";
	descriptionShort = "$STR_DZE_ITEM_BULK_ROPEFULL_DESC";

	class ItemActions {
		class CreateMags {
			text = "$STR_EPOCH_ACTIONS_OPEN";
			script = "spawn player_loadCrate;";
			output[] = {"DZE_Item_Tex_Rope",12,"magazine"};
		};
	};
};
class DZE_Item_Bulk_ScrapElectronicsFull: DZE_Item_Bulk_Base {
	displayName = "$STR_DZE_ITEM_BULK_SCRAPELECTRONICSFULL_NAME";
	descriptionShort = "$STR_DZE_ITEM_BULK_SCRAPELECTRONICSFULL_DESC";

	class ItemActions {
		class CreateMags {
			text = "$STR_EPOCH_ACTIONS_OPEN";
			script = "spawn player_loadCrate;";
			output[] = {"DZE_Item_Elec_ScrapElectronics",12,"magazine"};
		};
	};
};
class DZE_Item_Bulk_StringFull: DZE_Item_Bulk_Base {
	displayName = "$STR_DZE_ITEM_BULK_STRINGFULL_NAME";
	descriptionShort = "$STR_DZE_ITEM_BULK_STRINGFULL_DESC";

	class ItemActions {
		class CreateMags {
			text = "$STR_EPOCH_ACTIONS_OPEN";
			script = "spawn player_loadCrate;";
			output[] = {"DZE_Item_Tex_String",12,"magazine"};
		};
	};
};
class DZE_Item_Bulk_ChemBlueFull: DZE_Item_Bulk_Base {
	displayName = "$STR_DZE_ITEM_BULK_CHEMBLUEFULL_NAME";
	descriptionShort = "$STR_DZE_ITEM_BULK_CHEMBLUEFULL_DESC";

	class ItemActions {
		class CreateMags {
			text = "$STR_EPOCH_ACTIONS_OPEN";
			script = "spawn player_loadCrate;";
			output[] = {"DZE_Item_Flares_ChemBlue",12,"magazine"};
		};
	};
};
class DZE_Item_Bulk_ChemGreenFull: DZE_Item_Bulk_Base {
	displayName = "$STR_DZE_ITEM_BULK_CHEMGREENFULL_NAME";
	descriptionShort = "$STR_DZE_ITEM_BULK_CHEMGREENFULL_DESC";

	class ItemActions {
		class CreateMags {
			text = "$STR_EPOCH_ACTIONS_OPEN";
			script = "spawn player_loadCrate;";
			output[] = {"DZE_Item_Flares_ChemGreen",12,"magazine"};
		};
	};
};
class DZE_Item_Bulk_ChemRedFull: DZE_Item_Bulk_Base {
	displayName = "$STR_DZE_ITEM_BULK_CHEMREDFULL_NAME";
	descriptionShort = "$STR_DZE_ITEM_BULK_CHEMREDFULL_DESC";

	class ItemActions {
		class CreateMags {
			text = "$STR_EPOCH_ACTIONS_OPEN";
			script = "spawn player_loadCrate;";
			output[] = {"DZE_Item_Flares_ChemRed",12,"magazine"};
		};
	};
};
class DZE_Item_Bulk_RoadFlareFull: DZE_Item_Bulk_Base {
	displayName = "$STR_DZE_ITEM_BULK_ROADFLAREFULL_NAME";
	descriptionShort = "$STR_DZE_ITEM_BULK_ROADFLAREFULL_DESC";

	class ItemActions {
		class CreateMags {
			text = "$STR_EPOCH_ACTIONS_OPEN";
			script = "spawn player_loadCrate;";
			output[] = {"DZE_Item_Flares_RoadFlare",12,"magazine"};
		};
	};
};
class DZE_Item_Bulk_C4ChargeFull: DZE_Item_Bulk_Base {
	displayName = "$STR_DZE_ITEM_BULK_C4CHARGEFULL_NAME";
	descriptionShort = "$STR_DZE_ITEM_BULK_C4CHARGEFULL_DESC";

	class ItemActions {
		class CreateMags {
			text = "$STR_EPOCH_ACTIONS_OPEN";
			script = "spawn player_loadCrate;";
			output[] = {"DZE_Item_Expl_C4Charge",12,"magazine"};
		};
	};
};
class DZE_Item_Bulk_DogTagFull: DZE_Item_Bulk_Base {
	displayName = "$STR_DZE_ITEM_BULK_DOGTAGFULL_NAME";
	descriptionShort = "$STR_DZE_ITEM_BULK_DOGTAGFULL_DESC";

	class ItemActions {
		class CreateMags {
			text = "$STR_EPOCH_ACTIONS_OPEN";
			script = "spawn player_loadCrate;";
			output[] = {"DZE_Item_DogTag",12,"magazine"};
		};
	};
};
class DZE_Item_Bulk_HotwireKitFull: DZE_Item_Bulk_Base {
	displayName = "$STR_DZE_ITEM_BULK_HOTWIREKITFULL_NAME";
	descriptionShort = "$STR_DZE_ITEM_BULK_HOTWIREKITFULL_DESC";

	class ItemActions {
		class CreateMags {
			text = "$STR_EPOCH_ACTIONS_OPEN";
			script = "spawn player_loadCrate;";
			output[] = {"DZE_Item_Misc_HotwireKit",12,"magazine"};
		};
	};
};
class DZE_Item_Bulk_KosmosSmokesFull: DZE_Item_Bulk_Base {
	displayName = "$STR_DZE_ITEM_BULK_KOSMOSSMOKESFULL_NAME";
	descriptionShort = "$STR_DZE_ITEM_BULK_KOSMOSSMOKESFULL_DESC";

	class ItemActions {
		class CreateMags {
			text = "$STR_EPOCH_ACTIONS_OPEN";
			script = "spawn player_loadCrate;";
			output[] = {"DZE_Item_Cig_Kosmos",12,"magazine"};
		};
	};
};
class DZE_Item_Bulk_LightBulbFull: DZE_Item_Bulk_Base {
	displayName = "$STR_DZE_ITEM_BULK_LIGHTBULBFULL_NAME";
	descriptionShort = "$STR_DZE_ITEM_BULK_LIGHTBULBFULL_DESC";

	class ItemActions {
		class CreateMags {
			text = "$STR_EPOCH_ACTIONS_OPEN";
			script = "spawn player_loadCrate;";
			output[] = {"DZE_Item_Elec_LightBulb",12,"magazine"};
		};
	};
};
class DZE_Item_Bulk_MixOilFull: DZE_Item_Bulk_Base {
	displayName = "$STR_DZE_ITEM_BULK_MIXOILFULL_NAME";
	descriptionShort = "$STR_DZE_ITEM_BULK_MIXOILFULL_DESC";

	class ItemActions {
		class CreateMags {
			text = "$STR_EPOCH_ACTIONS_OPEN";
			script = "spawn player_loadCrate;";
			output[] = {"DZE_Item_ChainGas_MixOil",12,"magazine"};
		};
	};
};
class DZE_Item_Bulk_ScrewsFull: DZE_Item_Bulk_Base {
	displayName = "$STR_DZE_ITEM_BULK_SCREWSFULL_NAME";
	descriptionShort = "$STR_DZE_ITEM_BULK_SCREWSFULL_DESC";

	class ItemActions {
		class CreateMags {
			text = "$STR_EPOCH_ACTIONS_OPEN";
			script = "spawn player_loadCrate;";
			output[] = {"DZE_Item_Metal_Screws",12,"magazine"};
		};
	};
};
class DZE_Item_Bulk_GlassFull: DZE_Item_Bulk_Base {
	displayName = "$STR_DZE_ITEM_BULK_GLASSFULL_NAME";
	descriptionShort = "$STR_DZE_ITEM_BULK_GLASSFULL_DESC";

	class ItemActions {
		class CreateMags {
			text = "$STR_EPOCH_ACTIONS_OPEN";
			script = "spawn player_loadCrate;";
			output[] = {"DZE_Item_Parts_Glass",12,"magazine"};
		};
	};
};
class DZE_Item_Bulk_WheelFull: DZE_Item_Bulk_Base {
	displayName = "$STR_DZE_ITEM_BULK_WHEELFULL_NAME";
	descriptionShort = "$STR_DZE_ITEM_BULK_WHEELFULL_DESC";

	class ItemActions {
		class CreateMags {
			text = "$STR_EPOCH_ACTIONS_OPEN";
			script = "spawn player_loadCrate;";
			output[] = {"DZE_Item_Parts_Wheel",12,"magazine"};
		};
	};
};
class DZE_Item_Bulk_PipeBombFull: DZE_Item_Bulk_Base {
	displayName = "$STR_DZE_ITEM_BULK_PIPEBOMBFULL_NAME";
	descriptionShort = "$STR_DZE_ITEM_BULK_PIPEBOMBFULL_DESC";

	class ItemActions {
		class CreateMags {
			text = "$STR_EPOCH_ACTIONS_OPEN";
			script = "spawn player_loadCrate;";
			output[] = {"DZE_Item_Expl_PipeBomb",12,"magazine"};
		};
	};
};

//Planting
class DZE_Item_Bulk_FertilizerFull: DZE_Item_Bulk_Base {
	displayName = "$STR_DZE_ITEM_BULK_FERTILIZERFULL_NAME";
	descriptionShort = "$STR_DZE_ITEM_BULK_FERTILIZERFULL_DESC";

	class ItemActions {
		class CreateMags {
			text = "$STR_EPOCH_ACTIONS_OPEN";
			script = "spawn player_loadCrate;";
			output[] = {"DZE_Item_Farm_Fertilizer",12,"magazine"};
		};
	};
};
class DZE_Item_Bulk_KiloBlackTeaFull: DZE_Item_Bulk_Base {
	displayName = "$STR_DZE_ITEM_BULK_KILOBLACKTEAFULL_NAME";
	descriptionShort = "$STR_DZE_ITEM_BULK_KILOBLACKTEAFULL_DESC";

	class ItemActions {
		class CreateMags {
			text = "$STR_EPOCH_ACTIONS_OPEN";
			script = "spawn player_loadCrate;";
			output[] = {"DZE_Item_Farm_KiloBlackTea",12,"magazine"};
		};
	};
};
class DZE_Item_Bulk_KiloHempFull: DZE_Item_Bulk_Base {
	displayName = "$STR_DZE_ITEM_BULK_KILOHEMPFULL_NAME";
	descriptionShort = "$STR_DZE_ITEM_BULK_KILOHEMPFULL_DESC";

	class ItemActions {
		class CreateMags {
			text = "$STR_EPOCH_ACTIONS_OPEN";
			script = "spawn player_loadCrate;";
			output[] = {"DZE_Item_Farm_KiloHemp",12,"magazine"};
		};
	};
};
class DZE_Item_Bulk_KiloTobaccoFull: DZE_Item_Bulk_Base {
	displayName = "$STR_DZE_ITEM_BULK_KILOTOBACCOFULL_NAME";
	descriptionShort = "$STR_DZE_ITEM_BULK_KILOTOBACCOFULL_DESC";

	class ItemActions {
		class CreateMags {
			text = "$STR_EPOCH_ACTIONS_OPEN";
			script = "spawn player_loadCrate;";
			output[] = {"DZE_Item_Farm_KiloTobacco",12,"magazine"};
		};
	};
};

//Animal Craftables
class DZE_Item_Bulk_AnimalSkinFull: DZE_Item_Bulk_Base {
	displayName = "$STR_DZE_ITEM_BULK_ANIMALSKINFULL_NAME";
	descriptionShort = "$STR_DZE_ITEM_BULK_ANIMALSKINFULL_DESC";

	class ItemActions {
		class CreateMags {
			text = "$STR_EPOCH_ACTIONS_OPEN";
			script = "spawn player_loadCrate;";
			output[] = {"DZE_Item_Hide_AnimalSkin",12,"magazine"};
		};
	};
};
class DZE_Item_Bulk_SkinRabbitFull: DZE_Item_Bulk_Base {
	displayName = "$STR_DZE_ITEM_BULK_SKINRABBITFULL_NAME";
	descriptionShort = "$STR_DZE_ITEM_BULK_SKINRABBITFULL_DESC";

	class ItemActions {
		class CreateMags {
			text = "$STR_EPOCH_ACTIONS_OPEN";
			script = "spawn player_loadCrate;";
			output[] = {"DZE_Item_Hide_Rabbit",12,"magazine"};
		};
	};
};
class DZE_Item_Bulk_SkinCowFull: DZE_Item_Bulk_Base {
	displayName = "$STR_DZE_ITEM_BULK_SKINCOWFULL_NAME";
	descriptionShort = "$STR_DZE_ITEM_BULK_SKINCOWFULL_DESC";

	class ItemActions {
		class CreateMags {
			text = "$STR_EPOCH_ACTIONS_OPEN";
			script = "spawn player_loadCrate;";
			output[] = {"DZE_Item_Hide_Cow",12,"magazine"};
		};
	};
};
class DZE_Item_Bulk_SkinGoatFull: DZE_Item_Bulk_Base {
	displayName = "$STR_DZE_ITEM_BULK_SKINGOATFULL_NAME";
	descriptionShort = "$STR_DZE_ITEM_BULK_SKINGOATFULL_DESC";

	class ItemActions {
		class CreateMags {
			text = "$STR_EPOCH_ACTIONS_OPEN";
			script = "spawn player_loadCrate;";
			output[] = {"DZE_Item_Hide_Goat",12,"magazine"};
		};
	};
};
class DZE_Item_Bulk_SkinBoarFull: DZE_Item_Bulk_Base {
	displayName = "$STR_DZE_ITEM_BULK_SKINBOARFULL_NAME";
	descriptionShort = "$STR_DZE_ITEM_BULK_SKINBOARFULL_DESC";

	class ItemActions {
		class CreateMags {
			text = "$STR_EPOCH_ACTIONS_OPEN";
			script = "spawn player_loadCrate;";
			output[] = {"DZE_Item_Hide_Boar",12,"magazine"};
		};
	};
};
class DZE_Item_Bulk_SkinDogFull: DZE_Item_Bulk_Base {
	displayName = "$STR_DZE_ITEM_BULK_SKINDOGFULL_NAME";
	descriptionShort = "$STR_DZE_ITEM_BULK_SKINDOGFULL_DESC";

	class ItemActions {
		class CreateMags {
			text = "$STR_EPOCH_ACTIONS_OPEN";
			script = "spawn player_loadCrate;";
			output[] = {"DZE_Item_Hide_Dog",12,"magazine"};
		};
	};
};
class DZE_Item_Bulk_SkinSheepFull: DZE_Item_Bulk_Base {
	displayName = "$STR_DZE_ITEM_BULK_SKINSHEEPFULL_NAME";
	descriptionShort = "$STR_DZE_ITEM_BULK_SKINSHEEPFULL_DESC";

	class ItemActions {
		class CreateMags {
			text = "$STR_EPOCH_ACTIONS_OPEN";
			script = "spawn player_loadCrate;";
			output[] = {"DZE_Item_Hide_Sheep",12,"magazine"};
		};
	};
};
class DZE_Item_Bulk_WoolFull: DZE_Item_Bulk_Base {
	displayName = "$STR_DZE_ITEM_BULK_WOOLFULL_NAME";
	descriptionShort = "$STR_DZE_ITEM_BULK_WOOLFULL_DESC";

	class ItemActions {
		class CreateMags {
			text = "$STR_EPOCH_ACTIONS_OPEN";
			script = "spawn player_loadCrate;";
			output[] = {"DZE_Item_Hide_Wool",12,"magazine"};
		};
	};
};
class DZE_Item_Bulk_LeatherFull: DZE_Item_Bulk_Base {
	displayName = "$STR_DZE_ITEM_BULK_LEATHERFULL_NAME";
	descriptionShort = "$STR_DZE_ITEM_BULK_LEATHERFULL_DESC";

	class ItemActions {
		class CreateMags {
			text = "$STR_EPOCH_ACTIONS_OPEN";
			script = "spawn player_loadCrate;";
			output[] = {"DZE_Item_Hide_Leather",12,"magazine"};
		};
	};
};

// Ammo
class DZE_Item_Bulk_17Rnd_9x19_Glock17: DZE_Item_Bulk_Base {
	displayName = "$STR_DZE_ITEM_BULK_17RND_9X19_GLOCK17_NAME";
	descriptionShort = "$STR_DZE_ITEM_BULK_17RND_9X19_GLOCK17_DESC";

	class ItemActions {
		class CreateMags {
			text = "$STR_EPOCH_ACTIONS_OPEN";
			script = "spawn player_loadCrate;";
			output[] = {"DZE_Mag_17Rnd_9x19_Glock17",12,"magazine"};
		};
	};
};
class DZE_Item_Bulk_15Rnd_9x19_M9SD: DZE_Item_Bulk_Base {
	displayName = "$STR_DZE_ITEM_BULK_15RND_9X19_M9SD_NAME";
	descriptionShort = "$STR_DZE_ITEM_BULK_15RND_9X19_M9SD_DESC";

	class ItemActions {
		class CreateMags {
			text = "$STR_EPOCH_ACTIONS_OPEN";
			script = "spawn player_loadCrate;";
			output[] = {"DZE_Mag_15Rnd_9x19_M9_SD",12,"magazine"};
		};
	};
};
class DZE_Item_Bulk_30Rnd_9x19_MP5SD: DZE_Item_Bulk_Base {
	displayName = "$STR_DZE_ITEM_BULK_30RND_9X19_MP5SD_NAME";
	descriptionShort = "$STR_DZE_ITEM_BULK_30RND_9X19_MP5SD_DESC";

	class ItemActions {
		class CreateMags {
			text = "$STR_EPOCH_ACTIONS_OPEN";
			script = "spawn player_loadCrate;";
			output[] = {"DZE_Mag_30Rnd_9x19_MP5_SD",12,"magazine"};
		};
	};
};
class DZE_Item_Bulk_30Rnd_556x45_StanagSD: DZE_Item_Bulk_Base {
	displayName = "$STR_DZE_ITEM_BULK_30RND_556X45_STANAGSD_NAME";
	descriptionShort = "$STR_DZE_ITEM_BULK_30RND_556X45_STANAGSD_DESC";

	class ItemActions {
		class CreateMags {
			text = "$STR_EPOCH_ACTIONS_OPEN";
			script = "spawn player_loadCrate;";
			output[] = {"DZE_Mag_30Rnd_556x45_Stanag_SD",12,"magazine"};
		};
	};
};