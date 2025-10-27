// Copyright (C) Varian Daemon 2023. All Rights Reserved.

#pragma once

#include "CoreMinimal.h"
#if OMNITOOLBOX_INSTALLED
#include "Developer/I_AssetDetails.h"
#endif
#include "UObject/Object.h"
#include "O_TagMetadata.generated.h"

#if !OMNITOOLBOX_INSTALLED
class II_AssetDetails {};
#endif

/**
 * Tag metadata is an instanced object designed to hold data,
 * which is then placed in a tag metadata collection to associate
 * that data with the tag.
 */
UCLASS(Abstract, Blueprintable, meta=(ShowWorldContextPin), EditInlineNew
	, DefaultToInstanced, CollapseCategories, DisplayName = "Tag Metadata")
class TAGMETADATA_API UO_TagMetadata : public UObject, public II_AssetDetails
{
	GENERATED_BODY()

#if OMNITOOLBOX_INSTALLED
	virtual bool AppearsInContextMenu_Implementation() const override
	{
		return GetClass() == UO_TagMetadata::StaticClass();
	}

	virtual TArray<FOmniDocumentationLinkAndText> GetDocumentationLinks_Implementation() const override
	{
		return TArray<FOmniDocumentationLinkAndText>{ FOmniDocumentationLinkAndText("https://varian.gitbook.io/varian-docs/tagsmetadata") };
	}
#endif
};
