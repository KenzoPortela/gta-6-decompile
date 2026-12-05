#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d64d80.h"
#include "unsorted/140005030.h"
#include "unsorted/14001cc30.h"

int8_t sub_141d64d80(struct s_141d64d80_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2, v6, v8, v15, v16;
    uint64_t v3, v4, v11, v13;
    struct s_141d64d80_32 *v5;
    uint8_t v7;
    uint16_t v9;
    struct s_141d64d80_33 *v10, *v12;
    void *v14, *v17;

    if (((a3 == 0) | (a2 == 0)) != 0) {
        return 0;
    }
    v1 = a1->f0x10_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = v1 - 1;
    v3 = a1->f0x18_64;
    v4 = v2 & a2;
    v5 = (struct s_141d64d80_32 *)(v3 + v4 * 72);
    v6 = *(uint32_u *)v5;
    v7 = v6 != 0;
    if (((v6 == a2) | (v6 == 0)) == 0) {
        for (;;) {
            v4 = ((uint32_t)((v3 + 72 + v4 * 72 - v3) >> 3) * 0x38e38e39) & v2;
            v5 = (struct s_141d64d80_32 *)(v3 + v4 * 72);
            v8 = *(uint32_u *)v5;
            v7 = v8 != 0;
            if (v8 == 0) break;
            if (v8 == a2) break;
        }
    }
    if (v7 == 0) {
        return 0;
    }
    v9 = v5->f0x40_16;
    if (v9 == 0) {
        return 0;
    }
    v10 = (struct s_141d64d80_33 *)v5->f0x38_64;
    v11 = v9;
    v12 = v10;
    do {
        v13 = v11 >> 1;
        v14 = (void *)v12 + (v13 << 3);
        v15 = *(uint32_u *)v14;
        v11 = v15 >= a3 ? v13 : ~v13 + v11;
        v12 = (struct s_141d64d80_33 *)(v15 < a3 ? (uint64_t)v14 + 8 : (uint64_t)v12);
    } while ((int64_t)v11 > 0);
    if ((uint64_t)v12 != (uint64_t)v10 + ((uint64_t)v9 << 3) && v12->f0x0_32 == a3) {
        v16 = v12->f0x4_32;
        if (v16 < v5->f0x28_16 && v5->f0x8_8 == 1) {
            v17 = (void *)v5->f0x20_64;
            return *(uint16_u *)(v17 + ((uint64_t)v16 << 5) + 8) == 1;
        }
    }
    return 0;
}
