#define Anzio_20_Magazines magazines[] = {\
	"DZE_Mag_3Rnd_Anzio_20x102mm"\
};

class Anzio_20;
class DZE_Wep_Anzio_20 : Anzio_20 {
	displayName = "$STR_DZ_WPN_ANZIO_NAME";
	descriptionShort = "$STR_DZ_WPN_ANZIO_DESC";
	Anzio_20_Magazines

	type = 1;
	begin1[] = {"\dayz_epoch_c\sounds\weapons\anzio_shot",2.5118864,1,1600};
	soundBegin[] = {"begin1",1};
};

#undef Anzio_20_Magazines
