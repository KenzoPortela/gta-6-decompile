#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143849510.h"
#include "unsorted/14096a6c0.h"

void sub_143849510(void *a1, int64_t a2, uint64_t a3, struct s_143849510_3 *a4)
{
    int64_t v1, v2, v3, v4, v6, v7, v22;
    uint64_t v5, v8, v9, v11, v15, v16, v18, v24, v26, v32;
    int32_t v10, v17, v25, v31;
    v256_t v12, v13, v14, v19, v20, v21, v27, v28, v29, v33, v34, v35;
    void *v23, *v30;
    uint64_t local_48;

    v1 = a3 - 1;
    local_48 = v1;
    v2 = v1 >> 1;
    if (v2 <= a2) {
        v3 = a2;
    } else {
        v4 = a2;
        do {
            v5 = v4 << 1;
            v6 = v5 + 2;
            v7 = v5 + 1;
            v3 = (uint8_t)sub_140972380(a1 + v6 * 192, a1 + v7 * 192) != 0 ? v7 : v6;
            v8 = v4 * 192 + (uint64_t)a1;
            v9 = v3 * 192 + (uint64_t)a1;
            if (v4 == v3) goto continue_1438495bc;
            v10 = *(uint32_u *)(v9 + 36);
            *(uint32_u *)(v8 + 36) = v10;
            if (v10 == 0) goto continue_1438495bc;
            v11 = 0;
            do {
                *(uint32_u *)(v8 + v11) = *(uint32_u *)(v9 + v11);
                v11 = v11 + 4;
            } while ((uint64_t)((int64_t)v10 << 2) != v11);
        continue_1438495bc:
            v12 = *(v256_u *)(v9 + 48);
            v13 = *(v256_u *)(v9 + 80);
            v14 = *(v256_u *)(v9 + 112);
            *(v256_u *)(v8 + 129) = *(v256_u *)(v9 + 129);
            *(v256_u *)(v8 + 112) = v14;
            *(v256_u *)(v8 + 80) = v13;
            *(v256_u *)(v8 + 48) = v12;
            *(uint32_u *)(v8 + 176) = *(uint32_u *)(v9 + 176);
            *(uint64_u *)(v8 + 180) = *(uint64_u *)(v9 + 180);
            v4 = v3;
        } while (v4 < v2);
    }
    if (((uint8_t)a3 & 1) == 0 && v3 == v2) {
        v15 = v2 * 192 + (uint64_t)a1;
        v16 = v1 * 192 + (uint64_t)a1;
        if (v2 != v1) {
            v17 = *(uint32_u *)(v16 + 36);
            *(uint32_u *)(v15 + 36) = v17;
            if (v17 != 0) {
                v18 = 0;
                do {
                    *(uint32_u *)(v15 + v18) = *(uint32_u *)(v16 + v18);
                    v18 = v18 + 4;
                } while ((uint64_t)((int64_t)v17 << 2) != v18);
            }
        }
        v19 = *(v256_u *)(v16 + 48);
        v20 = *(v256_u *)(v16 + 80);
        v21 = *(v256_u *)(v16 + 112);
        *(v256_u *)(v15 + 129) = *(v256_u *)(v16 + 129);
        *(v256_u *)(v15 + 112) = v21;
        *(v256_u *)(v15 + 80) = v20;
        *(v256_u *)(v15 + 48) = v19;
        *(uint32_u *)(v15 + 176) = *(uint32_u *)(v16 + 176);
        *(uint64_u *)(v15 + 180) = *(uint64_u *)(v16 + 180);
        v3 = v1;
    }
    while (v3 > a2) {
        v22 = (v3 - 1) >> 1;
        v23 = a1 + v22 * 192;
        if ((uint8_t)sub_140972380(v23, a4) == 0) break;
        v24 = v3 * 192 + (uint64_t)a1;
        if (v3 == v22) goto continue_143849716;
        v25 = *(uint32_u *)(v23 + 36);
        *(uint32_u *)(v24 + 36) = v25;
        if (v25 == 0) goto continue_143849716;
        v26 = 0;
        do {
            *(uint32_u *)(v24 + v26) = *(uint32_u *)(v23 + v26);
            v26 = v26 + 4;
        } while ((uint64_t)((int64_t)v25 << 2) != v26);
    continue_143849716:
        v27 = *(v256_u *)(v23 + 48);
        v28 = *(v256_u *)(v23 + 80);
        v29 = *(v256_u *)(v23 + 112);
        *(v256_u *)(v24 + 129) = *(v256_u *)(v23 + 129);
        *(v256_u *)(v24 + 112) = v29;
        *(v256_u *)(v24 + 80) = v28;
        *(v256_u *)(v24 + 48) = v27;
        *(uint32_u *)(v24 + 176) = *(uint32_u *)(v23 + 176);
        *(uint64_u *)(v24 + 180) = *(uint64_u *)(v23 + 180);
        v3 = v22;
    }
    v30 = a1 + v3 * 192;
    if (v30 != a4) {
        v31 = a4->f0x24_32;
        *(uint32_u *)(v30 + 36) = v31;
        if (v31 != 0) {
            v32 = 0;
            do {
                *(uint32_u *)(v30 + v32) = *(uint32_u *)((void *)a4 + v32);
                v32 = v32 + 4;
            } while ((uint64_t)((int64_t)v31 << 2) != v32);
        }
    }
    v33 = *(v256_u *)((void *)a4 + 48);
    v34 = *(v256_u *)((void *)a4 + 80);
    v35 = *(v256_u *)((void *)a4 + 112);
    *(v256_u *)(v30 + 129) = *(v256_u *)((void *)a4 + 129);
    *(v256_u *)(v30 + 112) = v35;
    *(v256_u *)(v30 + 80) = v34;
    *(v256_u *)(v30 + 48) = v33;
    *(uint32_u *)(v30 + 176) = a4->f0xb0_32;
    *(uint64_u *)(v30 + 180) = a4->f0xb4_64;
    return;
}
