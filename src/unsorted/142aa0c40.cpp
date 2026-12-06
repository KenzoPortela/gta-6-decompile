#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142aa0c40.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1401881b0.h"
#include "unsorted/140219500.h"
#include "unsorted/1403c9020.h"
#include "unsorted/1407d1e30.h"
#include "unsorted/1416cf400.h"
#include "unsorted/142a99240.h"
#include "unsorted/142aa0c00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1451dbdb0.h"
#include "unsorted/145212d60.h"

int32_t class_14631f5e0::vf4(struct s_140188290_32 *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4;
    uint8_t local_1f8[228];
    uint8_t local_d8[176];

    v1 = sub_140219500(a2->f0x38_64, a2->f0x40_16, *(uint64_u *)&g_14ab56e38);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    this->f0x10_32 = 13;
    this->f0x1c_32 = 0x44bb8000;
    this->f0x28_16 = 256;
    this->f0x2a_8 = 1;
    sub_1407d1e30(local_1f8);
    sub_142a9a1f0(this->f0x8_64, local_1f8);
    if ((uint8_t)sub_142a9a2d0(this, a3 + 24, (void *)this + 48, local_1f8) != 0) {
        v2 = sub_1416cf710(a2);
        v3 = sub_145213ab0(*(uint64_u *)(sub_1451dc190(this->f0x30_64) + 424));
        sub_142a9dc20(this, a2, v2, v3, v2 != v3, 750);
    }
    sub_1403c9020(local_d8);
    if (*(uint16_u *)&local_1f8[226] != 0) {
        v4 = *(uint64_u *)&local_1f8[216];
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    return (uint64_t)(uint32_t)v1;
}
