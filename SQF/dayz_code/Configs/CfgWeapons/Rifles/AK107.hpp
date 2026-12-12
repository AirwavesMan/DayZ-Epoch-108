#define AK107_Magazines magazines[] = {\
	"DZE_Mag_30Rnd_545x39_AK",\
	"DZE_Mag_60Rnd_545x39_AK_Taped",\
	"DZE_Mag_75Rnd_545x39_RPK"\
};

class AK_107_kobra;
class DZE_Wep_AK107_Kobra : AK_107_kobra {
	displayName = "$STR_DZE_WEP_AK107_KOBRA_NAME";
	descriptionShort = "$STR_DZE_WEP_AK107_KOBRA_DESC";
	modes[] = {"Single","Burst","FullAuto"};

	AK107_Magazines

	class Attachments {
		DZE_Item_Att_GP25 = "DZE_Wep_AK107_Kobra_GL";
	};

	class ItemActions {
		class RemoveKobra {
			text = "$STR_DZ_ATT_KOBRA_RMVE";
			script = "; ['DZE_Item_Att_Kobra',_id,'DZE_Wep_AK107'] call player_removeAttachment";
		};
	};
};

class AK_107_CP;
class DZE_Wep_AK107 : AK_107_CP {
	displayName = "$STR_DZE_WEP_AK107_NAME";
	descriptionShort = "$STR_DZE_WEP_AK107_DESC";
	modes[] = {"Single","Burst","FullAuto"};

	AK107_Magazines

	class Attachments {
		DZE_Item_Att_Kobra = "DZE_Wep_AK107_Kobra";
		DZE_Item_Att_PSO1 = "DZE_Wep_AK107_PSO1";
		DZE_Item_Att_GP25 = "DZE_Wep_AK107_GL";
	};

	class ItemActions {};
};

class AK_107_GL_CP;
class DZE_Wep_AK107_GL : AK_107_GL_CP {
	displayName = "$STR_DZE_WEP_AK107_GL_NAME";
	descriptionShort = "$STR_DZE_WEP_AK107_GL_DESC";
	modes[] = {"Single","Burst","FullAuto"};

	AK107_Magazines

	class Attachments {
		DZE_Item_Att_Kobra = "DZE_Wep_AK107_Kobra_GL";
		DZE_Item_Att_PSO1 = "DZE_Wep_AK107_PSO1_GL";
	};
	class ItemActions {
		class RemoveGL {
			text = "$STR_DZ_ATT_GP25_RMVE";
			script = "; ['DZE_Item_Att_GP25',_id,'DZE_Wep_AK107'] call player_removeAttachment";
		};
	};
};

class AK_107_pso;
class DZE_Wep_AK107_PSO1 : AK_107_pso {
	displayName = "$STR_DZE_WEP_AK107_PSO1_NAME";
	descriptionShort = "$STR_DZE_WEP_AK107_PSO1_DESC";
	modes[] = {"Single","Burst","FullAuto"};

	AK107_Magazines

	class Attachments {
		DZE_Item_Att_GP25 = "DZE_Wep_AK107_PSO1_GL";
	};
	class ItemActions {
		class RemovePSO1 {
			text = "$STR_DZ_ATT_PSO1_RMVE";
			script = "; ['DZE_Item_Att_PSO1',_id,'DZE_Wep_AK107'] call player_removeAttachment";
		};
	};
};

class AK_107_GL_pso;
class DZE_Wep_AK107_PSO1_GL : AK_107_GL_pso {
	displayName = "$STR_DZE_WEP_AK107_PSO1_GL_NAME";
	descriptionShort = "$STR_DZE_WEP_AK107_PSO1_GL_DESC";
	modes[] = {"Single","Burst","FullAuto"};

	AK107_Magazines

	class Attachments {};
	class ItemActions {
		class RemovePSO1 {
			text = "$STR_DZ_ATT_PSO1_RMVE";
			script = "; ['DZE_Item_Att_PSO1',_id,'DZE_Wep_AK107_GL'] call player_removeAttachment";
		};
		class RemoveGL {
			text = "$STR_DZ_ATT_GP25_RMVE";
			script = "; ['DZE_Item_Att_GP25',_id,'DZE_Wep_AK107_PSO1'] call player_removeAttachment";
		};
	};
};

class AK_107_GL_kobra;
class DZE_Wep_AK107_Kobra_GL : AK_107_GL_kobra {
	displayName = "$STR_DZE_WEP_AK107_KOBRA_GL_NAME";
	descriptionShort = "$STR_DZE_WEP_AK107_KOBRA_GL_DESC";
	modes[] = {"Single","Burst","FullAuto"};

	AK107_Magazines

	class Attachments {};
	class ItemActions {
		class RemoveKobra {
			text = "$STR_DZ_ATT_KOBRA_RMVE";
			script = "; ['DZE_Item_Att_Kobra',_id,'DZE_Wep_AK107_GL'] call player_removeAttachment";
		};
		class RemoveGL {
			text = "$STR_DZ_ATT_GP25_RMVE";
			script = "; ['DZE_Item_Att_GP25',_id,'DZE_Wep_AK107_Kobra'] call player_removeAttachment";
		};
	};
};

#undef AK107_Magazines
