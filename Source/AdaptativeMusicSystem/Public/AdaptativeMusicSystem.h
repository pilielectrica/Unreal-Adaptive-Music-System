#pragma once

#include "Modules/ModuleManager.h"

class FAdaptativeMusicSystemModule : public IModuleInterface
{
public:
	virtual void StartupModule() override;
	virtual void ShutdownModule() override;
};
