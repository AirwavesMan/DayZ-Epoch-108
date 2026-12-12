#define M107_Magazines magazines[] = {\
	"DZE_Mag_10Rnd_127x99_M107"\
};

class DZE_Wep_M107: m107 {
	scope = 2;
	displayName = "$STR_DZE_WEP_M107_NAME";
	descriptionShort = "$STR_DZE_WEP_M107_DESC";
	type = 1;
	M107_Magazines
	begin1[] = {"\ca\sounds\weapons\rifles\m107",2.51189,1,2000};
	soundBegin[] = {"begin1",1};	
};

class m107_TWS_EP1;
class DZE_Wep_M107_TWS: m107_TWS_EP1 {
	displayName = "$STR_DZE_WEP_M107_TWS_NAME";
	descriptionShort = "$STR_DZE_WEP_M107_TWS_DESC";
	type = 1;
	M107_Magazines
	begin1[] = {"\ca\sounds\weapons\rifles\m107",2.51189,1,2000};
	soundBegin[] = {"begin1",1};	
};

#undef M107_Magazines
