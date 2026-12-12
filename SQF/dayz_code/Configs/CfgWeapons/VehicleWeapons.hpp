class MGun;

class SmokeLauncher;
// Vehicles: AAV, Bell47, BMP2, BMP3, BTR90, FV510, HMMWV, Jackal, LAV25, M1A1, M2A2, M113, Pandur2, Stryker, T72, T90, Vodnik
class DZE_WepVeh_Launcher_Smoke: SmokeLauncher {
	displayName = "$STR_DZE_WEP_VEH_LAUNCHER_SMOKE_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_LAUNCHER_SMOKE_DESC";
	magazines[] = {"DZE_Mag_SmokeLauncherMag"};
};

class CMFlareLauncher;
// Vehicles: A10, AH1Z, AH6, AH64D, AV8B2, AW159_Lynx, Bell47, C130J, CH47, F35B, Ka52, Ka60, L39, L159, Merlin, Mi17,
//   Mi24, MTVR Bird, MV22, Su25, Su34, UH1, UH1H, UH60
class DZE_WepVeh_Launcher_Flare: CMFlareLauncher {
	displayName = "$STR_DZE_WEP_VEH_LAUNCHER_FLARE_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_LAUNCHER_FLARE_DESC";
	magazines[] = {"DZE_Mag_60Rnd_CMFlareMagazine", "DZE_Mag_120Rnd_CMFlareMagazine", "DZE_Mag_240Rnd_CMFlareMagazine", "DZE_Mag_60Rnd_CMFlare_Chaff_Magazine", "DZE_Mag_120Rnd_CMFlare_Chaff_Magazine", "DZE_Mag_240Rnd_CMFlare_Chaff_Magazine"};
};

class M134;
// Vehicles: CH47, SUV Armored, UH1, UH60
class DZE_WepVeh_M134: M134 {
	displayName = "$STR_DZE_WEP_VEH_M134_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_M134_DESC";
	magazines[] = {"DZE_Mag_2000Rnd_762x51_M134", "DZE_Mag_4000Rnd_762x51_M134"};
};

class M134_2;
// Vehicles: CH47, UH1, UH60
class DZE_WepVeh_M134_2: M134_2 {
	displayName = "$STR_DZE_WEP_VEH_M134_2_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_M134_2_DESC";
	magazines[] = {"DZE_Mag_2000Rnd_762x51_M134", "DZE_Mag_4000Rnd_762x51_M134"};
};

class TwinM134;
// Vehicles: AH6, An2
class DZE_WepVeh_TwinM134: TwinM134 {
	displayName = "$STR_DZE_WEP_VEH_TWINM134_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_TWINM134_DESC";
	magazines[] = {"DZE_Mag_2000Rnd_762x51_M134", "DZE_Mag_4000Rnd_762x51_M134"};
};

class M240_veh;
// Vehicles: Dingo, HMMWV, LAV25, UH1H, UH60
class DZE_WepVeh_M240: M240_veh {
	displayName = "$STR_DZE_WEP_VEH_M240_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_M240_DESC";
	magazines[] = {"DZE_Mag_100Rnd_762x51_M240", "DZE_Mag_200Rnd_762x51_M240", "DZE_Mag_1200Rnd_762x51_M240"};
};

class M240_veh_MG_Nest;
class BAF_M240_veh;
// Vehicles: Jackal
class DZE_WepVeh_M240_BAF: BAF_M240_veh {
	displayName = "$STR_DZE_WEP_VEH_M240_BAF_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_M240_BAF_DESC";
	magazines[] = {"DZE_Mag_100Rnd_762x51_M240", "DZE_Mag_200Rnd_762x51_M240", "DZE_Mag_1200Rnd_762x51_M240"};
};

class M240BC_veh;
// Vehicles: AW159_Lynx, CH47, HMMWV, LAV25, M1A1, M2A2, UH1, UH1H, UH60
class DZE_WepVeh_M240BC: M240BC_veh {
	displayName = "$STR_DZE_WEP_VEH_M240BC_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_M240BC_DESC";
	magazines[] = {"DZE_Mag_100Rnd_762x51_M240", "DZE_Mag_200Rnd_762x51_M240", "DZE_Mag_1200Rnd_762x51_M240"};
};

class M240BC_veh_2;
// Vehicles: M1A1, UH1H, UH60
class DZE_WepVeh_M240BC_2: M240BC_veh_2 {
	displayName = "$STR_DZE_WEP_VEH_M240BC_2_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_M240BC_2_DESC";
	magazines[] = {"DZE_Mag_100Rnd_762x51_M240", "DZE_Mag_200Rnd_762x51_M240", "DZE_Mag_1200Rnd_762x51_M240"};
};

class M240_veh_ACR;
// Vehicles: Pandur2
class DZE_WepVeh_M240_ACR: M240_veh_ACR {
	displayName = "$STR_DZE_WEP_VEH_M240_ACR_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_M240_ACR_DESC";
	magazines[] = {"DZE_Mag_200Rnd_762x51_M240", "DZE_Mag_100Rnd_762x51_M240", "DZE_Mag_1200Rnd_762x51_M240"};
};

class pook_M60_side: M240_veh {
	class manual;
	class close;
	class short;
	class medium;
	class far;
};

// Vehicles: Bell47
class DZE_WepVeh_M60_Side: pook_M60_side {
	displayName = "$STR_DZE_WEP_VEH_M60_SIDE_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_M60_SIDE_DESC";
	displayNameShort = "$STR_DZE_WEP_VEH_M60_SIDE_NAME";
	magazines[] = {"DZE_Mag_250Rnd_762x51_M60", "DZE_Mag_1300Rnd_762x51_M60"};

	class manual: manual {
		displayName = "$STR_DZE_WEP_VEH_M60_SIDE_NAME";
	};
	class close: close {
		displayName = "$STR_DZE_WEP_VEH_M60_SIDE_NAME";
	};
	class short: short {
		displayName = "$STR_DZE_WEP_VEH_M60_SIDE_NAME";
	};
	class medium: medium {
		displayName = "$STR_DZE_WEP_VEH_M60_SIDE_NAME";
	};
	class far: far {
		displayName = "$STR_DZE_WEP_VEH_M60_SIDE_NAME";
	};
};

// Vehicles: Bell47, Cessna
class DZE_WepVeh_M60_Dual: DZE_WepVeh_M60_Side {
	displayName = "$STR_DZE_WEP_VEH_M60_DUAL_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_M60_DUAL_DESC";
	displayNameShort = "$STR_DZE_WEP_VEH_M60_DUAL_NAME";
	magazines[] = {"DZE_Mag_1300Rnd_762x51_M60", "DZE_Mag_250Rnd_762x51_M60"};

	class manual: manual {
		displayName = "$STR_DZE_WEP_VEH_M60_DUAL_NAME";
	};
	class close: close {
		displayName = "$STR_DZE_WEP_VEH_M60_DUAL_NAME";
	};
	class short: short {
		displayName = "$STR_DZE_WEP_VEH_M60_DUAL_NAME";
	};
	class medium: medium {
		displayName = "$STR_DZE_WEP_VEH_M60_DUAL_NAME";
	};
	class far: far {
		displayName = "$STR_DZE_WEP_VEH_M60_DUAL_NAME";
	};
};

// Vehicles: Bell47
class DZE_WepVeh_M134_Dual: DZE_WepVeh_M60_Dual {
	displayName = "$STR_DZE_WEP_VEH_M134_DUAL_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_M134_DUAL_DESC";
	displayNameShort = "$STR_DZE_WEP_VEH_M134_DUAL_NAME";
	magazines[] = {"DZE_Mag_2000Rnd_762x51_M134", "DZE_Mag_4000Rnd_762x51_M134"};

	class manual: manual {
		displayName = "$STR_DZE_WEP_VEH_M134_DUAL_NAME";
	};
	class close: close {
		displayName = "$STR_DZE_WEP_VEH_M134_DUAL_NAME";
	};
	class short: short {
		displayName = "$STR_DZE_WEP_VEH_M134_DUAL_NAME";
	};
	class medium: medium {
		displayName = "$STR_DZE_WEP_VEH_M134_DUAL_NAME";
	};
	class far: far {
		displayName = "$STR_DZE_WEP_VEH_M134_DUAL_NAME";
	};
};

class UK59_ACR;
// Vehicles: RM70
class DZE_WepVeh_UK59: UK59_ACR {
	displayName = "$STR_DZE_WEP_VEH_UK59_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_UK59_DESC";
	magazines[] = {"DZE_Mag_50Rnd_762x54_UK59"};
};

class PKT;
// Vehicles: BMP2, BRDM2, BTR90, Mi17, Pickup_PK, SUV Armored, UAZ
class DZE_WepVeh_PKT: PKT {
	displayName = "$STR_DZE_WEP_VEH_PKT_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_PKT_DESC";
	magazines[] = {"DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_1500Rnd_762x54_PKT", "DZE_Mag_200Rnd_762x54_PKT"};
};

class PKT_veh;
class SGMT;
// Vehicles: T55
class DZE_WepVeh_SGMT: SGMT {
	displayName = "$STR_DZE_WEP_VEH_SGMT_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_SGMT_DESC";
	magazines[] = {"DZE_Mag_200Rnd_762x54_PKT"};
};

class PKT_high_AI_dispersion;
// Vehicles: Ka137
class DZE_WepVeh_PKT_High_AI_Dispersion: PKT_high_AI_dispersion {
	displayName = "$STR_DZE_WEP_VEH_PKT_HIGH_AI_DISPERSION_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_PKT_HIGH_AI_DISPERSION_DESC";
	magazines[] = {"DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_1500Rnd_762x54_PKT", "DZE_Mag_200Rnd_762x54_PKT"};
};

class PKT_MG_Nest;

class DT_veh;
// Vehicles: T34
class DZE_WepVeh_DT: DT_veh {
	displayName = "$STR_DZE_WEP_VEH_DT_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_DT_DESC";
	magazines[] = {"DZE_Mag_60Rnd_762x54_DT"};
};

class PKT_2;
// Vehicles: Mi17
class DZE_WepVeh_PKT_2: PKT_2 {
	displayName = "$STR_DZE_WEP_VEH_PKT_2_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_PKT_2_DESC";
	magazines[] = {"DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_1500Rnd_762x54_PKT", "DZE_Mag_200Rnd_762x54_PKT"};
};

class PKT_3;
// Vehicles: Mi17
class DZE_WepVeh_PKT_3: PKT_3 {
	displayName = "$STR_DZE_WEP_VEH_PKT_3_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_PKT_3_DESC";
	magazines[] = {"DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_1500Rnd_762x54_PKT", "DZE_Mag_200Rnd_762x54_PKT"};
};

class PKTBC;
// Vehicles: BMP2, BMP3, BRDM2, BTR90, Ka60, LandRover, Pickup_PK, SUV Armored, T72, T90, T810, Vodnik
class DZE_WepVeh_PKTBC: PKTBC {
	displayName = "$STR_DZE_WEP_VEH_PKTBC_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_PKTBC_DESC";
	magazines[] = {"DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_1500Rnd_762x54_PKT", "DZE_Mag_200Rnd_762x54_PKT"};
};

class PKTBC_2;
// Vehicles: Vodnik
class DZE_WepVeh_PKTBC_2: PKTBC_2 {
	displayName = "$STR_DZE_WEP_VEH_PKTBC_2_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_PKTBC_2_DESC";
	magazines[] = {"DZE_Mag_100Rnd_762x54_PK", "DZE_Mag_1500Rnd_762x54_PKT", "DZE_Mag_200Rnd_762x54_PKT"};
};

class TwinVickers;
// Vehicles: An2, Camel
class DZE_WepVeh_TwinVickers: TwinVickers {
	displayName = "$STR_DZE_WEP_VEH_TWINVICKERS_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_TWINVICKERS_DESC";
	magazines[] = {"DZE_Mag_500Rnd_TwinVickers"};
};

class M2;
// Vehicles: HMMWV, LandRover, RHIB
class DZE_WepVeh_M2: M2 {
	displayName = "$STR_DZE_WEP_VEH_M2_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_M2_DESC";
	magazines[] = {"DZE_Mag_100Rnd_127x99_M2"};
};

class M3P;
// Vehicles: HMMWV
class DZE_WepVeh_M3P: M3P {
	displayName = "$STR_DZE_WEP_VEH_M3P_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_M3P_DESC";
	magazines[] = {"DZE_Mag_250Rnd_127x99_M3P"};
};

class BAF_L2A1;
// Vehicles: BAF_L2A1_ACOG, Jackal
class DZE_WepVeh_L2A1_BAF: BAF_L2A1 {
	displayName = "$STR_DZE_WEP_VEH_L2A1_BAF_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_L2A1_BAF_DESC";
	magazines[] = {"DZE_Mag_100Rnd_127x99_M2"};
};

class M2BC;
// Vehicles: AAV, HMMWV, LandRover, M1A1, M2StaticMG, M113, RHIB, Stryker
class DZE_WepVeh_M2BC: M2BC {
	displayName = "$STR_DZE_WEP_VEH_M2BC_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_M2BC_DESC";
	magazines[] = {"DZE_Mag_100Rnd_127x99_M2"};
};

class DSHKM;
// Vehicles: BTR40, DSHKM, HMMWV, Offroad_DSHKM, T72, UAZ
class DZE_WepVeh_DSHKM: DSHKM {
	displayName = "$STR_DZE_WEP_VEH_DSHKM_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_DSHKM_DESC";
	magazines[] = {"DZE_Mag_50Rnd_127x107_DSHKM", "DZE_Mag_150Rnd_127x107_DSHKM"};
};

class KORD;
// Vehicles: KORD, T72, T90
class DZE_WepVeh_KORD: KORD {
	displayName = "$STR_DZE_WEP_VEH_KORD_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_KORD_DESC";
	magazines[] = {"DZE_Mag_150Rnd_127x108_KORD", "DZE_Mag_50Rnd_127x108_KORD"};
};

class KPVT;
// Vehicles: BRDM2
class DZE_WepVeh_KPVT: KPVT {
	displayName = "$STR_DZE_WEP_VEH_KPVT_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_KPVT_DESC";
	magazines[] = {"DZE_Mag_500Rnd_145x115_KPVT"};
};

class YakB;
// Vehicles: Mi24
class DZE_WepVeh_YakB: YakB {
	displayName = "$STR_DZE_WEP_VEH_YAKB_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_YAKB_DESC";
	magazines[] = {"DZE_Mag_1470Rnd_127x108_YakB"};
};

class BAF_L94A1;
// Vehicles: FV510
class DZE_WepVeh_L94A1_BAF: BAF_L94A1 {
	displayName = "$STR_DZE_WEP_VEH_L94A1_BAF_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_L94A1_BAF_DESC";
	magazines[] = {"DZE_Mag_2000Rnd_762x51_L94A1"};
};

class CannonCore;

class M197;
// Vehicles: AH1Z
class DZE_WepVeh_M197: M197 {
	displayName = "$STR_DZE_WEP_VEH_M197_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_M197_DESC";
	magazines[] = {"DZE_Mag_750Rnd_M197_AH1"};
};

class ZPL_20;
// Vehicles: L159
class DZE_WepVeh_ZPL_20: ZPL_20 {
	displayName = "$STR_DZE_WEP_VEH_ZPL_20_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_ZPL_20_DESC";
	magazines[] = {"DZE_Mag_210Rnd_20mm_ZPL_20"};
};

class AZP85;
// Vehicles: ZSU
class DZE_WepVeh_AZP85: AZP85 {
	displayName = "$STR_DZE_WEP_VEH_AZP85_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_AZP85_DESC";
	magazines[] = {"DZE_Mag_2000Rnd_23mm_AZP85"};
};

class 2A14;
// Vehicles: Ural, ZU23
class DZE_WepVeh_2A14: 2A14 {
	displayName = "$STR_DZE_WEP_VEH_2A14_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_2A14_DESC";
	magazines[] = {"DZE_Mag_40Rnd_23mm_AZP85", "DZE_Mag_2000Rnd_23mm_AZP85"};
};

class GAU12;
// Vehicles: AV8B2
class DZE_WepVeh_GAU12: GAU12 {
	displayName = "$STR_DZE_WEP_VEH_GAU12_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_GAU12_DESC";
	magazines[] = {"DZE_Mag_300Rnd_25mm_GAU12", "DZE_Mag_220Rnd_25mm_GAU22"};
};

class GAU22;
// Vehicles: F35B
class DZE_WepVeh_GAU22: GAU22 {
	displayName = "$STR_DZE_WEP_VEH_GAU22_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_GAU22_DESC";
	magazines[] = {"DZE_Mag_220Rnd_25mm_GAU22", "DZE_Mag_300Rnd_25mm_GAU12"};
};

class GAU8;
// Vehicles: A10
class DZE_WepVeh_GAU8: GAU8 {
	displayName = "$STR_DZE_WEP_VEH_GAU8_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_GAU8_DESC";
	magazines[] = {"DZE_Mag_1350Rnd_30mmAP_A10"};
};

class GSh23L;
class GSh23L_L39;
// Vehicles: L39
class DZE_WepVeh_GSh23L_L39: GSh23L_L39 {
	displayName = "$STR_DZE_WEP_VEH_GSH23L_L39_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_GSH23L_L39_DESC";
	magazines[] = {"DZE_Mag_150Rnd_23mm_GSh23L"};
};

class GSh302;
// Vehicles: Su25
class DZE_WepVeh_GSh302: GSh302 {
	displayName = "$STR_DZE_WEP_VEH_GSH302_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_GSH302_DESC";
	magazines[] = {"DZE_Mag_750Rnd_30mm_GSh301", "DZE_Mag_180Rnd_30mm_GSh301"};
};

class GSh301;
// Vehicles: Su34
class DZE_WepVeh_GSh301: GSh301 {
	displayName = "$STR_DZE_WEP_VEH_GSH301_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_GSH301_DESC";
	magazines[] = {"DZE_Mag_180Rnd_30mm_GSh301", "DZE_Mag_750Rnd_30mm_GSh301"};
};

class GSh302K;
// Vehicles: Mi24
class DZE_WepVeh_GSh302K: GSh302K {
	displayName = "$STR_DZE_WEP_VEH_GSH302K_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_GSH302K_DESC";
	magazines[] = {"DZE_Mag_750Rnd_30mm_GSh301", "DZE_Mag_180Rnd_30mm_GSh301"};
};

class BAF_M621;
// Vehicles: AW159_Lynx
class DZE_WepVeh_M621_BAF: BAF_M621 {
	displayName = "$STR_DZE_WEP_VEH_M621_BAF_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_M621_BAF_DESC";
	magazines[] = {"DZE_Mag_400Rnd_20mm_M621"};
};

class 2A42_AI;
// Vehicles: BMP2, BTR90, Ka52, Vodnik
class DZE_WepVeh_2A42_AI: 2A42_AI {
	displayName = "$STR_DZE_WEP_VEH_2A42_AI_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_2A42_AI_DESC";
	magazines[] = {"DZE_Mag_150Rnd_30mmAP_2A42", "DZE_Mag_150Rnd_30mmHE_2A42", "DZE_Mag_230Rnd_30mmAP_2A42", "DZE_Mag_230Rnd_30mmHE_2A42", "DZE_Mag_250Rnd_30mmAP_2A42", "DZE_Mag_250Rnd_30mmHE_2A42"};
};

class 2A42;
// Vehicles: BMP2, BTR90, Ka52, Vodnik
class DZE_WepVeh_2A42: 2A42 {
	displayName = "$STR_DZE_WEP_VEH_2A42_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_2A42_DESC";
	magazines[] = {"DZE_Mag_150Rnd_30mmAP_2A42", "DZE_Mag_230Rnd_30mmAP_2A42", "DZE_Mag_250Rnd_30mmAP_2A42", "DZE_Mag_150Rnd_30mmHE_2A42", "DZE_Mag_230Rnd_30mmHE_2A42", "DZE_Mag_250Rnd_30mmHE_2A42"};

	class HE: DZE_WepVeh_2A42_AI {
		magazines[] = {"DZE_Mag_150Rnd_30mmHE_2A42", "DZE_Mag_230Rnd_30mmHE_2A42", "DZE_Mag_250Rnd_30mmHE_2A42"};
	};
};

class ATKMK44_ACR_AI;
// Vehicles: Pandur2
class DZE_WepVeh_ATKMk44_ACR_AI: ATKMK44_ACR_AI {
	displayName = "$STR_DZE_WEP_VEH_ATKMK44_ACR_AI_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_ATKMK44_ACR_AI_DESC";
	magazines[] = {"DZE_Mag_140Rnd_30mm_ATKMk44_HE_ACR", "DZE_Mag_60Rnd_30mm_ATKMk44_AP_ACR"};
};

class ATKMK44_ACR;
// Vehicles: Pandur2
class DZE_WepVeh_ATKMk44_ACR: ATKMK44_ACR {
	displayName = "$STR_DZE_WEP_VEH_ATKMK44_ACR_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_ATKMK44_ACR_DESC";
	magazines[] = {"DZE_Mag_60Rnd_30mm_ATKMk44_AP_ACR", "DZE_Mag_140Rnd_30mm_ATKMk44_HE_ACR"};

	class HE: DZE_WepVeh_ATKMk44_ACR_AI {
		magazines[] = {"DZE_Mag_140Rnd_30mm_ATKMk44_HE_ACR"};
	};
};

class 2A72_AI;
// Vehicles: BMP3
class DZE_WepVeh_2A72_AI: 2A72_AI {
	displayName = "$STR_DZE_WEP_VEH_2A72_AI_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_2A72_AI_DESC";
	magazines[] = {"DZE_Mag_250Rnd_30mmAP_2A72", "DZE_Mag_250Rnd_30mmHE_2A72"};
};

class 2A72;
// Vehicles: BMP3
class DZE_WepVeh_2A72: 2A72 {
	displayName = "$STR_DZE_WEP_VEH_2A72_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_2A72_DESC";
	magazines[] = {"DZE_Mag_250Rnd_30mmAP_2A72", "DZE_Mag_250Rnd_30mmHE_2A72"};

	class HE: DZE_WepVeh_2A72_AI {
		magazines[] = {"DZE_Mag_250Rnd_30mmHE_2A72"};
	};
};

class M242_AI;
// Vehicles: LAV25
class DZE_WepVeh_M242_AI: M242_AI {
	displayName = "$STR_DZE_WEP_VEH_M242_AI_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_M242_AI_DESC";
	magazines[] = {"DZE_Mag_210Rnd_25mm_M242_HEI", "DZE_Mag_210Rnd_25mm_M242_APDS"};
};

class M242;
// Vehicles: LAV25
class DZE_WepVeh_M242: M242 {
	displayName = "$STR_DZE_WEP_VEH_M242_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_M242_DESC";
	magazines[] = {"DZE_Mag_210Rnd_25mm_M242_APDS", "DZE_Mag_210Rnd_25mm_M242_HEI"};

	class HE: DZE_WepVeh_M242_AI {
		magazines[] = {"DZE_Mag_210Rnd_25mm_M242_HEI"};
	};
};

class M242BC_AI;
// Vehicles: M2A2
class DZE_WepVeh_M242BC_AI: M242BC_AI {
	displayName = "$STR_DZE_WEP_VEH_M242BC_AI_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_M242BC_AI_DESC";
	magazines[] = {"DZE_Mag_210Rnd_25mm_M242_HEI", "DZE_Mag_210Rnd_25mm_M242_APDS"};
};

class M242BC;
// Vehicles: M2A2
class DZE_WepVeh_M242BC: M242BC {
	displayName = "$STR_DZE_WEP_VEH_M242BC_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_M242BC_DESC";
	magazines[] = {"DZE_Mag_210Rnd_25mm_M242_APDS", "DZE_Mag_210Rnd_25mm_M242_HEI"};

	class HE: DZE_WepVeh_M242BC_AI {
		magazines[] = {"DZE_Mag_210Rnd_25mm_M242_HEI"};
	};
};

class 2A38M;
// Vehicles: 2S6M_Tunguska
class DZE_WepVeh_2A38M: 2A38M {
	displayName = "$STR_DZE_WEP_VEH_2A38M_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_2A38M_DESC";
	magazines[] = {"DZE_Mag_1904Rnd_30mmAA_2A38M"};
};

class M230;
// Vehicles: AH64D
class DZE_WepVeh_M230: M230 {
	displayName = "$STR_DZE_WEP_VEH_M230_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_M230_DESC";
	magazines[] = {"DZE_Mag_1200Rnd_30x113mm_M789_HEDP"};
};

class CTWS_AI;
// Vehicles: FV510
class DZE_WepVeh_CTWS_AI: CTWS_AI {
	displayName = "$STR_DZE_WEP_VEH_CTWS_AI_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_CTWS_AI_DESC";
	magazines[] = {"DZE_Mag_200Rnd_40mmHE_FV510", "DZE_Mag_200Rnd_40mmSABOT_FV510"};
};

class CTWS;
// Vehicles: FV510
class DZE_WepVeh_CTWS: CTWS {
	displayName = "$STR_DZE_WEP_VEH_CTWS_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_CTWS_DESC";
	magazines[] = {"DZE_Mag_200Rnd_40mmSABOT_FV510", "DZE_Mag_200Rnd_40mmHE_FV510"};

	class HE: DZE_WepVeh_CTWS_AI {
		magazines[] = {"DZE_Mag_200Rnd_40mmHE_FV510"};
	};
};

class AGS30;
// Vehicles: AGS, HMMWV, LandRover, UAZ
class DZE_WepVeh_AGS30: AGS30 {
	displayName = "$STR_DZE_WEP_VEH_AGS30_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_AGS30_DESC";
	magazines[] = {"DZE_Mag_30Rnd_30mm_AGS30"};
};

class AGS17;
// Vehicles: BTR90
class DZE_WepVeh_AGS17: AGS17 {
	displayName = "$STR_DZE_WEP_VEH_AGS17_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_AGS17_DESC";
	magazines[] = {"DZE_Mag_400Rnd_30mm_AGS17"};
};

class MK19;
// Vehicles: Dingo, HMMWV
class DZE_WepVeh_Mk19: MK19 {
	displayName = "$STR_DZE_WEP_VEH_MK19_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_MK19_DESC";
	magazines[] = {"DZE_Mag_48Rnd_40mm_Mk19"};
};

class MK19BC;
// Vehicles: AAV, HMMWV, MK19_TriPod, RHIB, Stryker
class DZE_WepVeh_Mk19BC: MK19BC {
	displayName = "$STR_DZE_WEP_VEH_MK19BC_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_MK19BC_DESC";
	magazines[] = {"DZE_Mag_48Rnd_40mm_Mk19"};
};

class BAF_GMG;
// Vehicles: Jackal
class DZE_WepVeh_GMG_BAF: BAF_GMG {
	displayName = "$STR_DZE_WEP_VEH_GMG_BAF_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_GMG_BAF_DESC";
	magazines[] = {"DZE_Mag_48Rnd_40mm_Mk19"};
};

class M32_heli;
// Vehicles: Ka60
class DZE_WepVeh_M32_Heli: M32_heli {
	displayName = "$STR_DZE_WEP_VEH_M32_HELI_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_M32_HELI_DESC";
	magazines[] = {"DZE_Mag_6Rnd_HE_M203_Heli"};
};

class RocketPods;

class GyroGrenadeLauncher;
// Vehicles: CSJ Gyro, Mozzie
class DZE_WepVeh_GyroGrenadeLauncher: GyroGrenadeLauncher {
	displayName = "$STR_DZE_WEP_VEH_GYROGRENADELAUNCHER_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_GYROGRENADELAUNCHER_DESC";
	magazines[] = {"DZE_Mag_3Rnd_GyroGrenade","DZE_Mag_Pook_12Rnd_Grenade_Camel", "DZE_Mag_6Rnd_Grenade_Camel"};
};

class CamelGrenades;
class pook_H13Grenades;
// Vehicles: Bell47, Camel
class DZE_WepVeh_Pook_H13Grenades: pook_H13Grenades {
	displayName = "$STR_DZE_WEP_VEH_POOK_H13GRENADES_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_POOK_H13GRENADES_DESC";
	magazines[] = {"DZE_Mag_Pook_12Rnd_Grenade_Camel", "DZE_Mag_6Rnd_Grenade_Camel","DZE_Mag_3Rnd_GyroGrenade"};
};

class M256_AI;
// Vehicles: M1A1
class DZE_WepVeh_M256_AI: M256_AI {
	displayName = "$STR_DZE_WEP_VEH_M256_AI_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_M256_AI_DESC";
	magazines[] = {"DZE_Mag_20Rnd_120mmSABOT_M1A2", "DZE_Mag_20Rnd_120mmHE_M1A2"};
};

class M256;
// Vehicles: M1A1
class DZE_WepVeh_M256: M256 {
	displayName = "$STR_DZE_WEP_VEH_M256_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_M256_DESC";
	magazines[] = {"DZE_Mag_20Rnd_120mmSABOT_M1A2", "DZE_Mag_20Rnd_120mmHE_M1A2"};

	class HE: DZE_WepVeh_M256_AI {
		magazines[] = {"DZE_Mag_20Rnd_120mmHE_M1A2"};
	};
};

class M68_AI;
// Vehicles: Stryker
class DZE_WepVeh_M68_AI: M68_AI {
	displayName = "$STR_DZE_WEP_VEH_M68_AI_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_M68_AI_DESC";
	magazines[] = {"DZE_Mag_6Rnd_105mm_APDS", "DZE_Mag_12Rnd_105mm_HESH"};
};

class M68;
// Vehicles: Stryker
class DZE_WepVeh_M68: M68 {
	displayName = "$STR_DZE_WEP_VEH_M68_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_M68_DESC";
	magazines[] = {"DZE_Mag_6Rnd_105mm_APDS", "DZE_Mag_12Rnd_105mm_HESH"};

	class HE: DZE_WepVeh_M68_AI {
		magazines[] = {"DZE_Mag_12Rnd_105mm_HESH"};
	};
};

class D81_AI;
// Vehicles: BMP3, T72
class DZE_WepVeh_D81_AI: D81_AI {
	displayName = "$STR_DZE_WEP_VEH_D81_AI_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_D81_AI_DESC";
	magazines[] = {"DZE_Mag_23Rnd_125mmSABOT_T72", "DZE_Mag_22Rnd_125mmSABOT_IMI", "DZE_Mag_22Rnd_125mmHE_T72"};
};

class D81;
// Vehicles: T72
class DZE_WepVeh_D81: D81 {
	displayName = "$STR_DZE_WEP_VEH_D81_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_D81_DESC";
	magazines[] = {"DZE_Mag_23Rnd_125mmSABOT_T72", "DZE_Mag_22Rnd_125mmSABOT_IMI", "DZE_Mag_22Rnd_125mmHE_T72"};

	class HE: DZE_WepVeh_D81_AI {
		magazines[] = {"DZE_Mag_22Rnd_125mmHE_T72"};
	};
};

class 2A46M_AI;
// Vehicles: T90
class DZE_WepVeh_2A46M_AI: 2A46M_AI {
	displayName = "$STR_DZE_WEP_VEH_2A46M_AI_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_2A46M_AI_DESC";
	magazines[] = {"DZE_Mag_23Rnd_125mmSABOT_T72", "DZE_Mag_22Rnd_125mmSABOT_IMI", "DZE_Mag_22Rnd_125mmHE_T72"};
};

class 2A46M;
// Vehicles: T90
class DZE_WepVeh_2A46M: 2A46M {
	displayName = "$STR_DZE_WEP_VEH_2A46M_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_2A46M_DESC";
	magazines[] = {"DZE_Mag_23Rnd_125mmSABOT_T72", "DZE_Mag_22Rnd_125mmSABOT_IMI", "DZE_Mag_22Rnd_125mmHE_T72"};

	class HE: DZE_WepVeh_2A46M_AI {
		magazines[] = {"DZE_Mag_22Rnd_125mmHE_T72"};
	};
};

class 2A70;
// Vehicles: BMP3
class DZE_WepVeh_2A70: 2A70 {
	displayName = "$STR_DZE_WEP_VEH_2A70_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_2A70_DESC";
	magazines[] = {"DZE_Mag_22Rnd_100mm_HE_2A70"};

	class HE: DZE_WepVeh_D81_AI {
		magazines[] = {"DZE_Mag_22Rnd_100mm_HE_2A70"};
	};
};

class D81CZ_AI;
// Vehicles: T72
class DZE_WepVeh_D81CZ_AI: D81CZ_AI {
	displayName = "$STR_DZE_WEP_VEH_D81CZ_AI_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_D81CZ_AI_DESC";
	magazines[] = {"DZE_Mag_22Rnd_125mmSABOT_IMI", "DZE_Mag_23Rnd_125mmSABOT_T72", "DZE_Mag_15Rnd_125mmHE_T72CZ"};
};

class D81CZ;
// Vehicles: T72
class DZE_WepVeh_D81CZ: D81CZ {
	displayName = "$STR_DZE_WEP_VEH_D81CZ_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_D81CZ_DESC";
	magazines[] = {"DZE_Mag_22Rnd_125mmSABOT_IMI", "DZE_Mag_23Rnd_125mmSABOT_T72", "DZE_Mag_15Rnd_125mmHE_T72CZ"};

	class HE: DZE_WepVeh_D81CZ_AI {
		magazines[] = {"DZE_Mag_15Rnd_125mmHE_T72CZ"};
	};
};

class ZiS_S_53_AI;
// Vehicles: T34
class DZE_WepVeh_ZiS_S_53_AI: ZiS_S_53_AI {
	displayName = "$STR_DZE_WEP_VEH_ZIS_S_53_AI_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_ZIS_S_53_AI_DESC";
	magazines[] = {"DZE_Mag_10Rnd_85mmAP", "DZE_Mag_33Rnd_85mmHE"};
};

class ZiS_S_53;
// Vehicles: T34
class DZE_WepVeh_ZiS_S_53: ZiS_S_53 {
	displayName = "$STR_DZE_WEP_VEH_ZIS_S_53_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_ZIS_S_53_DESC";
	magazines[] = {"DZE_Mag_10Rnd_85mmAP", "DZE_Mag_33Rnd_85mmHE"};

	class HE: DZE_WepVeh_ZiS_S_53_AI {
		magazines[] = {"DZE_Mag_33Rnd_85mmHE"};
	};
};

class D10_AI;
// Vehicles: T55
class DZE_WepVeh_D10_AI: D10_AI {
	displayName = "$STR_DZE_WEP_VEH_D10_AI_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_D10_AI_DESC";
	magazines[] = {"DZE_Mag_21Rnd_100mmHEAT_D10", "DZE_Mag_22Rnd_100mm_HE_2A70", "DZE_Mag_8Rnd_AT10_BMP3"};
};

class D10;
// Vehicles: T55
class DZE_WepVeh_D10: D10 {
	displayName = "$STR_DZE_WEP_VEH_D10_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_D10_DESC";
	magazines[] = {"DZE_Mag_21Rnd_100mmHEAT_D10", "DZE_Mag_22Rnd_100mm_HE_2A70", "DZE_Mag_8Rnd_AT10_BMP3"};

	class HE: DZE_WepVeh_D10_AI {
		magazines[] = {"DZE_Mag_22Rnd_100mm_HE_2A70"};
	};
};

class 2A28;
// Vehicles: BMP2
class DZE_WepVeh_2A28: 2A28 {
	displayName = "$STR_DZE_WEP_VEH_2A28_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_2A28_DESC";
	magazines[] = {"DZE_Mag_PG15V", "DZE_Mag_40Rnd_PG15V"};
};

class M120;
// Vehicles: Stryker
class DZE_WepVeh_M120: M120 {
	displayName = "$STR_DZE_WEP_VEH_M120_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_M120_DESC";
	magazines[] = {"DZE_Mag_24Rnd_120mmHE_M120", "DZE_Mag_24Rnd_120mmHE_M120_02"};
};

class FFARLauncher;
// Vehicles: AH1Z, AH64D
class DZE_WepVeh_FFARLauncher: FFARLauncher {
	displayName = "$STR_DZE_WEP_VEH_FFARLAUNCHER_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_FFARLAUNCHER_DESC";
	magazines[] = {"DZE_Mag_38Rnd_FFAR","DZE_Mag_14Rnd_FFAR"};
};

class FFARLauncher_14;
// Vehicles: A10, AH6, AV8B2, UH1
class DZE_WepVeh_FFARLauncher_14: FFARLauncher_14 {
	displayName = "$STR_DZE_WEP_VEH_FFARLAUNCHER_14_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_FFARLAUNCHER_14_DESC";
	magazines[] = {"DZE_Mag_14Rnd_FFAR","DZE_Mag_38Rnd_FFAR"};
};

class 57mmLauncher;
// Vehicles: Ka60, L39, Mi17, Mi24
class DZE_WepVeh_57mmLauncher: 57mmLauncher {
	displayName = "$STR_DZE_WEP_VEH_57MMLAUNCHER_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_57MMLAUNCHER_DESC";
	magazines[] = {"DZE_Mag_128Rnd_57mm", "DZE_Mag_192Rnd_57mm", "DZE_Mag_64Rnd_57mm", "DZE_Mag_14Rnd_57mm"};
};

class 80mmLauncher;
// Vehicles: Ka52, Mi24, Su25, Su34
class DZE_WepVeh_80mmLauncher: 80mmLauncher {
	displayName = "$STR_DZE_WEP_VEH_80MMLAUNCHER_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_80MMLAUNCHER_DESC";
	magazines[] = {"DZE_Mag_40Rnd_80mm", "DZE_Mag_40Rnd_S8T", "DZE_Mag_80Rnd_80mm", "DZE_Mag_80Rnd_S8T"};
};

class CRV7_PG;
// Vehicles: AH64D, AW159_Lynx
class DZE_WepVeh_CRV7_PG: CRV7_PG {
	displayName = "$STR_DZE_WEP_VEH_CRV7_PG_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_CRV7_PG_DESC";
	magazines[] = {"DZE_Mag_12Rnd_CRV7", "DZE_Mag_38Rnd_CRV7", "DZE_Mag_19Rnd_CRV7_HEPD", "DZE_Mag_19Rnd_CRV7_FAT"};
};

class SPG9_AI;
// Vehicles: LandRover, Offroad_DSHKM, SPG9, UAZ
class DZE_WepVeh_SPG9_AI: SPG9_AI {
	displayName = "$STR_DZE_WEP_VEH_SPG9_AI_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_SPG9_AI_DESC";
	magazines[] = {"DZE_Mag_L_PG9_AT", "DZE_Mag_L_OG9_HE"};
};

class SPG9;
// Vehicles: LandRover, Offroad_DSHKM, SPG9, UAZ
class DZE_WepVeh_SPG9: SPG9 {
	displayName = "$STR_DZE_WEP_VEH_SPG9_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_SPG9_DESC";
	magazines[] = {"DZE_Mag_L_PG9_AT", "DZE_Mag_L_OG9_HE"};

	class HE: DZE_WepVeh_SPG9_AI {
		magazines[] = {"DZE_Mag_L_OG9_HE"};
	};
};

class GRAD;
// Vehicles: Ural
class DZE_WepVeh_GRAD: GRAD {
	displayName = "$STR_DZE_WEP_VEH_GRAD_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_GRAD_DESC";
	magazines[] = {"DZE_Mag_40Rnd_GRAD", "ARTY_40Rnd_120mmHE_BM21", "DZE_Mag_40Rnd_GRAD_ACR"};
};

class GRAD_ACR;
// Vehicles: RM70
class DZE_WepVeh_GRAD_ACR: GRAD_ACR {
	displayName = "$STR_DZE_WEP_VEH_GRAD_ACR_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_GRAD_ACR_DESC";
	magazines[] = {"DZE_Mag_40Rnd_GRAD_ACR", "DZE_Mag_40Rnd_GRAD", "ARTY_40Rnd_120mmHE_BM21"};
};

class MLRS;
// Vehicles: MLRS
class DZE_WepVeh_MLRS: MLRS {
	displayName = "$STR_DZE_WEP_VEH_MLRS_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_MLRS_DESC";
	magazines[] = {"DZE_Mag_12Rnd_MLRS", "ARTY_12Rnd_227mmHE_M270"};
};

class MissileLauncher;
class AT5Launcher;
// Vehicles: BRDM2
class DZE_WepVeh_AT5Launcher: AT5Launcher {
	displayName = "$STR_DZE_WEP_VEH_AT5LAUNCHER_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_AT5LAUNCHER_DESC";
	magazines[] = {"DZE_Mag_5Rnd_AT5_BRDM2"};
};

class 2A46MRocket;
// Vehicles: T90
class DZE_WepVeh_2A46MRocket: 2A46MRocket {
	displayName = "$STR_DZE_WEP_VEH_2A46MROCKET_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_2A46MROCKET_DESC";
	magazines[] = {"DZE_Mag_5Rnd_AT11_T90"};
};

class 2A70Rocket;
// Vehicles: BMP3
class DZE_WepVeh_2A70Rocket: 2A70Rocket {
	displayName = "$STR_DZE_WEP_VEH_2A70ROCKET_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_2A70ROCKET_DESC";
	magazines[] = {"DZE_Mag_8Rnd_AT10_BMP3"};
};

class AT11LauncherSingle;
class AT5LauncherSingle;
// Vehicles: BMP2, BTR90
class DZE_WepVeh_AT5LauncherSingle: AT5LauncherSingle {
	displayName = "$STR_DZE_WEP_VEH_AT5LAUNCHERSINGLE_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_AT5LAUNCHERSINGLE_DESC";
	magazines[] = {"DZE_Mag_8Rnd_AT5_BMP2", "DZE_Mag_5Rnd_AT5_BRDM2"};
	reloadTime = 30;
};

class AT2Launcher;
// Vehicles: Mi24
class DZE_WepVeh_AT2Launcher: AT2Launcher {
	displayName = "$STR_DZE_WEP_VEH_AT2LAUNCHER_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_AT2LAUNCHER_DESC";
	magazines[] = {"DZE_Mag_4Rnd_AT2_Mi24D"};
};

class AT3Launcher;
// Vehicles: BMP2
class DZE_WepVeh_AT3Launcher: AT3Launcher {
	displayName = "$STR_DZE_WEP_VEH_AT3LAUNCHER_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_AT3LAUNCHER_DESC";
	magazines[] = {"DZE_Mag_1Rnd_AT3", "DZE_Mag_4Rnd_AT3", "DZE_Mag_AT3"};
};

class AT6Launcher;
// Vehicles: Mi24
class DZE_WepVeh_AT6Launcher: AT6Launcher {
	displayName = "$STR_DZE_WEP_VEH_AT6LAUNCHER_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_AT6LAUNCHER_DESC";
	magazines[] = {"DZE_Mag_4Rnd_AT6_Mi24V"};
};

class AT9Launcher;
// Vehicles: Mi24
class DZE_WepVeh_AT9Launcher: AT9Launcher {
	displayName = "$STR_DZE_WEP_VEH_AT9LAUNCHER_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_AT9LAUNCHER_DESC";
	magazines[] = {"DZE_Mag_4Rnd_AT9_Mi24P", "DZE_Mag_8Rnd_AT9_Mi24V"};
};

class TOWLauncher;
// Vehicles: M2A2, Stryker
class DZE_WepVeh_TOWLauncher: TOWLauncher {
	displayName = "$STR_DZE_WEP_VEH_TOWLAUNCHER_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_TOWLAUNCHER_DESC";
	magazines[] = {"DZE_Mag_2Rnd_TOW", "DZE_Mag_2Rnd_TOW2"};
};

class TOWLauncherSingle;
// Vehicles: HMMWV, TOW_TriPod
class DZE_WepVeh_TOWLauncherSingle: TOWLauncherSingle {
	displayName = "$STR_DZE_WEP_VEH_TOWLAUNCHERSINGLE_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_TOWLAUNCHERSINGLE_DESC";
	magazines[] = {"DZE_Mag_6Rnd_TOW_HMMWV", "DZE_Mag_6Rnd_TOW2"};
};

class SpikeLauncher_ACR;
// Vehicles: Pandur2
class DZE_WepVeh_SpikeLauncher_ACR: SpikeLauncher_ACR {
	displayName = "$STR_DZE_WEP_VEH_SPIKELAUNCHER_ACR_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_SPIKELAUNCHER_ACR_DESC";
	magazines[] = {"DZE_Mag_2Rnd_Spike_ACR"};
};

class HellfireLauncher;
// Vehicles: AH1Z, AH64D, MQ9PredatorB
class DZE_WepVeh_HellfireLauncher: HellfireLauncher {
	displayName = "$STR_DZE_WEP_VEH_HELLFIRELAUNCHER_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_HELLFIRELAUNCHER_DESC";
	magazines[] = {"DZE_Mag_8Rnd_Hellfire"};
};

class VikhrLauncher;
// Vehicles: Ka52
class DZE_WepVeh_VikhrLauncher: VikhrLauncher {
	displayName = "$STR_DZE_WEP_VEH_VIKHRLAUNCHER_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_VIKHRLAUNCHER_DESC";
	magazines[] = {"DZE_Mag_12Rnd_Vikhr_KA50"};
};

class MaverickLauncher;
// Vehicles: A10
class DZE_WepVeh_MaverickLauncher: MaverickLauncher {
	displayName = "$STR_DZE_WEP_VEH_MAVERICKLAUNCHER_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_MAVERICKLAUNCHER_DESC";
	magazines[] = {"DZE_Mag_2Rnd_Maverick_A10"};
};

class MaverickLauncher_ACR;
// Vehicles: L159
class DZE_WepVeh_MaverickLauncher_ACR: MaverickLauncher_ACR {
	displayName = "$STR_DZE_WEP_VEH_MAVERICKLAUNCHER_ACR_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_MAVERICKLAUNCHER_ACR_DESC";
	magazines[] = {"DZE_Mag_4Rnd_Maverick_L159", "DZE_Mag_2Rnd_Maverick_A10"};
};

class Ch29Launcher;
// Vehicles: Su25
class DZE_WepVeh_Ch29Launcher: Ch29Launcher {
	displayName = "$STR_DZE_WEP_VEH_CH29LAUNCHER_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_CH29LAUNCHER_DESC";
	magazines[] = {"DZE_Mag_4Rnd_Ch29", "DZE_Mag_6Rnd_Ch29", "DZE_Mag_8Rnd_Ch29"};
};

class Ch29Launcher_Su34;
// Vehicles: Su34
class DZE_WepVeh_Ch29Launcher_Su34: Ch29Launcher_Su34 {
	displayName = "$STR_DZE_WEP_VEH_CH29LAUNCHER_SU34_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_CH29LAUNCHER_SU34_DESC";
	magazines[] = {"DZE_Mag_6Rnd_Ch29", "DZE_Mag_4Rnd_Ch29", "DZE_Mag_8Rnd_Ch29"};
};

class SidewinderLaucher;
class SidewinderLaucher_F35;
// Vehicles: F35B
class DZE_WepVeh_SidewinderLauncher_F35: SidewinderLaucher_F35 {
	displayName = "$STR_DZE_WEP_VEH_SIDEWINDERLAUNCHER_F35_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_SIDEWINDERLAUNCHER_F35_DESC";
	magazines[] = {"DZE_Mag_2Rnd_Sidewinder_F35"};
};

class SidewinderLaucher_AH1Z;
// Vehicles: A10, AH1Z, AV8B2, L159
class DZE_WepVeh_SidewinderLauncher_AH1Z: SidewinderLaucher_AH1Z {
	displayName = "$STR_DZE_WEP_VEH_SIDEWINDERLAUNCHER_AH1Z_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_SIDEWINDERLAUNCHER_AH1Z_DESC";
	magazines[] = {"DZE_Mag_2Rnd_Sidewinder_AH1Z"};
};

class R73Launcher;
// Vehicles: Su34
class DZE_WepVeh_R73Launcher: R73Launcher {
	displayName = "$STR_DZE_WEP_VEH_R73LAUNCHER_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_R73LAUNCHER_DESC";
	magazines[] = {"DZE_Mag_4Rnd_R73", "DZE_Mag_2Rnd_R73"};
};

class R73Launcher_2;
// Vehicles: Su25
class DZE_WepVeh_R73Launcher_2: R73Launcher_2 {
	displayName = "$STR_DZE_WEP_VEH_R73LAUNCHER_2_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_R73LAUNCHER_2_DESC";
	magazines[] = {"DZE_Mag_2Rnd_R73", "DZE_Mag_4Rnd_R73"};
};

class StingerLaucher;
// Vehicles: HMMWV
class DZE_WepVeh_StingerLauncher: StingerLaucher {
	displayName = "$STR_DZE_WEP_VEH_STINGERLAUNCHER_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_STINGERLAUNCHER_DESC";
	magazines[] = {"DZE_Mag_8Rnd_Stinger", "DZE_Mag_4Rnd_Stinger", "DZE_Mag_2Rnd_Stinger"};
};

class StingerLaucher_4x;
// Vehicles: M2A2
class DZE_WepVeh_StingerLauncher_4x: StingerLaucher_4x {
	displayName = "$STR_DZE_WEP_VEH_STINGERLAUNCHER_4X_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_STINGERLAUNCHER_4X_DESC";
	magazines[] = {"DZE_Mag_4Rnd_Stinger", "DZE_Mag_8Rnd_Stinger", "DZE_Mag_2Rnd_Stinger"};
};

class 9M311Laucher;
// Vehicles: 2S6M_Tunguska
class DZE_WepVeh_9M311Launcher: 9M311Laucher {
	displayName = "$STR_DZE_WEP_VEH_9M311LAUNCHER_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_9M311LAUNCHER_DESC";
	magazines[] = {"DZE_Mag_8Rnd_9M311"};
};

class BombLauncher;
// Vehicles: AV8B2
class DZE_WepVeh_BombLauncher: BombLauncher {
	displayName = "$STR_DZE_WEP_VEH_BOMBLAUNCHER_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_BOMBLAUNCHER_DESC";
	magazines[] = {"DZE_Mag_6Rnd_GBU12_AV8B", "DZE_Mag_4Rnd_GBU12"};
};

class BombLauncherF35;
// Vehicles: F35B
class DZE_WepVeh_BombLauncherF35: BombLauncherF35 {
	displayName = "$STR_DZE_WEP_VEH_BOMBLAUNCHERF35_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_BOMBLAUNCHERF35_DESC";
	magazines[] = {"DZE_Mag_2Rnd_GBU12"};
};

class BombLauncherA10;
// Vehicles: A10
class DZE_WepVeh_BombLauncherA10: BombLauncherA10 {
	displayName = "$STR_DZE_WEP_VEH_BOMBLAUNCHERA10_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_BOMBLAUNCHERA10_DESC";
	magazines[] = {"DZE_Mag_4Rnd_GBU12", "DZE_Mag_6Rnd_GBU12_AV8B"};
};

class HeliBombLauncher;
// Vehicles: Mi24
class DZE_WepVeh_HeliBombLauncher: HeliBombLauncher {
	displayName = "$STR_DZE_WEP_VEH_HELIBOMBLAUNCHER_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_HELIBOMBLAUNCHER_DESC";
	magazines[] = {"DZE_Mag_2Rnd_FAB_250", "DZE_Mag_4Rnd_FAB_250"};
};

class AirBombLauncher;
// Vehicles: Su25
class DZE_WepVeh_AirBombLauncher: AirBombLauncher {
	displayName = "$STR_DZE_WEP_VEH_AIRBOMBLAUNCHER_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_AIRBOMBLAUNCHER_DESC";
	magazines[] = {"DZE_Mag_4Rnd_FAB_250", "DZE_Mag_2Rnd_FAB_250"};
};

class Mk82BombLauncher;
class Mk82BombLauncher_6;
// Vehicles: AV8B2
class DZE_WepVeh_Mk82BombLauncher_6: Mk82BombLauncher_6 {
	displayName = "$STR_DZE_WEP_VEH_MK82BOMBLAUNCHER_6_NAME";
	descriptionShort = "$STR_DZE_WEP_VEH_MK82BOMBLAUNCHER_6_DESC";
	magazines[] = {"DZE_Mag_6Rnd_Mk82"};
};