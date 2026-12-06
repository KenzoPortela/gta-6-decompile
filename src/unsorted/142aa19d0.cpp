#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142aa19d0.h"
#include "unsorted/1401881b0.h"
#include "unsorted/140321c30.h"
#include "unsorted/1403c9020.h"
#include "unsorted/1407d1e30.h"
#include "unsorted/140e81040.h"
#include "unsorted/141fc0420.h"
#include "unsorted/142a99240.h"
#include "unsorted/142aa1990.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1451dbdb0.h"

int8_t class_14631f450::vf4(struct s_140188290_32 *a2, uint64_t a3)
{
    uint64_t v1, v4;
    uint8_t v2;
    struct s_140e81040_0 *v3;
    uint8_t local_1f8[228];
    uint8_t local_d8[184];

    if ((uint8_t)sub_141fc0420(a2, 21) == 0) {
        return 0;
    }
    this->f0x10_32 = 8;
    this->f0x1c_32 = 0x44bb8000;
    this->f0x28_16 = 1;
    this->f0x2a_8 = 1;
    sub_1407d1e30(local_1f8);
    sub_142a9a1f0(this->f0x8_64, local_1f8);
    v1 = sub_142a9a2d0(this, a3 + 16, (void *)this + 48, local_1f8);
    v2 = 1;
    if ((uint8_t)v1 != 0) {
        v3 = (struct s_140e81040_0 *)sub_1451dc190(this->f0x30_64);
        if (v3 != NULL) {
            v2 = (uint32_t)sub_140e81040(v3) - 80 < 0xfffffffb;
        }
    }
    sub_1403c9020(local_d8);
    if (*(uint16_u *)&local_1f8[226] != 0) {
        v4 = *(uint64_u *)&local_1f8[216];
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (v2 == 0) {
        return 1;
    }
    return 0;
}
