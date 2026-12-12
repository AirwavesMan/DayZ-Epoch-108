class Bicycle;
class Old_bike_base_EP1: Bicycle {
	class Reflectors {
		class Right {
			position = "P svetlo";
			direction = "konec P svetla";
			hitpoint = "P svetlo";
			selection = "P svetlo";
			color[] = {0.9,0.8,0.8,1};
			ambient[] = {0.1,0.1,0.1,1};
			brightness = 0.4;
			size = 1;
		};
	};
};

class Old_bike_TK_CIV_EP1;
class DZE_Veh_OldBike: Old_bike_TK_CIV_EP1 {
	displayName = "$STR_DZE_VEH_OLDBIKE_NAME";
	descriptionShort = "$STR_DZE_VEH_OLDBIKE_DESC";
	vehicleClass = "DZE Vehicles Bicycles";

	class Upgrades {
		DZE_Item_Upgrade_CarORP[] = {"DZE_Veh_OldBike_1",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarORP",1},{"DZE_Item_Parts_Wheel",2},{"DZE_Item_Metal_Screws",2}}};
	};


	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_NORMAL
	supplyRadius = -1;

};

class MMT_Civ;
class DZE_Veh_MountainBike: MMT_Civ {
	displayName = "$STR_DZE_VEH_MOUNTAINBIKE_NAME";
	descriptionShort = "$STR_DZE_VEH_MOUNTAINBIKE_DESC";
	vehicleClass = "DZE Vehicles Bicycles";

	class Upgrades {
		DZE_Item_Upgrade_CarORP[] = {"DZE_Veh_MountainBike_1",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarORP",1},{"DZE_Item_Parts_Wheel",2},{"DZE_Item_Metal_Screws",2}}};
	};


	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_NORMAL
	supplyRadius = -1;

};

class DZE_Veh_OldBike_1: DZE_Veh_OldBike {
	displayName = "$STR_DZE_VEH_OLDBIKE_1_NAME";
	original = "DZE_Veh_OldBike";
	maxSpeed = 42;
	terrainCoef = 2.1;

	class Upgrades {
		DZE_Item_Upgrade_CarAVE[] = {"DZE_Veh_OldBike_2",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarAVE",1},{"DZE_Item_Metal_Parts",6},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_OldBike_2: DZE_Veh_OldBike_1 {
	displayName = "$STR_DZE_VEH_OLDBIKE_2_NAME";
	armor = 10;

	class Upgrades {};
};

class DZE_Veh_MountainBike_1: DZE_Veh_MountainBike {
	displayName = "$STR_DZE_VEH_MOUNTAINBIKE_1_NAME";
	original = "DZE_Veh_MountainBike";
	maxSpeed = 42;
	terrainCoef = 2.1;

	class Upgrades {
		DZE_Item_Upgrade_CarAVE[] = {"DZE_Veh_MountainBike_2",{"DZE_Tool_Toolbox"},{},{{"DZE_Item_Upgrade_CarAVE",1},{"DZE_Item_Metal_Parts",6},{"DZE_Item_Metal_Screws",4}}};
	};
};

class DZE_Veh_MountainBike_2: DZE_Veh_MountainBike_1 {
	displayName = "$STR_DZE_VEH_MOUNTAINBIKE_2_NAME";
	armor = 10;

	class Upgrades {};
};
