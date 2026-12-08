// Copyright 2015 Citra Emulator Project
// Licensed under GPLv2 or any later version
// Refer to the license.txt file included..

#pragma once

#include "core/hle/service/boss/boss.h"

namespace Service::BOSS {

class BOSS_M final : public Module::Interface {
public:
    explicit BOSS_M(std::shared_ptr<Module> boss);

private:
    SERVICE_SERIALIZATION(BOSS_M, boss, Module)
};

} // namespace Service::BOSS

BOOST_CLASS_EXPORT_KEY(Service::BOSS::BOSS_M)
BOOST_SERIALIZATION_CONSTRUCT(Service::BOSS::BOSS_M)
