// Copyright Epic Games, Inc. All Rights Reserved.

using UnrealBuildTool;

public class Lezione_01 : ModuleRules
{
	public Lezione_01(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicDependencyModuleNames.AddRange(new string[] { "Core", "CoreUObject", "Engine", "InputCore", "EnhancedInput" });
	}
}
