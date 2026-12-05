#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145385f30.h"
#include "unsorted/140019db0.h"
#include "unsorted/1406ed210.h"
#include "unsorted/1423df890.h"
#include "unsorted/145203d50.h"

void sub_145385f30(struct s_145385f30_0 *a1)
{
    uint64_t r11;
    uint16_t v1, v18;
    uint64_t v2, v3, v4, v5, v10, v12, v21, v22, v26, v27, v28, v32;
    uint32_t v6, v7, v8, v9, v24, v25;
    v256_t v11, v13, v16;
    uint128_t v14, v15;
    int16_t v17, v20, v33;
    struct s_145385f30_32 *v19;
    uint8_t v23;
    struct s_145385f30_33 *v29;
    void *v30, *v31;
    uint8_t local_1a8[40];
    uint16_t local_180;

    v1 = *(uint16_u *)&g_14854fe80;
    if (v1 == 0) {
        *(uint64_u *)&local_1a8[32] = 0xffffffffffffffff;
        v2 = 0;
        v3 = 0;
    } else {
        *(uint64_u *)&local_1a8[32] = 0;
        v4 = 0;
        v5 = 0xffffffff;
        v6 = 0xffffffff;
        v2 = 0;
        v3 = 0;
        do {
            v7 = *(uint64_u *)(g_148528c08 + v4);
            if (((uint8_t)v7 & 4) != 0) {
                v8 = *(uint32_u *)(g_148528c18 + v4);
                v5 = v8;
                v2 = (uint64_t)1 << ((uint8_t)v8 & 0x3f);
            }
            if (((uint8_t)v7 & 0x20) != 0) {
                r11 = (r11 & 0xffffffffffffff00) | *(uint8_t *)(g_148528c18 + v4);
                *(uint64_u *)&local_1a8[32] = *(uint64_u *)&local_1a8[32] | ((uint64_t)1 << (r11 & 0x3f));
            }
            if ((v7 >> 17) & 1) {
                v6 = *(uint32_u *)(g_148528c18 + v4);
            }
            if ((v7 >> 18) & 1) {
                v3 = (uint64_t)1 << (*(uint8_t *)(g_148528c18 + v4) & 0x3f);
            }
            v4 = v4 + 2896;
        } while ((uint64_t)v1 * 2896 != v4);
        *(uint64_u *)&local_1a8[32] = ~*(uint64_u *)&local_1a8[32];
        if ((((uint32_t)v5 != -1) & (v6 != -1)) != 0 && (v9 = *(uint32_u *)&g_1475311d0, (((uint8_t)v9 | (((uint8_t)~v9 & 0x28) == 0)) & 1) == 0)) {
            if ((uint8_t)sub_1423df8e0(v5, v6) == 0) {
                v10 = a1->f0x10_64;
                v11 = zext256_64((uint64_t)(int32_t)rol32(0xfffffffe, (uint8_t)v6 & 0x1f));
                v12 = 0;
                do {
                    v13 = v_slt64x4(xor256(or256(v_shuffle64x4(zext256_64(v12), zext256_64(v12), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v256(0x8000000000000297, 0x8000000000000297, 0x8000000000000297, 0x8000000000000297));
                    __unknown("unlifted vpmaskmovq mem=read",   v10,   v12,   trunc128_256(v13),   extract128_256(v13, 128),   &v14,   &v15);
                    v16 = and256(concat256_128(v14, v15), v_shuffle64x4(v11, v11, 0, 0, 0, 0));
                    __unknown("unlifted vpmaskmovq mem=rw",   v10,   v12,   trunc128_256(v13),   trunc128_256(v16),   extract128_256(v13, 128),   extract128_256(v16, 128));
                    v12 = v12 + 4;
                } while (v12 != 664);
                *(uint64_u *)&g_147531180 = 0x4380000043800000;
                *(uint64_u *)((void *)&g_147531180 + 8) = 0xc3800000c3800000;
            }
        }
    }
    sub_145204760(&local_180, a1->f0x20_64);
    v17 = local_180;
    if (v17 < 0) {
        return;
    }
    v18 = v17;
    do {
        v19 = *(ptr_u *)(local_1a8 + ((uint64_t)v18 << 3) + 48);
        v20 = v19->f0x32_16;
        v21 = a1->f0x10_64 + ((int64_t)v20 << 3);
        v22 = *(uint64_u *)v21;
        if ((v22 & v2) == 0) {
            v22 = v22 & *(uint64_u *)&local_1a8[32];
            *(uint64_u *)v21 = v22;
        }
        if (v22 == 0) goto continue_b19;
        v23 = v19->f0x30_8;
        v24 = (uint32_t)((*(uint32_u *)(*(uint64_u *)a1->f0x18_64 + ((uint64_t)((uint32_t)v20 >> 5) << 2)) >> ((uint32_t)(uint16_t)v20 & 0x1f)) & 1) << 1;
        if (v23 != 2) {
            if (v23 != 1) {
                if (v23 == 0) {
                    v25 = v24 + 1024;
                    sub_1406ed3b0(a1, v19, v19->f0x50_64, v24 | 0x2400);
                    sub_1406ed3b0(a1, v19, v19->f0x58_64, v25);
                    sub_1406ed3b0(a1, v19, v19->f0x40_64, v25);
                    sub_1406ed3b0(a1, v19, v19->f0x48_64, v25);
                    sub_1406ed3b0(a1, v19, v19->f0x60_64, v25);
                    v26 = (int64_t)(int16_t)v19->f0x32_16 << 3;
                    v27 = a1->f0x10_64 + v26;
                    v28 = *(uint64_u *)v27;
                    *(uint64_u *)v27 = 0xffffffffffffffff;
                    sub_1406ed3b0(a1, v19, v19->f0x68_64, 1040);
                    *(uint64_u *)(a1->f0x10_64 + v26) = v28;
                }
            } else {
                sub_1406ed3b0(a1, v19, v19->f0x80_64, v24 | 5);
                sub_1406ed3b0(a1, v19, v19->f0x88_64, v24 | 0x1425);
                if ((*(uint64_u *)v21 & v3) == 0) goto continue_b19;
                v29 = (struct s_145385f30_33 *)v19->f0x28_64;
                if (v29 == NULL) goto continue_b19;
                v30 = (void *)a1->f0x10_64;
                do {
                    v31 = v30 + ((int64_t)(int16_t)v29->f0x32_16 << 3);
                    v32 = *(uint64_u *)v31;
                    if ((v32 & v3) == 0) {
                        *(uint64_u *)v31 = v32 | v3 | 0x4000000000000000;
                    }
                    v29 = (struct s_145385f30_33 *)v29->f0x20_64;
                } while (v29 != NULL);
            }
        } else {
            sub_1406ed3b0(a1, v19, v19->f0x40_64, ((v22 & 0x4000000000000000) != 0 ? 3201 : ((uint32_t)(v22 >> 63) << 10) | 0x81) | v24);
        }
    continue_b19:
        sub_145204700(&local_180);
        v33 = local_180;
        v18 = v33;
    } while ((int16_t)v18 > -1);
    return;
}
