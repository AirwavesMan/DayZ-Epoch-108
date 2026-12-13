class DZE_Item_Medi_BloodBagBase : CA_Magazine {
	scope = 0;
	picture = "\z\addons\dayz_communityassets\pictures\equip_bbag_full_ca.paa";
	count = 1;
	type = 256;
};

class DZE_Item_Medi_BloodBagANEG: DZE_Item_Medi_BloodBagBase {
	scope = 2;
	displayName = "$STR_DZE_ITEM_MEDI_BLOODBAGANEG_NAME";
	descriptionShort = "$STR_DZE_ITEM_MEDI_BLOODBAGANEG_DESC";
	model = "z\addons\dayz_communityassets\models\bbag_full_m_A.p3d";
};

class DZE_Item_Medi_BloodBagAPOS: DZE_Item_Medi_BloodBagBase {
	scope = 2;
	displayName = "$STR_DZE_ITEM_MEDI_BLOODBAGAPOS_NAME";
	descriptionShort = "$STR_DZE_ITEM_MEDI_BLOODBAGAPOS_DESC";
	model = "z\addons\dayz_communityassets\models\bbag_full_p_A.p3d";
};

class DZE_Item_Medi_BloodBagBNEG: DZE_Item_Medi_BloodBagBase {
	scope = 2;
	displayName = "$STR_DZE_ITEM_MEDI_BLOODBAGBNEG_NAME";
	descriptionShort = "$STR_DZE_ITEM_MEDI_BLOODBAGBNEG_DESC";
	model = "z\addons\dayz_communityassets\models\bbag_full_m_B.p3d";
};

class DZE_Item_Medi_BloodBagBPOS: DZE_Item_Medi_BloodBagBase {
	scope = 2;
	displayName = "$STR_DZE_ITEM_MEDI_BLOODBAGBPOS_NAME";
	descriptionShort = "$STR_DZE_ITEM_MEDI_BLOODBAGBPOS_DESC";
	model = "z\addons\dayz_communityassets\models\bbag_full_p_B.p3d";
};

class DZE_Item_Medi_BloodBagABNEG: DZE_Item_Medi_BloodBagBase {
	scope = 2;
	displayName = "$STR_DZE_ITEM_MEDI_BLOODBAGABNEG_NAME";
	descriptionShort = "$STR_DZE_ITEM_MEDI_BLOODBAGABNEG_DESC";
	model = "z\addons\dayz_communityassets\models\bbag_full_m_AB.p3d";
};

class DZE_Item_Medi_BloodBagABPOS: DZE_Item_Medi_BloodBagBase {
	scope = 2;
	displayName = "$STR_DZE_ITEM_MEDI_BLOODBAGABPOS_NAME";
	descriptionShort = "$STR_DZE_ITEM_MEDI_BLOODBAGABPOS_DESC";
	model = "z\addons\dayz_communityassets\models\bbag_full_p_AB.p3d";
};

class DZE_Item_Medi_BloodBagONEG: DZE_Item_Medi_BloodBagBase {
	scope = 2;
	displayName = "$STR_DZE_ITEM_MEDI_BLOODBAGONEG_NAME";
	descriptionShort = "$STR_DZE_ITEM_MEDI_BLOODBAGONEG_DESC";
	model = "z\addons\dayz_communityassets\models\bbag_full_m_O.p3d";
};

class DZE_Item_Medi_BloodBagOPOS: DZE_Item_Medi_BloodBagBase {
	scope = 2;
	displayName = "$STR_DZE_ITEM_MEDI_BLOODBAGOPOS_NAME";
	descriptionShort = "$STR_DZE_ITEM_MEDI_BLOODBAGOPOS_DESC";
	model = "z\addons\dayz_communityassets\models\bbag_full_p_O.p3d";
};

//Whole blood bags -- Can only be obtained by taking blood from another player.
class DZE_Item_Medi_WholeBloodBagBase : DZE_Item_Medi_BloodBagBase {
	class ItemActions {
		class Use {
			text = "$STR_BLD_use";
			script = "spawn player_useMeds;";
		};
	};
};

class DZE_Item_Medi_WholeBloodBagANEG: DZE_Item_Medi_WholeBloodBagBase {
	scope = 2;
	displayName = "$STR_DZE_ITEM_MEDI_WHOLEBLOODBAGANEG_NAME";
	descriptionShort = "$STR_DZE_ITEM_MEDI_WHOLEBLOODBAGANEG_DESC";
	model = "z\addons\dayz_communityassets\models\bbag_full_m_A.p3d";
};
class DZE_Item_Medi_WholeBloodBagAPOS: DZE_Item_Medi_WholeBloodBagBase {
	scope = 2;
	displayName = "$STR_DZE_ITEM_MEDI_WHOLEBLOODBAGAPOS_NAME";
	descriptionShort = "$STR_DZE_ITEM_MEDI_WHOLEBLOODBAGAPOS_DESC";
	model = "z\addons\dayz_communityassets\models\bbag_full_p_A.p3d";
};
class DZE_Item_Medi_WholeBloodBagBNEG: DZE_Item_Medi_WholeBloodBagBase {
	scope = 2;
	displayName = "$STR_DZE_ITEM_MEDI_WHOLEBLOODBAGBNEG_NAME";
	descriptionShort = "$STR_DZE_ITEM_MEDI_WHOLEBLOODBAGBNEG_DESC";
	model = "z\addons\dayz_communityassets\models\bbag_full_m_B.p3d";
};
class DZE_Item_Medi_WholeBloodBagBPOS: DZE_Item_Medi_WholeBloodBagBase {
	scope = 2;
	displayName = "$STR_DZE_ITEM_MEDI_WHOLEBLOODBAGBPOS_NAME";
	descriptionShort = "$STR_DZE_ITEM_MEDI_WHOLEBLOODBAGBPOS_DESC";
	model = "z\addons\dayz_communityassets\models\bbag_full_p_B.p3d";
};
class DZE_Item_Medi_WholeBloodBagABNEG: DZE_Item_Medi_WholeBloodBagBase {
	scope = 2;
	displayName = "$STR_DZE_ITEM_MEDI_WHOLEBLOODBAGABNEG_NAME";
	descriptionShort = "$STR_DZE_ITEM_MEDI_WHOLEBLOODBAGABNEG_DESC";
	model = "z\addons\dayz_communityassets\models\bbag_full_m_AB.p3d";
};
class DZE_Item_Medi_WholeBloodBagABPOS: DZE_Item_Medi_WholeBloodBagBase {
	scope = 2;
	displayName = "$STR_DZE_ITEM_MEDI_WHOLEBLOODBAGABPOS_NAME";
	descriptionShort = "$STR_DZE_ITEM_MEDI_WHOLEBLOODBAGABPOS_DESC";
	model = "z\addons\dayz_communityassets\models\bbag_full_p_AB.p3d";
};
class DZE_Item_Medi_WholeBloodBagONEG: DZE_Item_Medi_WholeBloodBagBase {
	scope = 2;
	displayName = "$STR_DZE_ITEM_MEDI_WHOLEBLOODBAGONEG_NAME";
	descriptionShort = "$STR_DZE_ITEM_MEDI_WHOLEBLOODBAGONEG_DESC";
	model = "z\addons\dayz_communityassets\models\bbag_full_m_O.p3d";
};
class DZE_Item_Medi_WholeBloodBagOPOS: DZE_Item_Medi_WholeBloodBagBase {
	scope = 2;
	displayName = "$STR_DZE_ITEM_MEDI_WHOLEBLOODBAGOPOS_NAME";
	descriptionShort = "$STR_DZE_ITEM_MEDI_WHOLEBLOODBAGOPOS_DESC";
	model = "z\addons\dayz_communityassets\models\bbag_full_p_O.p3d";
};

//MISC tools needed
class DZE_Item_Medi_BloodTester: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_MEDI_BLOODTESTER_NAME";
	descriptionShort = "$STR_DZE_ITEM_MEDI_BLOODTESTER_DESC";
	model = "z\addons\dayz_communityassets\models\blood_test.p3d";
	picture = "\z\addons\dayz_communityassets\pictures\equip_blood_test_ca.paa";
	count = 1;
	type = 256;

	class ItemActions {
		class Use {
			text = "$STR_BLD_use_bloodTester";
			script = "spawn player_useMeds;";
		};
	};
};

class DZE_Item_Medi_TransfusionKit: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_MEDI_TRANSFUSIONKIT_NAME";
	descriptionShort = "$STR_DZE_ITEM_MEDI_TRANSFUSIONKIT_DESC";
	model = "z\addons\dayz_communityassets\models\blood_transfuse.p3d";
	picture = "\z\addons\dayz_communityassets\pictures\equip_bloodbag_transfuse_CA.paa";
	count = 1;
	type = 256;

	class ItemActions {
		class Use {
			text = "$STR_BLD_use_transfusionKit";
			script = "spawn player_useMeds;";
		};
	};
};

class DZE_Item_Medi_EmptyBloodBag: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_MEDI_EMPTYBLOODBAG_NAME";
	descriptionShort = "$STR_DZE_ITEM_MEDI_EMPTYBLOODBAG_DESC";
	model = "z\addons\dayz_communityassets\models\bbag_empty.p3d";
	picture = "\z\addons\dayz_communityassets\pictures\equip_bbag_empty_ca.paa";
	count = 1;
	type = 256;

	class ItemActions {
		class Use {
			text = "$STR_BLD_take";
			script = "spawn player_useMeds;";
		};
	};
};

//Classic blood bag
class DZE_Item_Medi_Bloodbag: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_MEDI_BLOODBAG_NAME";
	descriptionShort = "$STR_DZE_ITEM_MEDI_BLOODBAG_DESC";
	model = "\dayz_equip\models\bloodbag.p3d";
	picture = "\dayz_equip\textures\equip_bloodbag_ca.paa";
	count = 1;
	type = 256;

	class ItemActions {
		class Use {
			text = "$STR_BLD_use";
			script = "spawn player_useMeds;";
		};
	};
};

class DZE_Item_Medi_BloodbagInfected: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_MEDI_BLOODBAGINFECTED_NAME";
	descriptionShort = "$STR_DZE_ITEM_MEDI_BLOODBAGINFECTED_DESC";
	model = "\dayz_equip\models\bloodbag.p3d";
	picture = "\dayz_equip\textures\equip_bloodbag_ca.paa";
	count = 1;
};

class DZE_Item_Medi_BloodbagZombie: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_MEDI_BLOODBAGZOMBIE_NAME";
	descriptionShort = "$STR_DZE_ITEM_MEDI_BLOODBAGZOMBIE_DESC";
	model = "\dayz_equip\models\bloodbag.p3d";
	picture = "\dayz_equip\textures\equip_bloodbag_ca.paa";
	count = 1;
};

class DZE_Item_Medi_BloodbagMutant: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_MEDI_BLOODBAGMUTANT_NAME";
	descriptionShort = "$STR_DZE_ITEM_MEDI_BLOODBAGMUTANT_DESC";
	model = "\dayz_equip\models\bloodbag.p3d";
	picture = "\dayz_equip\textures\equip_bloodbag_ca.paa";
	count = 1;
};

class DZE_Item_Medi_BloodbagRabbit: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_MEDI_BLOODBAGRABBIT_NAME";
	descriptionShort = "$STR_DZE_ITEM_MEDI_BLOODBAGRABBIT_DESC";
	model = "\dayz_equip\models\bloodbag.p3d";
	picture = "\dayz_equip\textures\equip_bloodbag_ca.paa";
	count = 1;
};

class DZE_Item_Medi_BloodbagChicken: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_MEDI_BLOODBAGCHICKEN_NAME";
	descriptionShort = "$STR_DZE_ITEM_MEDI_BLOODBAGCHICKEN_DESC";
	model = "\dayz_equip\models\bloodbag.p3d";
	picture = "\dayz_equip\textures\equip_bloodbag_ca.paa";
	count = 1;
};

class DZE_Item_Medi_BloodbagDog: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_MEDI_BLOODBAGDOG_NAME";
	descriptionShort = "$STR_DZE_ITEM_MEDI_BLOODBAGDOG_DESC";
	model = "\dayz_equip\models\bloodbag.p3d";
	picture = "\dayz_equip\textures\equip_bloodbag_ca.paa";
	count = 1;
};

class DZE_Item_Medi_BloodbagCow: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_MEDI_BLOODBAGCOW_NAME";
	descriptionShort = "$STR_DZE_ITEM_MEDI_BLOODBAGCOW_DESC";
	model = "\dayz_equip\models\bloodbag.p3d";
	picture = "\dayz_equip\textures\equip_bloodbag_ca.paa";
	count = 1;
};

class DZE_Item_Medi_BloodbagBoar: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_MEDI_BLOODBAGBOAR_NAME";
	descriptionShort = "$STR_DZE_ITEM_MEDI_BLOODBAGBOAR_DESC";
	model = "\dayz_equip\models\bloodbag.p3d";
	picture = "\dayz_equip\textures\equip_bloodbag_ca.paa";
	count = 1;
};

class DZE_Item_Medi_BloodbagGoat: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_MEDI_BLOODBAGGOAT_NAME";
	descriptionShort = "$STR_DZE_ITEM_MEDI_BLOODBAGGOAT_DESC";
	model = "\dayz_equip\models\bloodbag.p3d";
	picture = "\dayz_equip\textures\equip_bloodbag_ca.paa";
	count = 1;
};

class DZE_Item_Medi_BloodbagSheep: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_MEDI_BLOODBAGSHEEP_NAME";
	descriptionShort = "$STR_DZE_ITEM_MEDI_BLOODBAGSHEEP_DESC";
	model = "\dayz_equip\models\bloodbag.p3d";
	picture = "\dayz_equip\textures\equip_bloodbag_ca.paa";
	count = 1;
};