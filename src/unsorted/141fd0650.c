#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fd0650.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140a9a730.h"
#include "unsorted/140b1c870.h"
#include "unsorted/140c79e00.h"
#include "unsorted/1412f7f30.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144dc06d0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e3f120.h"
#include "unsorted/144edb0d0.h"
#include "unsorted/144f39a00.h"
#include "unsorted/144f3aef0.h"
#include "unsorted/1450e52e0.h"

void sub_141fd0650(struct s_141fd0650_0 *a1)
{
    uint32_t v1, v6, v8, v11, v14, v16, v17, v19, v20, v23, v25, v27, v28, v29, v30, v31, v32, v34, v36;
    struct s_141fd0650_33 *v2;
    float v3;
    struct s_141fd0650_34 *v4;
    struct s_141fd0650_35 *v5;
    uint64_t v7, v9, v10, v12, v13, v15, v18, v24, v26, v33, v35;
    uint8_t v21;
    bool v22;

    if ((a1->f0x8_8 & 4) != 0) {
        return;
    }
    v1 = *(uint32_u *)(a1->f0x0_64 + 156);
    if ((uint8_t)sub_144e238f0(v1) != 0) {
        return;
    }
    v2 = (struct s_141fd0650_33 *)sub_140c7a060(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x168_f32;
    if (0.0f > v3) {
        return;
    }
    v4 = (struct s_141fd0650_34 *)sub_144f3a1d0(v1);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_141fd0650_35 *)sub_144edb7b0(v1);
    if (v5 == NULL) {
        return;
    }
    v6 = v5->f0x1ce4_32;
    v7 = sub_144f3aef0(v1);
    if (v7 != 0) {
        v8 = *(uint32_u *)&g_14abbef40;
        v9 = sub_1450e52e0(v7 + 16, 46);
        if (v3 * 1000.0f >= (float)(int64_t)(uint64_t)(uint32_t)sub_144dc06d0((uint32_t)v9, v8)) {
            return;
        }
    }
    v10 = sub_140a9a810(v4->f0x15a0_64) + 224;
    if (v5->f0x1d24_32 >= *(uint32_u *)v10) {
        return;
    }
    sub_140004b40(&g_148766910);
    v11 = v6 & 0x3fffff;
    if (v11 > 1) {
        sub_144d9dab0(&g_148766910);
    } else {
        v12 = (uint64_t)v11 * 24;
        v13 = v12 + (uint64_t)g_148765994;
        v14 = *(uint32_u *)v13;
        if (v14 == 0) {
            sub_144d9dab0(&g_148766910);
        } else if (v14 == -1 || v14 > *(uint32_u *)&g_14abbef40) {
            v15 = v12 + (uint64_t)g_148765990;
            v16 = *(uint32_u *)v15;
            sub_144d9dab0(&g_148766910);
            if (v16 == v6) {
                if (v6 == 0 || *(uint32_u *)v15 != v6) {
                    return;
                }
                v17 = *(uint32_u *)v10;
                sub_140004b40(&g_148766910);
                *(uint32_u *)v13 = v17 + *(uint32_u *)&g_14abbef40;
                sub_144d9dab0(&g_148766910); return;
            }
        } else {
            *(uint32_u *)v13 = 0;
            *(uint64_u *)(g_148765988 + v12) = 0;
            sub_144d9dab0(&g_148766910);
        }
    }
    v18 = a1->f0x0_64;
    sub_140004b40(&g_148766910);
    v19 = *(uint32_u *)&g_14abbef40;
    v20 = *(uint32_u *)g_148765994;
    if (v19 == 0) {
        v21 = v20 == 0;
        v22 = v20 != 0;
        v23 = (*(uint64_u *)g_148765988 == v18) & v22;
        if (*(uint32_u *)&g_1487659ac != 0) {
            v23 = v23 + (*(uint64_u *)&g_1487659a0 == v18);
            v24 = 0;
            v25 = 0;
            goto L_b33;
        }
        if (!v22) {
            v24 = 0;
            v25 = 0;
            goto L_b33;
        }
        v26 = v20;
    } else {
        v21 = 1;
        if (v20 != 0) {
            if (v20 == -1 || v20 > v19) {
                v21 = 0;
                v26 = v20;
                v23 = *(uint64_u *)g_148765988 == v18;
            } else {
                *(uint32_u *)g_148765994 = 0;
                *(uint64_u *)g_148765988 = 0;
                v26 = 0;
                v23 = 0;
            }
        } else {
            v26 = v20;
            v23 = v20;
        }
        v27 = *(uint32_u *)&g_1487659ac;
        if (v27 != 0) {
            if (v27 == -1) {
                v23 = v23 + (*(uint64_u *)&g_1487659a0 == v18);
                v24 = 0;
                v25 = 0;
                goto L_b33;
            }
            if (v27 > v19) {
                v23 = v23 + (*(uint64_u *)&g_1487659a0 == v18);
                v24 = 0;
                v25 = 0;
                goto L_b33;
            }
            *(uint32_u *)&g_1487659ac = 0;
            *(uint64_u *)&g_1487659a0 = 0;
        }
        if (v21 != 0) {
            v24 = 0;
            v25 = 0;
            goto L_b33;
        }
    }
    v24 = sub_144e3f250(0, v26);
    v21 = 1;
    v25 = 1;
L_b33:
    if (v23 != 0) {
        v28 = 0;
    } else {
        v29 = *(uint32_u *)&g_1487659b8;
        v30 = v21 != 0 ? v25 : (uint32_t)(uint8_t)v24;
        v31 = v29 + 1 + (v29 == -1);
        *(uint32_u *)&g_1487659b8 = v31;
        v32 = (v31 << 22) | v30;
        v33 = (uint64_t)v30 * 24;
        *(uint32_u *)(g_148765994 + v33) = 0xffffffff;
        *(uint64_u *)(g_148765988 + v33) = v18;
        *(uint32_u *)(g_148765990 + v33) = v32;
        v28 = v32;
    }
    sub_144d9dab0(&g_148766910);
    v5->f0x1ce4_32 = v28;
    v34 = v28 & 0x3fffff;
    if (v34 <= 1 && v28 != 0) {
        v35 = (uint64_t)v34 * 24;
        if (*(uint32_u *)(g_148765990 + v35) == v28) {
            v36 = *(uint32_u *)v10;
            sub_140004b40(&g_148766910);
            *(uint32_u *)(g_148765994 + v35) = v36 + *(uint32_u *)&g_14abbef40;
            sub_144d9dab0(&g_148766910); return;
        }
    }
    return;
}
