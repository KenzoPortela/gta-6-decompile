#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419afb60.h"
#include "unsorted/14002dec0.h"
#include "unsorted/140066af0.h"
#include "unsorted/14364d820.h"
#include "unsorted/144f96a30.h"

uint64_t class_14647ca90::vf4(struct s_14002dec0_36 *a2)
{
    struct s_1419afb60_32 *v1;
    struct s_1419afb60_33 *v2;
    struct s_1419afb60_34 *v3;
    uint32_t v4;
    void *v5;
    uint64_t v6;
    struct s_1419afb60_35 *v7;
    struct s_1419afb60_36 *v8;

    v1 = (struct s_1419afb60_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1419afb60_33 *)v1->f0x18_64;
    if (v2 != NULL) {
        v3 = (struct s_1419afb60_34 *)v2->f0x20_64;
        do {
            v4 = v3->f0xc_32;
            if (v4 == 0) goto continue_b8;
            v5 = (void *)v3->f0x10_64;
            v6 = 0;
            do {
                v7 = ((struct s_14055c090_35 *)(*(ptr_u *)(((char *)(v5)) + v6)));
                if (v7 != NULL) {
                    if ((uint8_t)VCALL(v7, 0)(v7, 0x5392885e)   != 0) {
                        return sub_1419afc20(v7->f0x20_32, ((void *)(v7->f0x28_64)), this->f0x8_64);
                    }
                }
                v6 = v6 + 8;
            } while ((uint64_t)v4 << 3 != v6);
        continue_b8:
            v3 = (struct s_1419afb60_34 *)v3->f0x28_64;
        } while (v3 != NULL);
        return 0;
    }
    v8 = (struct s_1419afb60_36 *)v1->f0x10_64;
    if (v8 == NULL) {
        return 0;
    }
    v7 = (struct s_1419afb60_35 *)sub_14364d820(((struct s_14364d820_0 *)(v8->f0x20_64)));
    if (v7 == NULL) {
        return 0;
    }
    return sub_1419afc20(v7->f0x20_32, ((void *)(v7->f0x28_64)), this->f0x8_64);
}

uint64_t sub_1419afc20(uint32_t a1, void *a2, uint64_t a3)
{
    uint128_t v1, v5;
    uint32_t v2, v3, v6, v7, v8, v9, v10;
    void *v4;

    if (a1 == 0) {
        return 0;
    }
    v1 = (uint8_t)a3 & 0x7f;
    v2 = (uint32_t)a3 >> 7;
    for (;;) {
        v3 = v2 & (a1 - 1);
        v4 = ((char *)(a2)) + (uint64_t)v3 * 400;
        v5 = *(uint128_t *)v4;
        v6 = movemask8x16(v_eq8x16(v5, v_shuffle8x16(v1, v1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v6 != 0) {
            v7 = (uint16_t)v6;
            do {
                v8 = ctz32(v7);
                if (*(uint64_u *)(((char *)(v4)) + 16 + (uint64_t)v8 * 24) != a3) goto continue_1419afc9f;
                v9 = (v3 << 4) | v8;
                if (v9 == -1) {
                    return 0;
                }
                return *(uint64_u *)(((char *)(a2)) + (uint64_t)(v9 >> 4) * 400 + (uint64_t)(v8 & 0xf) * 24 + 32);
            continue_1419afc9f:
                v10 = (v7 - 1) & v7;
                v7 = v10;
            } while (v7 != 0);
        }
        if (movemask8x16(v_select8x16(v5, v_neg8x16(v5), v5) & v_ne8x16(v5, 0)) != 0) break;
        v2 = v3 + 1;
    }
    return 0;
}
