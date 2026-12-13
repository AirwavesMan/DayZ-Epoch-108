class DZE_Item_Gems_Topaz: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_GEMS_TOPAZ_NAME";
	descriptionShort = "$STR_DZE_ITEM_GEMS_TOPAZ_DESC";
	model = "\z\addons\dayz_epoch\models\topaz.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_topaz_CA.paa";
	count = 1;
	type = 256;
};

class DZE_Item_Gems_Obsidian: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_GEMS_OBSIDIAN_NAME";
	descriptionShort = "$STR_DZE_ITEM_GEMS_OBSIDIAN_DESC";
	model = "\z\addons\dayz_epoch\models\obsidian.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_obsidian_CA.paa";
	count = 1;
	type = 256;
};

class DZE_Item_Gems_Sapphire: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_GEMS_SAPPHIRE_NAME";
	descriptionShort = "$STR_DZE_ITEM_GEMS_SAPPHIRE_DESC";
	model = "\z\addons\dayz_epoch\models\sapphire.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_sapphire_CA.paa";
	count = 1;
	type = 256;
};

class DZE_Item_Gems_Amethyst: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_GEMS_AMETHYST_NAME";
	descriptionShort = "$STR_DZE_ITEM_GEMS_AMETHYST_DESC";
	model = "\z\addons\dayz_epoch\models\amethyst.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_amethyst_CA.paa";
	count = 1;
	type = 256;
};

class DZE_Item_Gems_Emerald: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_GEMS_EMERALD_NAME";
	descriptionShort = "$STR_DZE_ITEM_GEMS_EMERALD_DESC";
	model = "\z\addons\dayz_epoch\models\emerald.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_emerald_CA.paa";
	count = 1;
	type = 256;
};

class DZE_Item_Gems_Citrine: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_GEMS_CITRINE_NAME";
	descriptionShort = "$STR_DZE_ITEM_GEMS_CITRINE_DESC";
	model = "\z\addons\dayz_epoch\models\citrine.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_citrine_CA.paa";
	count = 1;
	type = 256;
};

class DZE_Item_Gems_Ruby: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_GEMS_RUBY_NAME";
	descriptionShort = "$STR_DZE_ITEM_GEMS_RUBY_DESC";
	model = "\z\addons\dayz_epoch\models\ruby.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_ruby_CA.paa";
	count = 1;
	type = 256;
};

class DZE_Item_Gems_Suitcase_Empty: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_GEMS_SUITCASE_EMPTY_NAME";
	descriptionShort = "$STR_DZE_ITEM_GEMS_SUITCASE_EMPTY_DESC";
	model = "\CA\misc3\briefcase";
	picture = "\dayz_epoch_c\icons\equipment\Suitcase.paa";
	count = 1;
	type = 256;
	class ItemActions {
		class Crafting {
			text = "$STR_EPOCH_PLAYER_PACK_TOPAZ";
			script = ";['Crafting','CfgMagazines', _id] spawn player_craftItem;";
			neednearby[] = {};
			requiretools[] = {};
			output[] = {{"DZE_Item_Gems_Suitcase_Topaz",1}};
			input[] = {{"DZE_Item_Gems_Suitcase_Empty",1},{"DZE_Item_Gems_Topaz",10}};
		};
		class Crafting1 {
			text = "$STR_EPOCH_PLAYER_PACK_OBSIDIAN";
			script = ";['Crafting1','CfgMagazines', _id] spawn player_craftItem;";
			neednearby[] = {};
			requiretools[] = {};
			output[] = {{"DZE_Item_Gems_Suitcase_Obsidian",1}};
			input[] = {{"DZE_Item_Gems_Suitcase_Empty",1},{"DZE_Item_Gems_Obsidian",10}};
		};
		class Crafting2 {
			text = "$STR_EPOCH_PLAYER_PACK_SAPPHIRE";
			script = ";['Crafting2','CfgMagazines', _id] spawn player_craftItem;";
			neednearby[] = {};
			requiretools[] = {};
			output[] = {{"DZE_Item_Gems_Suitcase_Sapphire",1}};
			input[] = {{"DZE_Item_Gems_Suitcase_Empty",1},{"DZE_Item_Gems_Sapphire",10}};
		};
		class Crafting3 {
			text = "$STR_EPOCH_PLAYER_PACK_AMETHYST";
			script = ";['Crafting3','CfgMagazines', _id] spawn player_craftItem;";
			neednearby[] = {};
			requiretools[] = {};
			output[] = {{"DZE_Item_Gems_Suitcase_Amethyst",1}};
			input[] = {{"DZE_Item_Gems_Suitcase_Empty",1},{"DZE_Item_Gems_Amethyst",10}};
		};
		class Crafting4 {
			text = "$STR_EPOCH_PLAYER_PACK_EMERALD";
			script = ";['Crafting4','CfgMagazines', _id] spawn player_craftItem;";
			neednearby[] = {};
			requiretools[] = {};
			output[] = {{"DZE_Item_Gems_Suitcase_Emerald",1}};
			input[] = {{"DZE_Item_Gems_Suitcase_Empty",1},{"DZE_Item_Gems_Emerald",10}};
		};
		class Crafting5 {
			text = "$STR_EPOCH_PLAYER_PACK_CITRINE";
			script = ";['Crafting5','CfgMagazines', _id] spawn player_craftItem;";
			neednearby[] = {};
			requiretools[] = {};
			output[] = {{"DZE_Item_Gems_Suitcase_Citrine",1}};
			input[] = {{"DZE_Item_Gems_Suitcase_Empty",1},{"DZE_Item_Gems_Citrine",10}};
		};
		class Crafting6 {
			text = "$STR_EPOCH_PLAYER_PACK_RUBY";
			script = ";['Crafting6','CfgMagazines', _id] spawn player_craftItem;";
			neednearby[] = {};
			requiretools[] = {};
			output[] = {{"DZE_Item_Gems_Suitcase_Ruby",1}};
			input[] = {{"DZE_Item_Gems_Suitcase_Empty",1},{"DZE_Item_Gems_Ruby",10}};
		};
		class Crafting7 {
			text = "$STR_EPOCH_PLAYER_PACK_ALL";
			script = ";['Crafting7','CfgMagazines', _id] spawn player_craftItem;";
			neednearby[] = {};
			requiretools[] = {};
			output[] = {{"DZE_Item_Gems_Suitcase_All",1}};
			input[] = {{"DZE_Item_Gems_Suitcase_Empty",1},{"DZE_Item_Gems_Topaz",1},{"DZE_Item_Gems_Obsidian",1},{"DZE_Item_Gems_Sapphire",1},{"DZE_Item_Gems_Amethyst",1},{"DZE_Item_Gems_Emerald",1},{"DZE_Item_Gems_Citrine",1},{"DZE_Item_Gems_Ruby",1}};
		};
	};
};

class DZE_Item_Gems_Suitcase_Topaz: DZE_Item_Gems_Suitcase_Empty {
	displayName = "$STR_DZE_ITEM_GEMS_SUITCASE_TOPAZ_NAME";
	descriptionShort = "$STR_DZE_ITEM_GEMS_SUITCASE_TOPAZ_DESC";
	class ItemActions {
		class Crafting {
			text = "$STR_EPOCH_PLAYER_251";
			script = ";['Crafting','CfgMagazines', _id] spawn player_craftItem;";
			neednearby[] = {};
			requiretools[] = {};
			output[] = {{"DZE_Item_Gems_Suitcase_Empty",1},{"DZE_Item_Gems_Topaz",10}};
			input[] = {{"DZE_Item_Gems_Suitcase_Topaz",1}};
		};
	};
};

class DZE_Item_Gems_Suitcase_Obsidian: DZE_Item_Gems_Suitcase_Empty {
	displayName = "$STR_DZE_ITEM_GEMS_SUITCASE_OBSIDIAN_NAME";
	descriptionShort = "$STR_DZE_ITEM_GEMS_SUITCASE_OBSIDIAN_DESC";
	class ItemActions {
		class Crafting {
			text = "$STR_EPOCH_PLAYER_251";
			script = ";['Crafting','CfgMagazines', _id] spawn player_craftItem;";
			neednearby[] = {};
			requiretools[] = {};
			output[] = {{"DZE_Item_Gems_Suitcase_Empty",1},{"DZE_Item_Gems_Obsidian",10}};
			input[] = {{"DZE_Item_Gems_Suitcase_Obsidian",1}};
		};
	};
};

class DZE_Item_Gems_Suitcase_Sapphire: DZE_Item_Gems_Suitcase_Empty {
	displayName = "$STR_DZE_ITEM_GEMS_SUITCASE_SAPPHIRE_NAME";
	descriptionShort = "$STR_DZE_ITEM_GEMS_SUITCASE_SAPPHIRE_DESC";
	class ItemActions {
		class Crafting {
			text = "$STR_EPOCH_PLAYER_251";
			script = ";['Crafting','CfgMagazines', _id] spawn player_craftItem;";
			neednearby[] = {};
			requiretools[] = {};
			output[] = {{"DZE_Item_Gems_Suitcase_Empty",1},{"DZE_Item_Gems_Sapphire",10}};
			input[] = {{"DZE_Item_Gems_Suitcase_Sapphire",1}};
		};
	};
};

class DZE_Item_Gems_Suitcase_Amethyst: DZE_Item_Gems_Suitcase_Empty {
	displayName = "$STR_DZE_ITEM_GEMS_SUITCASE_AMETHYST_NAME";
	descriptionShort = "$STR_DZE_ITEM_GEMS_SUITCASE_AMETHYST_DESC";
	class ItemActions {
		class Crafting {
			text = "$STR_EPOCH_PLAYER_251";
			script = ";['Crafting','CfgMagazines', _id] spawn player_craftItem;";
			neednearby[] = {};
			requiretools[] = {};
			output[] = {{"DZE_Item_Gems_Suitcase_Empty",1},{"DZE_Item_Gems_Amethyst",10}};
			input[] = {{"DZE_Item_Gems_Suitcase_Amethyst",1}};
		};
	};
};

class DZE_Item_Gems_Suitcase_Emerald: DZE_Item_Gems_Suitcase_Empty {
	displayName = "$STR_DZE_ITEM_GEMS_SUITCASE_EMERALD_NAME";
	descriptionShort = "$STR_DZE_ITEM_GEMS_SUITCASE_EMERALD_DESC";
	class ItemActions {
		class Crafting {
			text = "$STR_EPOCH_PLAYER_251";
			script = ";['Crafting','CfgMagazines', _id] spawn player_craftItem;";
			neednearby[] = {};
			requiretools[] = {};
			output[] = {{"DZE_Item_Gems_Suitcase_Empty",1},{"DZE_Item_Gems_Emerald",10}};
			input[] = {{"DZE_Item_Gems_Suitcase_Emerald",1}};
		};
	};
};

class DZE_Item_Gems_Suitcase_Citrine: DZE_Item_Gems_Suitcase_Empty {
	displayName = "$STR_DZE_ITEM_GEMS_SUITCASE_CITRINE_NAME";
	descriptionShort = "$STR_DZE_ITEM_GEMS_SUITCASE_CITRINE_DESC";
	class ItemActions {
		class Crafting {
			text = "$STR_EPOCH_PLAYER_251";
			script = ";['Crafting','CfgMagazines', _id] spawn player_craftItem;";
			neednearby[] = {};
			requiretools[] = {};
			output[] = {{"DZE_Item_Gems_Suitcase_Empty",1},{"DZE_Item_Gems_Citrine",10}};
			input[] = {{"DZE_Item_Gems_Suitcase_Citrine",1}};
		};
	};
};

class DZE_Item_Gems_Suitcase_Ruby: DZE_Item_Gems_Suitcase_Empty {
	displayName = "$STR_DZE_ITEM_GEMS_SUITCASE_RUBY_NAME";
	descriptionShort = "$STR_DZE_ITEM_GEMS_SUITCASE_RUBY_DESC";
	class ItemActions {
		class Crafting {
			text = "$STR_EPOCH_PLAYER_251";
			script = ";['Crafting','CfgMagazines', _id] spawn player_craftItem;";
			neednearby[] = {};
			requiretools[] = {};
			output[] = {{"DZE_Item_Gems_Suitcase_Empty",1},{"DZE_Item_Gems_Ruby",10}};
			input[] = {{"DZE_Item_Gems_Suitcase_Ruby",1}};
		};
	};
};

class DZE_Item_Gems_Suitcase_All: DZE_Item_Gems_Suitcase_Empty {
	displayName = "$STR_DZE_ITEM_GEMS_SUITCASE_ALL_NAME";
	descriptionShort = "$STR_DZE_ITEM_GEMS_SUITCASE_ALL_DESC";
	class ItemActions {
		class Crafting {
			text = "$STR_EPOCH_PLAYER_251";
			script = ";['Crafting','CfgMagazines', _id] spawn player_craftItem;";
			neednearby[] = {};
			requiretools[] = {};
			output[] = {{"DZE_Item_Gems_Suitcase_Empty",1},{"DZE_Item_Gems_Topaz",1},{"DZE_Item_Gems_Obsidian",1},{"DZE_Item_Gems_Sapphire",1},{"DZE_Item_Gems_Amethyst",1},{"DZE_Item_Gems_Emerald",1},{"DZE_Item_Gems_Citrine",1},{"DZE_Item_Gems_Ruby",1}};
			input[] = {{"DZE_Item_Gems_Suitcase_All",1}};
		};
	};
};

class DZE_Item_Gems_Suitcase_Diamonds: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_GEMS_SUITCASE_DIAMONDS_NAME";
	descriptionShort = "$STR_DZE_ITEM_GEMS_SUITCASE_DIAMONDS_DESC";
	model = "\CA\misc3\briefcase";
	picture = "\dayz_epoch_c\icons\equipment\Suitcase.paa";
	count = 1;
	type = 256;
};