class DZE_Mag_Melee_Base : CA_Magazine {
	type = 0;
	count = 100000;
	initSpeed = 100;
};

class DZE_Mag_Melee_Hatchet : DZE_Mag_Melee_Base {
	scope = 2;
	//TODO: test which one is shown and delete the rest
	displayName = "Hatchet";
	displayNameMagazine = "Hatchet1";
	shortNameMagazine = "Hatchet2";
	ammo = "Hatchet_Swing_Ammo";
};

class DZE_Mag_Melee_Crowbar : DZE_Mag_Melee_Base {
	scope = 2;
	displayName = "Crowbar";
	displayNameMagazine = "Crowbar";
	shortNameMagazine = "Crowbar";
	ammo = "Crowbar_Swing_Ammo";
};

class DZE_Mag_Melee_Machete : DZE_Mag_Melee_Base {
	scope = 2;
	displayName = "Machete";
	displayNameMagazine = "Machete";
	shortNameMagazine = "Machete";
	ammo = "Machete_Swing_Ammo";
};

class DZE_Mag_Melee_Fishing : DZE_Mag_Melee_Base {
	scope = 2;
	displayName = "Fishing";
	displayNameMagazine = "Fishing";
	shortNameMagazine = "Fishing";
	ammo = "Fishing_Swing_Ammo";
};

class DZE_Mag_Melee_Sledge : DZE_Mag_Melee_Base {
	displayName = "Sledge";
	displayNameMagazine = "Sledge";
	shortNameMagazine = "Sledge";
	ammo = "Sledge_Swing_Ammo";
};

class DZE_Mag_Melee_Bat : DZE_Mag_Melee_Base {
	scope = 2;
	displayName = "BaseBallBat";
	displayNameMagazine = "BaseBallBat";
	shortNameMagazine = "BaseBallBat";
	ammo = "Bat_Swing_Ammo";
};

class DZE_Mag_Melee_BatBarbed : DZE_Mag_Melee_Base {
	scope = 2;
	displayName = "BaseBallBatBarbed";
	displayNameMagazine = "BaseBallBatBarbed";
	shortNameMagazine = "BaseBallBatBarbed";
	ammo = "BatBarbed_Swing_Ammo";
};

class DZE_Mag_Melee_BatNails : DZE_Mag_Melee_Base {
	scope = 2;
	displayName = "BaseBallBatNails";
	displayNameMagazine = "BaseBallBatNails";
	shortNameMagazine = "BaseBallBatNails";
	ammo = "BatNailed_Swing_Ammo";
};