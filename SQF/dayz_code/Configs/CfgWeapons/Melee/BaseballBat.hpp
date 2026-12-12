class DZE_Melee_BaseballBat : DZE_Melee_Weapon_Base {
	scope = 2;	
	displayName = "$STR_DZE_WEP_MELEE_BASEBALLBAT_NAME";
	descriptionShort = "$STR_DZE_WEP_MELEE_BASEBALLBAT_DESC";
	model = "\z\addons\dayz_communityassets\models\baseball_bat_weaponized.p3d";
	picture = "\z\addons\dayz_communityassets\pictures\equip_baseball_bat_ca.paa";
	droppeditem = "DZE_Melee_BaseballBat";
	magazines[] = {"DZE_Mag_Melee_Bat"};
	
	class Library {
		libTextDesc = "$STR_EQUIP_DESC_BASEBALLBAT";
	};
	
	class ItemActions {
		class Crafting {
			text = "$STR_CRAFTING_NAILEDBASEBALLBAT";
			script = ";['Crafting','CfgWeapons', _id] spawn player_craftItem;";
			neednearby[] = {};
			requiretools[] = {"DZE_Tool_Toolbox"};
			output[] = {};
			outputweapons[] = {"DZE_Melee_BaseballBatNails"};
			input[] = {{"DZE_Item_Metal_Nails",1}};
			inputweapons[] = {"DZE_Melee_BaseballBat"};
		};
		class Crafting1 {
			text = "$STR_CRAFTING_BASEBALLBATBARBED";
			script = ";['Crafting1','CfgWeapons', _id] spawn player_craftItem;";
			neednearby[] = {};
			requiretools[] = {"DZE_Tool_Toolbox"};
			output[] = {};
			outputweapons[] = {"DZE_Melee_BaseballBatBarbed"};
			input[] = {{"DZE_Item_Metal_Nails",1},{"DZE_Item_Kit_Wire",1}};
			inputweapons[] = {"DZE_Melee_BaseballBat"};
		};		
	};	
};

class DZE_Melee_BaseballBatBarbed : DZE_Melee_Weapon_Base {
	scope = 2;
	displayName = "$STR_DZE_WEP_MELEE_BASEBALLBATBARBED_NAME";
	descriptionShort = "$STR_DZE_WEP_MELEE_BASEBALLBATBARBED_DESC";
	model="\z\addons\dayz_communityassets\models\baseball_bat_barbed_weaponized.p3d";
	picture="\z\addons\dayz_communityassets\pictures\equip_baseball_bat_barbed_ca.paa";
	droppeditem = "DZE_Melee_BaseballBatBarbed";

	
	magazines[] = {"DZE_Mag_Melee_BatBarbed"};
	
	
	class Library {
		libTextDesc = "$STR_EQUIP_DESC_BASEBALLBATBARBED";
	};
};

class DZE_Melee_BaseballBatNails : DZE_Melee_Weapon_Base {
	scope = 2;
	displayName = "$STR_DZE_WEP_MELEE_BASEBALLBATNAILS_NAME";
	descriptionShort = "$STR_DZE_WEP_MELEE_BASEBALLBATNAILS_DESC";
	model="\z\addons\dayz_communityassets\models\baseball_bat_nails_weaponized.p3d";
	picture="\z\addons\dayz_communityassets\pictures\equip_baseball_bat_nails_ca.paa";
	droppeditem = "DZE_Melee_BaseballBatNails";

	
	magazines[] = {"DZE_Mag_Melee_BatNails"};
	
	
	class Library {
		libTextDesc = "$STR_EQUIP_DESC_BASEBALLBATNAILS";
	};
};