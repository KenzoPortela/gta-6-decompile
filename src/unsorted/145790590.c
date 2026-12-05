#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145790590.h"
#include "unsorted/141612300.h"

uint64_t sub_145790590(void *a1, void *a2, void *a3)
{
    int64_t v1;
    uint64_t v2, v3, v6, v7, v8, v9, v10, v13, v14, v15, v20, v22, v23, v27, v28;
    struct s_1416125f0_0 *v4, *v18, *v25, *v29;
    void *v5, *v11, *v16, *v17, *v19, *v21, *v24, *v26;
    struct s_1416125f0_0 *v12;

    v1 = (int64_t)((uint64_t)a3 - (uint64_t)a1) >> 3;
    if (v1 < 41) {
        if ((uint8_t)sub_1416125f0(*(uint64_u *)a2, *(uint64_u *)a1) != 0) {
            v2 = *(uint64_u *)a2;
            *(uint64_u *)a2 = *(uint64_u *)a1;
            *(uint64_u *)a1 = v2;
        }
        v3 = sub_1416125f0(*(uint64_u *)a3, *(uint64_u *)a2);
        if ((uint8_t)v3 == 0) {
            return v3;
        }
        v4 = *(ptr_u *)a3;
        *(uint64_u *)a3 = *(uint64_u *)a2;
        *(ptr_u *)a2 = v4;
        v3 = sub_1416125f0(v4, *(uint64_u *)a1);
        v5 = a1;
    } else {
        v6 = v1 + 1;
        v7 = v6 & 0xfffffffffffffff8;
        v5 = a1 + v7;
        v8 = v6 >> 3;
        if ((uint8_t)sub_1416125f0(*(uint64_u *)v5, *(uint64_u *)a1) != 0) {
            v9 = *(uint64_u *)v5;
            *(uint64_u *)v5 = *(uint64_u *)a1;
            *(uint64_u *)a1 = v9;
        }
        v10 = v8 << 4;
        v11 = a1 + v10;
        if ((uint8_t)sub_1416125f0(*(uint64_u *)v11, *(uint64_u *)v5) != 0) {
            v12 = *(ptr_u *)v11;
            *(uint64_u *)v11 = *(uint64_u *)v5;
            *(ptr_u *)v5 = v12;
            if ((uint8_t)sub_1416125f0(v12, *(uint64_u *)a1) != 0) {
                v13 = *(uint64_u *)v5;
                *(uint64_u *)v5 = *(uint64_u *)a1;
                *(uint64_u *)a1 = v13;
            }
        }
        v14 = -v8;
        if ((uint8_t)sub_1416125f0(*(uint64_u *)a2, *(uint64_u *)(a2 - v7)) != 0) {
            v15 = *(uint64_u *)a2;
            v16 = a2 + (v14 << 3);
            *(uint64_u *)a2 = *(uint64_u *)v16;
            *(uint64_u *)v16 = v15;
        }
        v17 = a2 + v7;
        if ((uint8_t)sub_1416125f0(*(uint64_u *)v17, *(uint64_u *)a2) != 0) {
            v18 = *(ptr_u *)v17;
            *(uint64_u *)v17 = *(uint64_u *)a2;
            *(ptr_u *)a2 = v18;
            v19 = a2 + (v14 << 3);
            if ((uint8_t)sub_1416125f0(v18, *(uint64_u *)v19) != 0) {
                v20 = *(uint64_u *)a2;
                *(uint64_u *)a2 = *(uint64_u *)v19;
                *(uint64_u *)v19 = v20;
            }
        }
        v21 = a3 + (v14 << 3);
        v22 = -(v8 << 1);
        if ((uint8_t)sub_1416125f0(*(uint64_u *)v21, *(uint64_u *)(a3 - v10)) != 0) {
            v23 = *(uint64_u *)v21;
            v24 = a3 + (v22 << 3);
            *(uint64_u *)v21 = *(uint64_u *)v24;
            *(uint64_u *)v24 = v23;
        }
        if ((uint8_t)sub_1416125f0(*(uint64_u *)a3, *(uint64_u *)v21) != 0) {
            v25 = *(ptr_u *)a3;
            *(uint64_u *)a3 = *(uint64_u *)v21;
            *(ptr_u *)v21 = v25;
            v26 = a3 + (v22 << 3);
            if ((uint8_t)sub_1416125f0(v25, *(uint64_u *)v26) != 0) {
                v27 = *(uint64_u *)v21;
                *(uint64_u *)v21 = *(uint64_u *)v26;
                *(uint64_u *)v26 = v27;
            }
        }
        if ((uint8_t)sub_1416125f0(*(uint64_u *)a2, *(uint64_u *)v5) != 0) {
            v28 = *(uint64_u *)a2;
            *(uint64_u *)a2 = *(uint64_u *)v5;
            *(uint64_u *)v5 = v28;
        }
        v3 = sub_1416125f0(*(uint64_u *)v21, *(uint64_u *)a2);
        if ((uint8_t)v3 == 0) {
            return v3;
        }
        v29 = *(ptr_u *)v21;
        *(uint64_u *)v21 = *(uint64_u *)a2;
        *(ptr_u *)a2 = v29;
        v3 = sub_1416125f0(v29, *(uint64_u *)v5);
    }
    if ((uint8_t)v3 == 0) {
        return v3;
    }
    v3 = *(uint64_u *)a2;
    *(uint64_u *)a2 = *(uint64_u *)v5;
    *(uint64_u *)v5 = v3;
    return v3;
}
