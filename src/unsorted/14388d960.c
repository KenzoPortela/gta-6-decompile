#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14388d960.h"
#include "unsorted/14000aa70.h"
#include "unsorted/144e4f2e0.h"

void sub_14388d960(uint32_t a1, float a2, float a3, uint8_t a4, uint32_t a5)
{
    int32_t v1, v4;
    struct s_14388d960_32 *v2;
    struct s_14388d960_33 *v3;
    void *v5, *v9;
    uint64_t v6, v7, v8, v10, v11, v12;

    v1 = a5;
    v2 = (struct s_14388d960_32 *)sub_144e4f2e0(a1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_14388d960_33 *)v2->f0xd8_64;
    if (((v3 != NULL) & (v2->f0x121_8 >> 2)) != 1) {
        return;
    }
    v4 = v3->f0x1c4_32;
    if (v4 <= v1) {
        return;
    }
    if (v1 < 0) {
        if (v4 != 0) {
            v5 = (void *)v3->f0x1c8_64;
            v6 = 0;
            v7 = 0;
            do {
                v8 = (uint64_t)v5 + v6 + 304;
                v7 = v7 + 1;
                *(uint8_t *)v8 = (*(uint8_t *)v8 & 0xbf) | ((a4 << 5) & 0x40);
                v5 = (void *)v3->f0x1c8_64;
                v9 = v5 + v6;
                *(float_u *)(v9 + 340) = a3;
                *(float_u *)(v9 + 336) = a3;
                *(float_u *)(v9 + 332) = a2;
                v6 = v6 + 656;
            } while (v7 < v3->f0x1c4_32);
        }
    } else {
        v10 = (uint64_t)(uint32_t)v1 * 656;
        v11 = v3->f0x1c8_64 + v10 + 304;
        *(uint8_t *)v11 = (*(uint8_t *)v11 & 0xbf) | ((a4 << 5) & 0x40);
        v12 = v3->f0x1c8_64 + v10;
        *(float_u *)(v12 + 340) = a3;
        *(float_u *)(v12 + 336) = a3;
        *(float_u *)(v12 + 332) = a2;
    }
    return;
}
