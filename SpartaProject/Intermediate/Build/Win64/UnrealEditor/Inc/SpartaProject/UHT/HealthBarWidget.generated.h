// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "HealthBarWidget.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef SPARTAPROJECT_HealthBarWidget_generated_h
#error "HealthBarWidget.generated.h already included, missing '#pragma once' in HealthBarWidget.h"
#endif
#define SPARTAPROJECT_HealthBarWidget_generated_h

#define FID_SpartaProject_Source_SpartaProject_Public_HealthBarWidget_h_12_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execUpdateHealth);


#define FID_SpartaProject_Source_SpartaProject_Public_HealthBarWidget_h_12_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUHealthBarWidget(); \
	friend struct Z_Construct_UClass_UHealthBarWidget_Statics; \
public: \
	DECLARE_CLASS(UHealthBarWidget, UUserWidget, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/SpartaProject"), NO_API) \
	DECLARE_SERIALIZER(UHealthBarWidget)


#define FID_SpartaProject_Source_SpartaProject_Public_HealthBarWidget_h_12_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UHealthBarWidget(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	UHealthBarWidget(UHealthBarWidget&&); \
	UHealthBarWidget(const UHealthBarWidget&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UHealthBarWidget); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UHealthBarWidget); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UHealthBarWidget) \
	NO_API virtual ~UHealthBarWidget();


#define FID_SpartaProject_Source_SpartaProject_Public_HealthBarWidget_h_9_PROLOG
#define FID_SpartaProject_Source_SpartaProject_Public_HealthBarWidget_h_12_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_SpartaProject_Source_SpartaProject_Public_HealthBarWidget_h_12_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_SpartaProject_Source_SpartaProject_Public_HealthBarWidget_h_12_INCLASS_NO_PURE_DECLS \
	FID_SpartaProject_Source_SpartaProject_Public_HealthBarWidget_h_12_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> SPARTAPROJECT_API UClass* StaticClass<class UHealthBarWidget>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_SpartaProject_Source_SpartaProject_Public_HealthBarWidget_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
