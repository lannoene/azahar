// Copyright 2024 Citra Emulator Project
// Licensed under GPLv2 or any later version
// Refer to the license.txt file included.

#include "common/archives.h"
#include "core/hle/service/mcu/mcu_nwm.h"

SERIALIZE_EXPORT_IMPL(Service::MCU::NWM)

namespace Service::MCU {

NWM::NWM() : ServiceFramework("mcu::NWM", 1) {
    static const FunctionInfo functions[] = {
        // clang-format off
        {0x0001, nullptr, "Unk0x1"},
        // clang-format on
    };
    RegisterHandlers(functions);
}

} // namespace Service::MCU
