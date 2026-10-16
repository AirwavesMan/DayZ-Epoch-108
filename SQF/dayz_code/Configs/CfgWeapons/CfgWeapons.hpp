class Mode_SemiAuto;
class Mode_Burst;
class Mode_FullAuto;
class HandGrenade;

class CfgWeapons {
	class Default {
		canlock = LockNo;
	};
	
	class Put: Default {
		class PutMuzzle;
		class TimeBombMuzzle: PutMuzzle {
			magazines[] = {"TimeBomb", "DZE_Item_Expl_TimeBomb"};
		};
		class PipeBombMuzzle: PutMuzzle {
			magazines[] = {"PipeBomb", "DZE_Item_Expl_PipeBomb"};
		};
		class MineMuzzle: PutMuzzle {
			magazines[] = {"Mine", "DZE_Item_Expl_Mine"};
		};
		class MineEMuzzle: PutMuzzle {
			magazines[] = {"MineE", "DZE_Item_Expl_MineE"};
		};
	};

	class ItemCore;
	class RifleCore;
	class GrenadeLauncher;
	class Rifle: RifleCore {
        class M203Muzzle : GrenadeLauncher {
            magazines[] = {"1Rnd_HE_M203", "FlareWhite_M203", "FlareGreen_M203", "FlareRed_M203", "FlareYellow_M203", "1Rnd_Smoke_M203", "1Rnd_SmokeRed_M203", "1Rnd_SmokeGreen_M203", "1Rnd_SmokeYellow_M203", "DZE_Mag_GL_1Rnd_HE_M203", "DZE_Mag_GL_FlareWhite_M203", "DZE_Mag_GL_FlareGreen_M203", "DZE_Mag_GL_FlareRed_M203", "DZE_Mag_GL_FlareYellow_M203", "DZE_Mag_GL_1Rnd_Smoke_M203", "DZE_Mag_GL_1Rnd_SmokeRed_M203", "DZE_Mag_GL_1Rnd_SmokeGreen_M203", "DZE_Mag_GL_1Rnd_SmokeYellow_M203"};
		};
	};
	class BAF_L17_40mm : GrenadeLauncher {
		magazines[] = {"1Rnd_HE_M203", "FlareWhite_M203", "FlareGreen_M203", "FlareRed_M203", "FlareYellow_M203", "1Rnd_Smoke_M203", "1Rnd_SmokeRed_M203", "1Rnd_SmokeGreen_M203", "1Rnd_SmokeYellow_M203", "DZE_Mag_GL_1Rnd_HE_M203", "DZE_Mag_GL_FlareWhite_M203", "DZE_Mag_GL_FlareGreen_M203", "DZE_Mag_GL_FlareRed_M203", "DZE_Mag_GL_FlareYellow_M203", "DZE_Mag_GL_1Rnd_Smoke_M203", "DZE_Mag_GL_1Rnd_SmokeRed_M203", "DZE_Mag_GL_1Rnd_SmokeGreen_M203", "DZE_Mag_GL_1Rnd_SmokeYellow_M203"};
	};	
	
	class GrenadeLauncher_EP1 : Rifle {
		magazines[] = {"1Rnd_HE_M203", "FlareWhite_M203", "FlareGreen_M203", "FlareRed_M203", "FlareYellow_M203", "1Rnd_Smoke_M203", "1Rnd_SmokeRed_M203", "1Rnd_SmokeGreen_M203", "1Rnd_SmokeYellow_M203", "DZE_Mag_GL_1Rnd_HE_M203", "DZE_Mag_GL_FlareWhite_M203", "DZE_Mag_GL_FlareGreen_M203", "DZE_Mag_GL_FlareRed_M203", "DZE_Mag_GL_FlareYellow_M203", "DZE_Mag_GL_1Rnd_Smoke_M203", "DZE_Mag_GL_1Rnd_SmokeRed_M203", "DZE_Mag_GL_1Rnd_SmokeGreen_M203", "DZE_Mag_GL_1Rnd_SmokeYellow_M203"};
	};
	
	class AK_BASE: Rifle {
		class GP25Muzzle : GrenadeLauncher {
			magazines[] = {"1Rnd_HE_GP25", "FlareWhite_GP25", "FlareGreen_GP25", "FlareRed_GP25", "FlareYellow_GP25", "1Rnd_SMOKE_GP25", "1Rnd_SMOKERED_GP25", "1Rnd_SMOKEGREEN_GP25", "1Rnd_SMOKEYELLOW_GP25", "DZE_Mag_GL_1Rnd_HE_GP25", "DZE_Mag_GL_FlareWhite_GP25", "DZE_Mag_GL_FlareGreen_GP25", "DZE_Mag_GL_FlareRed_GP25", "DZE_Mag_GL_FlareYellow_GP25", "DZE_Mag_GL_1Rnd_SMOKE_GP25", "DZE_Mag_GL_1Rnd_SmokeRed_GP25", "DZE_Mag_GL_1Rnd_SmokeGreen_GP25", "DZE_Mag_GL_1Rnd_SmokeYellow_GP25"};
		};
	};

	class Pistol;
	
	/* Dummy weapons */
	#include "Throw.hpp"
	
	/* RIFLES */
	#include "Rifles\Rifles.hpp"
	
	/* PISTOLS */
	#include "Pistols\Pistols.hpp"
	
	//	Melee Weapons
	#include "Melee\Melee.hpp"

	//	Tools
	#include "Tools\Tools.hpp"
	
	#include "VehicleWeapons.hpp"
	
	#include "RocketLauncher.hpp"
};