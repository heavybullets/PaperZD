// Copyright 2017 ~ 2026 Critical Failure Studio Ltd. All rights reserved.

#pragma once

#include "Misc/EngineVersionComparison.h"

/* Class used by the particle notifies to spawn Cascade emitters. UE 5.9 moved Cascade into a plugin and deprecated the UGameplayStatics spawn functions in favor of UCascadeFunctionLibrary, so the version switch lives here once instead of in every notify. */
#if UE_VERSION_OLDER_THAN(5, 9, 0)
#include "Kismet/GameplayStatics.h"
using UPaperZDParticleSpawner = UGameplayStatics;
#else
#include "CascadeFunctionLibrary.h"
using UPaperZDParticleSpawner = UCascadeFunctionLibrary;
#endif
