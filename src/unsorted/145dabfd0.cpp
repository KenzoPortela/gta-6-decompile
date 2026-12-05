#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145dabfd0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140a51040.h"
#include "unsorted/141095fa0.h"
#include "unsorted/14152e0c0.h"
#include "unsorted/144d9dab0.h"

void class_146539c30::vf31()
{
    uint32_t v1, v2, v5, v6, v7, v8;
    uint64_t v3, v4, v9;

    v1 = this->f0x204_32;
    sub_140004b40(((struct s_140004b40_0 *)(&g_1492dce20)));
    v2 = v1 & 0x3fffff;
    if (v2 > 31) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492dce20)));
    } else {
        v3 = (uint64_t)v2 * 24;
        v4 = v3 + (uint64_t)g_1492dc28c;
        v5 = *(uint32_u *)v4;
        if (v5 != -1) {
            if (v5 == 0) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492dce20)));
                this->f0x204_32 = 0;
                return;
            }
            if (v5 <= *(uint32_u *)&g_14abbef40) {
                *(uint32_u *)v4 = 0;
                *(uint64_u *)(g_1492dc280 + v3) = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492dce20)));
                this->f0x204_32 = 0;
                return;
            }
        }
        v6 = *(uint32_u *)(g_1492dc288 + v3);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492dce20)));
        if (v6 != v1) {
            this->f0x204_32 = 0;
            return;
        }
        v7 = this->f0x204_32;
        v8 = v7 & 0x3fffff;
        if (v8 <= 31) {
            v9 = (uint64_t)v8 * 24;
            if (*(uint32_u *)(g_1492dc288 + v9) == v7) {
                sub_140004b40(((struct s_140004b40_0 *)(&g_1492dce20)));
                *(uint128_u *)(g_1492dc280 + v9) = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492dce20)));
            }
        }
    }
    this->f0x204_32 = 0;
    return;
}
