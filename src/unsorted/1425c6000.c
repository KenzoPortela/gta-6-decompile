#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1425c6000.h"
#include "unsorted/1401083f0.h"
#include "unsorted/140307190.h"
#include "unsorted/1425c61f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144faf710.h"

void sub_1425c6000(struct s_1425c6000_0 *a1)
{
    uint128_t xmm4;
    uint128_t ymm4h;
    struct s_1425c6000_32 *v1, *v3;
    struct s_144fb0380_0 *v2;
    uint16_t v4;
    void *v5, *v21;
    int32_t v6, v13, v14, v15, v32;
    uint64_t v7, v8, v16, v17, v18, v20, v24, v33, v35;
    uint32_t v9, v10, v11, v34;
    bool v12;
    v256_t v19, v22, v23, v25, v26, v27, v29;
    uint128_t v28, v30, v31;

    v1 = (struct s_1425c6000_32 *)a1->f0x78_64;
    if (v1 != NULL) {
        v2 = *(ptr_u *)v1->f0x30_64;
        if (a1->f0x84_8 != 1) {
            sub_1425c61f0(v2);
        } else if (v2 != NULL) {
            sub_144fb0380(v2);
            xmm4 = __clobbered_xmm4;
            ymm4h = __clobbered_ymm4h;
        }
        v3 = (struct s_1425c6000_32 *)a1->f0x78_64;
        *(uint64_u *)v3->f0x30_64 = 0;
        v4 = v3->f0x28_16;
        if (v4 != 0) {
            v5 = (void *)v3->f0x20_64;
            v6 = (uint32_t)v4 - 1;
            v7 = (uint32_t)v6;
            v8 = 0;
            for (;;) {
                v9 = v7 + v8;
                v10 = v9 >> 1;
                v11 = *(uint32_u *)(v5 + ((uint64_t)v10 << 2));
                if (v11 == 0xa6700457) break;
                v12 = v11 < 0xa6700457;
                v13 = v12 ? (uint32_t)v7 : v10 - 1;
                v14 = v12 ? v10 + 1 : (uint32_t)v8;
                if (v14 > v13) goto L_b19;
                v7 = (uint32_t)v13;
                v8 = (uint32_t)v14;
            }
            v15 = (uint16_t)(v9 >> 1);
            v16 = (uint16_t)(v9 >> 1);
            if (v6 <= v15) {
                v17 = (uint16_t)v6;
            } else {
                v18 = v16 + 1;
                v17 = (uint16_t)v6;
                v19 = concat256_128(ymm4h, xmm4);
                v20 = (v18 <= v17 ? v17 : v18) - v16;
                v21 = v5 + (v16 << 2) + 4;
                v22 = zext256_64(v20 - 1);
                v23 = xor256(v_shuffle64x4(v22, v22, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v24 = 0;
                do {
                    v25 = v_shuffle64x4(zext256_64(v24), zext256_64(v24), 0, 0, 0, 0);
                    v26 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v25, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v23)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v25, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v23)));
                    v27 = xor256(v_shuffle64x4(v26, v26, 0, 2, 1, 3), v_eq32x8(v19, v19));
                    v28 = ((uint128_t)v_truncsats32to16x4(extract128_256(v27, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v27));
                    v29 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v28, v28, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vpmaskmovd mem=read",   v24,   v21,   trunc128_256(v29),   extract128_256(v29, 128),   &v30,   &v31);
                    __unknown("unlifted vpmaskmovd mem=rw",   v24,   v21,   trunc128_256(v29),   v31,   extract128_256(v29, 128),   v30);
                    v24 = v24 + 8;
                } while (((v20 + 7) & 0xfffffffffffffff8) != v24);
            }
            v3->f0x28_16 = v6;
            *(uint32_u *)(v5 + (v17 << 2)) = 0;
            v32 = (uint32_t)v3->f0x38_16 - 1;
            if (v32 > v15) {
                do {
                    v33 = v3->f0x30_64 + (v16 << 3);
                    *(uint64_u *)v33 = *(uint64_u *)(v33 + 8);
                    v16 = v16 + 1;
                } while ((uint32_t)v32 != v16);
            }
            v3->f0x38_16 = v32;
            *(uint64_u *)(v3->f0x30_64 + ((uint64_t)(uint16_t)v32 << 3)) = 0;
            v3 = (struct s_1425c6000_32 *)a1->f0x78_64;
        }
    L_b19:
        v34 = v3->f0x18_32;
        v3->f0x18_32 = v34 - 1;
        if (v34 == 1) {
            VCALL(v3, 0)(v3, 1);
        }
        a1->f0x78_64 = 0;
    }
    v35 = a1->f0x70_64;
    if (v35 != 0) {
        sub_144d9c130(v35);
        a1->f0x70_64 = 0;
    }
    return;
}
