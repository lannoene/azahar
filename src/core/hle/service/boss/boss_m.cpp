// Copyright 2015 Citra Emulator Project
// Licensed under GPLv2 or any later version
// Refer to the license.txt file included.

#include "common/archives.h"
#include "core/hle/service/boss/boss_m.h"

namespace Service::BOSS {

BOSS_M::BOSS_M(std::shared_ptr<Module> boss)
    : Module::Interface(std::move(boss), "boss:M", DefaultMaxSessions) {
    static const FunctionInfo functions[] = {
        // boss:m shared commands
        // clang-format off
        {0x0001, nullptr, "Unk0x1"},
        // clang-format on
    };

    RegisterHandlers(functions);
}

} // namespace Service::BOSS

SERIALIZE_EXPORT_IMPL(Service::BOSS::BOSS_M)
