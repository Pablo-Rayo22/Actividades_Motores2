// Copyright Epic Games, Inc. All Rights Reserved.

using UnrealBuildTool;

public class Actividad_UE_PabloJG : ModuleRules
{
	public Actividad_UE_PabloJG(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicDependencyModuleNames.AddRange(new string[] {
			"Core",
			"CoreUObject",
			"Engine",
			"InputCore",
			"EnhancedInput",
			"AIModule",
			"StateTreeModule",
			"GameplayStateTreeModule",
			"UMG",
			"Slate"
		});

		PrivateDependencyModuleNames.AddRange(new string[] { });

		PublicIncludePaths.AddRange(new string[] {
			"Actividad_UE_PabloJG",
			"Actividad_UE_PabloJG/Variant_Horror",
			"Actividad_UE_PabloJG/Variant_Horror/UI",
			"Actividad_UE_PabloJG/Variant_Shooter",
			"Actividad_UE_PabloJG/Variant_Shooter/AI",
			"Actividad_UE_PabloJG/Variant_Shooter/UI",
			"Actividad_UE_PabloJG/Variant_Shooter/Weapons"
		});

		// Uncomment if you are using Slate UI
		// PrivateDependencyModuleNames.AddRange(new string[] { "Slate", "SlateCore" });

		// Uncomment if you are using online features
		// PrivateDependencyModuleNames.Add("OnlineSubsystem");

		// To include OnlineSubsystemSteam, add it to the plugins section in your uproject file with the Enabled attribute set to true
	}
}
