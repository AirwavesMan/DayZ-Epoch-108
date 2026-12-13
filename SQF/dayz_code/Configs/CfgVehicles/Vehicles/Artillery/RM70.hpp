class RM70_ACR: GRAD_Base {
	class AnimationSources;
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			class Turrets {
				class UkTurret;
			};
		};
	};
};
class DZE_Veh_RM70: RM70_ACR {
	scope = 2;
	displayName = "$STR_DZE_VEH_RM70_NAME";
	descriptionShort = "$STR_DZE_VEH_RM70_DESC";
	vehicleClass = "DZE Vehicles Artillery";

	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_NORMAL
	supplyRadius = 2.6;


	class AnimationSources: AnimationSources {
		class ReloadAnim {
			source = "reload";
			weapon = "DZE_WepVeh_UK59";
		};
		class ReloadMagazine {
			source = "reloadmagazine";
			weapon = "DZE_WepVeh_UK59";
		};
		class Revolving {
			source = "revolving";
			weapon = "DZE_WepVeh_UK59";
		};
	};
	class Upgrades {
		DZE_Item_Upgrade_TruckORP[] = {"DZE_Veh_RM70_1",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckORP",1},{"DZE_Item_Parts_Engine",2},{"DZE_Item_Parts_Wheel",6},{"DZE_Item_Metal_Screws",2}}};
	};
	class Turrets: Turrets {
		class MainTurret: MainTurret {
			weapons[] = {"DZE_WepVeh_GRAD_ACR"};
			magazines[] = {"DZE_Mag_40Rnd_GRAD_ACR"};
			class Turrets: Turrets {
				class UkTurret: UkTurret {
					weapons[] = {"DZE_WepVeh_UK59"};
					magazines[] = {"DZE_Mag_50Rnd_762x54_UK59", "DZE_Mag_50Rnd_762x54_UK59", "DZE_Mag_50Rnd_762x54_UK59", "DZE_Mag_50Rnd_762x54_UK59", "DZE_Mag_50Rnd_762x54_UK59", "DZE_Mag_50Rnd_762x54_UK59"};
				};
			};
		};
	};
};

class DZE_Veh_RM70_1: DZE_Veh_RM70 {
	displayName = "$STR_DZE_VEH_RM70_1_NAME";
	original = "DZE_Veh_RM70";
	maxSpeed = 110; // base 85
	terrainCoef = 1.8; // base 2.5
	turnCoef = 6.5; // base 5

	class Upgrades {
		DZE_Item_Upgrade_TruckAVE[] = {"DZE_Veh_RM70_2",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckAVE",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_RM70_2: DZE_Veh_RM70_1 {
	displayName = "$STR_DZE_VEH_RM70_2_NAME";
	armor = 110; // base 50
	damageResistance = 0.0255; // base 0.00243

	class Upgrades {
		DZE_Item_Upgrade_TruckLRK[] = {"DZE_Veh_RM70_3",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckLRK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Kit_WoodCrate",2},{"DZE_Item_Kit_GunRack",2},{"DZE_Item_Metal_Screws",2}}};
	};
};

class DZE_Veh_RM70_3: DZE_Veh_RM70_2 {
	displayName = "$STR_DZE_VEH_RM70_3_NAME";
	transportMaxWeapons = 20; // base 10
	transportMaxMagazines = 100; // base 50
	transportMaxBackpacks = 16;

	class Upgrades {
		DZE_Item_Upgrade_TruckTNK[] = {"DZE_Veh_RM70_4",{"DZE_Tool_Toolbox","DZE_Tool_Crowbar"},{},{{"DZE_Item_Upgrade_TruckTNK",1},{"DZE_Item_Metal_Parts",4},{"DZE_Item_Parts_FuelTank",3},{"DZE_Item_Barrel_Fuel",2}}};
	};
};

class DZE_Veh_RM70_4: DZE_Veh_RM70_3 {
	displayName = "$STR_DZE_VEH_RM70_4_NAME";
	fuelCapacity = 205; // base 100

	class Upgrades {};
};
