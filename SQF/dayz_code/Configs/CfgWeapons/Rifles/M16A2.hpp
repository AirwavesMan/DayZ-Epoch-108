#define M16A2_Magazines magazines[] = {\
	"DZE_Mag_30Rnd_556x45_Stanag",\
	"DZE_Mag_30Rnd_556x45_G36",\
	"DZE_Mag_100Rnd_556x45_BetaCMag",\
	"DZE_Mag_20Rnd_556x45_Stanag",\
	"DZE_Mag_60Rnd_556x45_Stanag_Taped"\
};

//no attachments on either of the M16A2s.
class DZE_Wep_M16A2 : M16A2 {
	displayName = "$STR_DZE_WEP_M16A2_NAME";
	descriptionShort = "$STR_DZE_WEP_M16A2_DESC";
	M16A2_Magazines
	class Attachments {
		DZE_Item_Att_M203 = "DZE_Wep_M16A2_GL";
	};
};

class M16A2GL;
class DZE_Wep_M16A2_GL : M16A2GL {
	displayName = "$STR_DZE_WEP_M16A2_GL_NAME";
	descriptionShort = "$STR_DZE_WEP_M16A2_GL_DESC";
	M16A2_Magazines
	class ItemActions {
		class RemoveGL {
			text = "$STR_DZ_ATT_M203_RMVE";
			script = "; ['DZE_Item_Att_M203',_id,'DZE_Wep_M16A2'] call player_removeAttachment";
		};
	};
};
//ice apo resistance mod m16
class DZE_Wep_M16A2_Rusty : M16A2 {
	scope = 2;
	displayName = "$STR_DZE_WEP_M16A2_RUSTY_NAME";
	descriptionShort = "$STR_DZE_WEP_M16A2_RUSTY_DESC";
	picture = "\ice_apo_weapons\Data\m16_ca.paa";
	model = "\ice_apo_weapons\M16_proxy";
	selectionFireAnim = "zasleh";
	class FlashLight {
		position = "flash dir";
		direction = "flash";
		color[] = {0.9, 0.9, 0.7, 0.9};
		ambient[] = {0.1, 0.1, 0.1, 1.0};
		angle = 30;
		scale[] = {1, 1, 0.5};
		brightness = 0.1;
	};
	M16A2_Magazines
	class Library {
		libTextDesc = "This M16 rifle is in a very bad shape.";
	};
};

#undef M16A2_Magazines
