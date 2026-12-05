#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14536a500.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007210.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140049600.h"
#include "unsorted/14005b0b0.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400955c0.h"
#include "unsorted/1400fabc0.h"
#include "unsorted/14013b010.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1401774e0.h"
#include "unsorted/140699570.h"
#include "unsorted/140699660.h"
#include "unsorted/14069a000.h"
#include "unsorted/1407926a0.h"
#include "unsorted/140dbd340.h"
#include "unsorted/1426b9ce0.h"
#include "unsorted/1427124a0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144f20ec0.h"
#include "unsorted/144fbbe70.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/145162950.h"
#include "unsorted/14529f910.h"
#include "unsorted/14536aba0.h"

void sub_14536a500(struct s_14536a500_0 *a1, void *a2, void *a3, uint32_t a4, uint32_t a5)
{
    uint64_t v1, v2, v5, v6, v7, v13, v15, v16, v17, v18, v19, v23, v25, v26, v27, v28, v29;
    struct s_14536a500_32 *v3;
    struct s_14536a500_33 *v4;
    void *v8, *v12, *v22;
    struct s_14536a500_35 *v9;
    uint8_t v10, v20;
    uint32_t v11, v21;
    struct s_14536a500_37 *v14;
    struct s_14536a500_36 *v24;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[48];

    v1 = a4;
    v2 = v1 << 3;
    v3 = ((struct s_1400fabc0_32 *)(*(ptr_u *)(((char *)(a3)) + v2)));
    if (v3 == NULL) {
        return;
    }
    if (!(((uint32_t)28 >> (v3->f0x30_32 & 0x1f)) & 1)) {
        return;
    }
    v4 = (struct s_14536a500_33 *)sub_1450bb780(v3->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    v5 = a5;
    *(uint64_u *)&local_98[32] = *(uint64_u *)(((char *)(a2)) + v2);
    v6 = v5 << 3;
    v7 = *(uint64_u *)(((char *)(a2)) + v6);
    local_d8 = *(uint64_u *)(((char *)(a3)) + v6);
    v8 = ((char *)((void *)v4)) + 240;
    *(uint64_u *)&local_98[24] = v7;
    *(ptr_u *)&local_98[40] = v8;
    sub_140004b40(((struct s_140004b40_0 *)(v8)));
    v9 = ((struct s_14536a500_35 *)(*(ptr_u *)(a1->f0x10_64 + 8)));
    if (v9 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(*(uint64_u *)&local_98[40])));
        return;
    }
    if (a4 != 0) {
        for (;;) {
            sub_144f20ec0(v9, ((struct s_14031bc70_0 *)(&local_c0)), 1, ((struct class_14651ccc0 *)(*(uint64_u *)&local_98[32])));
            sub_144f20ec0(v9, ((struct s_14031bc70_0 *)(&local_c8)), a5, ((struct class_14651ccc0 *)(*(uint64_u *)&local_98[24])));
            v10 = v9->f0x8b_8;
            if (v10 != 0) {
                v11 = v9->f0x58_32;
                v12 = ((char *)((void *)v9)) + 48;
                local_d0 = (uint64_t)v9 + 68;
                v13 = 0;
                do {
                    v14 = (struct s_14536a500_37 *)sub_145165400();
                    v15 = local_c8;
                    v16 = v14->f0x8_64 + *(uint16_u *)(((char *)((void *)v9)) + (v13 << 1) + 112) * v14->f0x14_32;
                    v17 = local_c0;
                    v18 = *(uint64_u *)(v16 + v6 + 192);
                    *(uint128_t *)local_98 = *(uint128_u *)(v16 + 64) ^ u128(0x8000000080000000, 0x8000000080000000);
                    local_a8 = *(uint128_t *)((v5 << 4) + v16);
                    local_b8 = *(uint128_t *)((v1 << 4) + v16);
                    v19 = *(uint64_u *)(v4->f0x0_64 + 168);
                    if (v19 != (uint64_t)class_146528920__vf21) {
                        if (v19 != (uint64_t)class_14653e240__vf21) {
                            ((fn_t)v19)(v4, v17, local_d8, v15, &local_b8, &local_a8, v11, local_98, v18, v12, local_d0);
                        } else {
                            class_14653e240__vf21((struct class_14653e240 *)v4, v17, ((struct s_1400016d0_33 *)(local_d8)), v15, ((uint64_t)(&local_b8)), ((uint64_t)(&local_a8)), v11, ((uint64_t)(local_98)));
                        }
                    } else {
                        ((void (*)(FD_ANYARGS))class_146528920__vf21)((struct class_146528920 *)v4, v17, local_d8, v15, &local_b8, &local_a8, v11, local_98, v18, v12, local_d0);
                    }
                    v13 = v13 + 1;
                } while (v10 != v13);
            }
            v9 = (struct s_14536a500_35 *)v9->f0x20_64;
            if (v9 == NULL) {
                sub_144d9dab0(((struct s_140004b40_0 *)(*(uint64_u *)&local_98[40])));
                return;
            }
        }
    }
    for (;;) {
        sub_144f20ec0(v9, ((struct s_14031bc70_0 *)(&local_c0)), 0, ((struct class_14651ccc0 *)(*(uint64_u *)&local_98[32])));
        sub_144f20ec0(v9, ((struct s_14031bc70_0 *)(&local_c8)), a5, ((struct class_14651ccc0 *)(*(uint64_u *)&local_98[24])));
        v20 = v9->f0x8b_8;
        if (v20 != 0) {
            v21 = v9->f0x58_32;
            v22 = ((char *)((void *)v9)) + 48;
            local_d0 = (uint64_t)v9 + 68;
            v23 = 0;
            do {
                v24 = (struct s_14536a500_36 *)sub_145165400();
                v25 = local_c8;
                v26 = v24->f0x8_64 + *(uint16_u *)(((char *)((void *)v9)) + (v23 << 1) + 112) * v24->f0x14_32;
                v27 = local_c0;
                v28 = *(uint64_u *)(v26 + v6 + 192);
                *(uint128_t *)local_98 = *(uint128_t *)(v26 + 64);
                local_a8 = *(uint128_t *)((v5 << 4) + v26);
                local_b8 = *(uint128_t *)((v1 << 4) + v26);
                v29 = *(uint64_u *)(v4->f0x0_64 + 168);
                if (v29 != (uint64_t)class_146528920__vf21) {
                    if (v29 != (uint64_t)class_14653e240__vf21) {
                        ((fn_t)v29)(v4, v27, local_d8, v25, &local_b8, &local_a8, v21, local_98, v28, v22, local_d0);
                    } else {
                        class_14653e240__vf21((struct class_14653e240 *)v4, v27, ((struct s_1400016d0_33 *)(local_d8)), v25, ((uint64_t)(&local_b8)), ((uint64_t)(&local_a8)), v21, ((uint64_t)(local_98)));
                    }
                } else {
                    ((void (*)(FD_ANYARGS))class_146528920__vf21)((struct class_146528920 *)v4, v27, local_d8, v25, &local_b8, &local_a8, v21, local_98, v28, v22, local_d0);
                }
                v23 = v23 + 1;
            } while (v20 != v23);
        }
        v9 = (struct s_14536a500_35 *)v9->f0x20_64;
        if (v9 == NULL) break;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(*(uint64_u *)&local_98[40])));
    return;
}

void class_146528920__vf21(struct class_146528920 *self, uint64_t a2, struct s_14536a9c0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8, uint64_t a9)
{
    void *v1, *v2;
    uint32_t v3, v7, v9, v13;
    struct s_14069ae30_0 *v4;
    uint64_t v5, v8;
    uint128_t v6;
    struct s_14069abe0_0 *v10;
    struct s_14536a9c0_32 *v11;
    struct s_14536a9c0_33 *v12;
    struct s_1450cb0e0_0 *v14;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint8_t local_1b0[56];
    uint64_t local_178;
    uint64_t local_78;

    v1 = (void *)(self->f0x8_64 & 0xfffffffffffffff0);
    v2 = ((char *)(v1)) + 156;
    v3 = *(uint32_u *)v2;
    v4 = (struct s_14069ae30_0 *)sub_14536aba0(v3);
    if (v4 != NULL) {
        v5 = a9;
        v6 = *(uint128_t *)a6;
        local_1e8 = *(uint128_t *)a8;
        local_1d8 = v6;
        sub_14069ae30(v4, a3, a4, &local_1d8, ((uint64_t)(&local_1e8)), v5);
        v7 = *(uint32_u *)v2;
        v8 = __clobbered_r9;
    } else {
        v7 = v3;
        v8 = a4;
    }
    v9 = a7;
    v10 = (struct s_14069abe0_0 *)sub_144fbbe70(v7);
    if (v10 != NULL) {
        local_1c8 = *(uint128_t *)a5;
        sub_14069abe0(v10, a3, &local_1c8, v8);
    }
    ((struct class_146535450 *)((struct class_146535450 *)self))->vf21(((void *)(a2)), a3, a4, __noarg, __noarg, v9);
    if (a3 == NULL) {
        return;
    }
    v11 = (struct s_14536a9c0_32 *)sub_1450bb780(a3->f0x9c_32);
    if (v11 == NULL || (v11->f0x10_8 & 0xc) == 0) {
        return;
    }
    v12 = (struct s_14536a9c0_33 *)sub_1450bb780(*(uint32_u *)v2);
    if (v12 == NULL) {
        return;
    }
    v13 = v12->f0x168_32;
    if (v13 != 0) {
        if ((uint32_t)sub_144dc06c0(v13) < 2501) {
            return;
        }
    }
    v12->f0x168_32 = *(uint32_u *)&g_14abbef40;
    ((struct class_1462a5230 *)((struct class_1462a5230 *)&local_178))->ctor_2(((struct s_1400016d0_33 *)(*(uint64_u *)&g_14ab56e38)), ((struct s_1400016d0_33 *)(v1)));
    sub_140dbdf50(((struct s_140185da0_0 *)(local_1b0)));
    sub_140dbe000(((struct class_14625c0a0 *)(&local_178)), ((struct s_140057960_0 *)(local_1b0)));
    local_178 = (uint64_t)&g_1467149b0;
    v14 = (struct s_1450cb0e0_0 *)local_78;
    if (v14 != NULL) {
        sub_1450cb0e0(v14, &local_78);
    }
    local_78 = 0;
    class_146209880__dtor((struct class_146209880 *)&local_178);
    return;
}
