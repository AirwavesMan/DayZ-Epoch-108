class DZE_Item_Att_MFL_Pistol : CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ATT_MFL_PISTOL_NAME";
	descriptionShort = "$STR_DZE_ATT_MFL_PISTOL_DESC";
	model = "\z\addons\dayz_communityweapons\attachments\flashlight_pistol\flashlight_pistol.p3d";
	picture = "\z\addons\dayz_communityweapons\attachments\flashlight_pistol\data\m_flashlight_pistol_ca.paa";
	count = 1;
	type = 256;

	class ItemActions {
		class AttachToSecondary {
			text = "$STR_DZ_ATT_ACT_TO_SECONDARY";
			script = "; [_id,0] call player_attachAttachment";
		};
		class AttachToPrimary {
			text = "$STR_DZ_ATT_ACT_TO_PRIMARY";
			script = "; [_id,1] call player_attachAttachment";
		};
	};
};
