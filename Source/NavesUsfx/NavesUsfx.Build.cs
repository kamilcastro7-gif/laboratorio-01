// Copyright Epic Games, Inc. All Rights Reserved.

using UnrealBuildTool;

public class NavesUsfx : ModuleRules
{
	public NavesUsfx(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicDependencyModuleNames.AddRange(new string[] { "Core", "CoreUObject", "Engine", "InputCore" });
	}
}
