#define Anzio_20_Magazines magazines[] = {\
	"DZE_Mag_3Rnd_Anzio_20x102mm"\
};

class Anzio_20;
class DZE_Wep_Anzio_20 : Anzio_20 {
	displayName = "$STR_DZE_WEP_ANZIO_20_NAME";
	descriptionShort = "$STR_DZE_WEP_ANZIO_20_DESC";
	Anzio_20_Magazines

	type = 1;
	begin1[] = {"\dayz_epoch_c\sounds\weapons\anzio_shot",2.5118864,1,1600};
	soundBegin[] = {"begin1",1};
};

#undef Anzio_20_Magazines
