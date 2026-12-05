#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14209e370.h"
#include "unsorted/144d9a260.h"

void sub_14209e370(struct s_14209e370_0 *a1, uint32_t a2)
{
    struct s_14209e370_32 *v1, *v4, *v15, *v17;
    uint32_t v2, v3, v18;
    uint128_t v5, v8, v12, v14;
    v256_t v6, v7, v10, v11, v13;
    uint64_t v9, v16, v19;
    struct s_14209e370_33 *v20;

    v1 = (struct s_14209e370_32 *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = a2 > 32 ? a2 : 32;
    v4 = (struct s_14209e370_32 *)sub_144d9c140(8, ((uint64_t)v3 << 3) + ((uint64_t)v3 << 5));
    v5 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
    a1->f0x8_64 = (uint64_t)v4;
    a1->f0x0_32 = v3;
    v6 = zext256_64((uint64_t)v3 - 1);
    v7 = v_shuffle64x4(v6, v6, 0, 0, 0, 0);
    v8 = trunc128_256(v7) ^ u128(0x8000000000000000, 0x8000000000000000);
    v9 = 0;
    do {
        v10 = v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0);
        if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v10) ^ u128(0x8000000000000000, 0x8000000000000000), v8) & 1) != 0) {
            v4->f0x0_64 = 0;
        }
        v11 = or256(v10, v256(0x3, 0x2, 0x1, 0x0));
        v12 = v_sgt64x2(trunc128_256(v11) ^ u128(0x8000000000000000, 0x8000000000000000), v8);
        if (((uint8_t)((v_shuffle32x4(v12, v12, 2, 2, 2, 2) ^ v5) >> 32) & 1) != 0) {
            v4->f0x28_64 = 0;
        }
        v13 = v_sgt64x4(xor256(v11, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v7, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
        v14 = extract64_256(v13, 128);
        if (((uint8_t)((v_shuffle64x2(v14, v14, 0, 0) ^ v5) >> 64) & 1) != 0) {
            v4->f0x50_64 = 0;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v13, 128), extract128_256(v13, 128), 2, 2, 2, 2) ^ v5) >> 96) & 1) != 0) {
            v4->f0x78_64 = 0;
        }
        v9 = v9 + 4;
        v4 = (void *)v4 + 160;
    } while ((((uint64_t)v3 + 3) & 0xfffffffffffffffc) != v9);
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v15 = v1;
    for (;;) {
        v16 = v15->f0x0_64;
        if (v16 == 0) goto continue_b16;
        v17 = (struct s_14209e370_32 *)a1->f0x8_64;
        v18 = a1->f0x0_32 - 1;
        v19 = (uint32_t)(v16 >> 3) & v18;
        v20 = (void *)v17 + v19 * 40;
        if (v20->f0x0_64 != 0) {
            for (;;) {
                v19 = ((uint32_t)(((uint64_t)&v17->f0x28_64 + v19 * 40 - (uint64_t)v17) >> 3) * 0xcccccccd) & v18;
                v20 = (void *)v17 + v19 * 40;
                if (v20->f0x0_64 == 0) break;
            }
        }
        v20->f0x0_64 = v16;
        v20->f0x8_64 = v15->f0x8_64;
        v20->f0x10_64 = v15->f0x10_64;
        v20->f0x18_64 = v15->f0x18_64;
        v20->f0x20_8 = v15->f0x20_8;
        v15->f0x0_64 = 0;
    continue_b16:
        if ((uint64_t)&v15->f0x28_64 != (uint64_t)v1 + (uint64_t)v2 * 40) {
            v15 = (void *)v15 + 40;
        } else {
            break;
        }
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
