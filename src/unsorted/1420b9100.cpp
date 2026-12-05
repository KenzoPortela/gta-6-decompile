#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420b9100.h"
#include "unsorted/14000a040.h"
#include "unsorted/144f7b6a0.h"

void class_1465b7b90::vf6()
{
    uint8_t v1, v2, v3;

    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
            v1 = this->f0x5c_8;
            v2 = ~v1;
            v3 = v1 & 2;
            this->f0x5d_8 = (v1 & 4) | (this->f0x5d_8 & 0xf1) | ((v2 >> 1) & v3) | (uint8_t)(v3 != 0 ? 0 : (uint32_t)((v2 << 1) & 8));
        }
    }
    return;
}
