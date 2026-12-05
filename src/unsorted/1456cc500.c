#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456cc500.h"

void sub_1456cc500(void *a1, void *a2, void *a3)
{
    int64_t v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v10, v11, v12, v14, v15, v16, v17, v18, v20, v22, v24, v25, v26,
        v27, v29, v30, v31, v32, v33;
    void *v9, *v13, *v19, *v21, *v23, *v28;

    v1 = (int64_t)((uint64_t)a3 - (uint64_t)a1) >> 3;
    if (v1 < 41) {
        v2 = *(uint64_u *)a2;
        v3 = *(uint64_u *)a1;
        if (v2 > v3) {
            *(uint64_u *)a2 = v3;
            *(uint64_u *)a1 = v2;
            v2 = *(uint64_u *)a2;
        }
        v4 = *(uint64_u *)a3;
        if (v4 > v2) {
            *(uint64_u *)a3 = v2;
            *(uint64_u *)a2 = v4;
            v5 = *(uint64_u *)a1;
            if (v4 > v5) {
                *(uint64_u *)a2 = v5;
                *(uint64_u *)a1 = v4;
            }
        }
    } else {
        v6 = v1 + 1;
        v7 = *(uint64_u *)a1;
        v8 = v6 & 0xfffffffffffffff8;
        v9 = a1 + v8;
        v10 = *(uint64_u *)v9;
        v11 = v6 >> 3;
        if (v10 > v7) {
            *(uint64_u *)v9 = v7;
            *(uint64_u *)a1 = v10;
            v10 = *(uint64_u *)v9;
        }
        v12 = v11 << 4;
        v13 = a1 + v12;
        v14 = *(uint64_u *)v13;
        if (v14 > v10) {
            *(uint64_u *)v13 = v10;
            *(uint64_u *)v9 = v14;
            v15 = *(uint64_u *)a1;
            if (v14 > v15) {
                *(uint64_u *)v9 = v15;
                *(uint64_u *)a1 = v14;
            }
        }
        v16 = *(uint64_u *)a2;
        v17 = -v11;
        v18 = *(uint64_u *)(a2 - v8);
        if (v16 > v18) {
            *(uint64_u *)a2 = v18;
            *(uint64_u *)(a2 + (v17 << 3)) = v16;
            v16 = *(uint64_u *)a2;
        }
        v19 = a2 + v8;
        v20 = *(uint64_u *)v19;
        if (v20 > v16) {
            *(uint64_u *)v19 = v16;
            *(uint64_u *)a2 = v20;
            v21 = a2 + (v17 << 3);
            v22 = *(uint64_u *)v21;
            if (v20 > v22) {
                *(uint64_u *)a2 = v22;
                *(uint64_u *)v21 = v20;
            }
        }
        v23 = a3 + (v17 << 3);
        v24 = *(uint64_u *)v23;
        v25 = -(v11 << 1);
        v26 = *(uint64_u *)(a3 - v12);
        if (v24 > v26) {
            *(uint64_u *)v23 = v26;
            *(uint64_u *)(a3 + (v25 << 3)) = v24;
            v24 = *(uint64_u *)v23;
        }
        v27 = *(uint64_u *)a3;
        if (v27 > v24) {
            *(uint64_u *)a3 = v24;
            *(uint64_u *)v23 = v27;
            v28 = a3 + (v25 << 3);
            v29 = *(uint64_u *)v28;
            if (v27 > v29) {
                *(uint64_u *)v23 = v29;
                *(uint64_u *)v28 = v27;
            }
        }
        v30 = *(uint64_u *)a2;
        v31 = *(uint64_u *)v9;
        if (v30 > v31) {
            *(uint64_u *)a2 = v31;
            *(uint64_u *)v9 = v30;
            v30 = *(uint64_u *)a2;
        }
        v32 = *(uint64_u *)v23;
        if (v32 > v30) {
            *(uint64_u *)v23 = v30;
            *(uint64_u *)a2 = v32;
            v33 = *(uint64_u *)v9;
            if (v32 > v33) {
                *(uint64_u *)a2 = v33;
                *(uint64_u *)v9 = v32;
            }
        }
    }
    return;
}
