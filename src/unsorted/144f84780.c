#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f84780.h"
#include "unsorted/1400716e0.h"
#include "unsorted/1406e9390.h"
#include "unsorted/144ee3000.h"
#include "unsorted/144efd710.h"
#include "unsorted/145088850.h"

int32_t sub_144f84780(struct s_144f84780_0 *a1, struct s_1406e9e00_0 *a2)
{
    uint8_t v1;
    uint64_t v2, v5, v6, v10, v11, v14, v15, v20, v21, v24;
    uint32_t v3, v7, v12, v16, v17;
    void *v4, *v9, *v13, *v18;
    uint128_t v8, v19, v23, v27, v29;
    v256_t v22, v25, v26, v28;
    uint8_t local_48[16];

    v1 = a1->f0x8_8;
    if (v1 > 4) {
        return 0;
    }
    switch ((uint64_t)v1) {
    case 0:
        v2 = sub_14508e510(a2, ((uint64_t)a1->f0x0_32 << 32) | a1->f0x4_32, local_48);
        if ((uint8_t)v2 == 0) {
            return v2;
        }
        v3 = a1->f0x14_32;
        if (v3 != 0) {
            v4 = (void *)a1->f0x18_64;
            v5 = 0;
            for (;;) {
                v6 = v5 + 8;
                *(uint128_t *)*(uint64_u *)(v4 + v5) = *(uint128_t *)local_48;
                if ((uint64_t)v3 << 3 == v6) break;
                v5 = v6;
            }
        }
        break;
    case 1:
        v2 = sub_1406e9e00(a2, ((uint64_t)a1->f0x0_32 << 32) | a1->f0x4_32, local_48);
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
        break;
    case 2:
        v2 = sub_144ee3e10(a2, ((uint64_t)a1->f0x0_32 << 32) | a1->f0x4_32, local_48);
        if ((uint8_t)v2 == 0) {
            return v2;
        }
        v12 = a1->f0x14_32;
        if (v12 != 0) {
            v13 = (void *)a1->f0x18_64;
            v14 = 0;
            for (;;) {
                v15 = v14 + 8;
                *(uint128_t *)*(uint64_u *)(v13 + v14) = *(uint128_t *)local_48;
                if ((uint64_t)v12 << 3 == v15) break;
                v14 = v15;
            }
        }
        break;
    case 3:
        v2 = 0;
        break;
    case 4:
        v2 = sub_144efd710(a2, ((uint64_t)a1->f0x0_32 << 32) | a1->f0x4_32, local_48);
        if ((uint8_t)v2 == 0) {
            return v2;
        }
        v16 = a1->f0x14_32;
        if (v16 == 0) {
            return v2;
        }
        v17 = *(uint32_u *)local_48;
        v18 = (void *)a1->f0x18_64;
        v19 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
        v20 = (uint64_t)v16 + 0x1fffffffffffffff;
        v21 = v20 & 0x1fffffffffffffff;
        v22 = v_shuffle64x4(zext256_64(v21), zext256_64(v21), 0, 0, 0, 0);
        v23 = trunc128_256(v22) | u128(0x8000000000000000, 0x8000000000000000);
        v24 = 0;
        do {
            v25 = v_shuffle64x4(zext256_64(v24), zext256_64(v24), 0, 0, 0, 0);
            if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v25) ^ u128(0x8000000000000000, 0x8000000000000000), v23) & 1) != 0) {
                *(uint32_u *)*(uint64_u *)(v18 + (v24 << 3)) = v17;
            }
            v26 = or256(v25, v256(0x3, 0x2, 0x1, 0x0));
            v27 = v_sgt64x2(trunc128_256(v26) ^ u128(0x8000000000000000, 0x8000000000000000), v23);
            if (((uint8_t)((v_shuffle32x4(v27, v27, 2, 2, 2, 2) ^ v19) >> 32) & 1) != 0) {
                *(uint32_u *)*(uint64_u *)(v18 + (v24 << 3) + 8) = v17;
            }
            v28 = v_sgt64x4(xor256(v26, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), or256(v22, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
            v29 = extract64_256(v28, 128);
            if (((uint8_t)((v_shuffle64x2(v29, v29, 0, 0) ^ v19) >> 64) & 1) != 0) {
                *(uint32_u *)*(uint64_u *)(v18 + (v24 << 3) + 16) = v17;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v28, 128), extract128_256(v28, 128), 2, 2, 2, 2) ^ v19) >> 96) & 1) != 0) {
                *(uint32_u *)*(uint64_u *)(v18 + (v24 << 3) + 24) = v17;
            }
            v24 = v24 + 4;
        } while (v21 - ((uint32_t)v20 & 3) + 4 != v24);
        break;
    default:
        __unreachable();
    }
    return v2;
}
