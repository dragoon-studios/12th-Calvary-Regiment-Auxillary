//Plasma
class GVAR(Plasma_Impact)
{
	class Light1
	{
		simulation="light";
		type=QGVAR(Rifle_Red);
		position[]={0,0,0};
		intensity=1;
		interval=1;
		lifeTime=0.30000001;
	};
	class SparksLight
	{
		simulation="light";
		type=QGVAR(Sparks_Lights_Base);
		position[]={0,0,0};
		intensity=1;
		interval=1;
		lifeTime=0.5;
	};
	class ImpactGrenadeExp
	{
		simulation = "particles";
		type = QGVAR(HP_Exp);
		position[] = {0,0,0};
		intensity = 1;
		interval = 1;
		lifeTime = 0.025;
	};
	class ImpactSparks1
	{
		simulation="particles";
		type=QGVAR(Sparks_Base);
		position[]={0,0,0};
		intensity=1;
		interval=1;
		lifeTime=0.2;
	};
	class ImpactSparks2
	{
		simulation="particles";
		type=QGVAR(Sparks_1);
		position[]={0,0,0};
		intensity=1;
		interval=1;
		lifeTime=0.2;
	};
	class ImpactSmoke
	{
		simulation="particles";
		type="ImpactSmoke";
		position[]={0,0,0};
		intensity=1;
		interval=1;
		lifeTime=0.2;
	};
};

class GVAR(gunfire_smoke)
{
	class GVAR(gunfire_smoke)
	{
		simulation="particles";
		type=QGVAR(gunfire_smoke);
		position[]={0,0,0};
		intensity=0.8;
		interval=1;
		lifeTime=1.1;
	};
	class GVAR(gunfire_heat)
	{
		simulation="particles";
		type=QGVAR(gunfire_heat);
		position[]={0,0,0};
		intensity=0.5;
		interval=1;
		lifeTime=0.9;
	};
};

class GVAR(gunfire_smoke_hp): GVAR(gunfire_smoke)
{
	class GVAR(gunfire_smoke_hp): GVAR(gunfire_smoke)
	{
		simulation="particles";
		type=QGVAR(gunfire_smoke_hp);
		position[]={0,0,0};
		intensity=0.9;
		interval=1;
		lifeTime=1.2;
	};
};

class GVAR(Thermal_Impact)
{
	class Fire1
	{
		simulation = "particles";
		type = "SmallFireBarrel";
		position[] = {0,0,0};
		intensity = 1;
		interval = 1;
		lifeTime = 6;
		qualityLevel = 2;
	};
	class Light1
	{
		simulation="light";
		type=QGVAR(Rifle_Orange);
		position[]={0,0,0};
		intensity=1;
		interval=1;
		lifeTime=0.30000001;
	};
	class ImpactGrenadeExp
	{
		simulation = "particles";
		type = QGVAR(HP_Exp);
		position[] = {0,0,0};
		intensity = 1;
		interval = 1;
		lifeTime = 0.025;
	};
	class Smoke1
	{
		simulation = "particles";
		type = "IEDFlameS";
		lifeTime = 7;
	};
};
