#define L110A1_Magazines magazines[] = {\
	"DZE_Mag_200Rnd_556x45_L110A1",\
	"DZE_Mag_200Rnd_556x45_M249",\
	"DZE_Mag_100Rnd_556x45_M249",\
	"DZE_Mag_30Rnd_556x45_G36",\
	"DZE_Mag_100Rnd_556x45_BetaCMag",\
	"DZE_Mag_30Rnd_556x45_Stanag",\
	"DZE_Mag_20Rnd_556x45_Stanag",\
	"DZE_Mag_60Rnd_556x45_Stanag_Taped"\
};

class BAF_L110A1_Aim;
class DZE_Wep_L110A1_CCO : BAF_L110A1_Aim {
	displayName = "$STR_DZE_WEP_L110A1_CCO_NAME";
	descriptionShort = "$STR_DZE_WEP_L110A1_CCO_DESC";
	model = "z\addons\dayz_communityweapons\l110a1\l110a1_cco.p3d";
	picture = "\z\addons\dayz_communityweapons\l110a1\data\w_l110a1_cco_ca.paa";
	irDistance = 0;
	type = 1;
	L110A1_Magazines
	class ItemActions {
		class RemoveCCO {
			text = "$STR_DZ_ATT_CCO_RMVE";
			script = "; ['DZE_Item_Att_CCO',_id,'DZE_Wep_L110A1'] call player_removeAttachment";
		};
	};
};

class DZE_Wep_L110A1_Holo : DZE_Wep_L110A1_CCO {
	displayName = "$STR_DZE_WEP_L110A1_HOLO_NAME";
	descriptionShort = "$STR_DZE_WEP_L110A1_HOLO_DESC";
	model = "z\addons\dayz_communityweapons\l110a1\l110a1_holo.p3d";
	picture = "\z\addons\dayz_communityweapons\l110a1\data\w_l110a1_holo_ca.paa";

	class ItemActions {
		class RemoveHolo {
			text = "$STR_DZ_ATT_HOLO_RMVE";
			script = "; ['DZE_Item_Att_Holo',_id,'DZE_Wep_L110A1'] call player_removeAttachment";
		};
	};
};

class DZE_Wep_L110A1 : DZE_Wep_L110A1_CCO {
	displayName = "$STR_DZE_WEP_L110A1_NAME";
	descriptionShort = "$STR_DZE_WEP_L110A1_DESC";
	model = "z\addons\dayz_communityweapons\l110a1\l110a1.p3d";
	picture = "\z\addons\dayz_communityweapons\l110a1\data\w_l110a1_ca.paa";
	weaponInfoType = "RscWeaponZeroing";

	//iron sight zeroing
	discreteDistance[] = {300,400,500,600,700,800,900,1000};
	discreteDistanceInitIndex = 0;
	//iron sight zeroing end

	class Attachments {
		DZE_Item_Att_CCO = DZE_Wep_L110A1_CCO;
		DZE_Item_Att_Holo = DZE_Wep_L110A1_Holo;
	};

	class ItemActions {};
};

class DZE_Wep_L110A1_CCO_Laser: BAF_L110A1_Aim { //Slightly different scope from DZE_Wep_L110A1_CCO, otherwise identical
	displayName = "$STR_DZE_WEP_L110A1_CCO_LASER_NAME";
	descriptionShort = "$STR_DZE_WEP_L110A1_CCO_LASER_DESC";
	type = 1;
	L110A1_Magazines
};

#undef L110A1_Magazines
