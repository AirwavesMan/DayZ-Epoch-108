class DZE_Item_Att_MFL : CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ATT_MFL_NAME";
	descriptionShort = "$STR_DZE_ATT_MFL_DESC";
	model = "\z\addons\dayz_communityweapons\attachments\flashlight_rifle\flashlight_rifle.p3d";
	picture = "\z\addons\dayz_communityweapons\attachments\flashlight_rifle\data\m_flashlight_rifle_ca.paa";
	count = 1;
	type = 256;

	class ItemActions {
		class AttachToPrimary {
			text = "$STR_DZ_ATT_ACT_TO_PRIMARY";
			script = "; [_id,1] call player_attachAttachment";
		};
	};
};
