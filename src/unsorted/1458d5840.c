#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458d5840.h"
#include "unsorted/140008d40.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/141becd80.h"
#include "unsorted/141e405f0.h"
#include "unsorted/144d9a260.h"

struct s_1458d5840_0 *sub_1458d5840(struct s_1458d5840_0 *a1)
{
    a1->f0x0_64 = 3;
    a1->f0x38_64 = 3;
    a1->f0x70_64 = 3;
    a1->f0x90_64 = 3;
    a1->f0xb0_64 = 3;
    a1->f0xd0_64 = 3;
    a1->f0xf0_64 = 3;
    sub_1458d58f0((void *)a1 + 272);
    sub_1401bd1f0((void *)a1 + 408, 0, 0);
    sub_1401bd1f0((void *)a1 + 424, 0, 0);
    sub_1401bd1f0((void *)a1 + 440, 0, 0);
    sub_1401bd1f0((void *)a1 + 456, 0, 0);
    a1->f0x1e8_64 = 0;
    a1->f0x1f0_32 = 0;
    sub_1458d5960(a1);
    return a1;
}

struct s_1458d58f0_0 *sub_1458d58f0(struct s_1458d58f0_0 *a1)
{
    sub_1401bd1f0(a1, 0, 0);
    sub_1401bd1f0((void *)a1 + 16, 0, 0);
    sub_1401bd1f0((void *)a1 + 32, 0, 0);
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    a1->f0x40_32 = 0;
    a1->f0x48_64 = 0;
    a1->f0x50_32 = 0;
    a1->f0x58_32 = 0;
    a1->f0x68_32 = 0;
    sub_1401bd1f0((void *)a1 + 112, 0, 0);
    sub_141becd80(a1);
    return a1;
}

void sub_1458d5960(struct s_1458d5960_0 *a1)
{
    uint64_t v1, v3, v6, v11, v15, v16;
    uint32_t v2, v5, v9, v13, v17, v19, v20, v21, v22, v23, v25, v26, v27, v28, v29, v30, v32, v34, v35,
        v36, v37, v38, v39, v41;
    void *v4, *v7, *v18, *v24, *v31, *v33, *v40, *v42;
    struct s_1403c9020_0 *v8, *v10;
    struct s_1403c9020_0 *v12, *v14;

    a1->f0x1dc_64 = 0xffffffff;
    sub_141becd80((void *)a1 + 272);
    sub_1403c9020((void *)a1 + 408);
    v1 = a1->f0x1e8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x1e8_64 = 0;
    a1->f0x1f0_32 = 0;
    a1->f0x1d8_32 = 0;
    a1->f0x1f8_8 = a1->f0x1f8_8 & 0x80;
    a1->f0x94_32 = 0;
    v2 = a1->f0x74_32;
    if (v2 != 0) {
        v3 = 0;
        for (;;) {
            v4 = *(ptr_u *)((void *)a1 + v3 + 120);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
            }
            v3 = v3 + 8;
            if ((uint64_t)v2 << 3 == v3) break;
        }
    }
    a1->f0x74_32 = 0;
    a1->f0xb4_32 = 0;
    a1->f0xf4_32 = 0;
    v5 = a1->f0xd4_32;
    if (v5 != 0) {
        v6 = 0;
        for (;;) {
            v7 = *(ptr_u *)((void *)a1 + v6 + 216);
            if (v7 != NULL) {
                VCALL(v7, 0)(v7, 1);
            }
            v6 = v6 + 8;
            if ((uint64_t)v5 << 3 == v6) break;
        }
    }
    a1->f0xd4_32 = 0;
    v8 = (void *)a1 + 8;
    v9 = a1->f0x4_32;
    if (v9 != 0) {
        v10 = v8;
        v11 = (uint64_t)v9 << 4;
        for (;;) {
            sub_1403c9020(v10);
            if (v11 == 16) break;
            v10 = (void *)v10 + 16;
            v11 = v11 - 16;
        }
    }
    a1->f0x4_32 = 0;
    v12 = (void *)a1 + 64;
    v13 = a1->f0x3c_32;
    if (v13 != 0) {
        v14 = v12;
        v15 = (uint64_t)v13 << 4;
        do {
            sub_1403c9020(v14);
            v14 = (void *)v14 + 16;
            v15 = v15 - 16;
        } while (v15 != 0);
        v16 = a1->f0x4_32;
    } else {
        v16 = 0;
    }
    a1->f0x3c_32 = 0;
    v17 = a1->f0x74_32;
    v18 = (void *)v8 + ((uint64_t)(uint32_t)v16 << 4);
    a1->f0x74_32 = v17 + 1;
    *(uint64_u *)((void *)a1 + ((uint64_t)v17 << 3) + 120) = 0;
    v19 = a1->f0x94_32;
    a1->f0x94_32 = v19 + 1;
    *(uint64_u *)((void *)a1 + ((uint64_t)v19 << 3) + 152) = 0;
    v20 = a1->f0xb4_32;
    a1->f0xb4_32 = v20 + 1;
    *(uint64_u *)((void *)a1 + ((uint64_t)v20 << 3) + 184) = 0;
    v21 = a1->f0xd4_32;
    a1->f0xd4_32 = v21 + 1;
    *(uint64_u *)((void *)a1 + ((uint64_t)v21 << 3) + 216) = 0;
    v22 = a1->f0xf4_32;
    a1->f0xf4_32 = v22 + 1;
    *(uint64_u *)((void *)a1 + ((uint64_t)v22 << 3) + 248) = 0;
    a1->f0x4_32 = v16 + 1;
    sub_1401bd1f0(v18, 0, 0);
    sub_1403c9020(v18);
    v23 = a1->f0x3c_32;
    v24 = (void *)v12 + ((uint64_t)v23 << 4);
    a1->f0x3c_32 = v23 + 1;
    sub_1401bd1f0(v24, 0, 0);
    sub_1403c9020(v24);
    v25 = a1->f0x74_32;
    a1->f0x74_32 = v25 + 1;
    *(uint64_u *)((void *)a1 + ((uint64_t)v25 << 3) + 120) = 0;
    v26 = a1->f0x94_32;
    a1->f0x94_32 = v26 + 1;
    *(uint64_u *)((void *)a1 + ((uint64_t)v26 << 3) + 152) = 0;
    v27 = a1->f0xb4_32;
    a1->f0xb4_32 = v27 + 1;
    *(uint64_u *)((void *)a1 + ((uint64_t)v27 << 3) + 184) = 0;
    v28 = a1->f0xd4_32;
    a1->f0xd4_32 = v28 + 1;
    *(uint64_u *)((void *)a1 + ((uint64_t)v28 << 3) + 216) = 0;
    v29 = a1->f0xf4_32;
    a1->f0xf4_32 = v29 + 1;
    *(uint64_u *)((void *)a1 + ((uint64_t)v29 << 3) + 248) = 0;
    v30 = a1->f0x4_32;
    v31 = (void *)v8 + ((uint64_t)v30 << 4);
    a1->f0x4_32 = v30 + 1;
    sub_1401bd1f0(v31, 0, 0);
    sub_1403c9020(v31);
    v32 = a1->f0x3c_32;
    v33 = (void *)v12 + ((uint64_t)v32 << 4);
    a1->f0x3c_32 = v32 + 1;
    sub_1401bd1f0(v33, 0, 0);
    sub_1403c9020(v33);
    v34 = a1->f0x74_32;
    a1->f0x74_32 = v34 + 1;
    *(uint64_u *)((void *)a1 + ((uint64_t)v34 << 3) + 120) = 0;
    v35 = a1->f0x94_32;
    a1->f0x94_32 = v35 + 1;
    *(uint64_u *)((void *)a1 + ((uint64_t)v35 << 3) + 152) = 0;
    v36 = a1->f0xb4_32;
    a1->f0xb4_32 = v36 + 1;
    *(uint64_u *)((void *)a1 + ((uint64_t)v36 << 3) + 184) = 0;
    v37 = a1->f0xd4_32;
    a1->f0xd4_32 = v37 + 1;
    *(uint64_u *)((void *)a1 + ((uint64_t)v37 << 3) + 216) = 0;
    v38 = a1->f0xf4_32;
    a1->f0xf4_32 = v38 + 1;
    *(uint64_u *)((void *)a1 + ((uint64_t)v38 << 3) + 248) = 0;
    v39 = a1->f0x4_32;
    v40 = (void *)v8 + ((uint64_t)v39 << 4);
    a1->f0x4_32 = v39 + 1;
    sub_1401bd1f0(v40, 0, 0);
    sub_1403c9020(v40);
    v41 = a1->f0x3c_32;
    v42 = (void *)v12 + ((uint64_t)v41 << 4);
    a1->f0x3c_32 = v41 + 1;
    sub_1401bd1f0(v42, 0, 0);
    sub_1403c9020(v42); return;
}
