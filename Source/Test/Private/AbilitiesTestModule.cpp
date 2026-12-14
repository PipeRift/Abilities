// Copyright 2020 Splash Damage, Ltd. - All Rights Reserved.

#include "AbilitiesTestModule.h"

#include "Automatron.h"


IMPLEMENT_MODULE(FAbilitiesTestModule, AbilitiesTest);

void FAbilitiesTestModule::StartupModule()
{
	Automatron::RegisterSpecs();
}
