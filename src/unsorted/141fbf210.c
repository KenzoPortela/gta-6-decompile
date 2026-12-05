#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fbf210.h"
#include "unsorted/140008d40.h"
#include "unsorted/140037fc0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144db8ed0.h"

void sub_141fbf210(struct s_141fbf210_0 *a1, uint32_t a2)
{
    struct s_141fbf210_32 *v1, *v4, *v16, *v18, *v22;
    uint32_t v2, v3, v20;
    uint128_t v5, v8, v13, v15;
    v256_t v6, v7, v11, v12, v14;
    uint64_t v9, v19;
    void *v10;
    struct s_144db9200_0 *v17;
    struct s_141fbf210_33 *v21;

    v1 = (struct s_141fbf210_32 *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = a2 > 32 ? a2 : 32;
    v4 = (struct s_141fbf210_32 *)sub_144d9c140(8, (uint64_t)v3 << 4);
    a1->f0x8_64 = (uint64_t)v4;
    v5 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
    a1->f0x0_32 = v3;
    v6 = zext256_64((uint64_t)v3 - 1);
    v7 = v_shuffle64x4(v6, v6, 0, 0, 0, 0);
    v8 = trunc128_256(v7) ^ u128(0x8000000000000000, 0x8000000000000000);
    v9 = 0;
    v10 = (void *)v4 + 48;
    do {
        v11 = v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0);
        if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v11) ^ u128(0x8000000000000000, 0x8000000000000000), v8) & 1) != 0) {
            *(uint64_u *)(v10 - 48) = 0;
        }
        v12 = or256(v11, v256(0x3, 0x2, 0x1, 0x0));
        v13 = v_sgt64x2(trunc128_256(v12) ^ u128(0x8000000000000000, 0x8000000000000000), v8);
        if (((uint8_t)((v_shuffle32x4(v13, v13, 2, 2, 2, 2) ^ v5) >> 32) & 1) != 0) {
            *(uint64_u *)(v10 - 32) = 0;
        }
        v14 = v_sgt64x4(xor256(v12, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v7, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
        v15 = extract64_256(v14, 128);
        if (((uint8_t)((v_shuffle64x2(v15, v15, 0, 0) ^ v5) >> 64) & 1) != 0) {
            *(uint64_u *)(v10 - 16) = 0;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v14, 128), extract128_256(v14, 128), 2, 2, 2, 2) ^ v5) >> 96) & 1) != 0) {
            *(uint64_u *)v10 = 0;
        }
        v9 = v9 + 4;
        v10 = v10 + 64;
    } while ((((uint64_t)v3 + 3) & 0xfffffffffffffffc) != v9);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v16 = v1;
    do {
        v17 = (struct s_144db9200_0 *)v16->f0x0_64;
        if (v17 == NULL) goto continue_b16;
        v18 = (struct s_141fbf210_32 *)a1->f0x8_64;
        v19 = sub_144db9200(v17, strlen(v17));
        v20 = a1->f0x0_32 - 1;
        v21 = (void *)v18 + ((uint64_t)((uint32_t)v19 & v20) << 4);
        if (v21->f0x0_64 != 0) {
            v22 = (struct s_141fbf210_32 *)a1->f0x8_64;
            for (;;) {
                v21 = (void *)v22 + ((uint64_t)((uint32_t)(((uint64_t)v21 - (uint64_t)v22 + 16) >> 4) & v20) << 4);
                if (v21->f0x0_64 == 0) break;
            }
        }
        v21->f0x0_64 = v16->f0x0_64;
        v21->f0x8_16 = v16->f0x8_16;
        v16->f0x0_64 = 0;
    continue_b16:
        v16 = (void *)v16 + 16;
    } while ((uint64_t)v16 != ((uint64_t)v2 << 4) + (uint64_t)v1);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
