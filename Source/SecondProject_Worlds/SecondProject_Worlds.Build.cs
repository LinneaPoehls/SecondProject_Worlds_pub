// Copyright Epic Games, Inc. All Rights Reserved.

using UnrealBuildTool;

public class SecondProject_Worlds : ModuleRules
{
	public SecondProject_Worlds(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicDependencyModuleNames.AddRange(new string[] { "Core", "CoreUObject", "Engine", "InputCore", "EnhancedInput", "GameplayTasks", "UMG", "Niagara" });
	}
}
