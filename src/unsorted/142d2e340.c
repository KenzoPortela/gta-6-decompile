#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d2e340.h"
#include "unsorted/140001000.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140086830.h"
#include "unsorted/1405139a0.h"
#include "unsorted/1414f2170.h"
#include "unsorted/142950b80.h"

uint64_t sub_142d2e340(struct s_142d2e340_0 *a1, uint64_t a2, struct s_142d2e340_2 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v4, *v10, *v11;
    uint32_t v2, v5, v7, v8, v9, v18;
    uint8_t v3, v19;
    struct s_142d2e340_32 *v6;
    int32_t v12, v13, v14;
    uint64_t v15;
    uint128_t v16, v17;
    uint128_t local_48;

    v1 = (void *)a5;
    v2 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1));
    v3 = ~(uint8_t)v2;
    if ((v3 & 7) == 0) {
        *(uint128_t *)v1 = *(uint128_t *)a4;
    }
    if (a1->f0x8_8 != 1) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | v3;
    }
    v4 = (void *)a6;
    sub_1414f2660(a3->f0x0_64, a3->f0x8_32, &local_48);
    v5 = *(uint32_u *)v4;
    if (v5 != 0x1ffff) {
        v6 = *(ptr_u *)&g_149df7ab0;
        v7 = v5 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((v5 ^ v8) <= 0x1ffff && (v9 = v6->f0x30_32, (v8 & v9) == v9)) {
            v10 = (void *)v6->f0x0_64;
            if (v10 != NULL) {
                v11 = v10 + v7 * v6->f0x8_32;
                v12 = *(uint32_u *)(v11 + 136);
                if (v12 >= 1) {
                    v13 = *(uint32_u *)(v11 + 100);
                    if (v13 >= 2) {
                        if (v12 != 1) {
                            if (v13 != 3) {
                                sub_142950b80(v11);
                                return (uint32_t)v12;
                            }
                            v14 = v12 - 1;
                            if (*(int32_u *)(v11 + 156) >= v14) {
                                v15 = (uint32_t)v14;
                                v16 = local_48;
                            } else {
                                v16 = *(uint128_t *)(v11 + 48);
                                v15 = (uint32_t)v14;
                            }
                        } else {
                            v15 = (uint32_t)v12;
                            v16 = local_48;
                        }
                        *(uint128_t *)v1 = v16;
                        *(uint128_t *)a4 = *(uint128_t *)v1;
                        return v15;
                    }
                }
            }
        }
    }
    v17 = *(uint128_t *)v1;
    VCALL(a1, 30)(a1, &local_48, a4, v1);
    v18 = movemask32x4(v_fcmp_oeq32x4(v17, *(uint128_u *)v1));
    v19 = ~(uint8_t)v18;
    if ((v19 & 7) == 0) {
        v15 = ((uint64_t)v18 & 0xffffffffffffff00) | v19;
    } else {
        v15 = VCALL(a1, 32)(a1, a2, v1, &local_48, v4);
    }
    return v15;
}
