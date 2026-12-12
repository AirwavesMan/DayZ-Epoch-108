#define AKS_Magazines magazines[] = {\
	"DZE_Mag_30Rnd_762x39_AK47",\
	"DZE_Mag_30Rnd_762x39_SA58",\
	"DZE_Mag_60Rnd_762x39_AK47_Taped"\
};

class DZE_Wep_AKS_Gold: DZE_Wep_AKM {
	displayName = "$STR_DZE_WEP_AKS_GOLD_NAME";
	descriptionShort = "$STR_DZE_WEP_AKS_GOLD_DESC";
	model = "\RH_aks\RH_aks47g.p3d";
	picture = "\RH_aks\inv\aks47g.paa";
	class Attachments {};
};

class DZE_Wep_AKS_Silver: DZE_Wep_AKM {
	displayName = "$STR_DZE_WEP_AKS_SILVER_NAME";
	descriptionShort = "$STR_DZE_WEP_AKS_SILVER_DESC";
	model = "\RH_aks\RH_aks47s.p3d";
	picture = "\RH_aks\inv\aks47s.paa";
	class Attachments {};
};

class AK_47_S;
class DZE_Wep_AKS: AK_47_S {
	displayName = "$STR_DZE_WEP_AKS_NAME";
	descriptionShort = "$STR_DZE_WEP_AKS_DESC";
	modes[] = {"Single","FullAuto"};
	AKS_Magazines
};

#undef AKS_Magazines
