#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456e5e40.h"

void sub_1456e5e40(void *a1, void *a2, void *a3)
{
    int64_t v1;
    float v2, v3, v4, v5, v6, v8, v12, v15, v16, v17, v19, v21, v23, v25, v27, v28, v30, v31, v32, v33,
        v34, v35;
    uint64_t v7, v9, v10, v13, v18, v26;
    void *v11, *v14, *v20, *v22, *v24, *v29;

    v1 = (int64_t)((uint64_t)a3 - (uint64_t)a1) >> 2;
    if (v1 < 41) {
        v2 = *(float_u *)a2;
        v3 = *(float_u *)a1;
        if (v3 > v2) {
            *(float_u *)a2 = v3;
            *(float_u *)a1 = v2;
            v4 = *(float_u *)a2;
        } else {
            v4 = v2;
        }
        v5 = *(float_u *)a3;
        if (v4 > v5) {
            *(float_u *)a3 = v4;
            *(float_u *)a2 = v5;
            v6 = *(float_u *)a1;
            if (v6 > v5) {
                *(float_u *)a2 = v6;
                *(float_u *)a1 = v5;
            }
        }
    } else {
        v7 = v1 + 1;
        v8 = *(float_u *)a1;
        v9 = v7 >> 3;
        v10 = v9 << 2;
        v11 = a1 + v10;
        v12 = *(float_u *)v11;
        if (v8 > v12) {
            *(float_u *)v11 = v8;
            *(float_u *)a1 = v12;
            v12 = *(float_u *)v11;
        }
        v13 = v7 & 0xfffffffffffffff8;
        v14 = a1 + v13;
        v15 = *(float_u *)v14;
        if (v12 > v15) {
            *(float_u *)v14 = v12;
            *(float_u *)v11 = v15;
            v16 = *(float_u *)a1;
            if (v16 > v15) {
                *(float_u *)v11 = v16;
                *(float_u *)a1 = v15;
            }
        }
        v17 = *(float_u *)a2;
        v18 = -v9;
        v19 = *(float_u *)(a2 - v10);
        if (v19 > v17) {
            *(float_u *)a2 = v19;
            *(float_u *)(a2 + (v18 << 2)) = v17;
            v17 = *(float_u *)a2;
        }
        v20 = a2 + v10;
        v21 = *(float_u *)v20;
        if (v17 > v21) {
            *(float_u *)v20 = v17;
            *(float_u *)a2 = v21;
            v22 = a2 + (v18 << 2);
            v23 = *(float_u *)v22;
            if (v23 > v21) {
                *(float_u *)a2 = v23;
                *(float_u *)v22 = v21;
            }
        }
        v24 = a3 + (v18 << 2);
        v25 = *(float_u *)v24;
        v26 = -(v9 << 1);
        v27 = *(float_u *)(a3 - v13);
        if (v27 > v25) {
            *(float_u *)v24 = v27;
            *(float_u *)(a3 + (v26 << 2)) = v25;
            v25 = *(float_u *)v24;
        }
        v28 = *(float_u *)a3;
        if (v25 > v28) {
            *(float_u *)a3 = v25;
            *(float_u *)v24 = v28;
            v29 = a3 + (v26 << 2);
            v30 = *(float_u *)v29;
            if (v30 > v28) {
                *(float_u *)v24 = v30;
                *(float_u *)v29 = v28;
            }
        }
        v31 = *(float_u *)a2;
        v32 = *(float_u *)v11;
        if (!(v32 > v31)) {
            v33 = v31;
        } else {
            *(float_u *)a2 = v32;
            *(float_u *)v11 = v31;
            v33 = *(float_u *)a2;
        }
        v34 = *(float_u *)v24;
        if (v33 > v34) {
            *(float_u *)v24 = v33;
            *(float_u *)a2 = v34;
            v35 = *(float_u *)v11;
            if (v35 > v34) {
                *(float_u *)a2 = v35;
                *(float_u *)v11 = v34;
                return;
            }
        }
    }
    return;
}
