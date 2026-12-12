class T34: Tank {
	class Turrets: Turrets {
		class MainTurret;
		class FrontGunner;
	};
};
class DZE_Veh_T34: T34 {
	scope = 2;
	displayName = "$STR_DZE_VEH_T34_NAME";
	descriptionShort = "$STR_DZE_VEH_T34_DESC";
	vehicleClass = "DZE Vehicles Tanks";


	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_ARMORED
	transportMaxMagazines = 100;
	transportMaxWeapons = 20;
	transportMaxBackpacks = 6;
	supplyRadius = 1.8;


	class Upgrades {
		DZE_Item_Upgrade_TankORP[] = {"DZE_Veh_T34_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankORP",1},{"DZE_Item_Parts_Engine",6},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",2}}};
	};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_ZiS_S_53", "DZE_WepVeh_DT"};
			magazines[] = {"DZE_Mag_10Rnd_85mmAP", "DZE_Mag_33Rnd_85mmHE", "DZE_Mag_60Rnd_762x54_DT", "DZE_Mag_60Rnd_762x54_DT", "DZE_Mag_60Rnd_762x54_DT", "DZE_Mag_60Rnd_762x54_DT", "DZE_Mag_60Rnd_762x54_DT"};
		};
		class FrontGunner: FrontGunner {
			weapons[] = {"DZE_WepVeh_DT"};
			magazines[] = {"DZE_Mag_60Rnd_762x54_DT", "DZE_Mag_60Rnd_762x54_DT", "DZE_Mag_60Rnd_762x54_DT", "DZE_Mag_60Rnd_762x54_DT", "DZE_Mag_60Rnd_762x54_DT"};
		};
	};
};

class DZE_Veh_T34_1: DZE_Veh_T34 {
	displayName = "$STR_DZE_VEH_T34_1_NAME";
	original = "DZE_Veh_T34";
	maxSpeed = 80; // base 55
	turnCoef = 2.0;  // base 1

	class Upgrades {
		DZE_Item_Upgrade_TankAVE[] = {"DZE_Veh_T34_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankAVE",1},{"DZE_Item_Metal_Sheet",8},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_T34_2: DZE_Veh_T34_1 {
	displayName = "$STR_DZE_VEH_T34_2_NAME";
	armor = 385; // base 300
	damageResistance = 0.0197; // base 0.01011

	class Upgrades {
		DZE_Item_Upgrade_TankLRK[] = {"DZE_Veh_T34_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_T34_3: DZE_Veh_T34_2 {
	displayName = "$STR_DZE_VEH_T34_3_NAME";
	transportMaxWeapons = 40;
	transportMaxMagazines = 200;
	transportMaxBackpacks = 12;

	class Upgrades {
		DZE_Item_Upgrade_TankTNK[] = {"DZE_Veh_T34_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankTNK",1},{"DZE_Item_Parts_Fueltank",6},{"DZE_Item_Barrel_Fuel",4}}};
	};
};

class DZE_Veh_T34_4: DZE_Veh_T34_3 {
	displayName = "$STR_DZE_VEH_T34_4_NAME";
	fuelCapacity = 1200; // base 700

	class Upgrades {};
};

class T34_base: T34 {
	class Turrets;
};
class T34_TK_EP1: T34_base {
	class Turrets: Turrets {
		class MainTurret;
		class FrontGunner;
	};
};
class DZE_Veh_T34_TK: T34_TK_EP1 {
	scope = 2;
	displayName = "$STR_DZE_VEH_T34_TK_NAME";
	descriptionShort = "$STR_DZE_VEH_T34_TK_DESC";
	vehicleClass = "DZE Vehicles Tanks";


	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_ARMORED
	transportMaxMagazines = 100;
	transportMaxWeapons = 20;
	transportMaxBackpacks = 6;
	supplyRadius = 1.8;


	class Upgrades {
		DZE_Item_Upgrade_TankORP[] = {"DZE_Veh_T34_TK_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankORP",1},{"DZE_Item_Parts_Engine",6},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",2}}};
	};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_ZiS_S_53", "DZE_WepVeh_DT"};
			magazines[] = {"DZE_Mag_10Rnd_85mmAP", "DZE_Mag_33Rnd_85mmHE", "DZE_Mag_60Rnd_762x54_DT", "DZE_Mag_60Rnd_762x54_DT", "DZE_Mag_60Rnd_762x54_DT", "DZE_Mag_60Rnd_762x54_DT", "DZE_Mag_60Rnd_762x54_DT"};
		};
		class FrontGunner: FrontGunner {
			weapons[] = {"DZE_WepVeh_DT"};
			magazines[] = {"DZE_Mag_60Rnd_762x54_DT", "DZE_Mag_60Rnd_762x54_DT", "DZE_Mag_60Rnd_762x54_DT", "DZE_Mag_60Rnd_762x54_DT", "DZE_Mag_60Rnd_762x54_DT"};
		};
	};
};

class DZE_Veh_T34_TK_1: DZE_Veh_T34_TK {
	displayName = "$STR_DZE_VEH_T34_TK_1_NAME";
	original = "DZE_Veh_T34_TK";
	maxSpeed = 80; // base 55
	turnCoef = 2.0;  // base 1

	class Upgrades {
		DZE_Item_Upgrade_TankAVE[] = {"DZE_Veh_T34_TK_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankAVE",1},{"DZE_Item_Metal_Sheet",8},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_T34_TK_2: DZE_Veh_T34_TK_1 {
	displayName = "$STR_DZE_VEH_T34_TK_2_NAME";
	armor = 385; // base 300
	damageResistance = 0.0197; // base 0.01011

	class Upgrades {
		DZE_Item_Upgrade_TankLRK[] = {"DZE_Veh_T34_TK_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_T34_TK_3: DZE_Veh_T34_TK_2 {
	displayName = "$STR_DZE_VEH_T34_TK_3_NAME";
	transportMaxWeapons = 40;
	transportMaxMagazines = 200;
	transportMaxBackpacks = 12;

	class Upgrades {
		DZE_Item_Upgrade_TankTNK[] = {"DZE_Veh_T34_TK_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankTNK",1},{"DZE_Item_Parts_Fueltank",6},{"DZE_Item_Barrel_Fuel",4}}};
	};
};

class DZE_Veh_T34_TK_4: DZE_Veh_T34_TK_3 {
	displayName = "$STR_DZE_VEH_T34_TK_4_NAME";
	fuelCapacity = 1200; // base 700

	class Upgrades {};
};

class T34_TK_GUE_EP1: T34_base {
	class Turrets: Turrets {
		class MainTurret;
		class FrontGunner;
	};
};
class DZE_Veh_T34_TK_GUE: T34_TK_GUE_EP1 {
	scope = 2;
	displayName = "$STR_DZE_VEH_T34_TK_GUE_NAME";
	descriptionShort = "$STR_DZE_VEH_T34_TK_GUE_DESC";
	vehicleClass = "DZE Vehicles Tanks";


	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_ARMORED
	transportMaxMagazines = 100;
	transportMaxWeapons = 20;
	transportMaxBackpacks = 6;
	supplyRadius = 1.8;


	class Upgrades {
		DZE_Item_Upgrade_TankORP[] = {"DZE_Veh_T34_TK_GUE_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankORP",1},{"DZE_Item_Parts_Engine",6},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",2}}};
	};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_ZiS_S_53", "DZE_WepVeh_DT"};
			magazines[] = {"DZE_Mag_10Rnd_85mmAP", "DZE_Mag_33Rnd_85mmHE", "DZE_Mag_60Rnd_762x54_DT", "DZE_Mag_60Rnd_762x54_DT", "DZE_Mag_60Rnd_762x54_DT", "DZE_Mag_60Rnd_762x54_DT", "DZE_Mag_60Rnd_762x54_DT"};
		};
		class FrontGunner: FrontGunner {
			weapons[] = {"DZE_WepVeh_DT"};
			magazines[] = {"DZE_Mag_60Rnd_762x54_DT", "DZE_Mag_60Rnd_762x54_DT", "DZE_Mag_60Rnd_762x54_DT", "DZE_Mag_60Rnd_762x54_DT", "DZE_Mag_60Rnd_762x54_DT"};
		};
	};
};

class DZE_Veh_T34_TK_GUE_1: DZE_Veh_T34_TK_GUE {
	displayName = "$STR_DZE_VEH_T34_TK_GUE_1_NAME";
	original = "DZE_Veh_T34_TK_GUE";
	maxSpeed = 80; // base 55
	turnCoef = 2.0;  // base 1

	class Upgrades {
		DZE_Item_Upgrade_TankAVE[] = {"DZE_Veh_T34_TK_GUE_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankAVE",1},{"DZE_Item_Metal_Sheet",8},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_T34_TK_GUE_2: DZE_Veh_T34_TK_GUE_1 {
	displayName = "$STR_DZE_VEH_T34_TK_GUE_2_NAME";
	armor = 385; // base 300
	damageResistance = 0.0197; // base 0.01011

	class Upgrades {
		DZE_Item_Upgrade_TankLRK[] = {"DZE_Veh_T34_TK_GUE_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_T34_TK_GUE_3: DZE_Veh_T34_TK_GUE_2 {
	displayName = "$STR_DZE_VEH_T34_TK_GUE_3_NAME";
	transportMaxWeapons = 40;
	transportMaxMagazines = 200;
	transportMaxBackpacks = 12;

	class Upgrades {
		DZE_Item_Upgrade_TankTNK[] = {"DZE_Veh_T34_TK_GUE_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankTNK",1},{"DZE_Item_Parts_Fueltank",6},{"DZE_Item_Barrel_Fuel",4}}};
	};
};

class DZE_Veh_T34_TK_GUE_4: DZE_Veh_T34_TK_GUE_3 {
	displayName = "$STR_DZE_VEH_T34_TK_GUE_4_NAME";
	fuelCapacity = 1200; // base 700

	class Upgrades {};
};
