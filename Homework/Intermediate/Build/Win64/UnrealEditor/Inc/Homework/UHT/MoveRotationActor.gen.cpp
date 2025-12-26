// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Homework/Public/MoveRotationActor.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeMoveRotationActor() {}

// Begin Cross Module References
ENGINE_API UClass* Z_Construct_UClass_AActor();
HOMEWORK_API UClass* Z_Construct_UClass_AMoveRotationActor();
HOMEWORK_API UClass* Z_Construct_UClass_AMoveRotationActor_NoRegister();
UPackage* Z_Construct_UPackage__Script_Homework();
// End Cross Module References

// Begin Class AMoveRotationActor
void AMoveRotationActor::StaticRegisterNativesAMoveRotationActor()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(AMoveRotationActor);
UClass* Z_Construct_UClass_AMoveRotationActor_NoRegister()
{
	return AMoveRotationActor::StaticClass();
}
struct Z_Construct_UClass_AMoveRotationActor_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "MoveRotationActor.h" },
		{ "ModuleRelativePath", "Public/MoveRotationActor.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AMoveRotationActor>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_AMoveRotationActor_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AActor,
	(UObject* (*)())Z_Construct_UPackage__Script_Homework,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AMoveRotationActor_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_AMoveRotationActor_Statics::ClassParams = {
	&AMoveRotationActor::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	0,
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_AMoveRotationActor_Statics::Class_MetaDataParams), Z_Construct_UClass_AMoveRotationActor_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_AMoveRotationActor()
{
	if (!Z_Registration_Info_UClass_AMoveRotationActor.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_AMoveRotationActor.OuterSingleton, Z_Construct_UClass_AMoveRotationActor_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_AMoveRotationActor.OuterSingleton;
}
template<> HOMEWORK_API UClass* StaticClass<AMoveRotationActor>()
{
	return AMoveRotationActor::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(AMoveRotationActor);
AMoveRotationActor::~AMoveRotationActor() {}
// End Class AMoveRotationActor

// Begin Registration
struct Z_CompiledInDeferFile_FID_About_git_Homework_cpp_5_Homework_Source_Homework_Public_MoveRotationActor_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_AMoveRotationActor, AMoveRotationActor::StaticClass, TEXT("AMoveRotationActor"), &Z_Registration_Info_UClass_AMoveRotationActor, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(AMoveRotationActor), 2819617831U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_About_git_Homework_cpp_5_Homework_Source_Homework_Public_MoveRotationActor_h_1754475461(TEXT("/Script/Homework"),
	Z_CompiledInDeferFile_FID_About_git_Homework_cpp_5_Homework_Source_Homework_Public_MoveRotationActor_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_About_git_Homework_cpp_5_Homework_Source_Homework_Public_MoveRotationActor_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
