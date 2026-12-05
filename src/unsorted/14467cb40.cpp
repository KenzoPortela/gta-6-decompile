#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14467cb40.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007210.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/140066af0.h"
#include "unsorted/1401013c0.h"
#include "unsorted/1401ad270.h"
#include "unsorted/14020c490.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14040c660.h"
#include "unsorted/140438fa0.h"
#include "unsorted/1407d1e30.h"
#include "unsorted/140a36880.h"
#include "unsorted/140a42a50.h"
#include "unsorted/140a50610.h"
#include "unsorted/140fbcfe0.h"
#include "unsorted/1419fd800.h"
#include "unsorted/142e81eb0.h"
#include "unsorted/143c6e980.h"
#include "unsorted/1440f2310.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144da6540.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd30d0.h"
#include "unsorted/144edc710.h"
#include "unsorted/144f200a0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144ff9ee0.h"
#include "unsorted/14526f780.h"
#include "unsorted/145311de0.h"
#include "unsorted/145311f50.h"

void sub_14467cb40(struct class_14665a4f0 *a1, struct s_14467cb40_1 *a2)
{
    struct s_14467cb40_32 *v1;
    uint32_t v2;
    struct s_14467cb40_34 *v3;
    uint64_t v4, v12, v13, v14, v16, v22, v23, v24, v26, v30;
    void *v5, *v17, *v18, *v27, *v28;
    uint128_t v6, v19;
    struct s_14467cb40_35 *v7;
    struct s_1440f2310_0 *v8;
    struct s_142e825a0_0 *v9;
    struct s_14467cb40_36 *v10;
    struct s_14467cb40_37 *v11;
    bool v15, v25;
    struct s_144fa06b0_0 *v20;
    struct s_14467cb40_38 *v21;
    struct s_1419fd800_0 *v29;
    uint128_t local_288;
    uint32_t local_26c;
    uint128_t local_268;
    uint128_t local_258;
    uint8_t local_248[16];
    uint128_t local_238;
    uint8_t local_228[16];
    uint8_t local_218[228];
    uint8_t local_f8[173];

    v1 = (struct s_14467cb40_32 *)a1->f0x20_64;
    if (((v1 == NULL) | (a1->f0x68_32 == 0)) == 0 && (v1->f0xd0_32 & 0x7ff) == 433) {
        return;
    }
    v2 = *(uint32_u *)(((char *)(sub_145311de0(((struct s_1401774e0_36 *)(a1))))) + 72);
    v3 = (struct s_14467cb40_34 *)sub_144f200a0(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = sub_14526f780(a2->f0x9c_32);
    sub_144ff9ee0(((struct class_1464029b0 *)(sub_145311de0(((struct s_1401774e0_36 *)(a1))))), &local_288, 0);
    v5 = (void *)(v4 + 6256);
    v6 = *(uint128_t *)v5;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v6, 0)) & 7) != 0) {
        local_288 = v6;
        *(uint128_t *)v5 = 0;
    } else {
        v7 = (struct s_14467cb40_35 *)sub_144da6540(v3->f0x9c_32);
        if (v7 != NULL) {
            v8 = (struct s_1440f2310_0 *)v7->f0x1078_64;
            if (v8 != NULL) {
                local_258 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                sub_144dc3790(&local_258, local_228);
                sub_1440f2310(v8, local_228, &local_288);
            }
        }
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_149e44478)));
    v9 = (struct s_142e825a0_0 *)sub_140a50d20(((struct s_140a50d20_0 *)(*(uint64_u *)*(uint64_u *)&g_14a9ec5b0)), v3);
    if (v9 != NULL) {
        sub_142e825a0(v9);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e44478)));
    v10 = (struct s_14467cb40_36 *)sub_145311f50(a2->f0x9c_32);
    if (v10 != NULL) {
        v10->f0x10_8 = v10->f0x10_8 | 2;
    }
    v11 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v12 = v11->f0x20_64;
    for (;;) {
        if ((uint32_t)v12 == 0x1fffe) break;
        v13 = (uint64_t)(uint32_t)v12 << 2;
        v14 = v11->f0x20_64;
        v15 = v12 == v14;
        v11->f0x20_64 = v15 ? (*(uint32_u *)(v11->f0x28_64 + v13) & 0x1ffff) | (v12 & 0xffffffff00000000) : v14;
        if (v12 == v14) {
            v11->f0x10_32 = v11->f0x10_32 + 1;
            v16 = v11->f0x28_64 + v13;
            *(uint32_u *)v16 = *(uint32_u *)v16 | v11->f0x30_32;
            v17 = (void *)v11->f0x0_64;
            if (v17 == NULL) break;
            v18 = ((char *)(v17)) + v11->f0x8_32 * (uint32_t)v12;
            if (v11->f0x18_64 != 0) {
                sub_14004c030(v11, v18);
            }
            v19 = *(uint32_u *)&g_14a95058c;
            v20 = (struct s_144fa06b0_0 *)sub_144edcb00(sub_145311de0(((struct s_1401774e0_36 *)(a1))));
            local_238 = local_288;
            ((struct class_1465393a0 *)((struct class_1465393a0 *)v18))->ctor(&local_238, v20, v19);
            v21 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v22 = v21->f0x20_64;
            for (;;) {
                if ((uint32_t)v22 == 0x1fffe) break;
                v23 = (uint64_t)(uint32_t)v22 << 2;
                v24 = v21->f0x20_64;
                v25 = v22 == v24;
                v21->f0x20_64 = v25 ? (*(uint32_u *)(v21->f0x28_64 + v23) & 0x1ffff) | (v22 & 0xffffffff00000000) : v24;
                if (v22 == v24) {
                    v21->f0x10_32 = v21->f0x10_32 + 1;
                    v26 = v21->f0x28_64 + v23;
                    *(uint32_u *)v26 = *(uint32_u *)v26 | v21->f0x30_32;
                    v27 = (void *)v21->f0x0_64;
                    if (v27 == NULL) break;
                    v28 = ((char *)(v27)) + v21->f0x8_32 * (uint32_t)v22;
                    if (v21->f0x18_64 != 0) {
                        sub_14004c030(v21, v28);
                    }
                    local_268 = *(uint128_t *)(((char *)((void *)v3)) + 112);
                    sub_144dc3790(&local_268, local_248);
                    ((struct class_14665a9a0 *)((struct class_14665a9a0 *)v28))->ctor_2(7, v3, local_248);
                    sub_143c6f300(((struct class_1465393a0 *)(v18)), ((struct s_1401774e0_36 *)(v28)));
                    v29 = (struct s_1419fd800_0 *)sub_144dd30d0(a2->f0x9c_32);
                    if (v29 != NULL) {
                        sub_1407d1e30(((struct class_1466e56c0 *)(local_218)));
                        *(uint8_t *)&local_f8[172] = 1;
                        local_26c = 0x7f43037e;
                        sub_1419fd800(v29, &local_26c, ((struct s_1408b1e60_1 *)(local_218)));
                        sub_1403c9020(((struct s_140008d40_0 *)(local_f8)));
                        if (*(uint16_u *)&local_218[226] != 0) {
                            v30 = *(uint64_u *)&local_218[216];
                            if (v30 != 0) {
                                sub_144d9c130(v30);
                            }
                        }
                    }
                    sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v18)), 0);
                    return;
                }
                v22 = v25 ? v22 : v24;
            }
            __trap("bp");
        }
        v12 = v15 ? v12 : v14;
    }
    __trap("bp");
}
