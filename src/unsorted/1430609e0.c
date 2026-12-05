#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1430609e0.h"
#include "unsorted/140001000.h"
#include "unsorted/1403cb700.h"
#include "unsorted/142c3f490.h"
#include "unsorted/144d9f7c0.h"

double sub_1430609e0(struct s_1430609e0_0 *a1, struct s_1430609e0_1 *a2, struct s_1430609e0_2 *a3)
{
    uint64_t v1, v7, v14;
    struct s_1430609e0_32 *v2, *v9;
    uint32_t v3, v10;
    float v4, v6, v11, v13;
    uint128_t v5, v12;
    void *v8;

    a1->f0x0_64 = 0x3f00000000000000;
    a1->f0x8_64 = 0;
    if (a2 == NULL) {
        return 3.0517578125e-5;
    }
    if (a3 == NULL) {
        v1 = 0x3f00000000000000;
    } else if ((a2->f0x4c_32 & 0x800) == 0) {
        v1 = 0x3f00000000000000;
    } else {
        v2 = (struct s_1430609e0_32 *)sub_144d9f7c0(a3->f0x9c_32);
        if (v2 == NULL) {
            v1 = 0x3f00000000000000;
        } else {
            v3 = v2->f0x149c_32;
            if (v3 != 0) {
                if (v3 != 5) {
                    v1 = 0x3f00000000000000;
                } else {
                    v4 = v2->f0x1490_f32;
                    v5 = (uint128_t)as_u32(v4) ^ u128(0x8000000080000000, 0x8000000080000000);
                    v6 = f32_max_x86(as_f32((uint32_t)v5), v4);
                    v1 = insert128(v5, as_u32(v6), 0, 32);
                    if (1e-6f >= v6) goto L_b9;
                }
                if ((void *)&v2->f0x1490_32 == a1) {
                    return as_f64(v1);
                }
                v7 = v2->f0x1490_64;
                a1->f0x0_64 = v7;
                a1->f0xc_32 = v3;
                v8 = (void *)v2 + 5272;
                v1 = v7;
                a1->f0x8_32 = *(uint32_u *)v8;
                return as_f64(v1);
            }
            v1 = 0x3f00000000000000;
        }
    }
L_b9:
    v9 = (struct s_1430609e0_32 *)a2->f0x18_64;
    if (v9 == NULL) {
        return as_f64(v1);
    }
    v10 = v9->f0xc_32;
    if (v10 == 0) {
        return as_f64(v1);
    }
    if (v10 == 5) {
        v11 = v9->f0x0_f32;
        v12 = (uint128_t)as_u32(v11) ^ u128(0x8000000080000000, 0x8000000080000000);
        v13 = f32_max_x86(as_f32((uint32_t)v12), v11);
        v1 = insert128(v12, as_u32(v13), 0, 32);
        if (1e-6f >= v13) {
            return as_f64(v1);
        }
    }
    if ((void *)v9 == a1) {
        return as_f64(v1);
    }
    v14 = v9->f0x0_64;
    a1->f0x0_64 = v14;
    a1->f0xc_32 = v10;
    v8 = (void *)v9 + 8;
    v1 = v14;
    a1->f0x8_32 = *(uint32_u *)v8;
    return as_f64(v1);
}
