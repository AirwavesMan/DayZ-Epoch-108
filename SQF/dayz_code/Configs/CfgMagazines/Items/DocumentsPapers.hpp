class DZE_Item_Docu_Document: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_DOCU_DOCUMENT_NAME";
	descriptionShort = "$STR_DZE_ITEM_DOCU_DOCUMENT_DESC";
	model = "\z\addons\dayz_epoch\models\doc_generic.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_doc_generic_ca.paa";
	sfx = "document";
	count = 1;
	type = 256;

	class ItemActions {
		class Crafting {
			text = "$STR_EPOCH_PLAYER_188";
			script = ";['Crafting','CfgMagazines', _id] spawn player_craftItem;";
			neednearby[] = {};
			requiretools[] = {};
			randomOutput = 1;
			output[] = {{"DZE_Item_Docu_Letter",1},{"DZE_Item_Docu_WoodRamp",1},{"DZE_Item_Docu_Book1",1},{"DZE_Item_Docu_Book2",1},{"DZE_Item_Docu_Book3",1},{"DZE_Item_Docu_Book4",1},{"DZE_Item_Docu_Newspaper",1},{"DZE_Item_Upgrade_CarORP",1},{"DZE_Item_Upgrade_CarAVE",1},{"DZE_Item_Upgrade_CarLRK",1},{"DZE_Item_Upgrade_CarTNK",1},{"DZE_Item_Upgrade_CarARM",1},{"DZE_Item_Upgrade_TruckORP",1},{"DZE_Item_Upgrade_TruckAVE",1},{"DZE_Item_Upgrade_TruckLRK",1},{"DZE_Item_Upgrade_TruckTNK",1},{"DZE_Item_Upgrade_TruckARM",1},{"DZE_Item_Upgrade_HeliAVE",1},{"DZE_Item_Upgrade_HeliLRK",1},{"DZE_Item_Upgrade_HeliTNK",1},{"DZE_Item_Docu_PlotDeed",1}};
			input[] = {{"DZE_Item_Docu_Document",1}};
		};
	};
};

class DZE_Item_Docu_PlotDeed: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_DOCU_PLOTDEED_NAME";
	descriptionShort = "$STR_DZE_ITEM_DOCU_PLOTDEED_DESC";
	model = "\z\addons\dayz_epoch\models\doc_generic.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_doc_generic_ca.paa";
	sfx = "document";
	count = 1;
	type = 256;

	class ItemActions {
		class Crafting {
			text = "$STR_EPOCH_PLOTDEED_ACTION";
			script = ";['Crafting','CfgMagazines', _id] spawn player_craftItem;";
			neednearby[] = {"workshop"};
			requiretools[] = {"DZE_Tool_Toolbox"};
			output[] = {{"DZE_Item_Kit_Plot_Pole",1}};
			input[] = {{"DZE_Item_Docu_PlotDeed",1},{"DZE_Item_Cur_GoldBar10oz",2}};
		};
	};
};

class DZE_Item_Docu_Letter: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_DOCU_LETTER_NAME";
	descriptionShort = "$STR_DZE_ITEM_DOCU_LETTER_DESC";
	model = "\z\addons\dayz_epoch\models\doc_letter.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_doc_letter_ca.paa";
	count = 1;
	type = 256;
};

class DZE_Item_Docu_Book1: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_DOCU_BOOK1_NAME";
	descriptionShort = "$STR_DZE_ITEM_DOCU_BOOK1_DESC";
	model = "\z\addons\dayz_epoch\models\doc_trashy1.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_trashy1_ca.paa";
	count = 1;
	type = 256;
};

class DZE_Item_Docu_Book2: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_DOCU_BOOK2_NAME";
	descriptionShort = "$STR_DZE_ITEM_DOCU_BOOK2_DESC";
	model = "\z\addons\dayz_epoch\models\doc_trashy2.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_trashy2_ca.paa";
	count = 1;
	type = 256;
};

class DZE_Item_Docu_Book3: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_DOCU_BOOK3_NAME";
	descriptionShort = "$STR_DZE_ITEM_DOCU_BOOK3_DESC";
	model = "\z\addons\dayz_epoch\models\doc_child1.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_child1_ca.paa";
	count = 1;
	type = 256;
};

class DZE_Item_Docu_Book4: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_DOCU_BOOK4_NAME";
	descriptionShort = "$STR_DZE_ITEM_DOCU_BOOK4_DESC";
	model = "\z\addons\dayz_epoch\models\doc_child2.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_child2_ca.paa";
	count = 1;
	type = 256;
};

class DZE_Item_Docu_Newspaper: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_DOCU_NEWSPAPER_NAME";
	descriptionShort = "$STR_DZE_ITEM_DOCU_NEWSPAPER_DESC";
	model = "\z\addons\dayz_epoch\models\doc_deaths.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_deaths_ca.paa";
	count = 1;
	type = 256;

	class ItemActions {
		class Obituaries {
			text = "$STR_EPOCH_TORNNEWSPAPER_ACTION";
			script = "spawn player_deathBoard;";
		};
	};
};

class DZE_Item_Docu_WoodRamp: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_DOCU_WOODRAMP_NAME";
	descriptionShort = "$STR_DZE_ITEM_DOCU_WOODRAMP_DESC";
	model = "\z\addons\dayz_epoch\models\doc_ramp.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_doc_ramp_ca.paa";
	count = 1;
	type = 256;

	class ItemActions {
		class Crafting {
			text = "$STR_EPOCH_PLAYER_189";
			script = ";['Crafting','CfgMagazines', _id] spawn player_craftItem;";
			neednearby[] = {"workshop"};
			requiretools[] = {"DZE_Tool_Toolbox"};
			output[] = {{"DZE_Item_Kit_Wood_Ramp",1}};
			input[] = {{"DZE_Item_Docu_WoodRamp",1},{"DZE_Item_Wood_Lumber",8}};
		};
	};
};

class DZE_Item_Docu_BookBible: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_DOCU_BOOKBIBLE_NAME";
	descriptionShort = "$STR_DZE_ITEM_DOCU_BOOKBIBLE_DESC";
	model = "z\addons\dayz_communityassets\models\bible.p3d";
	picture = "\z\addons\dayz_communityassets\pictures\equip_bible_CA.paa";
	count = 1;
	type = 256;
};

class DZE_Item_Docu_Paper: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_DOCU_PAPER_NAME";
	descriptionShort = "$STR_DZE_ITEM_DOCU_PAPER_DESC";
	model = "z\addons\dayz_communityassets\models\paper_sheet_clean_note.p3d";
	picture = "\z\addons\dayz_communityassets\pictures\equip_paper_sheet_note_ca.paa";
	count = 1;
	type = 256;
};

class DZE_Item_Docu_PaperMusic: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_DOCU_PAPERMUSIC_NAME";
	descriptionShort = "$STR_DZE_ITEM_DOCU_PAPERMUSIC_DESC";
	model = "z\addons\dayz_communityassets\models\paper_sheet_musical.p3d";
	picture = "\z\addons\dayz_communityassets\pictures\equip_paper_sheet_musical_ca.paa";
	count = 1;
	type = 256;
};

class DZE_Item_Docu_Paper_Sheet: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_DOCU_PAPER_SHEET_NAME";
	descriptionShort = "$STR_DZE_ITEM_DOCU_PAPER_SHEET_DESC";
	picture = "\z\addons\dayz_communityassets\CraftingPlaceholders\equip_paper_sheet.paa";
	count = 1;
	type = 256;
};

class DZE_Item_Docu_Note: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_DOCU_NOTE_NAME";
	descriptionShort = "$STR_DZE_ITEM_DOCU_NOTE_DESC";
	picture = "\z\addons\dayz_communityassets\CraftingPlaceholders\equip_note.paa";
	count = 1;
	type = 256;
};

class DZE_Item_Blueprint_01: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_BLUEPRINT_01_NAME";
	descriptionShort = "$STR_DZE_ITEM_BLUEPRINT_01_DESC";
	picture = "\dayz_epoch_c\icons\equipment\ItemBlueprint.paa";
	model = "\z\addons\dayz_epoch_w\items\bluprint_01.p3d";
	count = 1;
};

class DZE_Item_Blueprint_02: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_BLUEPRINT_02_NAME";
	descriptionShort = "$STR_DZE_ITEM_BLUEPRINT_02_DESC";
	picture = "\dayz_epoch_c\icons\equipment\ItemBlueprint.paa";
	model = "\z\addons\dayz_epoch_w\items\bluprint_01.p3d";
	count = 1;
};

class DZE_Item_Blueprint_03: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_BLUEPRINT_03_NAME";
	descriptionShort = "$STR_DZE_ITEM_BLUEPRINT_03_DESC";
	picture = "\dayz_epoch_c\icons\equipment\ItemBlueprint.paa";
	model = "\z\addons\dayz_epoch_w\items\bluprint_01.p3d";
	count = 1;
};

class DZE_Item_Blueprint_04: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_BLUEPRINT_04_NAME";
	descriptionShort = "$STR_DZE_ITEM_BLUEPRINT_04_DESC";
	picture = "\dayz_epoch_c\icons\equipment\ItemBlueprint.paa";
	model = "\z\addons\dayz_epoch_w\items\bluprint_01.p3d";
	count = 1;
};

class DZE_Item_Blueprint_05: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_BLUEPRINT_05_NAME";
	descriptionShort = "$STR_DZE_ITEM_BLUEPRINT_05_DESC";
	picture = "\dayz_epoch_c\icons\equipment\ItemBlueprint.paa";
	model = "\z\addons\dayz_epoch_w\items\bluprint_01.p3d";
	count = 1;
};

class DZE_Item_Blueprint_06: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_BLUEPRINT_06_NAME";
	descriptionShort = "$STR_DZE_ITEM_BLUEPRINT_06_DESC";
	picture = "\dayz_epoch_c\icons\equipment\ItemBlueprint.paa";
	model = "\z\addons\dayz_epoch_w\items\bluprint_01.p3d";
	count = 1;
};

class DZE_Item_Blueprint_07: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_BLUEPRINT_07_NAME";
	descriptionShort = "$STR_DZE_ITEM_BLUEPRINT_07_DESC";
	picture = "\dayz_epoch_c\icons\equipment\ItemBlueprint.paa";
	model = "\z\addons\dayz_epoch_w\items\bluprint_01.p3d";
	count = 1;
};

class DZE_Item_Blueprint_08: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_BLUEPRINT_08_NAME";
	descriptionShort = "$STR_DZE_ITEM_BLUEPRINT_08_DESC";
	picture = "\dayz_epoch_c\icons\equipment\ItemBlueprint.paa";
	model = "\z\addons\dayz_epoch_w\items\bluprint_01.p3d";
	count = 1;
};

class DZE_Item_Blueprint_09: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_BLUEPRINT_09_NAME";
	descriptionShort = "$STR_DZE_ITEM_BLUEPRINT_09_DESC";
	picture = "\dayz_epoch_c\icons\equipment\ItemBlueprint.paa";
	model = "\z\addons\dayz_epoch_w\items\bluprint_01.p3d";
	count = 1;
};

class DZE_Item_Blueprint_10: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_BLUEPRINT_10_NAME";
	descriptionShort = "$STR_DZE_ITEM_BLUEPRINT_10_DESC";
	picture = "\dayz_epoch_c\icons\equipment\ItemBlueprint.paa";
	model = "\z\addons\dayz_epoch_w\items\bluprint_01.p3d";
	count = 1;
};

class DZE_Item_Blueprint_11: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_BLUEPRINT_11_NAME";
	descriptionShort = "$STR_DZE_ITEM_BLUEPRINT_11_DESC";
	picture = "\dayz_epoch_c\icons\equipment\ItemBlueprint.paa";
	model = "\z\addons\dayz_epoch_w\items\bluprint_01.p3d";
	count = 1;
};

class DZE_Item_Blueprint_12: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_BLUEPRINT_12_NAME";
	descriptionShort = "$STR_DZE_ITEM_BLUEPRINT_12_DESC";
	picture = "\dayz_epoch_c\icons\equipment\ItemBlueprint.paa";
	model = "\z\addons\dayz_epoch_w\items\bluprint_01.p3d";
	count = 1;
};

class DZE_Item_Blueprint_13: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_BLUEPRINT_13_NAME";
	descriptionShort = "$STR_DZE_ITEM_BLUEPRINT_13_DESC";
	picture = "\dayz_epoch_c\icons\equipment\ItemBlueprint.paa";
	model = "\z\addons\dayz_epoch_w\items\bluprint_01.p3d";
	count = 1;
};

class DZE_Item_Blueprint_14: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_BLUEPRINT_14_NAME";
	descriptionShort = "$STR_DZE_ITEM_BLUEPRINT_14_DESC";
	picture = "\dayz_epoch_c\icons\equipment\ItemBlueprint.paa";
	model = "\z\addons\dayz_epoch_w\items\bluprint_01.p3d";
	count = 1;
};

class DZE_Item_Blueprint_15: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_BLUEPRINT_15_NAME";
	descriptionShort = "$STR_DZE_ITEM_BLUEPRINT_15_DESC";
	picture = "\dayz_epoch_c\icons\equipment\ItemBlueprint.paa";
	model = "\z\addons\dayz_epoch_w\items\bluprint_01.p3d";
	count = 1;
};

class DZE_Item_Blueprint_16: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_BLUEPRINT_16_NAME";
	descriptionShort = "$STR_DZE_ITEM_BLUEPRINT_16_DESC";
	picture = "\dayz_epoch_c\icons\equipment\ItemBlueprint.paa";
	model = "\z\addons\dayz_epoch_w\items\bluprint_01.p3d";
	count = 1;
};

class DZE_Item_Blueprint_17: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_BLUEPRINT_17_NAME";
	descriptionShort = "$STR_DZE_ITEM_BLUEPRINT_17_DESC";
	picture = "\dayz_epoch_c\icons\equipment\ItemBlueprint.paa";
	model = "\z\addons\dayz_epoch_w\items\bluprint_01.p3d";
	count = 1;
};

class DZE_Item_Blueprint_18: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_BLUEPRINT_18_NAME";
	descriptionShort = "$STR_DZE_ITEM_BLUEPRINT_18_DESC";
	picture = "\dayz_epoch_c\icons\equipment\ItemBlueprint.paa";
	model = "\z\addons\dayz_epoch_w\items\bluprint_01.p3d";
	count = 1;
};

class DZE_Item_Blueprint_19: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_BLUEPRINT_19_NAME";
	descriptionShort = "$STR_DZE_ITEM_BLUEPRINT_19_DESC";
	picture = "\dayz_epoch_c\icons\equipment\ItemBlueprint.paa";
	model = "\z\addons\dayz_epoch_w\items\bluprint_01.p3d";
	count = 1;
};

class DZE_Item_Blueprint_20: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_BLUEPRINT_20_NAME";
	descriptionShort = "$STR_DZE_ITEM_BLUEPRINT_20_DESC";
	picture = "\dayz_epoch_c\icons\equipment\ItemBlueprint.paa";
	model = "\z\addons\dayz_epoch_w\items\bluprint_01.p3d";
	count = 1;
};

class DZE_Item_Docu_PileBooks: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_DOCU_PILEBOOKS_NAME";
	descriptionShort = "$STR_DZE_ITEM_DOCU_PILEBOOKS_DESC";
	picture = "\dayz_epoch_c\icons\equipment\ItemPileBooks.paa";
	model = "\z\addons\dayz_epoch_w\items\books.p3d";
	count = 1;
};

class DZE_Item_Docu_PileMedBooks: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_DOCU_PILEMEDBOOKS_NAME";
	descriptionShort = "$STR_DZE_ITEM_DOCU_PILEMEDBOOKS_DESC";
	picture = "\dayz_epoch_c\icons\equipment\ItemPileMedBooks.paa";
	model = "\z\addons\dayz_epoch_w\items\books_med.p3d";
	count = 1;
};

class DZE_Item_StashFile_01: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_STASHFILE_01_NAME";
	descriptionShort = "$STR_DZE_ITEM_STASHFILE_01_DESC";
	model = "\z\addons\dayz_epoch\models\doc_ramp.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_doc_ramp_ca.paa";
	count = 1;
};

class DZE_Item_StashFile_02: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_STASHFILE_02_NAME";
	descriptionShort = "$STR_DZE_ITEM_STASHFILE_02_DESC";
	model = "\z\addons\dayz_epoch\models\doc_ramp.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_doc_ramp_ca.paa";
	count = 1;
};

class DZE_Item_StashFile_03: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_STASHFILE_03_NAME";
	descriptionShort = "$STR_DZE_ITEM_STASHFILE_03_DESC";
	model = "\z\addons\dayz_epoch\models\doc_ramp.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_doc_ramp_ca.paa";
	count = 1;
};

class DZE_Item_StashFile_04: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_STASHFILE_04_NAME";
	descriptionShort = "$STR_DZE_ITEM_STASHFILE_04_DESC";
	model = "\z\addons\dayz_epoch\models\doc_ramp.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_doc_ramp_ca.paa";
	count = 1;
};

class DZE_Item_StashFile_05: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_STASHFILE_05_NAME";
	descriptionShort = "$STR_DZE_ITEM_STASHFILE_05_DESC";
	model = "\z\addons\dayz_epoch\models\doc_ramp.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_doc_ramp_ca.paa";
	count = 1;
};

class DZE_Item_StashFile_06: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_STASHFILE_06_NAME";
	descriptionShort = "$STR_DZE_ITEM_STASHFILE_06_DESC";
	model = "\z\addons\dayz_epoch\models\doc_ramp.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_doc_ramp_ca.paa";
	count = 1;
};

class DZE_Item_StashFile_07: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_STASHFILE_07_NAME";
	descriptionShort = "$STR_DZE_ITEM_STASHFILE_07_DESC";
	model = "\z\addons\dayz_epoch\models\doc_ramp.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_doc_ramp_ca.paa";
	count = 1;
};

class DZE_Item_StashFile_08: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_STASHFILE_08_NAME";
	descriptionShort = "$STR_DZE_ITEM_STASHFILE_08_DESC";
	model = "\z\addons\dayz_epoch\models\doc_ramp.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_doc_ramp_ca.paa";
	count = 1;
};

class DZE_Item_StashFile_09: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_STASHFILE_09_NAME";
	descriptionShort = "$STR_DZE_ITEM_STASHFILE_09_DESC";
	model = "\z\addons\dayz_epoch\models\doc_ramp.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_doc_ramp_ca.paa";
	count = 1;
};

class DZE_Item_StashFile_10: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_STASHFILE_10_NAME";
	descriptionShort = "$STR_DZE_ITEM_STASHFILE_10_DESC";
	model = "\z\addons\dayz_epoch\models\doc_ramp.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_doc_ramp_ca.paa";
	count = 1;
};

class DZE_Item_StashFile_11: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_STASHFILE_11_NAME";
	descriptionShort = "$STR_DZE_ITEM_STASHFILE_11_DESC";
	model = "\z\addons\dayz_epoch\models\doc_ramp.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_doc_ramp_ca.paa";
	count = 1;
};

class DZE_Item_StashFile_12: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_STASHFILE_12_NAME";
	descriptionShort = "$STR_DZE_ITEM_STASHFILE_12_DESC";
	model = "\z\addons\dayz_epoch\models\doc_ramp.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_doc_ramp_ca.paa";
	count = 1;
};

class DZE_Item_StashFile_13: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_STASHFILE_13_NAME";
	descriptionShort = "$STR_DZE_ITEM_STASHFILE_13_DESC";
	model = "\z\addons\dayz_epoch\models\doc_ramp.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_doc_ramp_ca.paa";
	count = 1;
};

class DZE_Item_StashFile_14: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_STASHFILE_14_NAME";
	descriptionShort = "$STR_DZE_ITEM_STASHFILE_14_DESC";
	model = "\z\addons\dayz_epoch\models\doc_ramp.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_doc_ramp_ca.paa";
	count = 1;
};

class DZE_Item_StashFile_15: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_STASHFILE_15_NAME";
	descriptionShort = "$STR_DZE_ITEM_STASHFILE_15_DESC";
	model = "\z\addons\dayz_epoch\models\doc_ramp.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_doc_ramp_ca.paa";
	count = 1;
};

class DZE_Item_StashFile_16: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_STASHFILE_16_NAME";
	descriptionShort = "$STR_DZE_ITEM_STASHFILE_16_DESC";
	model = "\z\addons\dayz_epoch\models\doc_ramp.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_doc_ramp_ca.paa";
	count = 1;
};

class DZE_Item_StashFile_17: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_STASHFILE_17_NAME";
	descriptionShort = "$STR_DZE_ITEM_STASHFILE_17_DESC";
	model = "\z\addons\dayz_epoch\models\doc_ramp.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_doc_ramp_ca.paa";
	count = 1;
};

class DZE_Item_StashFile_18: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_STASHFILE_18_NAME";
	descriptionShort = "$STR_DZE_ITEM_STASHFILE_18_DESC";
	model = "\z\addons\dayz_epoch\models\doc_ramp.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_doc_ramp_ca.paa";
	count = 1;
};

class DZE_Item_StashFile_19: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_STASHFILE_19_NAME";
	descriptionShort = "$STR_DZE_ITEM_STASHFILE_19_DESC";
	model = "\z\addons\dayz_epoch\models\doc_ramp.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_doc_ramp_ca.paa";
	count = 1;
};

class DZE_Item_StashFile_20: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_STASHFILE_20_NAME";
	descriptionShort = "$STR_DZE_ITEM_STASHFILE_20_DESC";
	model = "\z\addons\dayz_epoch\models\doc_ramp.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_doc_ramp_ca.paa";
	count = 1;
};

class DZE_Item_StashFile_21: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_STASHFILE_21_NAME";
	descriptionShort = "$STR_DZE_ITEM_STASHFILE_21_DESC";
	model = "\z\addons\dayz_epoch\models\doc_ramp.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_doc_ramp_ca.paa";
	count = 1;
};

class DZE_Item_StashFile_22: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_STASHFILE_22_NAME";
	descriptionShort = "$STR_DZE_ITEM_STASHFILE_22_DESC";
	model = "\z\addons\dayz_epoch\models\doc_ramp.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_doc_ramp_ca.paa";
	count = 1;
};

class DZE_Item_StashFile_23: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_STASHFILE_23_NAME";
	descriptionShort = "$STR_DZE_ITEM_STASHFILE_23_DESC";
	model = "\z\addons\dayz_epoch\models\doc_ramp.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_doc_ramp_ca.paa";
	count = 1;
};

class DZE_Item_StashFile_24: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_STASHFILE_24_NAME";
	descriptionShort = "$STR_DZE_ITEM_STASHFILE_24_DESC";
	model = "\z\addons\dayz_epoch\models\doc_ramp.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_doc_ramp_ca.paa";
	count = 1;
};

class DZE_Item_StashFile_25: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_STASHFILE_25_NAME";
	descriptionShort = "$STR_DZE_ITEM_STASHFILE_25_DESC";
	model = "\z\addons\dayz_epoch\models\doc_ramp.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_doc_ramp_ca.paa";
	count = 1;
};

class DZE_Item_StashFile_26: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_STASHFILE_26_NAME";
	descriptionShort = "$STR_DZE_ITEM_STASHFILE_26_DESC";
	model = "\z\addons\dayz_epoch\models\doc_ramp.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_doc_ramp_ca.paa";
	count = 1;
};

class DZE_Item_StashFile_27: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_STASHFILE_27_NAME";
	descriptionShort = "$STR_DZE_ITEM_STASHFILE_27_DESC";
	model = "\z\addons\dayz_epoch\models\doc_ramp.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_doc_ramp_ca.paa";
	count = 1;
};

class DZE_Item_StashFile_28: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_STASHFILE_28_NAME";
	descriptionShort = "$STR_DZE_ITEM_STASHFILE_28_DESC";
	model = "\z\addons\dayz_epoch\models\doc_ramp.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_doc_ramp_ca.paa";
	count = 1;
};

class DZE_Item_StashFile_29: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_STASHFILE_29_NAME";
	descriptionShort = "$STR_DZE_ITEM_STASHFILE_29_DESC";
	model = "\z\addons\dayz_epoch\models\doc_ramp.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_doc_ramp_ca.paa";
	count = 1;
};

class DZE_Item_StashFile_30: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_STASHFILE_30_NAME";
	descriptionShort = "$STR_DZE_ITEM_STASHFILE_30_DESC";
	model = "\z\addons\dayz_epoch\models\doc_ramp.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_doc_ramp_ca.paa";
	count = 1;
};

class DZE_Item_StashFile_31: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_STASHFILE_31_NAME";
	descriptionShort = "$STR_DZE_ITEM_STASHFILE_31_DESC";
	model = "\z\addons\dayz_epoch\models\doc_ramp.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_doc_ramp_ca.paa";
	count = 1;
};

class DZE_Item_StashFile_32: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_STASHFILE_32_NAME";
	descriptionShort = "$STR_DZE_ITEM_STASHFILE_32_DESC";
	model = "\z\addons\dayz_epoch\models\doc_ramp.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_doc_ramp_ca.paa";
	count = 1;
};

class DZE_Item_StashFile_33: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_STASHFILE_33_NAME";
	descriptionShort = "$STR_DZE_ITEM_STASHFILE_33_DESC";
	model = "\z\addons\dayz_epoch\models\doc_ramp.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_doc_ramp_ca.paa";
	count = 1;
};

class DZE_Item_StashFile_34: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_STASHFILE_34_NAME";
	descriptionShort = "$STR_DZE_ITEM_STASHFILE_34_DESC";
	model = "\z\addons\dayz_epoch\models\doc_ramp.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_doc_ramp_ca.paa";
	count = 1;
};

class DZE_Item_StashFile_35: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_STASHFILE_35_NAME";
	descriptionShort = "$STR_DZE_ITEM_STASHFILE_35_DESC";
	model = "\z\addons\dayz_epoch\models\doc_ramp.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_doc_ramp_ca.paa";
	count = 1;
};

class DZE_Item_StashFile_36: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_STASHFILE_36_NAME";
	descriptionShort = "$STR_DZE_ITEM_STASHFILE_36_DESC";
	model = "\z\addons\dayz_epoch\models\doc_ramp.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_doc_ramp_ca.paa";
	count = 1;
};

class DZE_Item_StashFile_37: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_STASHFILE_37_NAME";
	descriptionShort = "$STR_DZE_ITEM_STASHFILE_37_DESC";
	model = "\z\addons\dayz_epoch\models\doc_ramp.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_doc_ramp_ca.paa";
	count = 1;
};

class DZE_Item_StashFile_38: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_STASHFILE_38_NAME";
	descriptionShort = "$STR_DZE_ITEM_STASHFILE_38_DESC";
	model = "\z\addons\dayz_epoch\models\doc_ramp.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_doc_ramp_ca.paa";
	count = 1;
};

class DZE_Item_StashFile_39: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_STASHFILE_39_NAME";
	descriptionShort = "$STR_DZE_ITEM_STASHFILE_39_DESC";
	model = "\z\addons\dayz_epoch\models\doc_ramp.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_doc_ramp_ca.paa";
	count = 1;
};

class DZE_Item_StashFile_40: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_STASHFILE_40_NAME";
	descriptionShort = "$STR_DZE_ITEM_STASHFILE_40_DESC";
	model = "\z\addons\dayz_epoch\models\doc_ramp.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_doc_ramp_ca.paa";
	count = 1;
};

class DZE_Item_Docu_Document_Military: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_DOCU_DOCUMENT_MILITARY_NAME";
	descriptionShort = "$STR_DZE_ITEM_DOCU_DOCUMENT_MILITARY_DESC";
	model = "\z\addons\dayz_epoch\models\doc_generic.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_doc_generic_ca.paa";
	sfx = "document";
	count = 1;
	type = 256;
};

class DZE_Item_Docu_Document_Random: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_DOCU_DOCUMENT_RANDOM_NAME";
	descriptionShort = "$STR_DZE_ITEM_DOCU_DOCUMENT_RANDOM_DESC";
	model = "\z\addons\dayz_epoch\models\doc_generic.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_doc_generic_ca.paa";
	sfx = "document";
	count = 1;
	type = 256;
};

class DZE_Item_Docu_Document_Topsecret: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_DOCU_DOCUMENT_TOPSECRET_NAME";
	descriptionShort = "$STR_DZE_ITEM_DOCU_DOCUMENT_TOPSECRET_DESC";
	model = "\z\addons\dayz_epoch\models\doc_generic.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_doc_generic_ca.paa";
	sfx = "document";
	count = 1;
	type = 256;
};

class DZE_Item_Docu_Manual_Camera: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_DOCU_MANUAL_CAMERA_NAME";
	descriptionShort = "$STR_DZE_ITEM_DOCU_MANUAL_CAMERA_DESC";
	model = "\z\addons\dayz_epoch\models\doc_generic.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_doc_generic_ca.paa";
	sfx = "document";
	count = 1;
	type = 256;
};

class DZE_Item_Docu_Manual_Electronics: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_DOCU_MANUAL_ELECTRONICS_NAME";
	descriptionShort = "$STR_DZE_ITEM_DOCU_MANUAL_ELECTRONICS_DESC";
	model = "\z\addons\dayz_epoch\models\doc_generic.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_doc_generic_ca.paa";
	sfx = "document";
	count = 1;
	type = 256;
};

class DZE_Item_Docu_Manual_Repair: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_DOCU_MANUAL_REPAIR_NAME";
	descriptionShort = "$STR_DZE_ITEM_DOCU_MANUAL_REPAIR_DESC";
	model = "\z\addons\dayz_epoch\models\doc_generic.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_doc_generic_ca.paa";
	sfx = "document";
	count = 1;
	type = 256;
};

class DZE_Item_Docu_Map_Military: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_DOCU_MAP_MILITARY_NAME";
	descriptionShort = "$STR_DZE_ITEM_DOCU_MAP_MILITARY_DESC";
	model = "\z\addons\dayz_epoch\models\doc_generic.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_doc_generic_ca.paa";
	sfx = "document";
	count = 1;
	type = 256;
};

class DZE_Item_Docu_Map_Survivor: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_DOCU_MAP_SURVIVOR_NAME";
	descriptionShort = "$STR_DZE_ITEM_DOCU_MAP_SURVIVOR_DESC";
	model = "\z\addons\dayz_epoch\models\doc_generic.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_doc_generic_ca.paa";
	sfx = "document";
	count = 1;
	type = 256;
};

class DZE_Item_Docu_Notebook_Bio: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_DOCU_NOTEBOOK_BIO_NAME";
	descriptionShort = "$STR_DZE_ITEM_DOCU_NOTEBOOK_BIO_DESC";
	model = "\z\addons\dayz_epoch\models\doc_generic.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_doc_generic_ca.paa";
	sfx = "document";
	count = 1;
	type = 256;
};

class DZE_Item_Docu_Notebook_Che: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_DOCU_NOTEBOOK_CHE_NAME";
	descriptionShort = "$STR_DZE_ITEM_DOCU_NOTEBOOK_CHE_DESC";
	model = "\z\addons\dayz_epoch\models\doc_generic.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_doc_generic_ca.paa";
	sfx = "document";
	count = 1;
	type = 256;
};

class DZE_Item_Docu_Notebook_Herbs: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_DOCU_NOTEBOOK_HERBS_NAME";
	descriptionShort = "$STR_DZE_ITEM_DOCU_NOTEBOOK_HERBS_DESC";
	model = "\z\addons\dayz_epoch\models\doc_generic.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_doc_generic_ca.paa";
	sfx = "document";
	count = 1;
	type = 256;
};

class DZE_Item_Docu_Notebook_Phy: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_DOCU_NOTEBOOK_PHY_NAME";
	descriptionShort = "$STR_DZE_ITEM_DOCU_NOTEBOOK_PHY_DESC";
	model = "\z\addons\dayz_epoch\models\doc_generic.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_doc_generic_ca.paa";
	sfx = "document";
	count = 1;
	type = 256;
};

class DZE_Item_Docu_Notebook_Secret: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_DOCU_NOTEBOOK_SECRET_NAME";
	descriptionShort = "$STR_DZE_ITEM_DOCU_NOTEBOOK_SECRET_DESC";
	model = "\z\addons\dayz_epoch\models\doc_generic.p3d";
	picture = "\z\addons\dayz_epoch\pictures\equip_doc_generic_ca.paa";
	sfx = "document";
	count = 1;
	type = 256;
};
