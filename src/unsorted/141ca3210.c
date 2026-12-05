#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ca3210.h"
#include "unsorted/140001000.h"
#include "unsorted/1400525e0.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/1430c0ff0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/1450718b0.h"
#include "unsorted/1459d35f0.h"

void sub_141ca3210(struct s_141ca3210_0 *a1, struct s_141ca3210_1 *a2)
{
    struct s_141ca3210_32 *v1;
    uint64_t v2, v4, v12, v14;
    uint32_t v3, v8, v10, v11, v15;
    void *v5, *v6, *v7, *v9, *v16;
    float v13;
    uint128_t v17;
    struct s_141ca3210_33 *v18;
    uint32_t local_4c;

    v1 = (struct s_141ca3210_32 *)a2->f0x8_64;
    sub_1403c60d0(&local_4c, v1, 0xc2980742);
    v2 = sub_1403c67d0(v1, 0x7c8df5e0);
    v3 = local_4c;
    if (v3 != 0) {
        v4 = (uint32_t)(uint8_t)v2 << 5;
        v5 = (void *)a1 + v4;
        v6 = v5 + 2792;
        v7 = v5 + 2796;
        v8 = *(uint32_u *)v7;
        if (v8 == *(uint32_u *)v6) {
            v9 = v5 + 2808;
            memmove(v5 + 2800, v9, v6 + ((uint64_t)v8 << 3) + 8 - (uint64_t)v9);
            v10 = v8 - 1;
            *(uint32_u *)v7 = v10;
            v1 = (struct s_141ca3210_32 *)a2->f0x8_64;
            v11 = v10;
        } else {
            v11 = v8;
        }
        v12 = (uint64_t)v11 << 3;
        v13 = f32_min_x86(f32_max_x86(as_f32(a2->f0x1c_32 & 0x7fffffff) * (v1->f0x4c_f32 - a2->f0x18_f32), 0.0f), *(float_u *)&g_14a4a0148);
        if (v11 != 0) {
            v14 = 0;
            do {
                if (*(uint32_u *)((void *)a1 + (v4 + 2792) + 8 + v14) == v3) goto L_b7;
                v14 = v14 + 8;
            } while (v12 != v14);
        }
        v15 = (uint32_t)f32_to_i64_trunc(v13 * 1000.0f) + *(uint32_u *)&g_14abbef40;
        *(uint32_u *)v7 = v11 + 1;
        v16 = v6 + v12;
        *(uint32_u *)(v16 + 8) = v3;
        *(uint32_u *)(v16 + 12) = v15;
        v1 = (struct s_141ca3210_32 *)a2->f0x8_64;
    }
L_b7:
    ((void (*)(FD_ANYARGS))sub_1459d35f0)(v1, 0x8e0cfffb,   &v17);
    if (!(as_f32((uint32_t)v17) > 0.0f)) {
        return;
    }
    v18 = (struct s_141ca3210_33 *)sub_1430c1400(a1);
    if (v18 == NULL) {
        return;
    }
    if (sub_1450718b0(v18, 1) != 0) {
        if ((*(uint8_t *)(a1->f0x950_64 + 181) & 4) != 0) {
            if ((*(uint8_t *)(sub_144fa1860(v18->f0x9c_32) + 3655) & 8) != 0) {
                return;
            }
        }
        a1->f0x998_32 = v17;
        a1->f0xb9a_8 = a1->f0xb9a_8 | 0x40;
    }
    return;
}
