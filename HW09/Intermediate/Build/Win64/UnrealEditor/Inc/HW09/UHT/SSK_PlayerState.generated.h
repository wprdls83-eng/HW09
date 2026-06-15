// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "SSK_PlayerState.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef HW09_SSK_PlayerState_generated_h
#error "SSK_PlayerState.generated.h already included, missing '#pragma once' in SSK_PlayerState.h"
#endif
#define HW09_SSK_PlayerState_generated_h

#define FID_GitStudy_HW09_HW09_Source_HW09_SSK_PlayerState_h_10_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesASSK_PlayerState(); \
	friend struct Z_Construct_UClass_ASSK_PlayerState_Statics; \
public: \
	DECLARE_CLASS(ASSK_PlayerState, APlayerState, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/HW09"), NO_API) \
	DECLARE_SERIALIZER(ASSK_PlayerState) \
	enum class ENetFields_Private : uint16 \
	{ \
		NETFIELD_REP_START=(uint16)((int32)Super::ENetFields_Private::NETFIELD_REP_END + (int32)1), \
		CurrentTryCount=NETFIELD_REP_START, \
		NETFIELD_REP_END=CurrentTryCount	}; \
	NO_API virtual void ValidateGeneratedRepEnums(const TArray<struct FRepRecord>& ClassReps) const override;


#define FID_GitStudy_HW09_HW09_Source_HW09_SSK_PlayerState_h_10_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	ASSK_PlayerState(ASSK_PlayerState&&); \
	ASSK_PlayerState(const ASSK_PlayerState&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ASSK_PlayerState); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ASSK_PlayerState); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(ASSK_PlayerState) \
	NO_API virtual ~ASSK_PlayerState();


#define FID_GitStudy_HW09_HW09_Source_HW09_SSK_PlayerState_h_7_PROLOG
#define FID_GitStudy_HW09_HW09_Source_HW09_SSK_PlayerState_h_10_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_GitStudy_HW09_HW09_Source_HW09_SSK_PlayerState_h_10_INCLASS_NO_PURE_DECLS \
	FID_GitStudy_HW09_HW09_Source_HW09_SSK_PlayerState_h_10_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> HW09_API UClass* StaticClass<class ASSK_PlayerState>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_GitStudy_HW09_HW09_Source_HW09_SSK_PlayerState_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
