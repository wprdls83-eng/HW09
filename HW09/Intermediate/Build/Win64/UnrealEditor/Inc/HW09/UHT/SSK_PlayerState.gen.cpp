// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "HW09/SSK_PlayerState.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeSSK_PlayerState() {}

// Begin Cross Module References
ENGINE_API UClass* Z_Construct_UClass_APlayerState();
HW09_API UClass* Z_Construct_UClass_ASSK_PlayerState();
HW09_API UClass* Z_Construct_UClass_ASSK_PlayerState_NoRegister();
UPackage* Z_Construct_UPackage__Script_HW09();
// End Cross Module References

// Begin Class ASSK_PlayerState
void ASSK_PlayerState::StaticRegisterNativesASSK_PlayerState()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(ASSK_PlayerState);
UClass* Z_Construct_UClass_ASSK_PlayerState_NoRegister()
{
	return ASSK_PlayerState::StaticClass();
}
struct Z_Construct_UClass_ASSK_PlayerState_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "HideCategories", "Input Movement Collision Rendering HLOD WorldPartition DataLayers Transformation" },
		{ "IncludePath", "SSK_PlayerState.h" },
		{ "ModuleRelativePath", "SSK_PlayerState.h" },
		{ "ShowCategories", "Input|MouseInput Input|TouchInput" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CurrentTryCount_MetaData[] = {
		{ "ModuleRelativePath", "SSK_PlayerState.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MaxTryCount_MetaData[] = {
		{ "Category", "SSK_PlayerState" },
		{ "ModuleRelativePath", "SSK_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_CurrentTryCount;
	static const UECodeGen_Private::FIntPropertyParams NewProp_MaxTryCount;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ASSK_PlayerState>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_ASSK_PlayerState_Statics::NewProp_CurrentTryCount = { "CurrentTryCount", nullptr, (EPropertyFlags)0x0020080000000020, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ASSK_PlayerState, CurrentTryCount), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CurrentTryCount_MetaData), NewProp_CurrentTryCount_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_ASSK_PlayerState_Statics::NewProp_MaxTryCount = { "MaxTryCount", nullptr, (EPropertyFlags)0x0020080000010001, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ASSK_PlayerState, MaxTryCount), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MaxTryCount_MetaData), NewProp_MaxTryCount_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_ASSK_PlayerState_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASSK_PlayerState_Statics::NewProp_CurrentTryCount,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASSK_PlayerState_Statics::NewProp_MaxTryCount,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ASSK_PlayerState_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_ASSK_PlayerState_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_APlayerState,
	(UObject* (*)())Z_Construct_UPackage__Script_HW09,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ASSK_PlayerState_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_ASSK_PlayerState_Statics::ClassParams = {
	&ASSK_PlayerState::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_ASSK_PlayerState_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_ASSK_PlayerState_Statics::PropPointers),
	0,
	0x009002A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ASSK_PlayerState_Statics::Class_MetaDataParams), Z_Construct_UClass_ASSK_PlayerState_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_ASSK_PlayerState()
{
	if (!Z_Registration_Info_UClass_ASSK_PlayerState.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ASSK_PlayerState.OuterSingleton, Z_Construct_UClass_ASSK_PlayerState_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_ASSK_PlayerState.OuterSingleton;
}
template<> HW09_API UClass* StaticClass<ASSK_PlayerState>()
{
	return ASSK_PlayerState::StaticClass();
}
void ASSK_PlayerState::ValidateGeneratedRepEnums(const TArray<struct FRepRecord>& ClassReps) const
{
	static const FName Name_CurrentTryCount(TEXT("CurrentTryCount"));
	const bool bIsValid = true
		&& Name_CurrentTryCount == ClassReps[(int32)ENetFields_Private::CurrentTryCount].Property->GetFName();
	checkf(bIsValid, TEXT("UHT Generated Rep Indices do not match runtime populated Rep Indices for properties in ASSK_PlayerState"));
}
DEFINE_VTABLE_PTR_HELPER_CTOR(ASSK_PlayerState);
ASSK_PlayerState::~ASSK_PlayerState() {}
// End Class ASSK_PlayerState

// Begin Registration
struct Z_CompiledInDeferFile_FID_GitStudy_HW09_HW09_Source_HW09_SSK_PlayerState_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ASSK_PlayerState, ASSK_PlayerState::StaticClass, TEXT("ASSK_PlayerState"), &Z_Registration_Info_UClass_ASSK_PlayerState, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ASSK_PlayerState), 1550568226U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_GitStudy_HW09_HW09_Source_HW09_SSK_PlayerState_h_656542415(TEXT("/Script/HW09"),
	Z_CompiledInDeferFile_FID_GitStudy_HW09_HW09_Source_HW09_SSK_PlayerState_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_GitStudy_HW09_HW09_Source_HW09_SSK_PlayerState_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
