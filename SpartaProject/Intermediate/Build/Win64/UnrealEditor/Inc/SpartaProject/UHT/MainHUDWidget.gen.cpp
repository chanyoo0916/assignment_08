// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "SpartaProject/Public/MainHUDWidget.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeMainHUDWidget() {}

// Begin Cross Module References
SPARTAPROJECT_API UClass* Z_Construct_UClass_UMainHUDWidget();
SPARTAPROJECT_API UClass* Z_Construct_UClass_UMainHUDWidget_NoRegister();
UMG_API UClass* Z_Construct_UClass_UUserWidget();
UPackage* Z_Construct_UPackage__Script_SpartaProject();
// End Cross Module References

// Begin Class UMainHUDWidget
void UMainHUDWidget::StaticRegisterNativesUMainHUDWidget()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UMainHUDWidget);
UClass* Z_Construct_UClass_UMainHUDWidget_NoRegister()
{
	return UMainHUDWidget::StaticClass();
}
struct Z_Construct_UClass_UMainHUDWidget_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * \n */" },
#endif
		{ "IncludePath", "MainHUDWidget.h" },
		{ "ModuleRelativePath", "Public/MainHUDWidget.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UMainHUDWidget>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_UMainHUDWidget_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UUserWidget,
	(UObject* (*)())Z_Construct_UPackage__Script_SpartaProject,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMainHUDWidget_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UMainHUDWidget_Statics::ClassParams = {
	&UMainHUDWidget::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	0,
	0x00B010A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UMainHUDWidget_Statics::Class_MetaDataParams), Z_Construct_UClass_UMainHUDWidget_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UMainHUDWidget()
{
	if (!Z_Registration_Info_UClass_UMainHUDWidget.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UMainHUDWidget.OuterSingleton, Z_Construct_UClass_UMainHUDWidget_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UMainHUDWidget.OuterSingleton;
}
template<> SPARTAPROJECT_API UClass* StaticClass<UMainHUDWidget>()
{
	return UMainHUDWidget::StaticClass();
}
UMainHUDWidget::UMainHUDWidget(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UMainHUDWidget);
UMainHUDWidget::~UMainHUDWidget() {}
// End Class UMainHUDWidget

// Begin Registration
struct Z_CompiledInDeferFile_FID_SpartaProject_Source_SpartaProject_Public_MainHUDWidget_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UMainHUDWidget, UMainHUDWidget::StaticClass, TEXT("UMainHUDWidget"), &Z_Registration_Info_UClass_UMainHUDWidget, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UMainHUDWidget), 3540364603U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_SpartaProject_Source_SpartaProject_Public_MainHUDWidget_h_3989840010(TEXT("/Script/SpartaProject"),
	Z_CompiledInDeferFile_FID_SpartaProject_Source_SpartaProject_Public_MainHUDWidget_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_SpartaProject_Source_SpartaProject_Public_MainHUDWidget_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
