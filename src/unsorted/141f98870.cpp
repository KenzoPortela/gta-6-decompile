#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f98870.h"
#include "unsorted/140001000.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/1408dbc10.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144fc2d80.h"
#include "unsorted/14522f810.h"
#include "unsorted/145245780.h"

int32_t class_146266430::vf8()
{
    uint64_t rsi;
    uint64_t v1, v2, v6;
    struct s_141f98870_32 *v3;
    struct s_141f98870_33 *v4;
    int32_t v5;
    uint32_t v7;

    v1 = ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf8();
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    if ((uint8_t)sub_144fc30b0((__clobbered_rcx & 0xffffffffffffff00) | this->f0x112_8) == 0) {
        v3 = (struct s_141f98870_32 *)sub_145245780(((struct class_14626b050 *)(this)));
        if (v3 == NULL) {
            return v2;
        }
        v4 = (struct s_141f98870_33 *)sub_144da10f0(v3->f0x9c_32);
        if (v4 == NULL || (v4->f0x3c2_8 & 4) == 0) {
            return v2;
        }
        v5 = v4->f0x3b8_32;
        if (v5 < 1) {
            return v2;
        }
        v6 = 0;
        for (;;) {
            v7 = (uint32_t)*(uint16_u *)(((char *)((void *)v4)) + (v6 << 2) + 850) << 16;
            v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v7 != 0x520000);
            if (v7 == 0x520000) {
                return v2;
            }
            if ((uint64_t)((int64_t)v5 - 1) != v6) {
                v6 = v6 + 1;
            } else {
                break;
            }
        }
    } else {
        v2 = 0;
    }
    return v2;
}
