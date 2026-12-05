#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412ce920.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140031d50.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1400b4580.h"
#include "unsorted/1401dda30.h"
#include "unsorted/1409536b0.h"
#include "unsorted/141986d40.h"
#include "unsorted/142608700.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1454868d0.h"
#include "unsorted/14553a880.h"

void sub_1412ce920(struct s_1412ce920_0 *a1, uint64_t a2)
{
    uint8_t v1, v11, v29, v32;
    struct s_1412ce920_32 *v2;
    uint64_t v3, v5, v13, v25, v26, v27, v28, v30, v36, v39;
    struct s_1412ce920_33 *v4;
    uint32_t v6, v7, v14, v17, v18, v21, v22, v23, v24, v34, v37, v38;
    struct s_1412ce920_34 *v8;
    struct s_1412ce920_35 *v9;
    uint16_t v10;
    struct s_1412ce920_36 *v12;
    void *v15, *v19;
    uint128_t v16, v20;
    struct s_1412ce920_41 *v31;
    struct s_1412ce920_42 *v33;
    struct s_1412ce920_43 *v35;
    uint8_t local_78[48];

    sub_140004b40(&g_147663cc0);
    if (a1 == NULL) {
        sub_144d9dab0(&g_147663cc0);
        return;
    }
    v1 = a1->f0x30_8;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
    v3 = (((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    if (v3 == 0x1ffff) {
        sub_144d9dab0(&g_147663cc0);
        return;
    }
    v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((uint32_t)v1 & 0x1f) << 3));
    if (v4 == NULL) {
        sub_144d9dab0(&g_147663cc0);
        return;
    }
    v5 = v3 << 2;
    v6 = *(uint32_u *)(v4->f0x28_64 + v5);
    if (((*(uint32_u *)(v2->f0x28_64 + v5) ^ v6) & 0x7fe0000) != 0) {
        sub_144d9dab0(&g_147663cc0);
        return;
    }
    v7 = v4->f0x30_32;
    if ((v6 & v7) != v7 || v4->f0x0_64 == 0) {
        sub_144d9dab0(&g_147663cc0);
        return;
    }
    if ((uint8_t)sub_1409538b0(a1) == 0) {
        sub_144d9dab0(&g_147663cc0);
        return;
    }
    if ((uint8_t)sub_1401de5e0(a1, 0) != 0) {
        sub_144d9dab0(&g_147663cc0);
        return;
    }
    v8 = (struct s_1412ce920_34 *)sub_140953850(a1);
    if (v8 == NULL || v8->f0x30_8 == 2) {
        sub_144d9dab0(&g_147663cc0);
        return;
    }
    v9 = (struct s_1412ce920_35 *)sub_1454868d0(v8, 0);
    if (v9 == NULL) {
        sub_144d9dab0(&g_147663cc0);
        return;
    }
    if ((v9->f0x6e_8 & 8) != 0) {
        sub_144d9dab0(&g_147663cc0);
        return;
    }
    v10 = v9->f0x78_16;
    v11 = v9->f0x71_8;
    if ((uint8_t)sub_141986d40(v9->f0x0_64) != 0) {
        v12 = (struct s_1412ce920_36 *)a1->f0x20_64;
        if (v12 == NULL) {
            v13 = 0;
        } else {
            v13 = v12->f0x60_64;
        }
        v14 = *(uint32_u *)&g_147663bf8;
        if (v14 == 0) {
            sub_144d9dab0(&g_147663cc0);
            return;
        }
        v15 = *(ptr_u *)&g_147663c00;
        v16 = (uint8_t)v13 & 0x7f;
        v17 = (uint32_t)v13 >> 7;
        for (;;) {
            v18 = v17 & (v14 - 1);
            v19 = v15 + (uint64_t)v18 * 144;
            v20 = *(uint128_t *)v19;
            v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v21 != 0) {
                v22 = (uint16_t)v21;
                do {
                    v23 = ctz32(v22);
                    if (*(uint64_u *)(v19 + ((uint64_t)v23 << 3) + 16) == v13) {
                        if ((v23 | (v18 << 4)) != -1) goto break_b25;
                        sub_144d9dab0(&g_147663cc0);
                        return;
                    }
                    v24 = (v22 - 1) & v22;
                    v22 = v24;
                } while (v22 != 0);
            }
            if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) {
                sub_144d9dab0(&g_147663cc0);
                return;
            }
            v17 = v18 + 1;
        }
    }
break_b25:
    v25 = sub_1454868d0(v8, 0) + 110;
    *(uint8_t *)v25 = *(uint8_t *)v25 | 1;
    v26 = sub_1454868d0(v8, 1) + 110;
    *(uint8_t *)v26 = *(uint8_t *)v26 | 1;
    v27 = sub_1454868d0(v8, 2) + 110;
    *(uint8_t *)v27 = *(uint8_t *)v27 | 1;
    v28 = sub_1454868d0(v8, 3) + 110;
    *(uint8_t *)v28 = *(uint8_t *)v28 | 1;
    *(uint64_u *)local_78 = 0;
    *(uint64_u *)&local_78[16] = 0;
    *(uint64_u *)&local_78[40] = 0xffff000000000000;
    if (v9->f0x6c_8 != 1) {
        v29 = 0;
    } else {
        v30 = sub_141986d40(v9->f0x0_64);
        v29 = (uint8_t)v30 ^ 1;
    }
    *(uint8_t *)&local_78[40] = v29;
    *(uint128_u *)&local_78[24] = *(uint128_u *)((void *)v9 + 40);
    *(uint32_u *)&local_78[8] = 0;
    *(uint8_t *)&local_78[44] = (v9->f0x6e_8 >> 6) & 1;
    if ((uint8_t)sub_14260c9c0(a1, local_78, 1, 0, v10, a2, v11) == 0 || a1->f0x30_8 != 10) {
        sub_144d9dab0(&g_147663cc0);
        return;
    }
    v31 = (struct s_1412ce920_41 *)sub_14553a880(v8->f0x9c_32, 1);
    if (v31 == NULL) {
        sub_144d9dab0(&g_147663cc0);
        return;
    }
    v32 = v31->f0x30_8;
    v33 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v32 << 3));
    v34 = (uint32_t)(((uint64_t)v31 - v33->f0x0_64) / v33->f0x8_32) & 0x1ffff;
    if (v34 == 0x1ffff) {
        sub_144d9dab0(&g_147663cc0);
        return;
    }
    v35 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((uint32_t)v32 & 0x1f) << 3));
    if (v35 == NULL) {
        sub_144d9dab0(&g_147663cc0);
        return;
    }
    v36 = (uint64_t)v34 << 2;
    v37 = *(uint32_u *)(v35->f0x28_64 + v36);
    if (((*(uint32_u *)(v33->f0x28_64 + v36) ^ v37) & 0x7fe0000) == 0 && (v38 = v35->f0x30_32, (v37 & v38) == v38)) {
        v39 = v35->f0x0_64;
        if (v39 != 0) {
            sub_14260e570(v39 + v34 * v35->f0x8_32, local_78, 1, v10, v11, a2);
        }
    }
    sub_144d9dab0(&g_147663cc0);
    return;
}
