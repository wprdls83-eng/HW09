// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "HW09/SSK_PlayerController.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeSSK_PlayerController() {}

// Begin Cross Module References
COREUOBJECT_API UClass* Z_Construct_UClass_UClass();
ENGINE_API UClass* Z_Construct_UClass_APlayerController();
HW09_API UClass* Z_Construct_UClass_ASSK_PlayerController();
HW09_API UClass* Z_Construct_UClass_ASSK_PlayerController_NoRegister();
UMG_API UClass* Z_Construct_UClass_UUserWidget_NoRegister();
UPackage* Z_Construct_UPackage__Script_HW09();
// End Cross Module References

// Begin Class ASSK_PlayerController Function ClientPrintMessage
struct SSK_PlayerController_eventClientPrintMessage_Parms
{
	FString Message;
};
static const FName NAME_ASSK_PlayerController_ClientPrintMessage = FName(TEXT("ClientPrintMessage"));
void ASSK_PlayerController::ClientPrintMessage(const FString& Message)
{
	SSK_PlayerController_eventClientPrintMessage_Parms Parms;
	Parms.Message=Message;
	UFunction* Func = FindFunctionChecked(NAME_ASSK_PlayerController_ClientPrintMessage);
	ProcessEvent(Func,&Parms);
}
struct Z_Construct_UFunction_ASSK_PlayerController_ClientPrintMessage_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "SSK_PlayerController.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Message_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_Message;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_ASSK_PlayerController_ClientPrintMessage_Statics::NewProp_Message = { "Message", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SSK_PlayerController_eventClientPrintMessage_Parms, Message), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Message_MetaData), NewProp_Message_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ASSK_PlayerController_ClientPrintMessage_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASSK_PlayerController_ClientPrintMessage_Statics::NewProp_Message,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ASSK_PlayerController_ClientPrintMessage_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ASSK_PlayerController_ClientPrintMessage_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ASSK_PlayerController, nullptr, "ClientPrintMessage", nullptr, nullptr, Z_Construct_UFunction_ASSK_PlayerController_ClientPrintMessage_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ASSK_PlayerController_ClientPrintMessage_Statics::PropPointers), sizeof(SSK_PlayerController_eventClientPrintMessage_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x01020CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ASSK_PlayerController_ClientPrintMessage_Statics::Function_MetaDataParams), Z_Construct_UFunction_ASSK_PlayerController_ClientPrintMessage_Statics::Function_MetaDataParams) };
static_assert(sizeof(SSK_PlayerController_eventClientPrintMessage_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ASSK_PlayerController_ClientPrintMessage()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ASSK_PlayerController_ClientPrintMessage_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ASSK_PlayerController::execClientPrintMessage)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_Message);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ClientPrintMessage_Implementation(Z_Param_Message);
	P_NATIVE_END;
}
// End Class ASSK_PlayerController Function ClientPrintMessage

// Begin Class ASSK_PlayerController Function ClientShowResult
struct SSK_PlayerController_eventClientShowResult_Parms
{
	FString Message;
};
static const FName NAME_ASSK_PlayerController_ClientShowResult = FName(TEXT("ClientShowResult"));
void ASSK_PlayerController::ClientShowResult(const FString& Message)
{
	SSK_PlayerController_eventClientShowResult_Parms Parms;
	Parms.Message=Message;
	UFunction* Func = FindFunctionChecked(NAME_ASSK_PlayerController_ClientShowResult);
	ProcessEvent(Func,&Parms);
}
struct Z_Construct_UFunction_ASSK_PlayerController_ClientShowResult_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "SSK_PlayerController.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Message_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_Message;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_ASSK_PlayerController_ClientShowResult_Statics::NewProp_Message = { "Message", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SSK_PlayerController_eventClientShowResult_Parms, Message), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Message_MetaData), NewProp_Message_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ASSK_PlayerController_ClientShowResult_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASSK_PlayerController_ClientShowResult_Statics::NewProp_Message,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ASSK_PlayerController_ClientShowResult_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ASSK_PlayerController_ClientShowResult_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ASSK_PlayerController, nullptr, "ClientShowResult", nullptr, nullptr, Z_Construct_UFunction_ASSK_PlayerController_ClientShowResult_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ASSK_PlayerController_ClientShowResult_Statics::PropPointers), sizeof(SSK_PlayerController_eventClientShowResult_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x01020CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ASSK_PlayerController_ClientShowResult_Statics::Function_MetaDataParams), Z_Construct_UFunction_ASSK_PlayerController_ClientShowResult_Statics::Function_MetaDataParams) };
static_assert(sizeof(SSK_PlayerController_eventClientShowResult_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ASSK_PlayerController_ClientShowResult()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ASSK_PlayerController_ClientShowResult_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ASSK_PlayerController::execClientShowResult)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_Message);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ClientShowResult_Implementation(Z_Param_Message);
	P_NATIVE_END;
}
// End Class ASSK_PlayerController Function ClientShowResult

// Begin Class ASSK_PlayerController Function ServerSubmitNumber
struct SSK_PlayerController_eventServerSubmitNumber_Parms
{
	FString Input;
};
static const FName NAME_ASSK_PlayerController_ServerSubmitNumber = FName(TEXT("ServerSubmitNumber"));
void ASSK_PlayerController::ServerSubmitNumber(const FString& Input)
{
	SSK_PlayerController_eventServerSubmitNumber_Parms Parms;
	Parms.Input=Input;
	UFunction* Func = FindFunctionChecked(NAME_ASSK_PlayerController_ServerSubmitNumber);
	ProcessEvent(Func,&Parms);
}
struct Z_Construct_UFunction_ASSK_PlayerController_ServerSubmitNumber_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "SSK_PlayerController.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Input_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_Input;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_ASSK_PlayerController_ServerSubmitNumber_Statics::NewProp_Input = { "Input", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SSK_PlayerController_eventServerSubmitNumber_Parms, Input), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Input_MetaData), NewProp_Input_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ASSK_PlayerController_ServerSubmitNumber_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASSK_PlayerController_ServerSubmitNumber_Statics::NewProp_Input,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ASSK_PlayerController_ServerSubmitNumber_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ASSK_PlayerController_ServerSubmitNumber_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ASSK_PlayerController, nullptr, "ServerSubmitNumber", nullptr, nullptr, Z_Construct_UFunction_ASSK_PlayerController_ServerSubmitNumber_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ASSK_PlayerController_ServerSubmitNumber_Statics::PropPointers), sizeof(SSK_PlayerController_eventServerSubmitNumber_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04220CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ASSK_PlayerController_ServerSubmitNumber_Statics::Function_MetaDataParams), Z_Construct_UFunction_ASSK_PlayerController_ServerSubmitNumber_Statics::Function_MetaDataParams) };
static_assert(sizeof(SSK_PlayerController_eventServerSubmitNumber_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ASSK_PlayerController_ServerSubmitNumber()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ASSK_PlayerController_ServerSubmitNumber_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ASSK_PlayerController::execServerSubmitNumber)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_Input);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ServerSubmitNumber_Implementation(Z_Param_Input);
	P_NATIVE_END;
}
// End Class ASSK_PlayerController Function ServerSubmitNumber

// Begin Class ASSK_PlayerController Function SubmitNumber
struct Z_Construct_UFunction_ASSK_PlayerController_SubmitNumber_Statics
{
	struct SSK_PlayerController_eventSubmitNumber_Parms
	{
		FString Input;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "SSK_PlayerController.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Input_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_Input;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_ASSK_PlayerController_SubmitNumber_Statics::NewProp_Input = { "Input", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SSK_PlayerController_eventSubmitNumber_Parms, Input), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Input_MetaData), NewProp_Input_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ASSK_PlayerController_SubmitNumber_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ASSK_PlayerController_SubmitNumber_Statics::NewProp_Input,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ASSK_PlayerController_SubmitNumber_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ASSK_PlayerController_SubmitNumber_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ASSK_PlayerController, nullptr, "SubmitNumber", nullptr, nullptr, Z_Construct_UFunction_ASSK_PlayerController_SubmitNumber_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ASSK_PlayerController_SubmitNumber_Statics::PropPointers), sizeof(Z_Construct_UFunction_ASSK_PlayerController_SubmitNumber_Statics::SSK_PlayerController_eventSubmitNumber_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ASSK_PlayerController_SubmitNumber_Statics::Function_MetaDataParams), Z_Construct_UFunction_ASSK_PlayerController_SubmitNumber_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_ASSK_PlayerController_SubmitNumber_Statics::SSK_PlayerController_eventSubmitNumber_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ASSK_PlayerController_SubmitNumber()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ASSK_PlayerController_SubmitNumber_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ASSK_PlayerController::execSubmitNumber)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_Input);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SubmitNumber(Z_Param_Input);
	P_NATIVE_END;
}
// End Class ASSK_PlayerController Function SubmitNumber

// Begin Class ASSK_PlayerController
void ASSK_PlayerController::StaticRegisterNativesASSK_PlayerController()
{
	UClass* Class = ASSK_PlayerController::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "ClientPrintMessage", &ASSK_PlayerController::execClientPrintMessage },
		{ "ClientShowResult", &ASSK_PlayerController::execClientShowResult },
		{ "ServerSubmitNumber", &ASSK_PlayerController::execServerSubmitNumber },
		{ "SubmitNumber", &ASSK_PlayerController::execSubmitNumber },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(ASSK_PlayerController);
UClass* Z_Construct_UClass_ASSK_PlayerController_NoRegister()
{
	return ASSK_PlayerController::StaticClass();
}
struct Z_Construct_UClass_ASSK_PlayerController_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "HideCategories", "Collision Rendering Transformation" },
		{ "IncludePath", "SSK_PlayerController.h" },
		{ "ModuleRelativePath", "SSK_PlayerController.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ResultWidgetClass_MetaData[] = {
		{ "Category", "UI" },
		{ "ModuleRelativePath", "SSK_PlayerController.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ResultWidget_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "SSK_PlayerController.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ChatWidgetClass_MetaData[] = {
		{ "Category", "UI" },
		{ "ModuleRelativePath", "SSK_PlayerController.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ChatWidget_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "SSK_PlayerController.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FClassPropertyParams NewProp_ResultWidgetClass;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ResultWidget;
	static const UECodeGen_Private::FClassPropertyParams NewProp_ChatWidgetClass;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ChatWidget;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_ASSK_PlayerController_ClientPrintMessage, "ClientPrintMessage" }, // 2587316788
		{ &Z_Construct_UFunction_ASSK_PlayerController_ClientShowResult, "ClientShowResult" }, // 3911040127
		{ &Z_Construct_UFunction_ASSK_PlayerController_ServerSubmitNumber, "ServerSubmitNumber" }, // 1834429175
		{ &Z_Construct_UFunction_ASSK_PlayerController_SubmitNumber, "SubmitNumber" }, // 1205408627
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ASSK_PlayerController>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FClassPropertyParams Z_Construct_UClass_ASSK_PlayerController_Statics::NewProp_ResultWidgetClass = { "ResultWidgetClass", nullptr, (EPropertyFlags)0x0024080000000001, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ASSK_PlayerController, ResultWidgetClass), Z_Construct_UClass_UClass, Z_Construct_UClass_UUserWidget_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ResultWidgetClass_MetaData), NewProp_ResultWidgetClass_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ASSK_PlayerController_Statics::NewProp_ResultWidget = { "ResultWidget", nullptr, (EPropertyFlags)0x0020080000080008, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ASSK_PlayerController, ResultWidget), Z_Construct_UClass_UUserWidget_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ResultWidget_MetaData), NewProp_ResultWidget_MetaData) };
const UECodeGen_Private::FClassPropertyParams Z_Construct_UClass_ASSK_PlayerController_Statics::NewProp_ChatWidgetClass = { "ChatWidgetClass", nullptr, (EPropertyFlags)0x0024080000000001, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ASSK_PlayerController, ChatWidgetClass), Z_Construct_UClass_UClass, Z_Construct_UClass_UUserWidget_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ChatWidgetClass_MetaData), NewProp_ChatWidgetClass_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ASSK_PlayerController_Statics::NewProp_ChatWidget = { "ChatWidget", nullptr, (EPropertyFlags)0x0020080000080008, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ASSK_PlayerController, ChatWidget), Z_Construct_UClass_UUserWidget_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ChatWidget_MetaData), NewProp_ChatWidget_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_ASSK_PlayerController_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASSK_PlayerController_Statics::NewProp_ResultWidgetClass,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASSK_PlayerController_Statics::NewProp_ResultWidget,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASSK_PlayerController_Statics::NewProp_ChatWidgetClass,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASSK_PlayerController_Statics::NewProp_ChatWidget,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ASSK_PlayerController_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_ASSK_PlayerController_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_APlayerController,
	(UObject* (*)())Z_Construct_UPackage__Script_HW09,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ASSK_PlayerController_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_ASSK_PlayerController_Statics::ClassParams = {
	&ASSK_PlayerController::StaticClass,
	"Game",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_ASSK_PlayerController_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_ASSK_PlayerController_Statics::PropPointers),
	0,
	0x009002A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ASSK_PlayerController_Statics::Class_MetaDataParams), Z_Construct_UClass_ASSK_PlayerController_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_ASSK_PlayerController()
{
	if (!Z_Registration_Info_UClass_ASSK_PlayerController.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ASSK_PlayerController.OuterSingleton, Z_Construct_UClass_ASSK_PlayerController_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_ASSK_PlayerController.OuterSingleton;
}
template<> HW09_API UClass* StaticClass<ASSK_PlayerController>()
{
	return ASSK_PlayerController::StaticClass();
}
ASSK_PlayerController::ASSK_PlayerController(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(ASSK_PlayerController);
ASSK_PlayerController::~ASSK_PlayerController() {}
// End Class ASSK_PlayerController

// Begin Registration
struct Z_CompiledInDeferFile_FID_GitStudy_HW09_HW09_Source_HW09_SSK_PlayerController_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ASSK_PlayerController, ASSK_PlayerController::StaticClass, TEXT("ASSK_PlayerController"), &Z_Registration_Info_UClass_ASSK_PlayerController, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ASSK_PlayerController), 3068580765U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_GitStudy_HW09_HW09_Source_HW09_SSK_PlayerController_h_199268530(TEXT("/Script/HW09"),
	Z_CompiledInDeferFile_FID_GitStudy_HW09_HW09_Source_HW09_SSK_PlayerController_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_GitStudy_HW09_HW09_Source_HW09_SSK_PlayerController_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
