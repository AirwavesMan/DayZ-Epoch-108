class DZE_Item_Medi_Antibiotic_Base: CA_Magazine {
	scope = 0;
	displayName = "$STR_DZE_ITEM_MEDI_ANTIBIOTIC_BASE_NAME";
	descriptionShort = "$STR_DZE_ITEM_MEDI_ANTIBIOTIC_BASE_DESC";
	model = "\dayz_equip\models\med_antibiotic_gear.p3d";
	picture = "\dayz_equip\textures\equip_antibiotics_ca.paa";
	count = 1;
	type = 256;
};

class DZE_Item_Medi_Antibiotic: DZE_Item_Medi_Antibiotic_Base {
	scope = 2;
	displayName = "$STR_DZE_ITEM_MEDI_ANTIBIOTIC_NAME";
	descriptionShort = "$STR_DZE_ITEM_MEDI_ANTIBIOTIC_DESC";

	class medical {
		qtyRemaining = "DZE_Item_Medi_Antibiotic6";
		chance = 1.10; //100%
		amount = -1;
	};

	class ItemActions {
		class Use {
			text = "$STR_TAKE_ANTIBIOTIC";
			script = "spawn player_useMeds;";
		};
		class Combine {
			text = "$STR_ANTIBIOTICS_COMBINE";
			script = "spawn player_combineAntibiotics;";
		};
	};
};

class DZE_Item_Medi_Antibiotic6: DZE_Item_Medi_Antibiotic {
	displayName = "$STR_DZE_ITEM_MEDI_ANTIBIOTIC6_NAME";
	descriptionShort = "$STR_DZE_ITEM_MEDI_ANTIBIOTIC6_DESC";

	class medical {
		qtyRemaining = "DZE_Item_Medi_Antibiotic5";
		amount = 6;
	};
};

class DZE_Item_Medi_Antibiotic5: DZE_Item_Medi_Antibiotic {
	displayName = "$STR_DZE_ITEM_MEDI_ANTIBIOTIC5_NAME";
	descriptionShort = "$STR_DZE_ITEM_MEDI_ANTIBIOTIC5_DESC";

	class medical {
		qtyRemaining = "DZE_Item_Medi_Antibiotic4";
		amount = 5;
	};
};

class DZE_Item_Medi_Antibiotic4: DZE_Item_Medi_Antibiotic {
	displayName = "$STR_DZE_ITEM_MEDI_ANTIBIOTIC4_NAME";
	descriptionShort = "$STR_DZE_ITEM_MEDI_ANTIBIOTIC4_DESC";

	class medical {
		qtyRemaining = "DZE_Item_Medi_Antibiotic3";
		amount = 4;
	};
};

class DZE_Item_Medi_Antibiotic3: DZE_Item_Medi_Antibiotic {
	displayName = "$STR_DZE_ITEM_MEDI_ANTIBIOTIC3_NAME";
	descriptionShort = "$STR_DZE_ITEM_MEDI_ANTIBIOTIC3_DESC";

	class medical {
		qtyRemaining = "DZE_Item_Medi_Antibiotic2";
		amount = 3;
	};
};

class DZE_Item_Medi_Antibiotic2: DZE_Item_Medi_Antibiotic {
	displayName = "$STR_DZE_ITEM_MEDI_ANTIBIOTIC2_NAME";
	descriptionShort = "$STR_DZE_ITEM_MEDI_ANTIBIOTIC2_DESC";

	class medical {
		qtyRemaining = "DZE_Item_Medi_Antibiotic1";
		amount = 2;
	};
};

class DZE_Item_Medi_Antibiotic1: DZE_Item_Medi_Antibiotic {
	displayName = "$STR_DZE_ITEM_MEDI_ANTIBIOTIC1_NAME";
	descriptionShort = "$STR_DZE_ITEM_MEDI_ANTIBIOTIC1_DESC";

	class medical {
		qtyRemaining = "DZE_Item_Medi_AntibioticEmpty";
		amount = 1;
	};
};

class DZE_Item_Medi_AntibioticEmpty: DZE_Item_Medi_Antibiotic_Base {
	scope = 2;
	displayName = "$STR_DZE_ITEM_MEDI_ANTIBIOTICEMPTY_NAME";
	descriptionShort = "$STR_DZE_ITEM_MEDI_ANTIBIOTICEMPTY_DESC";
	picture = "\dayz_epoch_c\icons\equipment\ItemAntibioticsEmpty.paa";
};