// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "SpartaProject/Public/SpartaGameMode.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeSpartaGameMode() {}

// Begin Cross Module References
ENGINE_API UClass* Z_Construct_UClass_AGameModeBase();
SPARTAPROJECT_API UClass* Z_Construct_UClass_ASpartaGameMode();
SPARTAPROJECT_API UClass* Z_Construct_UClass_ASpartaGameMode_NoRegister();
SPARTAPROJECT_API UClass* Z_Construct_UClass_ASpawnVolume_NoRegister();
SPARTAPROJECT_API UScriptStruct* Z_Construct_UScriptStruct_FWaveConfig();
UPackage* Z_Construct_UPackage__Script_SpartaProject();
// End Cross Module References

// Begin ScriptStruct FWaveConfig
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_WaveConfig;
class UScriptStruct* FWaveConfig::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_WaveConfig.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_WaveConfig.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FWaveConfig, (UObject*)Z_Construct_UPackage__Script_SpartaProject(), TEXT("WaveConfig"));
	}
	return Z_Registration_Info_UScriptStruct_WaveConfig.OuterSingleton;
}
template<> SPARTAPROJECT_API UScriptStruct* StaticStruct<FWaveConfig>()
{
	return FWaveConfig::StaticStruct();
}
struct Z_Construct_UScriptStruct_FWaveConfig_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "ModuleRelativePath", "Public/SpartaGameMode.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MinSpawn_MetaData[] = {
		{ "Category", "Wave" },
		{ "ModuleRelativePath", "Public/SpartaGameMode.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MaxSpawn_MetaData[] = {
		{ "Category", "Wave" },
		{ "ModuleRelativePath", "Public/SpartaGameMode.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_WaveDuration_MetaData[] = {
		{ "Category", "Wave" },
		{ "ModuleRelativePath", "Public/SpartaGameMode.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_MinSpawn;
	static const UECodeGen_Private::FIntPropertyParams NewProp_MaxSpawn;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_WaveDuration;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FWaveConfig>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FWaveConfig_Statics::NewProp_MinSpawn = { "MinSpawn", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FWaveConfig, MinSpawn), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MinSpawn_MetaData), NewProp_MinSpawn_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FWaveConfig_Statics::NewProp_MaxSpawn = { "MaxSpawn", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FWaveConfig, MaxSpawn), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MaxSpawn_MetaData), NewProp_MaxSpawn_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FWaveConfig_Statics::NewProp_WaveDuration = { "WaveDuration", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FWaveConfig, WaveDuration), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WaveDuration_MetaData), NewProp_WaveDuration_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FWaveConfig_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FWaveConfig_Statics::NewProp_MinSpawn,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FWaveConfig_Statics::NewProp_MaxSpawn,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FWaveConfig_Statics::NewProp_WaveDuration,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FWaveConfig_Statics::PropPointers) < 2048);
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FWaveConfig_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_SpartaProject,
	nullptr,
	&NewStructOps,
	"WaveConfig",
	Z_Construct_UScriptStruct_FWaveConfig_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FWaveConfig_Statics::PropPointers),
	sizeof(FWaveConfig),
	alignof(FWaveConfig),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FWaveConfig_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FWaveConfig_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FWaveConfig()
{
	if (!Z_Registration_Info_UScriptStruct_WaveConfig.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_WaveConfig.InnerSingleton, Z_Construct_UScriptStruct_FWaveConfig_Statics::StructParams);
	}
	return Z_Registration_Info_UScriptStruct_WaveConfig.InnerSingleton;
}
// End ScriptStruct FWaveConfig

// Begin Class ASpartaGameMode Function AddScore
struct Z_Construct_UFunction_ASpartaGameMode_AddScore_Statics
{
	struct SpartaGameMode_eventAddScore_Parms
	{
		int32 Delta;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Game" },
		{ "ModuleRelativePath", "Public/SpartaGameMode.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_Delta;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_ASpartaGameMode_AddScore_Statics::NewProp_Delta = { "Delta", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SpartaGameMode_eventAddScore_Parms, Delta), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ASpartaGameMode_AddScore_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASpartaGameMode_AddScore_Statics::NewProp_Delta,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ASpartaGameMode_AddScore_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ASpartaGameMode_AddScore_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ASpartaGameMode, nullptr, "AddScore", nullptr, nullptr, Z_Construct_UFunction_ASpartaGameMode_AddScore_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ASpartaGameMode_AddScore_Statics::PropPointers), sizeof(Z_Construct_UFunction_ASpartaGameMode_AddScore_Statics::SpartaGameMode_eventAddScore_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ASpartaGameMode_AddScore_Statics::Function_MetaDataParams), Z_Construct_UFunction_ASpartaGameMode_AddScore_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_ASpartaGameMode_AddScore_Statics::SpartaGameMode_eventAddScore_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ASpartaGameMode_AddScore()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ASpartaGameMode_AddScore_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ASpartaGameMode::execAddScore)
{
	P_GET_PROPERTY(FIntProperty,Z_Param_Delta);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->AddScore(Z_Param_Delta);
	P_NATIVE_END;
}
// End Class ASpartaGameMode Function AddScore

// Begin Class ASpartaGameMode Function StartNextWave
struct Z_Construct_UFunction_ASpartaGameMode_StartNextWave_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Wave" },
		{ "ModuleRelativePath", "Public/SpartaGameMode.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ASpartaGameMode_StartNextWave_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ASpartaGameMode, nullptr, "StartNextWave", nullptr, nullptr, nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ASpartaGameMode_StartNextWave_Statics::Function_MetaDataParams), Z_Construct_UFunction_ASpartaGameMode_StartNextWave_Statics::Function_MetaDataParams) };
UFunction* Z_Construct_UFunction_ASpartaGameMode_StartNextWave()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ASpartaGameMode_StartNextWave_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ASpartaGameMode::execStartNextWave)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->StartNextWave();
	P_NATIVE_END;
}
// End Class ASpartaGameMode Function StartNextWave

// Begin Class ASpartaGameMode
void ASpartaGameMode::StaticRegisterNativesASpartaGameMode()
{
	UClass* Class = ASpartaGameMode::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "AddScore", &ASpartaGameMode::execAddScore },
		{ "StartNextWave", &ASpartaGameMode::execStartNextWave },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(ASpartaGameMode);
UClass* Z_Construct_UClass_ASpartaGameMode_NoRegister()
{
	return ASpartaGameMode::StaticClass();
}
struct Z_Construct_UClass_ASpartaGameMode_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "HideCategories", "Info Rendering MovementReplication Replication Actor Input Movement Collision Rendering HLOD WorldPartition DataLayers Transformation" },
		{ "IncludePath", "SpartaGameMode.h" },
		{ "ModuleRelativePath", "Public/SpartaGameMode.h" },
		{ "ShowCategories", "Input|MouseInput Input|TouchInput" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Score_MetaData[] = {
		{ "Category", "Game" },
		{ "ModuleRelativePath", "Public/SpartaGameMode.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Waves_MetaData[] = {
		{ "Category", "Wave" },
		{ "ModuleRelativePath", "Public/SpartaGameMode.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SpawnVolumes_MetaData[] = {
		{ "Category", "Wave" },
		{ "ModuleRelativePath", "Public/SpartaGameMode.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CurrentWaveIndex_MetaData[] = {
		{ "Category", "Wave" },
		{ "ModuleRelativePath", "Public/SpartaGameMode.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_GlobalMaxSpawnPerWave_MetaData[] = {
		{ "Category", "Wave" },
		{ "ModuleRelativePath", "Public/SpartaGameMode.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SpawnIncreasePerWave_MetaData[] = {
		{ "Category", "Wave" },
		{ "ModuleRelativePath", "Public/SpartaGameMode.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_Score;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Waves_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Waves;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_SpawnVolumes_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_SpawnVolumes;
	static const UECodeGen_Private::FIntPropertyParams NewProp_CurrentWaveIndex;
	static const UECodeGen_Private::FIntPropertyParams NewProp_GlobalMaxSpawnPerWave;
	static const UECodeGen_Private::FIntPropertyParams NewProp_SpawnIncreasePerWave;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_ASpartaGameMode_AddScore, "AddScore" }, // 953736680
		{ &Z_Construct_UFunction_ASpartaGameMode_StartNextWave, "StartNextWave" }, // 786487751
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ASpartaGameMode>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_ASpartaGameMode_Statics::NewProp_Score = { "Score", nullptr, (EPropertyFlags)0x0010000000020015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ASpartaGameMode, Score), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Score_MetaData), NewProp_Score_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_ASpartaGameMode_Statics::NewProp_Waves_Inner = { "Waves", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FWaveConfig, METADATA_PARAMS(0, nullptr) }; // 1534023812
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_ASpartaGameMode_Statics::NewProp_Waves = { "Waves", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ASpartaGameMode, Waves), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Waves_MetaData), NewProp_Waves_MetaData) }; // 1534023812
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ASpartaGameMode_Statics::NewProp_SpawnVolumes_Inner = { "SpawnVolumes", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UClass_ASpawnVolume_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_ASpartaGameMode_Statics::NewProp_SpawnVolumes = { "SpawnVolumes", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ASpartaGameMode, SpawnVolumes), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SpawnVolumes_MetaData), NewProp_SpawnVolumes_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_ASpartaGameMode_Statics::NewProp_CurrentWaveIndex = { "CurrentWaveIndex", nullptr, (EPropertyFlags)0x0010000000020015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ASpartaGameMode, CurrentWaveIndex), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CurrentWaveIndex_MetaData), NewProp_CurrentWaveIndex_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_ASpartaGameMode_Statics::NewProp_GlobalMaxSpawnPerWave = { "GlobalMaxSpawnPerWave", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ASpartaGameMode, GlobalMaxSpawnPerWave), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_GlobalMaxSpawnPerWave_MetaData), NewProp_GlobalMaxSpawnPerWave_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_ASpartaGameMode_Statics::NewProp_SpawnIncreasePerWave = { "SpawnIncreasePerWave", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ASpartaGameMode, SpawnIncreasePerWave), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SpawnIncreasePerWave_MetaData), NewProp_SpawnIncreasePerWave_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_ASpartaGameMode_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASpartaGameMode_Statics::NewProp_Score,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASpartaGameMode_Statics::NewProp_Waves_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASpartaGameMode_Statics::NewProp_Waves,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASpartaGameMode_Statics::NewProp_SpawnVolumes_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASpartaGameMode_Statics::NewProp_SpawnVolumes,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASpartaGameMode_Statics::NewProp_CurrentWaveIndex,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASpartaGameMode_Statics::NewProp_GlobalMaxSpawnPerWave,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASpartaGameMode_Statics::NewProp_SpawnIncreasePerWave,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ASpartaGameMode_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_ASpartaGameMode_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AGameModeBase,
	(UObject* (*)())Z_Construct_UPackage__Script_SpartaProject,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ASpartaGameMode_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_ASpartaGameMode_Statics::ClassParams = {
	&ASpartaGameMode::StaticClass,
	"Game",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_ASpartaGameMode_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_ASpartaGameMode_Statics::PropPointers),
	0,
	0x009002ACu,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ASpartaGameMode_Statics::Class_MetaDataParams), Z_Construct_UClass_ASpartaGameMode_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_ASpartaGameMode()
{
	if (!Z_Registration_Info_UClass_ASpartaGameMode.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ASpartaGameMode.OuterSingleton, Z_Construct_UClass_ASpartaGameMode_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_ASpartaGameMode.OuterSingleton;
}
template<> SPARTAPROJECT_API UClass* StaticClass<ASpartaGameMode>()
{
	return ASpartaGameMode::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(ASpartaGameMode);
ASpartaGameMode::~ASpartaGameMode() {}
// End Class ASpartaGameMode

// Begin Registration
struct Z_CompiledInDeferFile_FID_SpartaProject_Source_SpartaProject_Public_SpartaGameMode_h_Statics
{
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ FWaveConfig::StaticStruct, Z_Construct_UScriptStruct_FWaveConfig_Statics::NewStructOps, TEXT("WaveConfig"), &Z_Registration_Info_UScriptStruct_WaveConfig, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FWaveConfig), 1534023812U) },
	};
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ASpartaGameMode, ASpartaGameMode::StaticClass, TEXT("ASpartaGameMode"), &Z_Registration_Info_UClass_ASpartaGameMode, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ASpartaGameMode), 2544697322U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_SpartaProject_Source_SpartaProject_Public_SpartaGameMode_h_997920107(TEXT("/Script/SpartaProject"),
	Z_CompiledInDeferFile_FID_SpartaProject_Source_SpartaProject_Public_SpartaGameMode_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_SpartaProject_Source_SpartaProject_Public_SpartaGameMode_h_Statics::ClassInfo),
	Z_CompiledInDeferFile_FID_SpartaProject_Source_SpartaProject_Public_SpartaGameMode_h_Statics::ScriptStructInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_SpartaProject_Source_SpartaProject_Public_SpartaGameMode_h_Statics::ScriptStructInfo),
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
