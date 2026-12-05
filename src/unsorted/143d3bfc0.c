#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d3bfc0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140005030.h"
#include "unsorted/140fad9a0.h"
#include "unsorted/144d9a260.h"

void sub_143d3bfc0(struct s_143d3bfc0_0 *a1, struct s_143d3bfc0_1 *a2, void *a3, void *a4)
{
    struct s_143d3bfc0_32 *v1;
    uint16_t v2, v11;
    int32_t v3;
    uint32_t v4, v28, v30, v33, v34;
    int64_t v5;
    uint64_t v6, v7, v8, v10, v12, v13, v15, v17, v24, v26, v31, v36;
    v256_t v9, v20, v22, v27;
    void *v14, *v16, *v18, *v19, *v21, *v23, *v25, *v29, *v32, *v35;
    uint64_t local_48;

    v1 = (struct s_143d3bfc0_32 *)sub_143d3c2a0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x200_16;
    v3 = *(uint32_u *)a4;
    if (v2 != a1->f0x202_16) {
        if (v3 >= v2) {
            v4 = v2;
        } else {
            v5 = v2;
            v6 = (uint64_t)v2 * 52 + 8;
            do {
                v5 = v5 - 1;
                v7 = a1->f0x1f8_64 + v6;
                *(uint64_u *)(v7 - 8) = *(uint64_u *)(v7 - 60);
                *(v256_u *)v7 = *(v256_u *)(v7 - 52);
                *(v256_u *)(v7 + 12) = *(v256_u *)(v7 - 40);
                v6 = v6 - 52;
            } while (v5 > v3);
            v4 = a1->f0x200_16;
        }
        a1->f0x200_16 = v4 + 1;
        v8 = a1->f0x1f8_64 + (int64_t)v3 * 52;
        *(uint32_u *)v8 = v1->f0x0_32;
        *(uint32_u *)(v8 + 4) = v1->f0x4_32;
        v9 = *(v256_u *)((void *)v1 + 8);
        *(v256_u *)(v8 + 20) = *(v256_u *)((void *)v1 + 20);
        *(v256_u *)(v8 + 8) = v9;
        v10 = a1->f0x1f8_64;
    } else {
        v11 = v2 + 16;
        local_48 = (uint64_t)a3;
        a1->f0x202_16 = v11;
        if (v2 == 0xfff0) {
            v10 = 0;
        } else {
            v12 = (uint64_t)v11 * 52;
            v10 = sub_144d9c140(4, v12);
            v13 = 0;
            do {
                v14 = (void *)(v10 + v13);
                if (v14 != NULL) {
                    sub_140faf130(v14);
                }
                v13 = v13 + 52;
            } while (v12 != v13);
        }
        v15 = (int64_t)v3 * 52;
        if (v3 != 0) {
            v16 = (void *)a1->f0x1f8_64;
            v17 = 0;
            do {
                v18 = v16 + v17;
                v19 = (void *)(v10 + v17);
                *(uint32_u *)v19 = *(uint32_u *)v18;
                *(uint32_u *)(v19 + 4) = *(uint32_u *)(v18 + 4);
                v20 = *(v256_u *)(v18 + 20);
                *(v256_u *)(v19 + 8) = *(v256_u *)(v18 + 8);
                *(v256_u *)(v19 + 20) = v20;
                v17 = v17 + 52;
            } while ((uint64_t)v18 + 52 != (uint64_t)v16 + v15);
        }
        v21 = (void *)(v10 + v15);
        *(uint32_u *)v21 = v1->f0x0_32;
        *(uint32_u *)(v21 + 4) = v1->f0x4_32;
        v22 = *(v256_u *)((void *)v1 + 8);
        *(v256_u *)(v21 + 20) = *(v256_u *)((void *)v1 + 20);
        *(v256_u *)(v21 + 8) = v22;
        v23 = (void *)a1->f0x1f8_64;
        v24 = a1->f0x200_16;
        if ((uint64_t)v3 != v24) {
            do {
                v25 = v23 + v15;
                v26 = v10 + 60 + v15;
                *(uint32_u *)(v26 - 8) = *(uint32_u *)v25;
                *(uint32_u *)(v26 - 4) = *(uint32_u *)(v25 + 4);
                v27 = *(v256_u *)(v25 + 20);
                *(v256_u *)v26 = *(v256_u *)(v25 + 8);
                *(v256_u *)(v26 + 12) = v27;
                v15 = v15 + 52;
            } while ((uint64_t)v25 + 52 != v24 * 52 + (uint64_t)v23);
            v23 = (void *)a1->f0x1f8_64;
        }
        if (v23 != NULL) {
            sub_144d9c130(v23);
        }
        a1->f0x1f8_64 = v10;
        a1->f0x200_16 = a1->f0x200_16 + 1;
    }
    v28 = *(uint32_u *)a4;
    *(uint32_u *)a4 = v28 + 1;
    v29 = (void *)(v10 + (uint64_t)v28 * 52);
    *(uint32_u *)(v29 + 4) = *(uint32_u *)a3;
    v30 = a2->f0x4_32;
    if (v30 != a2->f0x0_32) {
        v31 = v30;
        v32 = (void *)a2->f0x8_64;
    } else {
        v33 = (v30 > 1 ? v30 >> 1 : 1) + v30;
        v32 = (void *)sub_144d9c140(8, (uint64_t)v33 << 3);
        v34 = a2->f0x4_32;
        if (v34 != 0) {
            v35 = (void *)a2->f0x8_64;
            if (v34 != 1) {
                memcpy(v32, v35, (uint64_t)v34 << 3);
            } else {
                *(uint64_u *)v32 = *(uint64_u *)v35;
            }
        }
        v36 = a2->f0x8_64;
        if (v36 != 0) {
            sub_144d9c130(v36);
        }
        a2->f0x8_64 = (uint64_t)v32;
        a2->f0x0_32 = v33;
        v31 = a2->f0x4_32;
    }
    a2->f0x4_32 = v31 + 1;
    *(ptr_u *)(v32 + ((uint64_t)(uint32_t)v31 << 3)) = v29;
    return;
}

void *sub_143d3c2a0(struct s_143d3c2a0_0 *a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = a1->f0x200_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x1f8_64;
        v3 = (uint64_t)v1 * 52;
        do {
            if ((*(uint8_t *)(v2 + 4) & 8) != 0) {
                return v2;
            }
            v2 = v2 + 52;
            v3 = v3 - 52;
        } while (v3 != 0);
    }
    return NULL;
}
