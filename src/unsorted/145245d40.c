#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145245d40.h"
#include "unsorted/140014c20.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/140117a50.h"
#include "unsorted/1403d3c40.h"
#include "unsorted/142277b50.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da2360.h"
#include "unsorted/145245f60.h"

int32_t sub_145245d40(struct s_145245d40_0 *a1, uint64_t a2)
{
    uint64_t rbp;
    uint64_t rbx;
    void *v1, *v4, *v12, *v18, *v22, *v28;
    uint32_t v2, v3, v6, v8, v9, v15, v16, v17, v20, v21, v24, v25, v26, v27, v29;
    uint64_t v5, v10, v11;
    uint8_t v7;
    struct s_145245d40_32 *v13;
    struct s_145245d40_33 *v14;
    uint128_t v19, v23;

    v1 = (void *)a1->f0xc8_64;
    v2 = a1->f0xc4_32;
    if (v2 != 0) {
        v3 = (uint32_t)a2 & 0x3fffff;
        v4 = v1;
        v5 = ((uint64_t)v2 << 2) + ((uint64_t)v2 << 3);
        do {
            v6 = *(uint32_u *)v4 & 0x3fffff;
            v7 = v3 == v6;
            if (v6 == 0x3fffff) {
                rbx = (rbx & 0xffffffffffffff00) | (uint8_t)(v3 == 0x3fffff);
                rbp = (rbp & 0xffffffffffffff00) | v7;
            } else {
                rbp = (rbp & 0xffffffffffffff00) | (v7 & (v3 != 0x3fffff));
                rbx = (uint32_t)rbp;
            }
            if ((uint8_t)rbx == 0) goto continue_145245dbd;
            if ((uint32_t)(((uint64_t)v4 - (uint64_t)v1) >> 2) * 0xaaaaaaab != -1) {
                return v2;
            }
            break;
        continue_145245dbd:
            v4 = v4 + 12;
            v5 = v5 - 12;
        } while (v5 != 0);
    }
    if (v2 == a1->f0xc0_32) {
        v8 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v1 = (void *)sub_144d9c140(4, ((uint64_t)v8 << 2) + ((uint64_t)v8 << 3));
        v9 = a1->f0xc4_32;
        if (v9 != 0) {
            memcpy(v1, a1->f0xc8_64, ((uint64_t)v9 << 2) + ((uint64_t)v9 << 3));
        }
        v10 = a1->f0xc8_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        a1->f0xc8_64 = (uint64_t)v1;
        a1->f0xc0_32 = v8;
        v11 = a1->f0xc4_32;
        a2 = (uint32_t)a2;
    } else {
        v11 = v2;
    }
    a1->f0xc4_32 = (uint32_t)v11 + 1;
    v12 = v1 + v11 * 12;
    *(uint32_u *)v12 = a2;
    *(uint32_u *)(v12 + 4) = (uint32_t)sub_145245f60((uint32_t)a2);
    v13 = (struct s_145245d40_32 *)sub_144da24a0(&g_14ab3cdf8, (uint32_t)a2);
    v14 = *(ptr_u *)&g_147bde278;
    v15 = v14->f0x50_32;
    if (v15 == 0) {
        v16 = 0;
        *(uint8_t *)(v12 + 8) = v16;
        return v16;
    }
    v17 = v13->f0x8_32;
    v18 = (void *)v14->f0x58_64;
    v19 = (uint8_t)v17 & 0x7f;
    v20 = v17 >> 7;
    for (;;) {
        v21 = v20 & (v15 - 1);
        v22 = v18 + (uint64_t)v21 * 144;
        v23 = *(uint128_t *)v22;
        v24 = movemask8x16(v_eq8x16(v23, v_shuffle8x16(v19, v19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v24 != 0) {
            v25 = (uint16_t)v24;
            do {
                v26 = ctz32(v25);
                if (*(uint32_u *)(v22 + ((uint64_t)v26 << 3) + 16) != v17) goto continue_145245e64;
                v27 = (v21 << 4) | v26;
                if (v27 == -1) {
                    v16 = 0;
                    *(uint8_t *)(v12 + 8) = v16;
                    return v16;
                }
                v28 = v18 + (uint64_t)(v27 >> 4) * 144;
                v16 = ((uint64_t)v28 & 0xffffffffffffff00) | *(uint8_t *)(v28 + ((uint64_t)(v26 & 0xf) << 3) + 21);
                *(uint8_t *)(v12 + 8) = v16;
                return v16;
            continue_145245e64:
                v29 = (v25 - 1) & v25;
                v25 = v29;
            } while (v25 != 0);
        }
        if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) break;
        v20 = v21 + 1;
    }
    v16 = 0;
    *(uint8_t *)(v12 + 8) = v16;
    return v16;
}
