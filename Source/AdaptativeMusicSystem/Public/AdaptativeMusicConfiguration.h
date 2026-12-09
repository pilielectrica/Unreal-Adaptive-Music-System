#pragma once

#include "CoreMinimal.h"
#include "Engine/DataAsset.h"
#include "Sound/QuartzQuantizationUtilities.h"
#include "AdaptativeMusicConfiguration.generated.h"

class USoundWave;

USTRUCT(BlueprintType)
struct ADAPTATIVEMUSICSYSTEM_API FAdaptiveMusicLayer
{
    GENERATED_BODY()

public:
    UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Layer")
    TObjectPtr<USoundWave> WaveAsset = nullptr;

    UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Layer")
    bool bStartActive = false;

    UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Layers")
    FName DisplayName = "";

    UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Layer")
    bool bLoop = false;

    UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Layer|Fade", meta = (ClampMin = "0.0", UIMin = "0.0"))
    float FadeInTime = 0.25f;

    UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Layer|Fade", meta = (ClampMin = "0.0", UIMin = "0.0"))
    float FadeOutTime = 0.25f;
};

UCLASS(BlueprintType)
class ADAPTATIVEMUSICSYSTEM_API UAdaptativeMusicConfiguration : public UPrimaryDataAsset
{
    GENERATED_BODY()

public:
    UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Adaptive Music|Quartz", meta = (ClampMin = "1.0"))
    float BPM = 120.0f;

    UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Adaptive Music|Quartz", meta = (ClampMin = "1"))
    int32 BeatsPerBar = 4;

    UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Adaptive Music|Quartz")
    EQuartzTimeSignatureQuantization BeatType = EQuartzTimeSignatureQuantization::QuarterNote;

    UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Adaptive Music|Layers", meta = (TitleProperty = "DisplayName"))
    TArray<FAdaptiveMusicLayer> Layers;
};
