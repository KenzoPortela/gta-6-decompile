#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1425cbd20.h"
#include "unsorted/140c4eb90.h"
#include "unsorted/140d885d0.h"
#include "unsorted/144d9a260.h"

uint64_t sub_1425cbd20(void *a1, void *a2, struct s_1425cbd20_2 *a3, void *a4)
{
    uint64_t v1, v2, v7, v12, v18, v19, v25, v30;
    int64_t v3, v4, v5, v6, v8, v20;
    void *v9, *v10, *v11, *v13, *v14, *v15, *v16, *v17, *v21, *v23, *v24, *v26, *v27, *v28, *v29;
    uint32_t v22;
    uint64_t local_48;

    a3->f0x0_32 = *(uint32_u *)a1;
    if (a1 != a3) {
        a3->f0xc_32 = 0;
        v1 = a3->f0x10_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
        a3->f0x10_64 = 0;
        a3->f0x8_32 = 0;
        sub_140c4eb90((void *)a3 + 8, a1 + 8);
    }
    v2 = ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 3) * -6148914691236517205;
    v3 = v2 - 1;
    local_48 = v3;
    v4 = v3 >> 1;
    if (v4 < 1) {
        v5 = 0;
    } else {
        v6 = 0;
        do {
            v7 = v6 << 1;
            v8 = v7 + 2;
            v5 = v7 + 1;
            if (*(uint32_u *)(a1 + v8 * 24) >= *(uint32_u *)(a1 + v5 * 24)) {
                v5 = v8;
            }
            v9 = a1 + v5 * 24;
            v10 = a1 + v6 * 24;
            *(uint32_u *)v10 = *(uint32_u *)v9;
            if (v5 == v6) goto continue_b12;
            *(uint32_u *)(v10 + 12) = 0;
            v11 = v10 + 16;
            v12 = *(uint64_u *)v11;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            v13 = v10 + 8;
            *(uint64_u *)v11 = 0;
            *(uint32_u *)v13 = 0;
            sub_140c4eb90(v13, v9 + 8);
        continue_b12:
            v6 = v5;
        } while (v6 < v4);
    }
    if (((uint8_t)v2 & 1) == 0 && v5 == v4) {
        v14 = a1 + v3 * 24;
        v15 = a1 + v4 * 24;
        *(uint32_u *)v15 = *(uint32_u *)v14;
        if (v3 != v4) {
            v16 = v15 + 8;
            *(uint32_u *)(v15 + 12) = 0;
            v17 = v15 + 16;
            v18 = *(uint64_u *)v17;
            if (v18 != 0) {
                sub_144d9c130(v18);
            }
            *(uint64_u *)v17 = 0;
            *(uint32_u *)v16 = 0;
            sub_140c4eb90(v16, v14 + 8);
        }
        v5 = v3;
    }
    if (v5 >= 1) {
        for (;;) {
            v19 = v5 - 1;
            v20 = v19 >> 1;
            v21 = a1 + ((v20 + (v19 & 0xfffffffffffffffe)) << 3);
            v22 = *(uint32_u *)v21;
            if (v22 >= *(uint32_u *)a4) break;
            v23 = a1 + v5 * 24;
            *(uint32_u *)v23 = v22;
            if (v20 == v5) goto continue_b28;
            *(uint32_u *)(v23 + 12) = 0;
            v24 = v23 + 16;
            v25 = *(uint64_u *)v24;
            if (v25 != 0) {
                sub_144d9c130(v25);
            }
            v26 = v23 + 8;
            *(uint64_u *)v24 = 0;
            *(uint32_u *)v26 = 0;
            sub_140c4eb90(v26, v21 + 8);
        continue_b28:
            if (v19 <= 1) {
                v5 = 0;
                break;
            }
            v5 = v20;
        }
    }
    v27 = a1 + v5 * 24;
    *(uint32_u *)v27 = *(uint32_u *)a4;
    if (v27 == a4) {
        return v5 * 3;
    }
    *(uint32_u *)(v27 + 12) = 0;
    v28 = v27 + 8;
    v29 = v27 + 16;
    v30 = *(uint64_u *)v29;
    if (v30 != 0) {
        sub_144d9c130(v30);
    }
    *(uint64_u *)v29 = 0;
    *(uint32_u *)v28 = 0;
    return sub_140c4eb90(v28, a4 + 8);
}
