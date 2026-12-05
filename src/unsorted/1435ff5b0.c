#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1435ff5b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145eaa460.h"

void sub_1435ff5b0(void *a1, void *a2)
{
    uint64_t v1, v3, v7, v12, v18, v19, v30;
    int64_t v2, v5, v16, v17, v25;
    void *v4, *v6, *v8, *v9, *v11, *v14, *v20, *v21, *v22, *v23, *v24, *v26, *v28, *v29;
    uint32_t v10;
    int32_t v13, v27;
    uint8_t v15;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    v2 = (int64_t)v1 >> 6;
    if (v2 < 1) {
        return;
    }
    v3 = (v1 >> 5) - 1;
    v4 = a1 + (v3 << 5);
    v5 = v3 >> 1;
    v6 = a1 + (v5 << 5);
    for (;;) {
        v7 = v2 - 1;
        v8 = a1 + (v7 << 5);
        v9 = v8 + 24;
        v10 = *(uint64_u *)v9;
        v11 = v8 + 16;
        v12 = *(uint64_u *)v11;
        v13 = *(uint32_u *)v8;
        v14 = v8 + 8;
        v15 = *(uint8_t *)v14;
        *(uint64_u *)v11 = 0;
        *(uint32_u *)v9 = 0;
        *(uint8_t *)v14 = 1;
        if (v2 > v5) {
            v16 = v7;
        } else {
            v17 = v7;
            do {
                v18 = v17 << 1;
                v19 = v18 + 2;
                v16 = v18 + 1;
                if (*(int32_u *)(a1 + (v19 << 5)) >= *(int32_u *)(a1 + (v16 << 5))) {
                    v16 = v19;
                }
                v20 = a1 + (v16 << 5);
                v21 = a1 + (v17 << 5);
                *(uint32_u *)v21 = *(uint32_u *)v20;
                v22 = v20 + 8;
                *(uint8_t *)(v21 + 8) = *(uint8_t *)v22;
                v23 = v20 + 16;
                *(uint64_u *)(v21 + 16) = *(uint64_u *)v23;
                v24 = v20 + 24;
                *(uint32_u *)(v21 + 24) = *(uint32_u *)v24;
                *(uint64_u *)v23 = 0;
                *(uint32_u *)v24 = 0;
                *(uint8_t *)v22 = 1;
                v17 = v16;
            } while (v17 < v5);
        }
        if (((uint8_t)v1 & 0x20) == 0 && v16 == v5) {
            *(uint32_u *)v6 = *(uint32_u *)v4;
            sub_145eaa460(v6 + 8, v4 + 8);
            v16 = v3;
        }
        if (v16 >= v2) {
            for (;;) {
                v25 = (v16 - 1) >> 1;
                v26 = a1 + (v25 << 5);
                v27 = *(uint32_u *)v26;
                if (v27 >= v13) break;
                v28 = a1 + (v16 << 5);
                *(uint32_u *)v28 = v27;
                sub_145eaa460(v28 + 8, v26 + 8);
                if (v25 < v2) {
                    v16 = v25;
                    goto L_b11;
                }
                v16 = v25;
            }
        }
    L_b11:
        v29 = a1 + (v16 << 5);
        *(uint32_u *)v29 = v13;
        *(uint8_t *)(v29 + 8) = v15;
        if (*(uint16_u *)(v29 + 26) == 0) goto continue_b14;
        v30 = *(uint64_u *)(v29 + 16);
        if (v30 != 0) {
            sub_144d9c130(v30);
        }
    continue_b14:
        *(uint64_u *)(v29 + 16) = v12;
        *(uint32_u *)(v29 + 24) = v10;
        if (v2 > 1) {
            v2 = v7;
        } else {
            break;
        }
    }
    return;
}
