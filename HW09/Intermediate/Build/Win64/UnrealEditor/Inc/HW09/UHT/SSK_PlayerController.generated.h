// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "SSK_PlayerController.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef HW09_SSK_PlayerController_generated_h
#error "SSK_PlayerController.generated.h already included, missing '#pragma once' in SSK_PlayerController.h"
#endif
#define HW09_SSK_PlayerController_generated_h

#define FID_GitStudy_HW09_HW09_Source_HW09_SSK_PlayerController_h_13_RPC_WRAPPERS_NO_PURE_DECLS \
	virtual void ClientShowResult_Implementation(const FString& Message); \
	virtual void ClientPrintMessage_Implementation(const FString& Message); \
	virtual void ServerSubmitNumber_Implementation(const FString& Input); \
	DECLARE_FUNCTION(execSubmitNumber); \
	DECLARE_FUNCTION(execClientShowResult); \
	DECLARE_FUNCTION(execClientPrintMessage); \
	DECLARE_FUNCTION(execServerSubmitNumber);


#define FID_GitStudy_HW09_HW09_Source_HW09_SSK_PlayerController_h_13_CALLBACK_WRAPPERS
#define FID_GitStudy_HW09_HW09_Source_HW09_SSK_PlayerController_h_13_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesASSK_PlayerController(); \
	friend struct Z_Construct_UClass_ASSK_PlayerController_Statics; \
public: \
	DECLARE_CLASS(ASSK_PlayerController, APlayerController, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/HW09"), NO_API) \
	DECLARE_SERIALIZER(ASSK_PlayerController)


#define FID_GitStudy_HW09_HW09_Source_HW09_SSK_PlayerController_h_13_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API ASSK_PlayerController(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	ASSK_PlayerController(ASSK_PlayerController&&); \
	ASSK_PlayerController(const ASSK_PlayerController&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ASSK_PlayerController); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ASSK_PlayerController); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(ASSK_PlayerController) \
	NO_API virtual ~ASSK_PlayerController();


#define FID_GitStudy_HW09_HW09_Source_HW09_SSK_PlayerController_h_10_PROLOG
#define FID_GitStudy_HW09_HW09_Source_HW09_SSK_PlayerController_h_13_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_GitStudy_HW09_HW09_Source_HW09_SSK_PlayerController_h_13_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_GitStudy_HW09_HW09_Source_HW09_SSK_PlayerController_h_13_CALLBACK_WRAPPERS \
	FID_GitStudy_HW09_HW09_Source_HW09_SSK_PlayerController_h_13_INCLASS_NO_PURE_DECLS \
	FID_GitStudy_HW09_HW09_Source_HW09_SSK_PlayerController_h_13_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> HW09_API UClass* StaticClass<class ASSK_PlayerController>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_GitStudy_HW09_HW09_Source_HW09_SSK_PlayerController_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
