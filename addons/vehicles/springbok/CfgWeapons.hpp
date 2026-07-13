class CfgWeapons {
	class autocannon_Base_F;
	class autocannon_30mm_CTWS: autocannon_Base_F {
		class AP;
        class HE;
	};
    class MGun;
    class GVAR(30mm): autocannon_30mm_CTWS {
        displayName = "Springbok 30mm Autocannon";
        muzzles[] = {"HE","AP"};
        descriptionShort = "30mm";
        ballisticsComputer = 8;
        class AP: AP {
            magazineReloadTime = 4;
            magazines[] = {QGVAR(AP)};
            class GunParticles
            {
                class effect1
                {
                    directionName = "Usti hlavne";
                    effectName = "MachineGunCloud";
                    positionName = "Konec hlavne";
                };
                class effect2
                {
                    directionName = "machinegun_eject_dir";
                    effectName = "MachineGunEject";
                    positionName = "machinegun_eject_pos";
                };
                class effect3
                {
                    directionName = "machinegun_eject_dir";
                    effectName = "MachineGunCartridge2";
                    positionName = "machinegun_eject_pos";
                };
            };
        };
        class HE: HE {
            magazineReloadTime = 4;
            magazines[] = {QGVAR(MP)};
            class GunParticles
            {
                class effect1
                {
                    directionName = "Usti hlavne";
                    effectName = "MachineGunCloud";
                    positionName = "Konec hlavne";
                };
                class effect2
                {
                    directionName = "machinegun_eject_dir";
                    effectName = "MachineGunEject";
                    positionName = "machinegun_eject_pos";
                };
                class effect3
                {
                    directionName = "machinegun_eject_dir";
                    effectName = "MachineGunCartridge2";
                    positionName = "machinegun_eject_pos";
                };
            };
        };
    };
    class missiles_titan;
    class GVAR(ATGM): missiles_titan
    {
        displayName = "ATGM Missile Launcher";
        magazines[] = {QGVAR(ATGM)};
        canLock = 0;
        cursor = "EmptyCursor";
        initFov = 0.75;
        maxFov = 1.1;
        minFov = 0.375;
        minRange = 50;
        showAimCursorInternal = 1;
        magazineReloadTime = 4;
        shotEnd[] = {"rocket_1_dir","rocket_2_dir"};
        shotPos[] = {"rocket_1","rocket_2"};
        muzzleEnd[] = {"rocket_1_dir","rocket_2_dir"};
        muzzlePos[] = {"rocket_1","rocket_2"};
        class GunParticles
        {
            class FirstEffect
            {
                positionName = "rocket_1";
                directionName = "rocket_1_dir";
                effectName = "RocketBackEffectsNLAWNT";
            };
            class SecondEffect
            {
                positionName = "rocket_2";
                directionName = "rocket_2_dir";
                effectName = "RocketBackEffectsNLAWNT";
            };
        };
    };
    class ACE_LMG_coax_MAG58_mem3;
    class GVAR(coax): ACE_LMG_coax_MAG58_mem3 {
        displayName = "Springbok Coaxial Machine Gun";
        descriptionShort = "7.62mm";
        magazines[] = {QGVAR(coax)};
        class GunParticles
        {
            class effect1
            {
                directionName = "Usti hlavne";
                effectName = "MachineGunCloud";
                positionName = "Konec hlavne";
            };
            class effect2
            {
                directionName = "machinegun_eject_dir";
                effectName = "MachineGunEject";
                positionName = "machinegun_eject_pos";
            };
            class effect3
            {
                directionName = "machinegun_eject_dir";
                effectName = "MachineGunCartridge2";
                positionName = "machinegun_eject_pos";
            };
        };
    };
    class DMNS_105mm_M511;
    class GVAR(mgs): DMNS_105mm_M511
    {
        magazines[] = {QGVAR(MGS_HE),QGVAR(MGS_AP)};
    };
};
