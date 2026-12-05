#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1435ff7c0.h"
#include "unsorted/145eaa460.h"

void sub_1435ff7c0(void *a1, void *a2, void *a3, void *a4)
{
    int64_t v1, v2, v3, v4, v5, v7, v13;
    uint64_t v6, v12;
    void *v8, *v9, *v10, *v11, *v14, *v16, *v17;
    int32_t v15;

    *(uint32_u *)a3 = *(uint32_u *)a1;
    sub_145eaa460(a3 + 8, a1 + 8);
    v1 = (uint64_t)a2 - (uint64_t)a1;
    v2 = (v1 >> 5) - 1;
    v3 = v2 >> 1;
    if (v3 < 1) {
        v4 = 0;
    } else {
        v5 = 0;
        do {
            v6 = v5 << 1;
            v7 = v6 + 2;
            v4 = v6 + 1;
            if (*(int32_u *)(a1 + (v7 << 5)) >= *(int32_u *)(a1 + (v4 << 5))) {
                v4 = v7;
            }
            v8 = a1 + (v4 << 5);
            v9 = a1 + (v5 << 5);
            *(uint32_u *)v9 = *(uint32_u *)v8;
            sub_145eaa460(v9 + 8, v8 + 8);
            v5 = v4;
        } while (v5 < v3);
    }
    if (((uint8_t)v1 & 0x20) == 0 && v4 == v3) {
        v10 = a1 + (v3 << 5);
        v11 = a1 + (v2 << 5);
        *(uint32_u *)v10 = *(uint32_u *)v11;
        sub_145eaa460(v10 + 8, v11 + 8);
        v4 = v2;
    }
    if (v4 >= 1) {
        do {
            v12 = v4 - 1;
            v13 = v12 >> 1;
            v14 = a1 + (v13 << 5);
            v15 = *(uint32_u *)v14;
            if (v15 >= *(int32_u *)a4) {
                v16 = a1 + (v4 << 5);
                *(uint32_u *)v16 = *(uint32_u *)a4;
                sub_145eaa460(v16 + 8, a4 + 8); return;
            }
            v17 = a1 + (v4 << 5);
            *(uint32_u *)v17 = v15;
            sub_145eaa460(v17 + 8, v14 + 8);
            v4 = v13;
        } while (v12 > 1);
        v4 = 0;
    }
    v16 = a1 + (v4 << 5);
    *(uint32_u *)v16 = *(uint32_u *)a4;
    sub_145eaa460(v16 + 8, a4 + 8); return;
}
