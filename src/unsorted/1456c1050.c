#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456c1050.h"
#include "unsorted/140005d30.h"
#include "unsorted/140006000.h"
#include "unsorted/1401ce7c0.h"
#include "unsorted/144f84780.h"

int32_t sub_1456c1050(struct s_1456c1050_0 *a1, void *a2, struct s_1456c1050_2 *a3)
{
    uint128_t xmm4;
    uint8_t v1;
    uint64_t v2, v5, v6, v10, v11, v16, v17, v20, v28, v29;
    uint32_t v3, v7, v12, v13, v26;
    void *v4, *v9, *v14, *v27;
    uint128_t v8, v15, v19, v23, v25;
    v256_t v18, v21, v22, v24;
    uint8_t local_48[16];

    v1 = a1->f0x8_8;
    if (v1 != 2) {
        if (v1 != 4) {
            if (v1 != 1) {
                if (v1 != 0) {
                    v2 = 0;
                } else {
                    v2 = sub_1401cfec0(a2, a3->f0x0_64, a3->f0x30_32, a1->f0x0_32, a1->f0x4_32, local_48);
                    if ((uint8_t)v2 == 0) {
                        return v2;
                    }
                    v3 = a1->f0x14_32;
                    if (v3 != 0) {
                        v4 = (void *)a1->f0x18_64;
                        v5 = 0;
                        do {
                            v6 = v5 + 8;
                            *(uint128_t *)*(uint64_u *)(v4 + v5) = *(uint128_t *)local_48;
                            v5 = v6;
                        } while ((uint64_t)v3 << 3 != v5);
                    }
                }
            } else {
                v2 = sub_1401cfec0(a2, a3->f0x0_64, a3->f0x30_32, a1->f0x0_32, a1->f0x4_32, local_48);
                if ((uint8_t)v2 == 0) {
                    return v2;
                }
                v7 = a1->f0x14_32;
                if (v7 != 0) {
                    v8 = *(uint128_t *)local_48;
                    v9 = (void *)a1->f0x18_64;
                    v10 = 0;
                    do {
                        v11 = v10 + 8;
                        *(uint128_t *)*(uint64_u *)(v9 + v10) = v8;
                        v10 = v11;
                    } while ((uint64_t)v7 << 3 != v10);
                }
            }
        } else {
            v2 = sub_140005d30(a2, a3->f0x0_64, a3->f0x30_32, a1->f0x0_32, a1->f0x4_32, local_48);
            if ((uint8_t)v2 == 0) {
                return v2;
            }
            v12 = a1->f0x14_32;
            if (v12 == 0) {
                return v2;
            }
            v13 = *(uint32_u *)local_48;
            v14 = (void *)a1->f0x18_64;
            v15 = v_eq32x4(xmm4, xmm4);
            v16 = (uint64_t)v12 + 0x1fffffffffffffff;
            v17 = v16 & 0x1fffffffffffffff;
            v18 = v_shuffle64x4(zext256_64(v17), zext256_64(v17), 0, 0, 0, 0);
            v19 = trunc128_256(v18) | u128(0x8000000000000000, 0x8000000000000000);
            v20 = 0;
            do {
                v21 = v_shuffle64x4(zext256_64(v20), zext256_64(v20), 0, 0, 0, 0);
                if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v21) ^ u128(0x8000000000000000, 0x8000000000000000), v19) & 1) != 0) {
                    *(uint32_u *)*(uint64_u *)(v14 + (v20 << 3)) = v13;
                }
                v22 = or256(v21, v256(0x3, 0x2, 0x1, 0x0));
                v23 = v_sgt64x2(trunc128_256(v22) ^ u128(0x8000000000000000, 0x8000000000000000), v19);
                if (((uint8_t)((v_shuffle32x4(v23, v23, 2, 2, 2, 2) ^ v15) >> 32) & 1) != 0) {
                    *(uint32_u *)*(uint64_u *)(v14 + (v20 << 3) + 8) = v13;
                }
                v24 = v_sgt64x4(xor256(v22, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), or256(v18, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
                v25 = extract64_256(v24, 128);
                if (((uint8_t)((v_shuffle64x2(v25, v25, 0, 0) ^ v15) >> 64) & 1) != 0) {
                    *(uint32_u *)*(uint64_u *)(v14 + (v20 << 3) + 16) = v13;
                }
                if (((uint8_t)((v_shuffle32x4(extract128_256(v24, 128), extract128_256(v24, 128), 2, 2, 2, 2) ^ v15) >> 96) & 1) != 0) {
                    *(uint32_u *)*(uint64_u *)(v14 + (v20 << 3) + 24) = v13;
                }
                v20 = v20 + 4;
            } while (v17 - ((uint32_t)v16 & 3) + 4 != v20);
        }
    } else {
        v2 = sub_1401cfec0(a2, a3->f0x0_64, a3->f0x30_32, a1->f0x0_32, a1->f0x4_32, local_48);
        if ((uint8_t)v2 == 0) {
            return v2;
        }
        v26 = a1->f0x14_32;
        if (v26 != 0) {
            v27 = (void *)a1->f0x18_64;
            v28 = 0;
            do {
                v29 = v28 + 8;
                *(uint128_t *)*(uint64_u *)(v27 + v28) = *(uint128_t *)local_48;
                v28 = v29;
            } while ((uint64_t)v26 << 3 != v28);
        }
    }
    return v2;
}
