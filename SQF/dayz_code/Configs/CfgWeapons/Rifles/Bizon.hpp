#define Bizon_Magazines magazines[] = {\
	"DZE_Mag_64Rnd_9x19_Bizon"\
};

#define Bizon_SD_Magazines magazines[] = {\
	"DZE_Mag_64Rnd_9x19_Bizon_SD"\
};

class bizon;
class DZE_Wep_Bizon : bizon {
	displayName = "$STR_DZE_WEP_BIZON_NAME";
	descriptionShort = "$STR_DZE_WEP_BIZON_DESC";
	model = "\rh_aks\RH_bizon.p3d";
	picture = "\rh_aks\inv\bizon.paa";
	weaponInfoType = "RscWeaponZeroing";

	Bizon_Magazines

	discreteDistance[] = {50,100,150};
	discreteDistanceInitIndex = 1;

	class Attachments {
		DZE_Item_Att_Kobra = "DZE_Wep_Bizon_Kobra";
		DZE_Item_Att_Sup_9 = "DZE_Wep_Bizon_SD";
	};
};

class DZE_Wep_Bizon_Kobra : DZE_Wep_Bizon {
	displayName = "$STR_DZE_WEP_BIZON_KOBRA_NAME";
	descriptionShort = "$STR_DZE_WEP_BIZON_KOBRA_DESC";
	model = "\RH_aks\RH_bizonk.p3d";
	picture = "\RH_aks\inv\bizonk.paa";

	class Attachments {
		DZE_Item_Att_Sup_9 = "DZE_Wep_Bizon_Kobra_SD";
	};

	class ItemActions {
		class RemoveKobra {
			text = "$STR_DZ_ATT_KOBRA_RMVE";
			script = "; ['DZE_Item_Att_Kobra',_id,'DZE_Wep_Bizon'] call player_removeAttachment";
		};
	};
};

class bizon_silenced;
class DZE_Wep_Bizon_SD : bizon_silenced {
	displayName = "$STR_DZE_WEP_BIZON_SD_NAME";
	descriptionShort = "$STR_DZE_WEP_BIZON_SD_DESC";
	model = "\rh_aks\RH_bizonsd.p3d";
	picture = "\rh_aks\inv\bizonsd.paa";
	weaponInfoType = "RscWeaponZeroing";

	Bizon_SD_Magazines

	discreteDistance[] = {50,100,150};
	discreteDistanceInitIndex = 1;

	class Attachments {
		DZE_Item_Att_Kobra = "DZE_Wep_Bizon_Kobra_SD";
	};

	class ItemActions {
		class RemoveSuppressor {
			text = "$STR_ATTACHMENT_RMVE_Silencer";
			script = "; ['DZE_Item_Att_Sup_9',_id,'DZE_Wep_Bizon'] call player_removeAttachment";
		};
	};
};

class DZE_Wep_Bizon_Kobra_SD : DZE_Wep_Bizon_SD {
	displayName = "$STR_DZE_WEP_BIZON_KOBRA_SD_NAME";
	descriptionShort = "$STR_DZE_WEP_BIZON_KOBRA_SD_DESC";
	model = "\RH_aks\RH_bizonsdk.p3d";
	picture = "\RH_aks\inv\bizonsdk.paa";

	class Attachments {};

	class ItemActions {
		class RemoveSuppressor {
			text = "$STR_ATTACHMENT_RMVE_Silencer";
			script = "; ['DZE_Item_Att_Sup_9',_id,'DZE_Wep_Bizon_Kobra'] call player_removeAttachment";
		};
		class RemoveKobra {
			text = "$STR_DZ_ATT_KOBRA_RMVE";
			script = "; ['DZE_Item_Att_Kobra',_id,'DZE_Wep_Bizon_SD'] call player_removeAttachment";
		};
	};
};

#undef Bizon_Magazines
#undef Bizon_SD_Magazines
