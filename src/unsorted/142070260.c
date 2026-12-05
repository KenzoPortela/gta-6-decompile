#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142070260.h"
#include "unsorted/140001000.h"
#include "unsorted/140004ce0.h"
#include "unsorted/1400f6200.h"
#include "unsorted/141db4810.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/1455db8cc.h"

void sub_142070260(struct s_142070260_0 *a1)
{
    int32_t v1, v6, v12, v20, v37;
    void *v2, *v9, *v10, *v19, *v22, *v26, *v35, *v38;
    uint64_t v3, v7, v13, v16, v21, v23, v28, v29, v30, v33, v34, v36;
    struct s_142070260_33 *v4;
    uint32_t v5, v18, v27;
    struct s_142070260_34 *v8;
    uint8_t v11;
    v256_t v14, v15, v17;
    struct s_142070260_35 *v24, *v25;
    struct s_142070260_36 *v31;
    uint16_t v32;
    int64_t v39;
    uint64_t local_78;

    v1 = a1->f0x8_32;
    if (v1 < 1) {
        return;
    }
    v2 = (void *)a1->f0x0_64;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(v2 + (v3 << 3));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if ((uint32_t)v1 == v3) {
            return;
        }
    }
    v5 = *(uint32_u *)&g_1491ad8c8;
    v6 = v1;
    do {
        if (v5 != 0) {
            v7 = v4->f0x0_64;
            v8 = *(ptr_u *)(*(uint64_u *)&g_1491ad8c0 + ((v7 % v5) << 3));
            if (v8 != NULL) {
                for (;;) {
                    if (v7 == v8->f0x0_64) goto L_b27;
                    v8 = (struct s_142070260_34 *)v8->f0x20_64;
                    if (v8 == NULL) {
                        v9 = (void *)v4 + 8;
                        v4->f0x18_16 = 0;
                        local_78 = (uint64_t)&v4->f0x18_16;
                        if (v5 == 0) {
                            v10 = (void *)v4 + 24;
                            goto L_b38;
                        }
                        v10 = (void *)v4 + 24;
                        break;
                    }
                }
            } else {
                v4->f0x18_16 = 0;
                local_78 = (uint64_t)&v4->f0x18_16;
                v9 = (void *)v4 + 8;
                v10 = (void *)v4 + 24;
            }
            v11 = *(uint8_t *)&g_1491ad8d7 == 0;
            goto L_b10;
        }
        v4->f0x18_16 = 0;
        local_78 = (uint64_t)&v4->f0x18_16;
        v9 = (void *)v4 + 8;
        v10 = (void *)v4 + 24;
    L_b38:
        v12 = (uint32_t)sub_1400f6200(10);
        *(uint32_u *)&g_1491ad8c8 = v12;
        v13 = sub_144f97130(v12 < 0 ? 0xffffffffffffffff : (uint64_t)(uint32_t)v12 << 3);
        v14 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        *(uint64_u *)&g_1491ad8c0 = v13;
        if (v12 != 0) {
            v15 = zext256_64((uint64_t)(uint32_t)v12 - 1);
            v16 = 0;
            do {
                v17 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v16), zext256_64(v16), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v_shuffle64x4(v15, v15, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000))), v_eq32x8(v14, v14));
                __unknown("unlifted vpmaskmovq mem=rw",   v13,   v16,   trunc128_256(v17),   0,   extract128_256(v17, 128),   0);
                v16 = v16 + 4;
            } while ((((uint64_t)(uint32_t)v12 + 3) & 0xfffffffffffffffc) != v16);
        }
        *(uint8_t *)&g_1491ad8d7 = 1;
        v5 = v12;
        v11 = 0;
    L_b10:
        v18 = *(uint32_u *)&g_1491ad8d0 + 1;
        *(uint32_u *)&g_1491ad8d0 = v18;
        if (v18 != v5 || v11 != 0) {
            v19 = *(ptr_u *)&g_1491ad8c0;
        } else {
            v20 = (uint32_t)sub_1400f6200(v5);
            v21 = (uint64_t)(uint32_t)v20 << 3;
            v19 = (void *)sub_144f97130(v20 < 0 ? 0xffffffffffffffff : v21);
            memset(v19, 0, v21);
            v22 = *(ptr_u *)&g_1491ad8c0;
            if (v5 != 0) {
                v23 = 0;
                do {
                    v24 = *(ptr_u *)(v22 + (v23 << 3));
                    while (v24 != NULL) {
                        v25 = (struct s_142070260_35 *)v24->f0x20_64;
                        v26 = v19 + ((v24->f0x0_64 % (uint32_t)v20) << 3);
                        v24->f0x20_64 = *(uint64_u *)v26;
                        *(ptr_u *)v26 = v24;
                        v24 = v25;
                    }
                    v23 = v23 + 1;
                } while (v23 != v5);
            }
            *(uint32_u *)&g_1491ad8c8 = v20;
            if (v22 == NULL) {
                v27 = v20;
            } else {
                sub_144d9c130(v22);
                v27 = *(uint32_u *)&g_1491ad8c8;
            }
            *(ptr_u *)&g_1491ad8c0 = v19;
            v5 = v27;
        }
        v28 = v4->f0x0_64;
        v29 = (v28 % v5) << 3;
        v30 = *(uint64_u *)(v19 + v29);
        v31 = (struct s_142070260_36 *)sub_144f97130(40);
        if (v31 != NULL) {
            v31->f0x0_64 = v28;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v31->f0x8_16 = *(uint16_u *)v9;
            v31->f0x10_64 = 0;
            v31->f0x18_32 = 0;
            v32 = *(uint16_u *)v10;
            if (v32 != 0) {
                v31->f0x18_16 = v32;
                v31->f0x1a_16 = v32;
                v33 = (uint32_t)v32 << 1;
                v34 = sub_144d9c140(2, v33);
                v31->f0x10_64 = v34;
                v35 = (void *)v4->f0x10_64;
                v36 = 0;
                for (;;) {
                    *(uint16_u *)(v34 + v36) = *(uint16_u *)(v35 + v36);
                    v36 = v36 + 2;
                    if (v33 == v36) break;
                }
            }
            v19 = *(ptr_u *)&g_1491ad8c0;
            v5 = *(uint32_u *)&g_1491ad8c8;
            v31->f0x20_64 = v30;
        }
        *(ptr_u *)(v19 + v29) = v31;
        v6 = a1->f0x8_32;
    L_b27:
        v4 = (struct s_142070260_33 *)v4->f0x20_64;
        if (v4 != NULL) continue;
        v37 = v3 + 1;
        if (v37 >= v6) continue;
        v38 = (void *)a1->f0x0_64;
        v39 = (int64_t)v37 + 1;
        for (;;) {
            v4 = *(ptr_u *)(v38 + (v39 << 3) - 8);
            if (v4 != NULL) break;
            if (v39 < v6) {
                v39 = v39 + 1;
            } else {
                break;
            }
        }
        v3 = v39 - 1;
    } while (v4 != NULL);
    return;
}
