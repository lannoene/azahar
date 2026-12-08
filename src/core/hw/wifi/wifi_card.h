#pragma once

namespace Core {
class System;
}

class Wifi_Card {
public:
    Wifi_Card(Core::System& system);
    ~Wifi_Card();
    void Run();
    void Write16(u16 reg, u16 value);
    u16 Read16(u16 reg);
private:
    Core::System& system;
    std::array<u16, 0x1000 / 2> reg_values;
    u32 istat = 1 | (1 << 24) | (1 << 25);
    u16 data32_mode = 0, rx32rdy_irq_enable = 0, tx32rq_irq_enable = 0;
};