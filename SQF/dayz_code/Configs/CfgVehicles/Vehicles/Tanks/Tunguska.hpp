class 2S6M_Tunguska: Tank {
	class Turrets: Turrets {
		class MainTurret;
	};
};
class DZE_Veh_2S6M_Tunguska: 2S6M_Tunguska {
	scope = 2;
	displayName = "$STR_DZE_VEH_2S6M_TUNGUSKA_NAME";
	descriptionShort = "$STR_DZE_VEH_2S6M_TUNGUSKA_DESC";
	vehicleClass = "DZE Vehicles Tanks";


	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_ARMORED
	transportMaxMagazines = 100;
	transportMaxWeapons = 20;
	transportMaxBackpacks = 6;
	supplyRadius = 1.8;


	class Upgrades {
		DZE_Item_Upgrade_TankORP[] = {"DZE_Veh_2S6M_Tunguska_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankORP",1},{"DZE_Item_Parts_Engine",6},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",2}}};
	};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_2A38M", "DZE_WepVeh_9M311Launcher"};
			magazines[] = {"DZE_Mag_1904Rnd_30mmAA_2A38M", "DZE_Mag_8Rnd_9M311"};
		};
	};
};

class DZE_Veh_2S6M_Tunguska_1: DZE_Veh_2S6M_Tunguska {
	displayName = "$STR_DZE_VEH_2S6M_TUNGUSKA_1_NAME";
	original = "DZE_Veh_2S6M_Tunguska";
	maxSpeed = 90; // base 65
	turnCoef = 2.0;  // base 1

	class Upgrades {
		DZE_Item_Upgrade_TankAVE[] = {"DZE_Veh_2S6M_Tunguska_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankAVE",1},{"DZE_Item_Metal_Sheet",8},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_2S6M_Tunguska_2: DZE_Veh_2S6M_Tunguska_1 {
	displayName = "$STR_DZE_VEH_2S6M_TUNGUSKA_2_NAME";
	armor = 205; // base 160
	damageResistance = 0.05283; // base 0.02711

	class Upgrades {
		DZE_Item_Upgrade_TankLRK[] = {"DZE_Veh_2S6M_Tunguska_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_2S6M_Tunguska_3: DZE_Veh_2S6M_Tunguska_2 {
	displayName = "$STR_DZE_VEH_2S6M_TUNGUSKA_3_NAME";
	transportMaxWeapons = 40;
	transportMaxMagazines = 200;
	transportMaxBackpacks = 12;

	class Upgrades {
		DZE_Item_Upgrade_TankTNK[] = {"DZE_Veh_2S6M_Tunguska_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TankTNK",1},{"DZE_Item_Parts_FuelTank",6},{"DZE_Item_Barrel_Fuel",4}}};
	};
};

class DZE_Veh_2S6M_Tunguska_4: DZE_Veh_2S6M_Tunguska_3 {
	displayName = "$STR_DZE_VEH_2S6M_TUNGUSKA_4_NAME";
	fuelCapacity = 857; // base 500

	class Upgrades {};
};
