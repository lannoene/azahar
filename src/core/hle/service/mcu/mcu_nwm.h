// Copyright 2024 Citra Emulator Project
// Licensed under GPLv2 or any later version
// Refer to the license.txt file included.

#pragma once

#include "core/hle/service/service.h"

namespace Service::MCU {

class NWM final : public ServiceFramework<NWM> {
public:
    explicit NWM();

private:
    SERVICE_SERIALIZATION_SIMPLE
};

} // namespace Service::MCU

BOOST_CLASS_EXPORT_KEY(Service::MCU::NWM)
