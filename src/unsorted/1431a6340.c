#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431a6340.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/144d9a260.h"

void sub_1431a6340(struct s_1431a6340_0 *a1, struct s_1431a6340_1 *a2)
{
    uint32_t v1, v3, v4, v5, v6, v13, v14, v16, v35, v37, v39;
    void *v2, *v36, *v41;
    uint64_t v7, v8, v9, v10, v11, v12, v15, v17, v23, v26, v27, v29, v31, v32, v38, v40;
    uint128_t v18, v21;
    v256_t v19, v20, v22, v24, v25, v28, v30, v33, v34;

    if ((void *)&a1->f0x10_32 == a2) {
        return;
    }
    v1 = a1->f0x14_32;
    v2 = (void *)a1->f0x18_64;
    v3 = v1;
    while (v3 != 0) {
        if (*(uint32_u *)v2 != 0) {
            v4 = v3 - 1;
            *(uint32_u *)v2 = 0;
            a1->f0x14_32 = v4;
            v3 = v4;
        }
        v2 = v2 + 8;
    }
    v5 = a2->f0x4_32;
    if (v5 == 0) {
        v6 = 0;
        a1->f0x14_32 = v6;
        return;
    }
    v7 = mulhi_u64((uint64_t)v5 * 100 + 74, 0x369d0369d0369d1) - 1;
    v8 = (v7 >> 1) | v7;
    v9 = (v8 >> 2) | v8;
    v10 = (v9 >> 4) | v9;
    v11 = (v10 >> 8) | v10;
    v12 = (v11 >> 16) | v11;
    v13 = ((uint32_t)(v12 >> 32) | (uint32_t)v12) + 1;
    if (v13 <= a1->f0x10_32) {
        v14 = v5;
    } else {
        v15 = a1->f0x18_64;
        v16 = v13 > 32 ? v13 : 32;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
        a1->f0x18_64 = 0;
        a1->f0x10_32 = 0;
        v17 = sub_144d9c140(4, (uint64_t)v16 << 3);
        a1->f0x18_64 = v17;
        if (v17 == 0) {
            __trap("bp");
        }
        v18 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
        a1->f0x10_32 = v16;
        v19 = zext256_64((uint64_t)v16 - 1);
        v20 = v_shuffle64x4(v19, v19, 0, 0, 0, 0);
        v21 = trunc128_256(v20) ^ u128(0x8000000000000000, 0x8000000000000000);
        v22 = xor256(v20, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v23 = 0;
        do {
            v24 = v_shuffle64x4(zext256_64(v23), zext256_64(v23), 0, 0, 0, 0);
            v25 = or256(v24, v256(0x3, 0x2, 0x1, 0x0));
            v26 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v25) ^ u128(0x8000000000000000, 0x8000000000000000), v21));
            v27 = v_truncsats32to16x4((((uint128_t)v26 << 64) | v26) ^ v18);
            if (((uint8_t)v27 & 1) != 0) {
                *(uint32_u *)(v17 + (v23 << 3)) = 0;
            }
            if (((uint8_t)(v27 >> 16) & 1) != 0) {
                *(uint32_u *)(v17 + (v23 << 3) + 8) = 0;
            }
            v28 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v25, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v22)));
            v29 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v28, v28, 0, 2, 1, 3), 128) ^ v18);
            if (((uint8_t)v29 & 1) != 0) {
                *(uint32_u *)(v17 + (v23 << 3) + 16) = 0;
            }
            if (((uint8_t)(v29 >> 16) & 1) != 0) {
                *(uint32_u *)(v17 + (v23 << 3) + 24) = 0;
            }
            v30 = or256(v24, v256(0x7, 0x6, 0x5, 0x4));
            v31 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v30) ^ u128(0x8000000000000000, 0x8000000000000000), v21));
            v32 = v_truncsats32to16x4((((uint128_t)v31 << 64) | v31) ^ v18);
            if (((uint8_t)(v32 >> 32) & 1) != 0) {
                *(uint32_u *)(v17 + (v23 << 3) + 32) = 0;
            }
            if (((uint8_t)(v32 >> 48) & 1) != 0) {
                *(uint32_u *)(v17 + (v23 << 3) + 40) = 0;
            }
            v33 = v_sgt64x4(xor256(v30, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v22);
            v34 = concat256_128(v_truncsats32to16x8(v33), u128(0x700000006, 0x500000004));
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v34, v34, 0, 2, 1, 3), 128) ^ v18) >> 32) & 1) != 0) {
                *(uint32_u *)(v17 + (v23 << 3) + 48) = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v33, v33, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v18) >> 48) & 1) != 0) {
                *(uint32_u *)(v17 + (v23 << 3) + 56) = 0;
            }
            v23 = v23 + 8;
        } while ((((uint64_t)v16 + 7) & 0xfffffffffffffff8) != v23);
        v35 = a2->f0x4_32;
        if (v35 == 0) {
            v6 = 0;
            a1->f0x14_32 = v6;
            return;
        }
        v14 = v35;
    }
    v36 = (void *)a2->f0x8_64;
    do {
        v37 = *(uint32_u *)v36;
        if (v37 == 0) goto continue_b36;
        v38 = a1->f0x18_64;
        v39 = a1->f0x10_32 - 1;
        v40 = v39 & v37;
        while (*(uint32_u *)(v38 + (v40 << 3)) != 0) {
            v40 = (uint32_t)((v38 + 8 + (v40 << 3) - v38) >> 3) & v39;
        }
        v41 = (void *)(v38 + (v40 << 3));
        *(uint32_u *)v41 = v37;
        *(uint32_u *)(v41 + 4) = *(uint32_u *)(v36 + 4);
        v14 = v14 - 1;
    continue_b36:
        v36 = v36 + 8;
    } while (v14 != 0);
    v6 = a2->f0x4_32;
    a1->f0x14_32 = v6;
    return;
}
