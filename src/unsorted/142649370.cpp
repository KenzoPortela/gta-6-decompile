#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142649370.h"
#include "unsorted/140001000.h"
#include "unsorted/140cb7290.h"

int8_t class_146662050::vf5(uint64_t a2, int32_t a3)
{
    uint32_t v1, v4, v5, v6, v7;
    struct s_142649370_32 *v2;
    void *v3;
    uint64_t v8, v9;
    uint8_t v10;
    bool v11;

    if (this->f0x40_8 != 1) {
        return 0;
    }
    if ((uint8_t)this->vt->vf6(this)   == 0) {
        return 0;
    }
    v1 = this->f0x24_32;
    if (((a3 < 1) | (v1 == 0)) != 0) {
        return 0;
    }
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = (void *)this->f0x28_64;
    v4 = v1 - 1;
    v5 = a3 - 1;
    v6 = (uint32_t)((a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    v7 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    v8 = (v4 < v5 ? v4 : v5) + 1;
    v9 = 0;
    v10 = v8 * 3;
    for (;;) {
        v11 = *(uint32_u *)(((char *)(v3)) + v9 + 8) == v7;
        v10 = v11;
        if (v11) {
            return v10;
        }
        if (v8 * 12 - 12 != v9) {
            v9 = v9 + 12;
        } else {
            break;
        }
    }
    return v10;
}
