#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ffe2e0.h"
#include "unsorted/14013e540.h"
#include "unsorted/140692440.h"
#include "unsorted/144ede870.h"
#include "unsorted/144ffe600.h"

uint64_t sub_144ffe2e0(struct s_144ffe2e0_0 *a1, struct class_14633b830 *a2, uint64_t a3, uint128_t a4)
{
    uint128_t ymm3h;
    void *v1, *v6, *v13, *v22, *v32;
    uint64_t v2, v5, v10, v23, v28, v31, v33, v41;
    int8_t v3;
    int32_t v4, v20, v24, v40, v42;
    uint32_t v7, v25;
    int64_t v8, v21, v27;
    v256_t v9, v11, v15, v17, v26, v29, v30, v34, v35, v36, v37;
    struct class_14633b830 *v12, *v14;
    uint128_t v16, v18, v19, v38, v39;
    uint8_t v43;

    v1 = (void *)a2 + 17;
    v2 = sub_144ffe5e0(*(uint8_t *)v1);
    v3 = *(uint8_t *)((void *)a2 + 16);
    v4 = a1->f0x190_32;
    if (v4 != 0) {
        v5 = 0;
        do {
            v6 = *(ptr_u *)((void *)a1 + (v5 << 3) + 160);
            v7 = (uint32_t)sub_144ffe5e0(*(uint8_t *)(v6 + 17));
            if (v7 >= (uint32_t)v2 && (v7 != (uint32_t)v2 || *(int8_t *)(v6 + 16) <= v3)) goto continue_144ffe330;
            if (v4 <= (int32_t)v5) {
                v8 = (int32_t)v5;
            } else {
                v8 = (int32_t)v5;
                v9 = concat256_128(ymm3h, a4);
                v10 = v4 - v8;
                v11 = zext256_64(v10 - 1);
                v12 = NULL;
                v13 = (void *)a1 + ((int64_t)v4 << 3) + 136;
                do {
                    v14 = (void *)v12 + 4;
                    v15 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64((uint64_t)v12), zext256_64((uint64_t)v12), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v_shuffle64x4(v11, v11, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000))), v_eq32x8(v9, v9));
                    v16 = ((uint128_t)v_truncsats32to16x4(extract128_256(v15, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v15));
                    v17 = v_sext32to64x4(v_shuffle32x4(v16, v16, 3, 2, 1, 0));
                    __unknown("unlifted vpmaskmovq mem=read",   v13,   trunc128_256(v17),   extract128_256(v17, 128),   &v18,   &v19);
                    __unknown("unlifted vpmaskmovq mem=rw",   v13,   trunc128_256(v17),   v19,   extract128_256(v17, 128),   v18);
                    v12 = v14;
                    v13 = v13 - 32;
                } while (((v10 + 3) & 0xfffffffffffffffc) != (uint64_t)v12);
            }
            a1->f0x190_32 = v4 + 1;
            *(ptr_u *)((void *)a1 + (v8 << 3) + 160) = a2;
            v20 = a1->f0x1b8_32;
            if (v20 > (int32_t)v5) {
                v21 = v20;
                do {
                    v22 = (void *)a1 + v21;
                    v21 = v21 - 1;
                    *(uint8_t *)(v22 + 408) = *(uint8_t *)(v22 + 407);
                } while (v21 > v8);
            }
            a1->f0x1b8_32 = v20 + 1;
            *(uint8_t *)((void *)a1 + v8 + 408) = v3;
            v23 = a2->vt->vf1(a2);
            v24 = a1->f0x234_32;
            if (v24 <= (int32_t)v5) {
                v25 = v24;
            } else {
                v26 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                v27 = (int64_t)v24 - 1;
                v28 = v24 - (v8 < v27 ? v8 : v27);
                v29 = zext256_64(v28 - 1);
                v30 = xor256(v_shuffle64x4(v29, v29, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v31 = 0;
                v32 = (void *)a1 + ((int64_t)v24 << 2) + 416;
                do {
                    v33 = v31 + 8;
                    v34 = v_shuffle64x4(zext256_64(v31), zext256_64(v31), 0, 0, 0, 0);
                    v35 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v34, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v30)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v34, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v30)));
                    v36 = xor256(v_shuffle64x4(v35, v35, 0, 2, 1, 3), v_eq32x8(v26, v26));
                    v37 = v_shl32x8(v_zext16to32x8(pshufb(((uint128_t)v_truncsats32to16x4(extract128_256(v36, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v36)), u128(0x20008000a, 0x40006000c000e))), 31);
                    __unknown("unlifted vpmaskmovd mem=read",   v32,   trunc128_256(v37),   extract128_256(v37, 128),   &v38,   &v39);
                    __unknown("unlifted vpmaskmovd mem=rw",   v32,   trunc128_256(v37),   v39,   extract128_256(v37, 128),   v38);
                    v31 = v33;
                    v32 = v32 - 32;
                } while (((v28 + 7) & 0xfffffffffffffff8) != v31);
                v25 = a1->f0x234_32;
            }
            a1->f0x234_32 = v25 + 1;
            *(uint32_u *)((void *)a1 + (v8 << 2) + 444) = v23;
            return sub_144ffe600(a1);
        continue_144ffe330:
            v5 = v5 + 1;
        } while ((uint32_t)v4 != v5);
    }
    a1->f0x190_32 = v4 + 1;
    *(ptr_u *)((void *)a1 + ((int64_t)v4 << 3) + 160) = a2;
    v40 = a1->f0x1b8_32;
    a1->f0x1b8_32 = v40 + 1;
    *(uint8_t *)((void *)a1 + v40 + 408) = v3;
    v41 = a2->vt->vf1(a2);
    v42 = a1->f0x234_32;
    a1->f0x234_32 = v42 + 1;
    *(uint32_u *)((void *)a1 + ((int64_t)v42 << 2) + 444) = v41;
    v43 = a1->f0x190_8 - 1;
    *(uint8_t *)((void *)a1 + (v3 + (uint64_t)*(uint8_t *)v1 * 6) + 25) = v43;
    return (v41 & 0xffffffffffffff00) | v43;
}

int32_t sub_144ffe5e0(uint8_t a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)(sub_144edeed0() + ((uint64_t)a1 << 2) + 16);
    return v1;
}
