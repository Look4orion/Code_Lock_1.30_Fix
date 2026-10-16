class CfgPatches
{
	class Code_Lock_130_Fix
	{
		units[] = {};
		weapons[] = {};
		requiredVersion = 0.1;
		requiredAddons[] = {"CodeLock"};
	};
};

class CfgMods
{
	class Code_Lock_130_Fix
	{
		type = "mod";
		dir = "Code_Lock_130_Fix";
		name = "Code_Lock_1.30_Fix";
		dependencies[] = {"World"};
		class defs
		{
			class worldScriptModule
			{
				value = "";
				files[] = {"Code_Lock_130_Fix/scripts/4_world"};
			};
		};
	};
};
