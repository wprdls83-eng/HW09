// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "HW09/SSK_ResultWidget.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeSSK_ResultWidget() {}

// Begin Cross Module References
HW09_API UClass* Z_Construct_UClass_USSK_ResultWidget();
HW09_API UClass* Z_Construct_UClass_USSK_ResultWidget_NoRegister();
UMG_API UClass* Z_Construct_UClass_UTextBlock_NoRegister();
UMG_API UClass* Z_Construct_UClass_UUserWidget();
UPackage* Z_Construct_UPackage__Script_HW09();
// End Cross Module References

// Begin Class USSK_ResultWidget
void USSK_ResultWidget::StaticRegisterNativesUSSK_ResultWidget()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(USSK_ResultWidget);
UClass* Z_Construct_UClass_USSK_ResultWidget_NoRegister()
{
	return USSK_ResultWidget::StaticClass();
}
struct Z_Construct_UClass_USSK_ResultWidget_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "SSK_ResultWidget.h" },
		{ "ModuleRelativePath", "SSK_ResultWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TB_Result_MetaData[] = {
		{ "BindWidget", "" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "SSK_ResultWidget.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_TB_Result;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<USSK_ResultWidget>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_USSK_ResultWidget_Statics::NewProp_TB_Result = { "TB_Result", nullptr, (EPropertyFlags)0x0020080000080008, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(USSK_ResultWidget, TB_Result), Z_Construct_UClass_UTextBlock_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TB_Result_MetaData), NewProp_TB_Result_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_USSK_ResultWidget_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_USSK_ResultWidget_Statics::NewProp_TB_Result,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_USSK_ResultWidget_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_USSK_ResultWidget_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UUserWidget,
	(UObject* (*)())Z_Construct_UPackage__Script_HW09,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_USSK_ResultWidget_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_USSK_ResultWidget_Statics::ClassParams = {
	&USSK_ResultWidget::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_USSK_ResultWidget_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_USSK_ResultWidget_Statics::PropPointers),
	0,
	0x00B010A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_USSK_ResultWidget_Statics::Class_MetaDataParams), Z_Construct_UClass_USSK_ResultWidget_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_USSK_ResultWidget()
{
	if (!Z_Registration_Info_UClass_USSK_ResultWidget.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_USSK_ResultWidget.OuterSingleton, Z_Construct_UClass_USSK_ResultWidget_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_USSK_ResultWidget.OuterSingleton;
}
template<> HW09_API UClass* StaticClass<USSK_ResultWidget>()
{
	return USSK_ResultWidget::StaticClass();
}
USSK_ResultWidget::USSK_ResultWidget(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(USSK_ResultWidget);
USSK_ResultWidget::~USSK_ResultWidget() {}
// End Class USSK_ResultWidget

// Begin Registration
struct Z_CompiledInDeferFile_FID_GitStudy_HW09_HW09_Source_HW09_SSK_ResultWidget_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_USSK_ResultWidget, USSK_ResultWidget::StaticClass, TEXT("USSK_ResultWidget"), &Z_Registration_Info_UClass_USSK_ResultWidget, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(USSK_ResultWidget), 3543838311U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_GitStudy_HW09_HW09_Source_HW09_SSK_ResultWidget_h_4207506591(TEXT("/Script/HW09"),
	Z_CompiledInDeferFile_FID_GitStudy_HW09_HW09_Source_HW09_SSK_ResultWidget_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_GitStudy_HW09_HW09_Source_HW09_SSK_ResultWidget_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
