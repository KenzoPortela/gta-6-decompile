#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141657230.h"
#include "unsorted/140209f60.h"
#include "unsorted/1416572d0.h"
#include "unsorted/14165cf90.h"

void class_1465a9a80::vf11(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((uint16_t)((uint32_t)*(uint16_u *)(this->f0x48_64 + 30) & 0xc) != 8) {
        return;
    }
    if (a3 != 0xdbe0ee64) {
        if (a3 == 0x44e21c90) {
            v1 = this->f0x68_32;
            sub_14165cf90(this, v1, 0, 0);
            if ((uint8_t)sub_1416572d0(this, a2, 0, 0, 0) != 0) {
                this->f0x12e_8 = 1;
            }
        }
    } else if (this->f0x6c_32 == 0) {
        if ((uint8_t)sub_1416572d0(this, a2, 1, 0, 0) != 0) {
            this->f0x12f_8 = 1;
        }
    }
    return;
}
