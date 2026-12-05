#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fb2380.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400f9050.h"
#include "unsorted/144d9a260.h"

int8_t sub_141fb2380(uint64_t a1, struct s_141fb2380_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct s_141fb2380_33 *v1;
    struct s_141fb2380_32 *v2;
    uint64_t v3, v8, v12, v13, v16, v20, v23, v27, v30, v34;
    uint32_t v4, v5, v7, v10, v11, v15, v18, v19, v22, v25, v26, v29, v32, v33;
    void *v6, *v9, *v14, *v17, *v21, *v24, *v28, *v31, *v35;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (struct s_141fb2380_33 *)a5;
    v2 = (struct s_141fb2380_32 *)a2->f0x8_64;
    v3 = a2->f0x38_64;
    local_48 = v3;
    v4 = v2->f0x8_32;
    v5 = v2->f0x4_32;
    v6 = (void *)v2 + 24;
    local_50 = v4;
    v7 = v1->f0x4_32;
    if (v7 != v1->f0x0_32) {
        v8 = v7;
        v9 = (void *)v1->f0x8_64;
    } else {
        v10 = (v7 > 1 ? v7 >> 1 : 1) + v7;
        v9 = (void *)sub_144d9c140(8, (uint64_t)v10 << 4);
        v11 = v1->f0x4_32;
        if (v11 != 0) {
            memcpy(v9, v1->f0x8_64, (uint64_t)v11 << 4);
        }
        v12 = v1->f0x8_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        v1->f0x8_64 = (uint64_t)v9;
        v1->f0x0_32 = v10;
        v8 = v1->f0x4_32;
    }
    v13 = a4 + a3;
    v1->f0x4_32 = v8 + 1;
    v14 = v9 + ((uint64_t)(uint32_t)v8 << 4);
    *(ptr_u *)v14 = v2;
    *(uint32_u *)(v14 + 8) = 16;
    v15 = v1->f0x4_32;
    if (v15 != v1->f0x0_32) {
        v16 = v15;
        v17 = (void *)v1->f0x8_64;
    } else {
        v18 = (v15 > 1 ? v15 >> 1 : 1) + v15;
        v17 = (void *)sub_144d9c140(8, (uint64_t)v18 << 4);
        v19 = v1->f0x4_32;
        if (v19 != 0) {
            memcpy(v17, v1->f0x8_64, (uint64_t)v19 << 4);
        }
        v20 = v1->f0x8_64;
        if (v20 != 0) {
            sub_144d9c130(v20);
        }
        v1->f0x8_64 = (uint64_t)v17;
        v1->f0x0_32 = v18;
        v16 = v1->f0x4_32;
    }
    v1->f0x4_32 = v16 + 1;
    v21 = v17 + ((uint64_t)(uint32_t)v16 << 4);
    *(ptr_u *)v21 = v6;
    *(uint32_u *)(v21 + 8) = (uint32_t)a3 - (uint32_t)(uint64_t)v6;
    v22 = v1->f0x4_32;
    if (v22 != v1->f0x0_32) {
        v23 = v22;
        v24 = (void *)v1->f0x8_64;
    } else {
        v25 = (v22 > 1 ? v22 >> 1 : 1) + v22;
        v24 = (void *)sub_144d9c140(8, (uint64_t)v25 << 4);
        v26 = v1->f0x4_32;
        if (v26 != 0) {
            memcpy(v24, v1->f0x8_64, (uint64_t)v26 << 4);
        }
        v27 = v1->f0x8_64;
        if (v27 != 0) {
            sub_144d9c130(v27);
        }
        v1->f0x8_64 = (uint64_t)v24;
        v1->f0x0_32 = v25;
        v23 = v1->f0x4_32;
    }
    v1->f0x4_32 = v23 + 1;
    v28 = v24 + ((uint64_t)(uint32_t)v23 << 4);
    *(uint64_u *)v28 = v13;
    *(uint32_u *)(v28 + 8) = (uint32_t)((uint64_t)v2 + v4) - (uint32_t)v13;
    if (v3 == 0) {
        return 1;
    }
    if (v5 == v4) {
        return 1;
    }
    v29 = v1->f0x4_32;
    if (v29 != v1->f0x0_32) {
        v30 = v29;
        v31 = (void *)v1->f0x8_64;
    } else {
        v32 = (v29 > 1 ? v29 >> 1 : 1) + v29;
        v31 = (void *)sub_144d9c140(8, (uint64_t)v32 << 4);
        v33 = v1->f0x4_32;
        if (v33 != 0) {
            memcpy(v31, v1->f0x8_64, (uint64_t)v33 << 4);
        }
        v34 = v1->f0x8_64;
        if (v34 != 0) {
            sub_144d9c130(v34);
        }
        v1->f0x8_64 = (uint64_t)v31;
        v1->f0x0_32 = v32;
        v30 = v1->f0x4_32;
    }
    v1->f0x4_32 = v30 + 1;
    v35 = v31 + ((uint64_t)(uint32_t)v30 << 4);
    *(uint64_u *)v35 = v3;
    *(uint32_u *)(v35 + 8) = v5 - v4;
    return 1;
}
