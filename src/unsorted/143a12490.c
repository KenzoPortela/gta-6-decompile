#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143a12490.h"
#include "unsorted/140358c00.h"
#include "unsorted/1410cabd0.h"
#include "unsorted/145aa2b90.h"

int8_t sub_143a12490(struct s_143a12490_0 *a1, struct s_143a12490_1 *a2)
{
    uint8_t v1;
    uint32_t v2, v5, v8, v10, v11, v12, v14, v15;
    struct s_143a12490_32 *v3;
    uint64_t v4, v7, v9;
    void *v6, *v13;
    uint64_t local_48;

    v1 = 1;
    if (a2->f0x110_32 != *(uint32_u *)a1->f0x0_64) {
        return v1;
    }
    v2 = a2->f0x124_32;
    if (((uint8_t)v2 & 4) == 0) {
        return v1;
    }
    v3 = (struct s_143a12490_32 *)a1->f0x8_64;
    a2->f0x124_32 = v2 & 0xfffffffb;
    a2->f0x110_32 = 0xffffffff;
    if (((uint8_t)v2 & 1) == 0) {
        return 0;
    }
    v4 = v3->f0x20_64 + 31;
    if ((uint32_t)(v4 >> 5) == 0) {
        sub_145aa2b90(a2);
        return 0;
    }
    v5 = a2->f0x5c_32;
    v6 = (void *)v3->f0x8_64;
    v7 = 0;
    v8 = 0;
    do {
        v9 = v7 << 2;
        v10 = ctz32(*(uint32_u *)(v6 + v9));
        if (v10 > 31) goto continue_b10;
        v11 = v10;
        v12 = 0xffffffff;
        do {
            v13 = (void *)(v3->f0x0_64 + (uint64_t)(v11 | ((uint32_t)v7 << 5)) * 592);
            if (v5 == *(uint32_u *)(v13 + 92)) {
                local_48 = (uint64_t)v3;
                v8 = v8 + (*(uint32_u *)(v13 + 196) == 6);
                sub_1410ce880(v13);
                v6 = (void *)v3->f0x8_64;
            }
            v14 = v12 & ~((uint32_t)1 << (v11 & 0x1f));
            v15 = ctz32(*(uint32_u *)(v6 + v9) & v14);
            v11 = v15;
            v12 = v14;
        } while (v11 < 32);
    continue_b10:
        v7 = v7 + 1;
    } while (v7 != ((v4 >> 5) & 0xffffffff));
    if (v8 != 0) {
        return 0;
    }
    sub_145aa2b90(a2);
    return 0;
}
