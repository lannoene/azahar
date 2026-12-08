#include "wifi_card.h"

#include "core/core.h"

// TODO: get lle NWM working?

Wifi_Card::Wifi_Card(Core::System& _system) : system(_system) { }

Wifi_Card::~Wifi_Card() { }

void Wifi_Card::Write16(u16 reg, u16 value) {
    switch (reg) {
    case 0x100:
        data32_mode = (value >> 1) & 0x1;
        rx32rdy_irq_enable = (value >> 11) & 0x1;
        tx32rq_irq_enable = (value >> 12) & 0x1;
        break;
    case 0x1c:
        istat &= value | (istat & 0xFFFF0000);
        break;
    case 0x1e:
        istat &= (value << 16) | (istat & 0xFFFF);
        break;
    default:
        LOG_ERROR(HW, "Wifi attempting to write to unknown reg: {:04x} (value={:x}) pc ({:08x})", reg, value, system.GetRunningCore().GetPC());
    }
}

u16 Wifi_Card::Read16(u16 reg) {
    switch (reg) {
    case 0x1c:
        return (istat & 0xFFFF) | (1 << 5);
    case 0x1e:
        return (istat >> 16);
    case 0x2c: // silence
        return 0;
    case 0x100:
        return data32_mode << 1 |
               rx32rdy_irq_enable << 11 |
               tx32rq_irq_enable << 12;
    default:
        LOG_ERROR(HW, "Wifi attempting to read from unknown reg: {:04x} pc ({:08x})", reg, system.GetRunningCore().GetPC());
    }
    return 0;
}