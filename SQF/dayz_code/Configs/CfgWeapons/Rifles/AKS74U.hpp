#define AKS74U_Magazines magazines[] = {\
	"DZE_Mag_30Rnd_545x39_AK",\
	"DZE_Mag_60Rnd_545x39_AK_Taped",\
	"DZE_Mag_75Rnd_545x39_RPK"\
};

#define AKS74U_SD_Magazines magazines[] = {\
	"DZE_Mag_30Rnd_545x39_AK_SD",\
	"DZE_Mag_60Rnd_545x39_AK_Taped_SD"\
};

class AKS_74_U;
class DZE_Wep_AKS74U_Kobra : AKS_74_U {
	displayName = "$STR_DZE_WEP_AKS74U_KOBRA_NAME";
	descriptionShort = "$STR_DZE_WEP_AKS74U_KOBRA_DESC";
	model = "z\addons\dayz_communityweapons\aks74u\aks74u_kobra.p3d";
	picture = "\z\addons\dayz_communityweapons\aks74u\data\w_aks74u_kobra_ca.paa";
	modes[] = {"Single","Burst","FullAuto"};

	AKS74U_Magazines

	class Attachments {
		DZE_Item_Att_Sup_545 = "DZE_Wep_AKS74U_Kobra_SD";
	};

	class ItemActions {
		class RemoveKobra {
			text = "$STR_DZ_ATT_KOBRA_RMVE";
			script = "; ['DZE_Item_Att_Kobra',_id,'DZE_Wep_AKS74U'] call player_removeAttachment";
		};
	};
};

class DZE_Wep_AKS74U_Kobra_SD : AKS_74_UN_kobra {
	displayName = "$STR_DZE_WEP_AKS74U_KOBRA_SD_NAME";
	descriptionShort = "$STR_DZE_WEP_AKS74U_KOBRA_SD_DESC";
	model = "z\addons\dayz_communityweapons\aks74u\aks74u_kobra_sd.p3d";
	picture = "\z\addons\dayz_communityweapons\aks74u\data\w_aks74u_kobra_sd_ca.paa";
	modes[] = {"Single","Burst","FullAuto"};

	AKS74U_SD_Magazines

	class ItemActions {
		class RemoveKobra {
			text = "$STR_DZ_ATT_KOBRA_RMVE";
			script = "; ['DZE_Item_Att_Kobra',_id,'DZE_Wep_AKS74U_SD'] call player_removeAttachment";
		};

		class RemoveSuppressor {
			text = "$STR_ATTACHMENT_RMVE_Silencer";
			script = "; ['DZE_Item_Att_Sup_545',_id,'DZE_Wep_AKS74U_Kobra'] call player_removeAttachment";
		};
	};
};

class DZE_Wep_AKS74U : DZE_Wep_AKS74U_Kobra {
	displayName = "$STR_DZE_WEP_AKS74U_NAME";
	descriptionShort = "$STR_DZE_WEP_AKS74U_DESC";
	model = "z\addons\dayz_communityweapons\aks74u\aks74u.p3d";
	picture = "\z\addons\dayz_communityweapons\aks74u\data\w_aks74u_ca.paa";
	weaponInfoType = "RscWeaponZeroing";

	discreteDistance[] = {350,500};
	discreteDistanceInitIndex = 0;

	class Attachments {
		DZE_Item_Att_Kobra = "DZE_Wep_AKS74U_Kobra";
		DZE_Item_Att_Sup_545 = "DZE_Wep_AKS74U_SD";
	};

	class ItemActions {};
};

class DZE_Wep_AKS74U_SD : DZE_Wep_AKS74U_Kobra_SD {
	displayName = "$STR_DZE_WEP_AKS74U_SD_NAME";
	descriptionShort = "$STR_DZE_WEP_AKS74U_SD_DESC";
	model = "z\addons\dayz_communityweapons\aks74u\aks74u_sd.p3d";
	picture = "\z\addons\dayz_communityweapons\aks74u\data\w_aks74u_sd_ca.paa";
	weaponInfoType = "RscWeaponZeroing";

	discreteDistance[] = {100,350,500};
	discreteDistanceInitIndex = 0;

	class Attachments {
		DZE_Item_Att_Kobra = "DZE_Wep_AKS74U_Kobra_SD";
	};

	class ItemActions {
		class RemoveSuppressor {
			text = "$STR_ATTACHMENT_RMVE_Silencer";
			script = "; ['DZE_Item_Att_Sup_545',_id,'DZE_Wep_AKS74U'] call player_removeAttachment";
		};
	};
};

#undef AKS74U_Magazines
#undef AKS74U_SD_Magazines
