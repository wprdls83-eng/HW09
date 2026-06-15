// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "HW09/Game/SSK_GameModeBase.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeSSK_GameModeBase() {}

// Begin Cross Module References
ENGINE_API UClass* Z_Construct_UClass_AGameModeBase();
HW09_API UClass* Z_Construct_UClass_ASSK_GameModeBase();
HW09_API UClass* Z_Construct_UClass_ASSK_GameModeBase_NoRegister();
UPackage* Z_Construct_UPackage__Script_HW09();
// End Cross Module References

// Begin Class ASSK_GameModeBase
void ASSK_GameModeBase::StaticRegisterNativesASSK_GameModeBase()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(ASSK_GameModeBase);
UClass* Z_Construct_UClass_ASSK_GameModeBase_NoRegister()
{
	return ASSK_GameModeBase::StaticClass();
}
struct Z_Construct_UClass_ASSK_GameModeBase_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "HideCategories", "Info Rendering MovementReplication Replication Actor Input Movement Collision Rendering HLOD WorldPartition DataLayers Transformation" },
		{ "IncludePath", "Game/SSK_GameModeBase.h" },
		{ "ModuleRelativePath", "Game/SSK_GameModeBase.h" },
		{ "ShowCategories", "Input|MouseInput Input|TouchInput" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ASSK_GameModeBase>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_ASSK_GameModeBase_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AGameModeBase,
	(UObject* (*)())Z_Construct_UPackage__Script_HW09,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ASSK_GameModeBase_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_ASSK_GameModeBase_Statics::ClassParams = {
	&ASSK_GameModeBase::StaticClass,
	"Game",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	0,
	0x009002ACu,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ASSK_GameModeBase_Statics::Class_MetaDataParams), Z_Construct_UClass_ASSK_GameModeBase_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_ASSK_GameModeBase()
{
	if (!Z_Registration_Info_UClass_ASSK_GameModeBase.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ASSK_GameModeBase.OuterSingleton, Z_Construct_UClass_ASSK_GameModeBase_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_ASSK_GameModeBase.OuterSingleton;
}
template<> HW09_API UClass* StaticClass<ASSK_GameModeBase>()
{
	return ASSK_GameModeBase::StaticClass();
}
ASSK_GameModeBase::ASSK_GameModeBase(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(ASSK_GameModeBase);
ASSK_GameModeBase::~ASSK_GameModeBase() {}
// End Class ASSK_GameModeBase

// Begin Registration
struct Z_CompiledInDeferFile_FID_GitStudy_HW09_HW09_Source_HW09_Game_SSK_GameModeBase_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ASSK_GameModeBase, ASSK_GameModeBase::StaticClass, TEXT("ASSK_GameModeBase"), &Z_Registration_Info_UClass_ASSK_GameModeBase, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ASSK_GameModeBase), 781575114U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_GitStudy_HW09_HW09_Source_HW09_Game_SSK_GameModeBase_h_701334093(TEXT("/Script/HW09"),
	Z_CompiledInDeferFile_FID_GitStudy_HW09_HW09_Source_HW09_Game_SSK_GameModeBase_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_GitStudy_HW09_HW09_Source_HW09_Game_SSK_GameModeBase_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
