class DZE_Item_Medi_Painkiller: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_MEDI_PAINKILLER_NAME";
	descriptionShort = "$STR_DZE_ITEM_MEDI_PAINKILLER_DESC";
	model = "\dayz_equip\models\med_painkiller_gear.p3d";
	picture = "\dayz_equip\textures\equip_painkiller_ca.paa";
	count = 1;
	type = 256;

	class medical {
		qtyRemaining = "DZE_Item_Medi_Painkiller6";
		chance = 1.10; //100%
		amount = -1;
	};

	class ItemActions {
		class Use {
			text = "$STR_TAKE_PAINKILLER";
			script = "spawn player_useMeds;";
		};
		class Combine {
			text = "$STR_ANTIBIOTICS_COMBINE";
			script = "spawn player_combinePainkiller;";
		};
	};
};

class DZE_Item_Medi_Painkiller6: DZE_Item_Medi_Painkiller {
	displayName = "$STR_DZE_ITEM_MEDI_PAINKILLER6_NAME";
	descriptionShort = "$STR_DZE_ITEM_MEDI_PAINKILLER6_DESC";

	class medical {
		qtyRemaining = "DZE_Item_Medi_Painkiller5";
		amount = 6;
	};
};

class DZE_Item_Medi_Painkiller5: DZE_Item_Medi_Painkiller {
	displayName = "$STR_DZE_ITEM_MEDI_PAINKILLER5_NAME";
	descriptionShort = "$STR_DZE_ITEM_MEDI_PAINKILLER5_DESC";

	class medical {
		qtyRemaining = "DZE_Item_Medi_Painkiller4";
		amount = 5;
	};
};

class DZE_Item_Medi_Painkiller4: DZE_Item_Medi_Painkiller {
	displayName = "$STR_DZE_ITEM_MEDI_PAINKILLER4_NAME";
	descriptionShort = "$STR_DZE_ITEM_MEDI_PAINKILLER4_DESC";

	class medical {
		qtyRemaining = "DZE_Item_Medi_Painkiller3";
		amount = 4;
	};
};

class DZE_Item_Medi_Painkiller3: DZE_Item_Medi_Painkiller {
	displayName = "$STR_DZE_ITEM_MEDI_PAINKILLER3_NAME";
	descriptionShort = "$STR_DZE_ITEM_MEDI_PAINKILLER3_DESC";

	class medical {
		qtyRemaining = "DZE_Item_Medi_Painkiller2";
		amount = 3;
	};
};

class DZE_Item_Medi_Painkiller2: DZE_Item_Medi_Painkiller {
	displayName = "$STR_DZE_ITEM_MEDI_PAINKILLER2_NAME";
	descriptionShort = "$STR_DZE_ITEM_MEDI_PAINKILLER2_DESC";

	class medical {
		qtyRemaining = "DZE_Item_Medi_Painkiller1";
		amount = 2;
	};
};

class DZE_Item_Medi_Painkiller1: DZE_Item_Medi_Painkiller {
	displayName = "$STR_DZE_ITEM_MEDI_PAINKILLER1_NAME";
	descriptionShort = "$STR_DZE_ITEM_MEDI_PAINKILLER1_DESC";

	class medical {
		qtyRemaining = "DZE_Item_Medi_PainkillerEmpty";
		amount = 1;
	};
};

class DZE_Item_Medi_PainkillerEmpty: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_MEDI_PAINKILLEREMPTY_NAME";
	descriptionShort = "$STR_DZE_ITEM_MEDI_PAINKILLEREMPTY_DESC";
	model = "\dayz_equip\models\med_painkiller_gear.p3d";
	picture = "\dayz_epoch_c\icons\equipment\ItemPainkillerEmpty.paa";
	count = 1;
	type = 256;
};