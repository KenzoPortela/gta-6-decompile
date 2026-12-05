#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455645b0.h"
#include "unsorted/1400f6200.h"
#include "unsorted/1401da720.h"
#include "unsorted/140c995b0.h"
#include "unsorted/1425bef70.h"
#include "unsorted/1425c41f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

void sub_1455645b0(uint32_t a1, uint8_t a2)
{
    uint32_t v1, v12, v16, v24;
    uint64_t v2, v10, v14, v19, v20, v25, v27;
    void *v3, *v7, *v17, *v23, *v26;
    struct s_1455645b0_35 *v4, *v5;
    int32_t v6, v18;
    v256_t v8, v9, v11;
    uint8_t v13;
    struct s_1455645b0_32 *v15;
    struct s_1455645b0_33 *v21, *v22;
    struct s_1455645b0_34 *v28;
    uint64_t local_38;

    sub_140c995b0(&local_38, a1);
    v1 = *(uint32_u *)&g_147676868;
    if (a2 == 3) {
        if (v1 == 0) {
            return;
        }
        v2 = local_38;
        v3 = (void *)(*(uint64_u *)&g_147676860 + ((v2 % v1) << 3));
        v4 = *(ptr_u *)v3;
        if (v4 == NULL) {
            return;
        }
        if (v2 != v4->f0x0_64) {
            for (;;) {
                v5 = (struct s_1455645b0_35 *)v4->f0x10_64;
                if (v5 == NULL) {
                    return;
                }
                if (v2 != v5->f0x0_64) {
                    v4 = v5;
                } else {
                    break;
                }
            }
            v3 = (void *)v4 + 16;
            v4 = v5;
        }
        *(uint64_u *)v3 = v4->f0x10_64;
        sub_144d9c130(v4);
        *(uint32_u *)&g_147676870 = *(uint32_u *)&g_147676870 - 1;
    } else {
        if (v1 == 0) {
            v6 = (uint32_t)sub_1400f6200(10);
            *(uint32_u *)&g_147676868 = v6;
            v7 = (void *)sub_144f97130(v6 > -1 ? (uint64_t)(uint32_t)v6 << 3 : 0xffffffffffffffff);
            *(ptr_u *)&g_147676860 = v7;
            if (v6 != 0) {
                v8 = concat256_128(__clobbered_ymm3h, __clobbered_xmm3);
                v9 = zext256_64((uint64_t)(uint32_t)v6 - 1);
                v10 = 0;
                do {
                    v11 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v_shuffle64x4(v9, v9, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000))), v_eq32x8(v8, v8));
                    __unknown("unlifted vpmaskmovq mem=rw",   v10,   v7,   0,   trunc128_256(v11),   0,   extract128_256(v11, 128));
                    v10 = v10 + 4;
                } while ((((uint64_t)(uint32_t)v6 + 3) & 0xfffffffffffffffc) != v10);
            }
            *(uint8_t *)&g_147676877 = 1;
            v12 = v6;
            v13 = 0;
        } else {
            v14 = local_38;
            v7 = *(ptr_u *)&g_147676860;
            v15 = *(ptr_u *)(v7 + ((v14 % v1) << 3));
            for (; v15 != NULL; v15 = v15->f0x10_64) {
                if (v14 == v15->f0x0_64) {
                    return;
                }
            }
            v12 = v1;
            v13 = *(uint8_t *)&g_147676877 == 0;
        }
        v16 = *(uint32_u *)&g_147676870 + 1;
        *(uint32_u *)&g_147676870 = v16;
        if (v16 != v12 || v13 != 0) {
            v17 = v7;
        } else {
            v18 = (uint32_t)sub_1400f6200(v12);
            v19 = (uint64_t)(uint32_t)v18 << 3;
            v17 = (void *)sub_144f97130(v18 > -1 ? v19 : 0xffffffffffffffff);
            memset(v17, 0, v19);
            if (v12 != 0) {
                v20 = 0;
                do {
                    v21 = *(ptr_u *)(v7 + (v20 << 3));
                    while (v21 != NULL) {
                        v22 = (struct s_1455645b0_33 *)v21->f0x10_64;
                        v23 = v17 + ((v21->f0x0_64 % (uint32_t)v18) << 3);
                        v21->f0x10_64 = *(uint64_u *)v23;
                        *(ptr_u *)v23 = v21;
                        v21 = v22;
                    }
                    v20 = v20 + 1;
                } while (v20 != v12);
            }
            *(uint32_u *)&g_147676868 = v18;
            if (v7 == NULL) {
                v24 = v18;
            } else {
                sub_144d9c130(v7);
                v24 = *(uint32_u *)&g_147676868;
            }
            *(ptr_u *)&g_147676860 = v17;
            v12 = v24;
        }
        v25 = local_38;
        v26 = v17 + ((v25 % v12) << 3);
        v27 = *(uint64_u *)v26;
        v28 = (struct s_1455645b0_34 *)sub_144f97130(24);
        if (v28 != NULL) {
            v28->f0x0_64 = v25;
            v28->f0x10_64 = v27;
        }
        *(ptr_u *)v26 = v28;
        v28->f0x8_8 = 1;
    }
    return;
}
