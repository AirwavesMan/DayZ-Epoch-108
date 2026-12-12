class DZE_Item_Att_ACOG : CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ATT_ACOG_NAME";
	descriptionShort = "$STR_DZE_ATT_ACOG_DESC";
	model = "\z\addons\dayz_communityweapons\attachments\acog\acog.p3d";
	picture = "\z\addons\dayz_communityweapons\attachments\acog\data\m_acog_ca.paa";
	count = 1;
	type = 256;

	class ItemActions {
		class AttachToPrimary {
			text = "$STR_DZ_ATT_ACT_TO_PRIMARY";
			script = "; [_id,1] call player_attachAttachment";
		};
	};
};