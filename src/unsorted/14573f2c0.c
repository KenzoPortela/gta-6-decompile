#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14573f2c0.h"

void sub_14573f2c0(void *a1, void *a2, void *a3)
{
    int64_t v1;
    uint64_t v2, v3, v4, v6, v7, v13, v18, v23, v27;
    void *v5, *v11, *v12, *v17, *v19;
    uint128_t v8, v9, v10, v14, v15, v16, v20, v21, v22, v24, v25, v26, v28, v29, v30;

    v1 = (int64_t)((uint64_t)a3 - (uint64_t)a1) >> 4;
    if (v1 > 40) {
        v2 = (uint64_t)(v1 + 1) >> 3;
        v3 = v2 << 4;
        v4 = v2 << 5;
        v5 = a1 + v3;
        v6 = *(uint64_u *)v5;
        v7 = v4 + (uint64_t)a1;
        if (v6 < *(uint64_u *)a1) {
            v8 = *(uint128_u *)v5;
            *(uint128_u *)v5 = *(uint128_u *)a1;
            *(uint128_u *)a1 = v8;
            v6 = *(uint64_u *)v5;
        }
        if (*(uint64_u *)v7 < v6) {
            v9 = *(uint128_u *)v7;
            *(uint128_u *)v7 = *(uint128_u *)v5;
            *(uint128_u *)v5 = v9;
            if (*(uint64_u *)v5 < *(uint64_u *)a1) {
                v10 = *(uint128_u *)v5;
                *(uint128_u *)v5 = *(uint128_u *)a1;
                *(uint128_u *)a1 = v10;
            }
        }
        v11 = a2 + v3;
        v12 = a2 - v3;
        v13 = *(uint64_u *)a2;
        if (v13 < *(uint64_u *)v12) {
            v14 = *(uint128_u *)a2;
            *(uint128_u *)a2 = *(uint128_u *)v12;
            *(uint128_u *)v12 = v14;
            v13 = *(uint64_u *)a2;
        }
        if (*(uint64_u *)v11 < v13) {
            v15 = *(uint128_u *)v11;
            *(uint128_u *)v11 = *(uint128_u *)a2;
            *(uint128_u *)a2 = v15;
            if (*(uint64_u *)a2 < *(uint64_u *)v12) {
                v16 = *(uint128_u *)a2;
                *(uint128_u *)a2 = *(uint128_u *)v12;
                *(uint128_u *)v12 = v16;
            }
        }
        v17 = a3 + (-v2 << 4);
        v18 = *(uint64_u *)v17;
        v19 = a3 - v4;
        if (v18 < *(uint64_u *)v19) {
            v20 = *(uint128_u *)v17;
            *(uint128_u *)v17 = *(uint128_u *)v19;
            *(uint128_u *)v19 = v20;
            v18 = *(uint64_u *)v17;
        }
        if (*(uint64_u *)a3 < v18) {
            v21 = *(uint128_u *)a3;
            *(uint128_u *)a3 = *(uint128_u *)v17;
            *(uint128_u *)v17 = v21;
            if (*(uint64_u *)v17 < *(uint64_u *)v19) {
                v22 = *(uint128_u *)v17;
                *(uint128_u *)v17 = *(uint128_u *)v19;
                *(uint128_u *)v19 = v22;
            }
        }
        v23 = *(uint64_u *)a2;
        if (v23 < *(uint64_u *)v5) {
            v24 = *(uint128_u *)a2;
            *(uint128_u *)a2 = *(uint128_u *)v5;
            *(uint128_u *)v5 = v24;
            v23 = *(uint64_u *)a2;
        }
        if (*(uint64_u *)v17 < v23) {
            v25 = *(uint128_u *)v17;
            *(uint128_u *)v17 = *(uint128_u *)a2;
            *(uint128_u *)a2 = v25;
            if (*(uint64_u *)a2 < *(uint64_u *)v5) {
                v26 = *(uint128_u *)a2;
                *(uint128_u *)a2 = *(uint128_u *)v5;
                *(uint128_u *)v5 = v26;
            }
        }
    } else {
        v27 = *(uint64_u *)a2;
        if (v27 < *(uint64_u *)a1) {
            v28 = *(uint128_u *)a2;
            *(uint128_u *)a2 = *(uint128_u *)a1;
            *(uint128_u *)a1 = v28;
            v27 = *(uint64_u *)a2;
        }
        if (*(uint64_u *)a3 < v27) {
            v29 = *(uint128_u *)a3;
            *(uint128_u *)a3 = *(uint128_u *)a2;
            *(uint128_u *)a2 = v29;
            if (*(uint64_u *)a2 < *(uint64_u *)a1) {
                v30 = *(uint128_u *)a2;
                *(uint128_u *)a2 = *(uint128_u *)a1;
                *(uint128_u *)a1 = v30;
            }
        }
    }
    return;
}
