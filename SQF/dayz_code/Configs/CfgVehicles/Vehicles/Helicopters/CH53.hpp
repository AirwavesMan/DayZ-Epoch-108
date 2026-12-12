class USEC_ch53_E;
class DZE_Veh_CH53E: USEC_ch53_E {
	displayName = "$STR_DZE_VEH_CH53E_NAME";
	descriptionShort = "$STR_DZE_VEH_CH53E_DESC";
	vehicleClass = "DZE Vehicles Helicopters";
	destrType = "DestructWreck";
	weapons[] = {"DZE_WepVeh_Launcher_Flare"};
	magazines[] = {"DZE_Mag_120Rnd_CMFlareMagazine"};
	supplyRadius = 1.3;
	enablemanualfire = 0;

	DZE_MACRO_VEHICLE_SIDE
	DZE_MACRO_VEHICLE_CLEAR_CARGO
	DZE_MACRO_VEHICLE_CANSEE_AIR
	soundGetIn[] = {"\ca\Sounds\Air\Noises\heli_door_01",0.316228,1};
	soundGetOut[] = {"\ca\Sounds\Air\Noises\heli_door_01",0.316228,1,30};
	soundEnviron[] = {"",0.0316228,1};
	soundEngineOnInt[] = {"ca\sounds\Air\UH1Y\int\int-start-final",0.1,1};
	soundEngineOnExt[] = {"ca\sounds\Air\UH1Y\ext\ext-motor-start",1,1,800};
	soundEngineOffInt[] = {"ca\sounds\Air\UH1Y\int\int-stop-final",0.1,1};
	soundEngineOffExt[] = {"ca\sounds\Air\UH1Y\ext\ext-motor-stop",1,1,800};
	soundGear[] = {"\usec_ch53\sound\ch53_gear", db10, 1, 100};
	soundDammage[] = {"\usec_ch53\sound\dws_warning_beeps", 3.16228, 1, 20};
	hiddenSelections[] = {};
	radartype = 0;
	transportMaxWeapons = 40;
	transportMaxMagazines = 250;
	transportMaxBackpacks = 15;
	fuelCapacity = 3849;


	class EventHandlers: DefaultEventhandlers {
		fired = "_this call BIS_Effects_EH_Fired;";
	};

	class UserActions {
		class RampOpen {
			displayName = "$STR_EPOCH_OPEN_RAMP";
			position = "ramp action";
			condition = "this animationPhase ""ramp_bottom"" < 0.50;";
			statement = "if(((getPos this) select 2) < 2) then {this animate [""ramp_bottom"",1];this animate [""ramp_top"",1];} else {this animate [""ramp_bottom"",0.56];this animate [""ramp_top"",1];};";
			showWindow = 0;
			radius = 5;
			onlyforplayer = 0;
		};
		class RampClose {
			displayName = "$STR_EPOCH_CLOSE_RAMP";
			position = "ramp action";
			condition = "this animationPhase ""ramp_bottom"" > 0.50;";
			statement = "this animate [""ramp_bottom"",0];this animate [""ramp_top"",0];";
			showWindow = 0;
			radius = 5;
			onlyforplayer = 0;
		};
		class LandingGear_down {
			displayName = "$STR_ACTION_GEAR_DOWN";
			position = "ramp action";
			shortcut = "landGear";
			condition = "(this animationPhase ""gear_nose_1"" > 0.9)&&(player == driver this)";
			statement = "[this] execvm ""\usec_ch53\scripts\ch53_geardown.sqf""";
			showWindow = 0;
			onlyforplayer = 0;
			radius = 5;
		};
		class LandingGear_up {
			displayName = "$STR_ACTION_GEAR_UP";
			position = "ramp action";
			shortcut = "landGear";
			condition = "(this animationPhase ""gear_nose_1"" < 0.1)&&(player == driver this)";
			statement = "[this] execvm ""\usec_ch53\scripts\ch53_gearup.sqf""";
			showWindow = 0;
			onlyforplayer = 0;
			radius = 5;
		};
	};

	class Upgrades {
		DZE_Item_Upgrade_HeliAVE[] = {"DZE_Veh_CH53E_1",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliAVE",1},{"DZE_Item_Metal_Sheet",5},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",2},{"DZE_Item_Elec_Floppywire",2}}};
	};
};

class DZE_Veh_CH53E_1: DZE_Veh_CH53E {
	displayName = "$STR_DZE_VEH_CH53E_1_NAME";
	original = "DZE_Veh_CH53E";
	armor = 80;
	damageResistance = 0.02078;

	class Upgrades {
		DZE_Item_Upgrade_HeliLRK[] = {"DZE_Veh_CH53E_2",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliLRK",1},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Metal_Screws",1},{"DZE_Item_Kit_WoodCrate",1},{"DZE_Item_Kit_GunRack",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",2},{"DZE_Item_Elec_Floppywire",2}}};
	};
};

class DZE_Veh_CH53E_2: DZE_Veh_CH53E_1 {
	displayName = "$STR_DZE_VEH_CH53E_2_NAME";
	transportMaxWeapons = 80;
	transportMaxMagazines = 500;
	transportMaxBackpacks = 30;

	class Upgrades {
		DZE_Item_Upgrade_HeliTNK[] = {"DZE_Veh_CH53E_3",{"DZE_Tool_Toolbox","DZE_Tool_SolderingIron"},{},{{"DZE_Item_Upgrade_HeliTNK",1},{"DZE_Item_Parts_Fueltank",2},{"DZE_Item_Metal_Parts",2},{"DZE_Item_Barrel_Fuel",1},{"DZE_Item_Cur_TinBar",1},{"DZE_Item_Elec_Scrapelectronics",1},{"DZE_Item_Elec_Floppywire",1}}};
	};
};

class DZE_Veh_CH53E_3: DZE_Veh_CH53E_2 {
	displayName = "$STR_DZE_VEH_CH53E_3_NAME";
	fuelCapacity = 8000;

	class Upgrades {};
};
