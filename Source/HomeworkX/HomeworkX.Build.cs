// Copyright Epic Games, Inc. All Rights Reserved.

using UnrealBuildTool;

public class HomeworkX : ModuleRules
{
	public HomeworkX(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicDependencyModuleNames.AddRange(new string[] { "Core", "CoreUObject", "Engine", "InputCore", "EnhancedInput", "Test", "Temporary" });
	}
}
