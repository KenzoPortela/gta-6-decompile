#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b7e490.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14007a980.h"
#include "unsorted/14020c490.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/1412129f0.h"
#include "unsorted/1416fb7d0.h"
#include "unsorted/1418532d0.h"
#include "unsorted/14193a2e0.h"
#include "unsorted/141a5f680.h"
#include "unsorted/1429e2e00.h"
#include "unsorted/1444d6be0.h"
#include "unsorted/144db7b20.h"
#include "unsorted/144dd09f0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144f809d0.h"
#include "unsorted/14526e340.h"

int32_t sub_141b7e490(struct s_141b7e490_0 *a1, void *a2, void *a3, struct s_141b7e490_3 *a4, uint8_t a5, uint8_t a6, uint32_t a7)
{
    uint32_t v1, v14, v18, v19, v20, v21, v24, v26;
    struct class_14665b220 *v2, *v23, *v28, *v30;
    struct s_141b7e490_32 *v3;
    uint64_t v4, v5, v6, v8, v15, v17, v22, v27;
    bool v7;
    void *v9, *v10, *v29;
    struct s_141b7e490_33 *v11;
    struct s_141b7e490_34 *v12;
    uint128_t v13;
    uint8_t v16, v25;
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (a5 == 0) {
        v1 = a7;
        local_58 = *(uint128_u *)a4;
        if ((uint8_t)sub_1444d6be0(((struct s_14007c4d0_32 *)(&local_58))) != 0) {
            v2 = ((struct class_14665b220 *)(*(ptr_u *)a3));
            if (v2 != NULL) {
                v2->vt->vf0_deleting_dtor(v2, 1);
            }
            *(uint64_u *)a3 = 0;
            v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v4 = v3->f0x20_64;
            for (;;) {
                if ((uint32_t)v4 == 0x1fffe) break;
                v5 = (uint64_t)(uint32_t)v4 << 2;
                v6 = v3->f0x20_64;
                v7 = v4 == v6;
                v3->f0x20_64 = v7 ? (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000) : v6;
                if (v4 == v6) {
                    v3->f0x10_32 = v3->f0x10_32 + 1;
                    v8 = v3->f0x28_64 + v5;
                    *(uint32_u *)v8 = *(uint32_u *)v8 | v3->f0x30_32;
                    v9 = (void *)v3->f0x0_64;
                    if (v9 == NULL) break;
                    v10 = ((char *)(v9)) + v3->f0x8_32 * (uint32_t)v4;
                    if (v3->f0x18_64 != 0) {
                        sub_14004c030(v3, v10);
                    }
                    ((struct class_14666b350 *)((struct class_14666b350 *)v10))->ctor(a1, 10, *(uint64_u *)a2);
                    local_68 = *(uint128_u *)a4;
                    sub_141a5f680(((struct s_141322e40_0 *)(&local_68)), ((struct s_1400016d0_33 *)(v10)), v1, 0.0, 0, 0, 0, 0, 0);
                    return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
                }
                v4 = v7 ? v4 : v6;
            }
            __trap("bp");
        }
        v11 = (struct s_141b7e490_33 *)sub_144eb3750(a1->f0x9c_32);
        if (v11 != NULL) {
            v12 = (struct s_141b7e490_34 *)sub_144dd7540(v11->f0x9c_32);
            v13 = *(uint128_u *)a4;
            if (v13 == 0) {
                v14 = (uint32_t)(v13 >> 96);
                v15 = 0;
                v16 = v14 == 0;
            } else {
                v17 = (uint32_t)(v13 >> 64);
                *(uint64_u *)local_88 = v13;
                *(uint64_u *)&local_88[8] = ((uint64_t)(uint32_t)(v13 >> 96) << 32) + v17;
                if ((uint64_t)v13 == 0) {
                    v18 = v13;
                    v19 = (uint32_t)(v13 >> 32);
                    v15 = 0;
                } else {
                    v15 = ((uint64_t)(sub_14526e340(((struct s_1404372d0_0 *)(local_88)))));
                    v18 = a4->f0x0_32;
                    v19 = a4->f0x4_32;
                    v17 = a4->f0x8_32;
                }
                if (v18 != 0 || v19 != 0 || (uint32_t)v17 != 0) {
                    v16 = 0;
                } else {
                    v20 = a4->f0xc_32;
                    v16 = v20 == 0;
                }
            }
            if (v15 != (uint64_t)v11 && v16 == 0) goto L_b44;
            if ((uint8_t)sub_144db7b20(v11->f0x9c_32) != 0 || (v12 != NULL && (v12->f0x12_8 & 0x20) != 0)) goto L_b44;
        }
        if ((uint8_t)sub_1412129f0(a1, a2) != 0) {
            v21 = a1->f0x9c_32;
            if ((uint8_t)(a1->f0xfa_8 - 9) >= 3) {
                if ((uint8_t)sub_144dd09f0(v21) == 0) goto L_b42;
            }
            v22 = ((uint64_t)(sub_144f80af0(v21)));
            if (v22 != 0) {
                sub_14193a2e0(((struct s_14053e8f0_0 *)(v22 + 1952)), 0, 0);
            }
        L_b42:
            v23 = ((struct class_14665b220 *)(*(ptr_u *)a3));
            v24 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
            if (v23 == NULL) {
                return v24;
            }
            v25 = a6;
            *(uint64_u *)local_88 = 0;
            *(uint8_t *)&local_88[8] = v25 << 3;
            local_78 = *(uint128_u *)a4;
            sub_1429e2e00(&local_78, v23, v1, ((struct s_1400601e0_33 *)(local_88)));
            return v24;
        }
    } else if ((uint8_t)sub_1412129f0(a1, a2) != 0) {
        v26 = a1->f0x9c_32;
        if ((uint8_t)(a1->f0xfa_8 - 9) >= 3) {
            if ((uint8_t)sub_144dd09f0(v26) == 0) goto L_b6;
        }
        v27 = ((uint64_t)(sub_144f80af0(v26)));
        if (v27 != 0) {
            sub_14193a2e0(((struct s_14053e8f0_0 *)(v27 + 1952)), 0, 0);
        }
    L_b6:
        v28 = ((struct class_14665b220 *)(*(ptr_u *)a3));
        if (v28 != NULL) {
            v28->vt->vf0_deleting_dtor(v28, 1);
        }
        *(uint64_u *)a3 = 0;
        return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    }
L_b44:
    v29 = *(ptr_u *)a2;
    if (v29 != NULL) {
        VCALL(v29, 0)(v29, 1);
    }
    v30 = ((struct class_14665b220 *)(*(ptr_u *)a3));
    if (v30 != NULL) {
        v30->vt->vf0_deleting_dtor(v30, 1);
    }
    *(uint64_u *)a2 = 0;
    *(uint64_u *)a3 = 0;
    return 0;
}
