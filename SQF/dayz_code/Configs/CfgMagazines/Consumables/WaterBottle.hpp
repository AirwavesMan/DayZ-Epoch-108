class DZE_Item_WaterBottle: DZE_Drink_Base {
	scope = 2;
	displayName = "$STR_DZE_ITEM_WATERBOTTLE_NAME";
	descriptionShort = "$STR_DZE_ITEM_WATERBOTTLE_DESC";
	model = "\dayz_equip\models\waterbottle_gear.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_waterbottle10oz_ca.paa";
	consumeOutput = "DZE_Item_WaterBottle_Unfilled";
	containerEmpty = "DZE_Item_WaterBottle_Unfilled";
	Nutrition[] = {0,0,1000,0};
	infectionChance = 0.3;
	class ItemActions : ItemActions {
		class Consume : Consume	{};

		class Empty {
			text = "$STR_EQUIP_NAME_13_EMPTY";
			script = "spawn player_emptyContainer";
		};
	};
	wateroz = 10; //Custom Epoch value
};

class DZE_Item_WaterBottle_Infected: DZE_Item_WaterBottle {
	displayName = "$STR_DZE_ITEM_WATERBOTTLE_INFECTED_NAME";
	descriptionShort = "$STR_DZE_ITEM_WATERBOTTLE_INFECTED_DESC";
	infectionChance = 1;
};

class DZE_Item_WaterBottle_Safe: DZE_Item_WaterBottle {
	displayName = "$STR_DZE_ITEM_WATERBOTTLE_SAFE_NAME";
	descriptionShort = "$STR_DZE_ITEM_WATERBOTTLE_SAFE_DESC";
	infectionChance = 0;
};

class DZE_Item_WaterBottle_Boiled: DZE_Item_WaterBottle {
	displayName = "$STR_DZE_ITEM_WATERBOTTLE_BOILED_NAME";
	descriptionShort = "$STR_DZE_ITEM_WATERBOTTLE_BOILED_DESC";
	infectionChance = 0;
	class ItemActions {
		class Consume {
			text = "$STR_ACTIONS_DRINK2";
			script = "spawn player_consume";
		};
		class Crafting {
			text = "$STR_CRAFTING_HERBALDRINK";
			script = ";['Crafting','CfgMagazines', _id] spawn player_craftItem;";
			neednearby[] = {};
			requiretools[] = {};
			output[] = {{"DZE_Item_WaterBottle_Herbal",1}};
			input[] = {{"DZE_Item_Medi_Herb_Box",1},{"DZE_Item_WaterBottle_Boiled",1}};
		};
		class Empty {
			text = "$STR_EQUIP_NAME_13_EMPTY";
			script = "spawn player_emptyContainer";
		};
	};
 };

class DZE_Item_WaterBottle_Herbal: DZE_Item_WaterBottle {
	displayName = "$STR_DZE_ITEM_WATERBOTTLE_HERBAL_NAME";
	descriptionShort = "$STR_DZE_ITEM_WATERBOTTLE_HERBAL_DESC";
	infectionChance = -0.5;
};

class DZE_Item_WaterBottle_Unfilled: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_WATERBOTTLE_UNFILLED_NAME";
	descriptionShort = "$STR_DZE_ITEM_WATERBOTTLE_UNFILLED_DESC";
	model = "\dayz_equip\models\waterbottle_gear.p3d";
	picture = "\dayz_equip\textures\equip_waterbottle_empty_ca.paa";
	containerWater = "DZE_Item_WaterBottle";
	containerWaterSafe = "DZE_Item_WaterBottle_Safe";
	containerWaterInfected = "DZE_Item_WaterBottle_Infected";
	count = 1;
	type = 256;
	class ItemActions {
		class Fill {
			text = "$STR_ACTIONS_FILL_W";
			script = "spawn player_fillWater;";
		};
	};
};

class DZE_Item_WaterBottle_Dmg: CA_Magazine { //We don't have a damaged canteen image/model , so the regular bottle image is used for now
	scope = 2;
	displayName = "$STR_DZE_ITEM_WATERBOTTLE_DMG_NAME";
	descriptionShort = "$STR_DZE_ITEM_WATERBOTTLE_DMG_DESC";
	model = "\dayz_equip\models\waterbottle_gear.p3d";
	picture = "\dayz_equip\textures\equip_waterbottle_empty_ca.paa";
	sfx = "bandage";
	count = 1;
	type = 256;
	class ItemActions {
		class Crafting {
			text = "$STR_ACTIONS_FIX_W";
			script = ";['Crafting','CfgMagazines', _id] spawn player_craftItem;";
			neednearby[] = {};
			requiretools[] = {};
			output[] = {{"DZE_Item_WaterBottle_Unfilled",1}};
			input[] = {{"DZE_Item_WaterBottle_Dmg",1},{"DZE_Item_Plastic_Duct_Tape",1}};
		};
	};
};

class DZE_Item_WaterBottle_1oz: DZE_Item_WaterBottle {
	displayName = "$STR_DZE_ITEM_WATERBOTTLE_1OZ_NAME";
	descriptionShort = "$STR_DZE_ITEM_WATERBOTTLE_1OZ_DESC";
	picture = "\z\addons\dayz_epoch\pictures\equip_waterbottle_1oz_ca.paa";
	containerWater = "DZE_Item_WaterBottle";
	containerWaterSafe = "DZE_Item_WaterBottle_Safe";
	containerWaterInfected = "DZE_Item_WaterBottle_Infected";
	consumeOutput = "DZE_Item_WaterBottle_Unfilled";
	containerEmpty = "DZE_Item_WaterBottle_Unfilled";
	wateroz = 1;
	Nutrition[] = {0,0,100,0};
	infectionChance = 0.03;
	class ItemActions {
		class Consume {
			text = "$STR_ACTIONS_DRINK2";
			script = "spawn player_consume";
		};
		class Empty {
			text = "$STR_EQUIP_NAME_13_EMPTY";
			script = "spawn player_emptyContainer";
		};
		class Fill {
			text = "$STR_ACTIONS_FILL_W";
			script = "spawn player_fillWater;";
		};
	};
};
class DZE_Item_WaterBottle_2oz: DZE_Item_WaterBottle {
	displayName = "$STR_DZE_ITEM_WATERBOTTLE_2OZ_NAME";
	descriptionShort = "$STR_DZE_ITEM_WATERBOTTLE_2OZ_DESC";
	picture = "\z\addons\dayz_epoch\pictures\equip_waterbottle_2oz_ca.paa";
	containerWater = "DZE_Item_WaterBottle";
	containerWaterSafe = "DZE_Item_WaterBottle_Safe";
	containerWaterInfected = "DZE_Item_WaterBottle_Infected";
	consumeOutput = "DZE_Item_WaterBottle_Unfilled";
	containerEmpty = "DZE_Item_WaterBottle_Unfilled";
	wateroz = 2;
	Nutrition[] = {0,0,200,0};
	infectionChance = 0.06;
	class ItemActions {
		class Consume {
			text = "$STR_ACTIONS_DRINK2";
			script = "spawn player_consume";
		};
		class Empty {
			text = "$STR_EQUIP_NAME_13_EMPTY";
			script = "spawn player_emptyContainer";
		};
		class Fill {
			text = "$STR_ACTIONS_FILL_W";
			script = "spawn player_fillWater;";
		};
	};

};
class DZE_Item_WaterBottle_3oz: DZE_Item_WaterBottle {
	displayName = "$STR_DZE_ITEM_WATERBOTTLE_3OZ_NAME";
	descriptionShort = "$STR_DZE_ITEM_WATERBOTTLE_3OZ_DESC";
	picture = "\z\addons\dayz_epoch\pictures\equip_waterbottle_3oz_ca.paa";
	containerWater = "DZE_Item_WaterBottle";
	containerWaterSafe = "DZE_Item_WaterBottle_Safe";
	containerWaterInfected = "DZE_Item_WaterBottle_Infected";
	consumeOutput = "DZE_Item_WaterBottle_Unfilled";
	containerEmpty = "DZE_Item_WaterBottle_Unfilled";
	wateroz = 3;
	Nutrition[] = {0,0,300,0};
	infectionChance = 0.09;
	class ItemActions {
		class Consume {
			text = "$STR_ACTIONS_DRINK2";
			script = "spawn player_consume";
		};
		class Empty {
			text = "$STR_EQUIP_NAME_13_EMPTY";
			script = "spawn player_emptyContainer";
		};
		class Fill {
			text = "$STR_ACTIONS_FILL_W";
			script = "spawn player_fillWater;";
		};
	};

};
class DZE_Item_WaterBottle_4oz: DZE_Item_WaterBottle {
	displayName = "$STR_DZE_ITEM_WATERBOTTLE_4OZ_NAME";
	descriptionShort = "$STR_DZE_ITEM_WATERBOTTLE_4OZ_DESC";
	picture = "\z\addons\dayz_epoch\pictures\equip_waterbottle_4oz_ca.paa";
	containerWater = "DZE_Item_WaterBottle";
	containerWaterSafe = "DZE_Item_WaterBottle_Safe";
	containerWaterInfected = "DZE_Item_WaterBottle_Infected";
	consumeOutput = "DZE_Item_WaterBottle_Unfilled";
	containerEmpty = "DZE_Item_WaterBottle_Unfilled";
	wateroz = 4;
	Nutrition[] = {0,0,400,0};
	infectionChance = 0.12;
	class ItemActions {
		class Consume {
			text = "$STR_ACTIONS_DRINK2";
			script = "spawn player_consume";
		};
		class Empty {
			text = "$STR_EQUIP_NAME_13_EMPTY";
			script = "spawn player_emptyContainer";
		};
		class Fill {
			text = "$STR_ACTIONS_FILL_W";
			script = "spawn player_fillWater;";
		};
	};

};
class DZE_Item_WaterBottle_5oz: DZE_Item_WaterBottle {
	displayName = "$STR_DZE_ITEM_WATERBOTTLE_5OZ_NAME";
	descriptionShort = "$STR_DZE_ITEM_WATERBOTTLE_5OZ_DESC";
	picture = "\z\addons\dayz_epoch\pictures\equip_waterbottle_5oz_ca.paa";
	containerWater = "DZE_Item_WaterBottle";
	containerWaterSafe = "DZE_Item_WaterBottle_Safe";
	containerWaterInfected = "DZE_Item_WaterBottle_Infected";
	consumeOutput = "DZE_Item_WaterBottle_Unfilled";
	containerEmpty = "DZE_Item_WaterBottle_Unfilled";
	wateroz = 5;
	Nutrition[] = {0,0,500,0};
	infectionChance = 0.15;
	class ItemActions {
		class Consume {
			text = "$STR_ACTIONS_DRINK2";
			script = "spawn player_consume";
		};
		class Empty {
			text = "$STR_EQUIP_NAME_13_EMPTY";
			script = "spawn player_emptyContainer";
		};
		class Fill {
			text = "$STR_ACTIONS_FILL_W";
			script = "spawn player_fillWater;";
		};
	};

};
class DZE_Item_WaterBottle_6oz: DZE_Item_WaterBottle {
	displayName = "$STR_DZE_ITEM_WATERBOTTLE_6OZ_NAME";
	descriptionShort = "$STR_DZE_ITEM_WATERBOTTLE_6OZ_DESC";
	picture = "\z\addons\dayz_epoch\pictures\equip_waterbottle_6oz_ca.paa";
	containerWater = "DZE_Item_WaterBottle";
	containerWaterSafe = "DZE_Item_WaterBottle_Safe";
	containerWaterInfected = "DZE_Item_WaterBottle_Infected";
	consumeOutput = "DZE_Item_WaterBottle_Unfilled";
	containerEmpty = "DZE_Item_WaterBottle_Unfilled";
	wateroz = 6;
	Nutrition[] = {0,0,600,0};
	infectionChance = 0.18;
	class ItemActions {
		class Consume {
			text = "$STR_ACTIONS_DRINK2";
			script = "spawn player_consume";
		};
		class Empty {
			text = "$STR_EQUIP_NAME_13_EMPTY";
			script = "spawn player_emptyContainer";
		};
		class Fill {
			text = "$STR_ACTIONS_FILL_W";
			script = "spawn player_fillWater;";
		};
	};

};
class DZE_Item_WaterBottle_7oz: DZE_Item_WaterBottle {
	displayName = "$STR_DZE_ITEM_WATERBOTTLE_7OZ_NAME";
	descriptionShort = "$STR_DZE_ITEM_WATERBOTTLE_7OZ_DESC";
	picture = "\z\addons\dayz_epoch\pictures\equip_waterbottle_7oz_ca.paa";
	containerWater = "DZE_Item_WaterBottle";
	containerWaterSafe = "DZE_Item_WaterBottle_Safe";
	containerWaterInfected = "DZE_Item_WaterBottle_Infected";
	consumeOutput = "DZE_Item_WaterBottle_Unfilled";
	containerEmpty = "DZE_Item_WaterBottle_Unfilled";
	wateroz = 7;
	Nutrition[] = {0,0,700,0};
	infectionChance = 0.21;
	class ItemActions {
		class Consume {
			text = "$STR_ACTIONS_DRINK2";
			script = "spawn player_consume";
		};
		class Empty {
			text = "$STR_EQUIP_NAME_13_EMPTY";
			script = "spawn player_emptyContainer";
		};
		class Fill {
			text = "$STR_ACTIONS_FILL_W";
			script = "spawn player_fillWater;";
		};
	};
};
class DZE_Item_WaterBottle_8oz: DZE_Item_WaterBottle {
	displayName = "$STR_DZE_ITEM_WATERBOTTLE_8OZ_NAME";
	descriptionShort = "$STR_DZE_ITEM_WATERBOTTLE_8OZ_DESC";
	picture = "\z\addons\dayz_epoch\pictures\equip_waterbottle_8oz_ca.paa";
	containerWater = "DZE_Item_WaterBottle";
	containerWaterSafe = "DZE_Item_WaterBottle_Safe";
	containerWaterInfected = "DZE_Item_WaterBottle_Infected";
	consumeOutput = "DZE_Item_WaterBottle_Unfilled";
	containerEmpty = "DZE_Item_WaterBottle_Unfilled";
	wateroz = 8;
	Nutrition[] = {0,0,800,0};
	infectionChance = 0.24;
	class ItemActions {
		class Consume {
			text = "$STR_ACTIONS_DRINK2";
			script = "spawn player_consume";
		};
		class Empty {
			text = "$STR_EQUIP_NAME_13_EMPTY";
			script = "spawn player_emptyContainer";
		};
		class Fill {
			text = "$STR_ACTIONS_FILL_W";
			script = "spawn player_fillWater;";
		};
	};

};
class DZE_Item_WaterBottle_9oz: DZE_Item_WaterBottle {
	displayName = "$STR_DZE_ITEM_WATERBOTTLE_9OZ_NAME";
	descriptionShort = "$STR_DZE_ITEM_WATERBOTTLE_9OZ_DESC";
	picture = "\z\addons\dayz_epoch\pictures\equip_waterbottle_9oz_ca.paa";
	containerWater = "DZE_Item_WaterBottle";
	containerWaterSafe = "DZE_Item_WaterBottle_Safe";
	containerWaterInfected = "DZE_Item_WaterBottle_Infected";
	consumeOutput = "DZE_Item_WaterBottle_Unfilled";
	containerEmpty = "DZE_Item_WaterBottle_Unfilled";
	wateroz = 9;
	Nutrition[] = {0,0,900,0};
	infectionChance = 0.27;
	class ItemActions {
		class Consume {
			text = "$STR_ACTIONS_DRINK2";
			script = "spawn player_consume";
		};
		class Empty {
			text = "$STR_EQUIP_NAME_13_EMPTY";
			script = "spawn player_emptyContainer";
		};
		class Fill {
			text = "$STR_ACTIONS_FILL_W";
			script = "spawn player_fillWater;";
		};
	};
};

//inherit from DZE_Item_WaterBottle because that's how the crafting script checks required input
class DZE_Item_WaterBottle_1ozBoiled: DZE_Item_WaterBottle {
	displayName = "$STR_DZE_ITEM_WATERBOTTLE_1OZBOILED_NAME";
	descriptionShort = "$STR_DZE_ITEM_WATERBOTTLE_1OZBOILED_DESC";
	picture = "\z\addons\dayz_epoch\pictures\equip_waterbottle_1oz_ca.paa";
	containerWater = "DZE_Item_WaterBottle";
	containerWaterSafe = "DZE_Item_WaterBottle_Safe";
	containerWaterInfected = "DZE_Item_WaterBottle_Infected";
	consumeOutput = "DZE_Item_WaterBottle_Unfilled";
	containerEmpty = "DZE_Item_WaterBottle_Unfilled";
	infectionChance = 0;
	wateroz = 1;
	Nutrition[] = {0,0,100,0};
	class ItemActions {
		class Consume {
			text = "$STR_ACTIONS_DRINK2";
			script = "spawn player_consume";
		};
		class Empty {
			text = "$STR_EQUIP_NAME_13_EMPTY";
			script = "spawn player_emptyContainer";
		};
		class Fill {
			text = "$STR_ACTIONS_FILL_W";
			script = "spawn player_fillWater;";
		};
	};
};
class DZE_Item_WaterBottle_2ozBoiled: DZE_Item_WaterBottle {
	displayName = "$STR_DZE_ITEM_WATERBOTTLE_2OZBOILED_NAME";
	descriptionShort = "$STR_DZE_ITEM_WATERBOTTLE_2OZBOILED_DESC";
	picture = "\z\addons\dayz_epoch\pictures\equip_waterbottle_2oz_ca.paa";
	containerWater = "DZE_Item_WaterBottle";
	containerWaterSafe = "DZE_Item_WaterBottle_Safe";
	containerWaterInfected = "DZE_Item_WaterBottle_Infected";
	consumeOutput = "DZE_Item_WaterBottle_Unfilled";
	containerEmpty = "DZE_Item_WaterBottle_Unfilled";
	infectionChance = 0;
	wateroz = 2;
	Nutrition[] = {0,0,200,0};
	class ItemActions {
		class Consume {
			text = "$STR_ACTIONS_DRINK2";
			script = "spawn player_consume";
		};
		class Empty {
			text = "$STR_EQUIP_NAME_13_EMPTY";
			script = "spawn player_emptyContainer";
		};
		class Fill {
			text = "$STR_ACTIONS_FILL_W";
			script = "spawn player_fillWater;";
		};
	};
};
class DZE_Item_WaterBottle_3ozBoiled: DZE_Item_WaterBottle {
	displayName = "$STR_DZE_ITEM_WATERBOTTLE_3OZBOILED_NAME";
	descriptionShort = "$STR_DZE_ITEM_WATERBOTTLE_3OZBOILED_DESC";
	picture = "\z\addons\dayz_epoch\pictures\equip_waterbottle_3oz_ca.paa";
	containerWater = "DZE_Item_WaterBottle";
	containerWaterSafe = "DZE_Item_WaterBottle_Safe";
	containerWaterInfected = "DZE_Item_WaterBottle_Infected";
	consumeOutput = "DZE_Item_WaterBottle_Unfilled";
	containerEmpty = "DZE_Item_WaterBottle_Unfilled";
	infectionChance = 0;
	wateroz = 3;
	Nutrition[] = {0,0,300,0};
	class ItemActions {
		class Consume {
			text = "$STR_ACTIONS_DRINK2";
			script = "spawn player_consume";
		};
		class Empty {
			text = "$STR_EQUIP_NAME_13_EMPTY";
			script = "spawn player_emptyContainer";
		};
		class Fill {
			text = "$STR_ACTIONS_FILL_W";
			script = "spawn player_fillWater;";
		};
	};
};
class DZE_Item_WaterBottle_4ozBoiled: DZE_Item_WaterBottle {
	displayName = "$STR_DZE_ITEM_WATERBOTTLE_4OZBOILED_NAME";
	descriptionShort = "$STR_DZE_ITEM_WATERBOTTLE_4OZBOILED_DESC";
	picture = "\z\addons\dayz_epoch\pictures\equip_waterbottle_4oz_ca.paa";
	containerWater = "DZE_Item_WaterBottle";
	containerWaterSafe = "DZE_Item_WaterBottle_Safe";
	containerWaterInfected = "DZE_Item_WaterBottle_Infected";
	consumeOutput = "DZE_Item_WaterBottle_Unfilled";
	containerEmpty = "DZE_Item_WaterBottle_Unfilled";
	infectionChance = 0;
	wateroz = 4;
	Nutrition[] = {0,0,400,0};
	class ItemActions {
		class Consume {
			text = "$STR_ACTIONS_DRINK2";
			script = "spawn player_consume";
		};
		class Empty {
			text = "$STR_EQUIP_NAME_13_EMPTY";
			script = "spawn player_emptyContainer";
		};
		class Fill {
			text = "$STR_ACTIONS_FILL_W";
			script = "spawn player_fillWater;";
		};
	};
};
class DZE_Item_WaterBottle_5ozBoiled: DZE_Item_WaterBottle {
	displayName = "$STR_DZE_ITEM_WATERBOTTLE_5OZBOILED_NAME";
	descriptionShort = "$STR_DZE_ITEM_WATERBOTTLE_5OZBOILED_DESC";
	picture = "\z\addons\dayz_epoch\pictures\equip_waterbottle_5oz_ca.paa";
	containerWater = "DZE_Item_WaterBottle";
	containerWaterSafe = "DZE_Item_WaterBottle_Safe";
	containerWaterInfected = "DZE_Item_WaterBottle_Infected";
	consumeOutput = "DZE_Item_WaterBottle_Unfilled";
	containerEmpty = "DZE_Item_WaterBottle_Unfilled";
	infectionChance = 0;
	wateroz = 5;
	Nutrition[] = {0,0,500,0};
	class ItemActions {
		class Consume {
			text = "$STR_ACTIONS_DRINK2";
			script = "spawn player_consume";
		};
		class Empty {
			text = "$STR_EQUIP_NAME_13_EMPTY";
			script = "spawn player_emptyContainer";
		};
		class Fill {
			text = "$STR_ACTIONS_FILL_W";
			script = "spawn player_fillWater;";
		};
	};
};
class DZE_Item_WaterBottle_6ozBoiled: DZE_Item_WaterBottle {
	displayName = "$STR_DZE_ITEM_WATERBOTTLE_6OZBOILED_NAME";
	descriptionShort = "$STR_DZE_ITEM_WATERBOTTLE_6OZBOILED_DESC";
	picture = "\z\addons\dayz_epoch\pictures\equip_waterbottle_6oz_ca.paa";
	containerWater = "DZE_Item_WaterBottle";
	containerWaterSafe = "DZE_Item_WaterBottle_Safe";
	containerWaterInfected = "DZE_Item_WaterBottle_Infected";
	consumeOutput = "DZE_Item_WaterBottle_Unfilled";
	containerEmpty = "DZE_Item_WaterBottle_Unfilled";
	infectionChance = 0;
	wateroz = 6;
	Nutrition[] = {0,0,600,0};
	class ItemActions {
		class Consume {
			text = "$STR_ACTIONS_DRINK2";
			script = "spawn player_consume";
		};
		class Empty {
			text = "$STR_EQUIP_NAME_13_EMPTY";
			script = "spawn player_emptyContainer";
		};
		class Fill {
			text = "$STR_ACTIONS_FILL_W";
			script = "spawn player_fillWater;";
		};
	};
};
class DZE_Item_WaterBottle_7ozBoiled: DZE_Item_WaterBottle {
	displayName = "$STR_DZE_ITEM_WATERBOTTLE_7OZBOILED_NAME";
	descriptionShort = "$STR_DZE_ITEM_WATERBOTTLE_7OZBOILED_DESC";
	picture = "\z\addons\dayz_epoch\pictures\equip_waterbottle_7oz_ca.paa";
	containerWater = "DZE_Item_WaterBottle";
	containerWaterSafe = "DZE_Item_WaterBottle_Safe";
	containerWaterInfected = "DZE_Item_WaterBottle_Infected";
	consumeOutput = "DZE_Item_WaterBottle_Unfilled";
	containerEmpty = "DZE_Item_WaterBottle_Unfilled";
	infectionChance = 0;
	wateroz = 7;
	Nutrition[] = {0,0,700,0};
	class ItemActions {
		class Consume {
			text = "$STR_ACTIONS_DRINK2";
			script = "spawn player_consume";
		};
		class Empty {
			text = "$STR_EQUIP_NAME_13_EMPTY";
			script = "spawn player_emptyContainer";
		};
		class Fill {
			text = "$STR_ACTIONS_FILL_W";
			script = "spawn player_fillWater;";
		};
	};
};
class DZE_Item_WaterBottle_8ozBoiled: DZE_Item_WaterBottle {
	displayName = "$STR_DZE_ITEM_WATERBOTTLE_8OZBOILED_NAME";
	descriptionShort = "$STR_DZE_ITEM_WATERBOTTLE_8OZBOILED_DESC";
	picture = "\z\addons\dayz_epoch\pictures\equip_waterbottle_8oz_ca.paa";
	containerWater = "DZE_Item_WaterBottle";
	containerWaterSafe = "DZE_Item_WaterBottle_Safe";
	containerWaterInfected = "DZE_Item_WaterBottle_Infected";
	consumeOutput = "DZE_Item_WaterBottle_Unfilled";
	containerEmpty = "DZE_Item_WaterBottle_Unfilled";
	infectionChance = 0;
	wateroz = 8;
	Nutrition[] = {0,0,800,0};
	class ItemActions {
		class Consume {
			text = "$STR_ACTIONS_DRINK2";
			script = "spawn player_consume";
		};
		class Empty {
			text = "$STR_EQUIP_NAME_13_EMPTY";
			script = "spawn player_emptyContainer";
		};
		class Fill {
			text = "$STR_ACTIONS_FILL_W";
			script = "spawn player_fillWater;";
		};
	};
};
class DZE_Item_WaterBottle_9ozBoiled: DZE_Item_WaterBottle {
	displayName = "$STR_DZE_ITEM_WATERBOTTLE_9OZBOILED_NAME";
	descriptionShort = "$STR_DZE_ITEM_WATERBOTTLE_9OZBOILED_DESC";
	picture = "\z\addons\dayz_epoch\pictures\equip_waterbottle_9oz_ca.paa";
	containerWater = "DZE_Item_WaterBottle";
	containerWaterSafe = "DZE_Item_WaterBottle_Safe";
	containerWaterInfected = "DZE_Item_WaterBottle_Infected";
	consumeOutput = "DZE_Item_WaterBottle_Unfilled";
	containerEmpty = "DZE_Item_WaterBottle_Unfilled";
	infectionChance = 0;
	wateroz = 9;
	Nutrition[] = {0,0,900,0};
	class ItemActions {
		class Consume {
			text = "$STR_ACTIONS_DRINK2";
			script = "spawn player_consume";
		};
		class Empty {
			text = "$STR_EQUIP_NAME_13_EMPTY";
			script = "spawn player_emptyContainer";
		};
		class Fill {
			text = "$STR_ACTIONS_FILL_W";
			script = "spawn player_fillWater;";
		};
	};
};
class DZE_Item_WaterBottle_Coffee: DZE_Drink_Base {
	scope = 2;
	displayName = "$STR_DZE_ITEM_WATERBOTTLE_COFFEE_NAME";
	descriptionShort = "$STR_DZE_ITEM_WATERBOTTLE_COFFEE_DESC";
	model = "\dayz_equip\models\waterbottle_gear.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_waterbottle10oz_ca.paa";
	consumeOutput = "DZE_Item_WaterBottle_Unfilled";
	containerEmpty = "DZE_Item_WaterBottle_Unfilled";
	Nutrition[] = {50,0,950,0};
	infectionChance = 0;
	class ItemActions : ItemActions {
		class Consume : Consume	{};

		class Empty {
			text = "$STR_EQUIP_NAME_13_EMPTY";
			script = "spawn player_emptyContainer";
		};
	};
};
class DZE_Item_WaterBottle_BlackTea: DZE_Drink_Base {
	scope = 2;
	displayName = "$STR_DZE_ITEM_WATERBOTTLE_BLACKTEA_NAME";
	descriptionShort = "$STR_DZE_ITEM_WATERBOTTLE_BLACKTEA_DESC";
	model = "\dayz_equip\models\waterbottle_gear.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_waterbottle10oz_ca.paa";
	consumeOutput = "DZE_Item_WaterBottle_Unfilled";
	containerEmpty = "DZE_Item_WaterBottle_Unfilled";
	Nutrition[] = {90,0,900,0};
	infectionChance = 0;
	class ItemActions : ItemActions {
		class Consume : Consume	{};

		class Empty {
			text = "$STR_EQUIP_NAME_13_EMPTY";
			script = "spawn player_emptyContainer";
		};
	};
};
class DZE_Item_WaterBottle_Frozen: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_WATERBOTTLE_FROZEN_NAME";
	descriptionShort = "$STR_DZE_ITEM_WATERBOTTLE_FROZEN_DESC";
	model = "\dayz_equip\models\waterbottle_gear.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_waterbottle10oz_ca.paa";
	count = 1;
	type = 256;
};