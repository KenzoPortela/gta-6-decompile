#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145abea90.h"

void sub_145abea90(void *a1, void *a2, void *a3)
{
    int64_t v1;
    uint64_t v2, v3, v4, v6, v7, v8, v10, v11, v12, v13, v14, v16, v18, v20, v21, v22, v23, v25, v26,
        v27, v28, v29, v30, v31, v32, v33;
    void *v5, *v9, *v15, *v17, *v19, *v24;

    v1 = (int64_t)((uint64_t)a3 - (uint64_t)a1) >> 3;
    if (v1 > 40) {
        v2 = v1 + 1;
        v3 = *(uint64_u *)a1;
        v4 = v2 & 0xfffffffffffffff8;
        v5 = a1 + v4;
        v6 = *(uint64_u *)v5;
        v7 = v2 >> 3;
        if (v6 < v3) {
            *(uint64_u *)v5 = v3;
            *(uint64_u *)a1 = v6;
            v6 = *(uint64_u *)v5;
        }
        v8 = v7 << 4;
        v9 = a1 + v8;
        v10 = *(uint64_u *)v9;
        if (v10 < v6) {
            *(uint64_u *)v9 = v6;
            *(uint64_u *)v5 = v10;
            v11 = *(uint64_u *)a1;
            if (v10 < v11) {
                *(uint64_u *)v5 = v11;
                *(uint64_u *)a1 = v10;
            }
        }
        v12 = *(uint64_u *)a2;
        v13 = -v7;
        v14 = *(uint64_u *)(a2 - v4);
        if (v12 < v14) {
            *(uint64_u *)a2 = v14;
            *(uint64_u *)(a2 + (v13 << 3)) = v12;
            v12 = *(uint64_u *)a2;
        }
        v15 = a2 + v4;
        v16 = *(uint64_u *)v15;
        if (v16 < v12) {
            *(uint64_u *)v15 = v12;
            *(uint64_u *)a2 = v16;
            v17 = a2 + (v13 << 3);
            v18 = *(uint64_u *)v17;
            if (v16 < v18) {
                *(uint64_u *)a2 = v18;
                *(uint64_u *)v17 = v16;
            }
        }
        v19 = a3 + (v13 << 3);
        v20 = *(uint64_u *)v19;
        v21 = -(v7 << 1);
        v22 = *(uint64_u *)(a3 - v8);
        if (v20 < v22) {
            *(uint64_u *)v19 = v22;
            *(uint64_u *)(a3 + (v21 << 3)) = v20;
            v20 = *(uint64_u *)v19;
        }
        v23 = *(uint64_u *)a3;
        if (v23 < v20) {
            *(uint64_u *)a3 = v20;
            *(uint64_u *)v19 = v23;
            v24 = a3 + (v21 << 3);
            v25 = *(uint64_u *)v24;
            if (v23 < v25) {
                *(uint64_u *)v19 = v25;
                *(uint64_u *)v24 = v23;
            }
        }
        v26 = *(uint64_u *)a2;
        v27 = *(uint64_u *)v5;
        if (v26 < v27) {
            *(uint64_u *)a2 = v27;
            *(uint64_u *)v5 = v26;
            v26 = *(uint64_u *)a2;
        }
        v28 = *(uint64_u *)v19;
        if (v28 < v26) {
            *(uint64_u *)v19 = v26;
            *(uint64_u *)a2 = v28;
            v29 = *(uint64_u *)v5;
            if (v28 < v29) {
                *(uint64_u *)a2 = v29;
                *(uint64_u *)v5 = v28;
            }
        }
    } else {
        v30 = *(uint64_u *)a2;
        v31 = *(uint64_u *)a1;
        if (v30 < v31) {
            *(uint64_u *)a2 = v31;
            *(uint64_u *)a1 = v30;
            v30 = *(uint64_u *)a2;
        }
        v32 = *(uint64_u *)a3;
        if (v32 < v30) {
            *(uint64_u *)a3 = v30;
            *(uint64_u *)a2 = v32;
            v33 = *(uint64_u *)a1;
            if (v32 < v33) {
                *(uint64_u *)a2 = v33;
                *(uint64_u *)a1 = v32;
            }
        }
    }
    return;
}
