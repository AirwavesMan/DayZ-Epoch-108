class DZE_Item_Kit_Trap_BearTrap: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_TRAP_BEARTRAP_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_TRAP_BEARTRAP_DESC";
	model = "\dayz_equip\models\bear_trap_gear.p3d";
	picture = "\dayz_equip\textures\equip_bear_trap_ca.paa";
	count = 1;
	type = 256;

	class ItemActions {
		class Build {
			text = "$STR_ACTION_BUILD";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_BearTrap";
			require[] = {"DZE_Tool_Toolbox"};
			consume[] = {"DZE_Item_Kit_Trap_BearTrap"};
		};
		class Crafting {
			text = "$STR_ITEM_NAME_BEAR_TRAP_FLARE";
			script = ";['Crafting','CfgMagazines', _id] spawn player_craftItem;";
			neednearby[] = {};
			requiretools[] = {"DZE_Tool_Toolbox"};
			output[] = {{"DZE_Item_Kit_Trap_BearTrapFlare",1}};
			input[] = {{"DZE_Item_Tex_String",1},{"DZE_Item_Kit_Trap_BearTrap",1},{"DZE_Item_Wood_Pile",1},{"DZE_Item_Plastic_Duct_Tape",1},{"DZE_Item_Flares_RoadFlare",1}};
		};
		class Crafting1 {
			text = "$STR_ITEM_NAME_BEAR_TRAP_SMOKE";
			script = ";['Crafting1','CfgMagazines', _id] spawn player_craftItem;";
			neednearby[] = {};
			requiretools[] = {"DZE_Tool_Toolbox"};
			output[] = {{"DZE_Item_Kit_Trap_BearTrapSmoke",1}};
			input[] = {{"DZE_Item_Tex_String",1},{"DZE_Item_Kit_Trap_BearTrap",1},{"DZE_Item_Wood_Pile",1},{"DZE_Item_Plastic_Duct_Tape",1},{"DZE_Mag_Grenade_Smoke_White",1}};
		};
	};
};

class DZE_Item_Kit_Trap_BearTrapFlare: DZE_Item_Kit_Trap_BearTrap {
	displayName = "$STR_DZE_ITEM_KIT_TRAP_BEARTRAPFLARE_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_TRAP_BEARTRAPFLARE_DESC";
	model = "z\addons\dayz_communityassets\models\trap_beartrap_dropped_flare.p3d";
	picture = "\z\addons\dayz_communityassets\pictures\equip_trap_beartrap_dropped_flare.paa";

	class ItemActions: ItemActions {
		class Build: Build {
			create = "DZE_TrapBearTrapFlare";
			consume[] = {"DZE_Item_Kit_Trap_BearTrapFlare"};
		};
	};
};

class DZE_Item_Kit_Trap_BearTrapSmoke: DZE_Item_Kit_Trap_BearTrap {
	displayName = "$STR_DZE_ITEM_KIT_TRAP_BEARTRAPSMOKE_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_TRAP_BEARTRAPSMOKE_DESC";
	model = "z\addons\dayz_communityassets\models\trap_beartrap_dropped_smoke.p3d";
	picture = "\z\addons\dayz_communityassets\pictures\equip_trap_beartrap_dropped_smoke.paa";

	class ItemActions: ItemActions {
		class Build: Build {
			create = "DZE_TrapBearTrapSmoke";
			consume[] = {"DZE_Item_Kit_Trap_BearTrapSmoke"};
		};
	};
};

class DZE_Item_Kit_Trap_TripwireCans: CA_Magazine {
	scope = 2;
	displayName = "$STR_DZE_ITEM_KIT_TRAP_TRIPWIRECANS_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_TRAP_TRIPWIRECANS_DESC";
	model = "z\addons\dayz_communityassets\models\trap_tripwire_dropped_can.p3d";
	picture = "\z\addons\dayz_communityassets\pictures\equip_trap_tripwire_can.paa";
	count = 1;
	type = 256;

	class ItemActions {
		class Build {
			text = "$STR_ACTION_BUILD";
			script = "spawn DZE_fnc_modularBuild;";
			create = "DZE_Trap_Cans";
			require[] = {"DZE_Tool_Toolbox"};
			consume[] = {"DZE_Item_Kit_Trap_TripwireCans"};
		};
	};
};

class DZE_Item_Kit_Trap_TripwireFlare: DZE_Item_Kit_Trap_TripwireCans {
	displayName = "$STR_DZE_ITEM_KIT_TRAP_TRIPWIREFLARE_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_TRAP_TRIPWIREFLARE_DESC";
	model = "z\addons\dayz_communityassets\models\trap_tripwire_dropped_flare.p3d";
	picture = "\z\addons\dayz_communityassets\pictures\equip_trap_tripwire_flare.paa";

	class ItemActions: ItemActions {
		class Build: Build {
			create = "DZE_TrapTripwireFlare";
			consume[] = {"DZE_Item_Kit_Trap_TripwireFlare"};
		};
	};
};

class DZE_Item_Kit_Trap_TripwireGrenade: DZE_Item_Kit_Trap_TripwireCans {
	displayName = "$STR_DZE_ITEM_KIT_TRAP_TRIPWIREGRENADE_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_TRAP_TRIPWIREGRENADE_DESC";
	model = "z\addons\dayz_communityassets\models\trap_tripwire_dropped_grenade.p3d";
	picture = "\z\addons\dayz_communityassets\pictures\equip_trap_tripwire_grenade.paa";

	class ItemActions: ItemActions {
		class Build: Build {
			create = "DZE_TrapTripwireGrenade";
			consume[] = {"DZE_Item_Kit_Trap_TripwireGrenade"};
		};
	};
};

class DZE_Item_Kit_Trap_TripwireSmoke: DZE_Item_Kit_Trap_TripwireCans {
	displayName = "$STR_DZE_ITEM_KIT_TRAP_TRIPWIRESMOKE_NAME";
	descriptionShort = "$STR_DZE_ITEM_KIT_TRAP_TRIPWIRESMOKE_DESC";
	model = "z\addons\dayz_communityassets\models\trap_tripwire_dropped_smoke.p3d";
	picture = "\z\addons\dayz_communityassets\pictures\equip_trap_tripwire_smoke.paa";

	class ItemActions: ItemActions {
		class Build: Build {
			create = "DZE_TrapTripwireSmoke";
			consume[] = {"DZE_Item_Kit_Trap_TripwireSmoke"};
		};
	};
};