class DZE_Item_Att_Scope : CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ATT_SCOPE_NAME";
	descriptionShort = "$STR_DZE_ATT_SCOPE_DESC";
	model = "z\addons\dayz_communityweapons\models\attachments\SCOPE";
	picture = "\z\addons\dayz_communityweapons\models\attachments\SCOPE.paa";
	count = 1;
	type = 256;

	class ItemActions {
		class Use {
			text = "$STR_DZ_ATT_ACT_TO_PRIMARY";
			script = "; [_id,1] call player_attachAttachment";
		};
	};
};
