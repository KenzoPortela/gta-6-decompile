#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145bd9e20.h"
#include "unsorted/140001000.h"
#include "unsorted/1401fec90.h"

void class_1465f1cc0::vf8(struct s_140001550_33 *a2)
{
    sub_145bd9e30(this, a2); return;
}

void sub_145bd9e30(struct class_1465f1cc0 *a1, struct s_145bd9e30_1 *a2)
{
    uint32_t v1, v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v17, v18, v19, v21, v22, v24,
        v26, v28, v29;
    uint16_t v3, v20;
    uint8_t v15;
    float v23, v25, v27;

    v1 = a1->f0x30_32;
    if ((v1 >> 12) & 1) {
        v2 = a2->f0x4_32;
        a2->f0x4_32 = v2 + 1;
        *(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)v2 << 2) + 8) = 0x3000;
        v3 = a1->f0x30_32;
    } else {
        v3 = v1;
    }
    if ((v3 >> 13) & 1) {
        v4 = a2->f0x4_32;
        a2->f0x4_32 = v4 + 1;
        *(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)v4 << 2) + 8) = 0x3001;
        v3 = a1->f0x30_32;
    }
    if ((v3 >> 14) & 1) {
        v5 = a2->f0x4_32;
        a2->f0x4_32 = v5 + 1;
        *(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)v5 << 2) + 8) = 0x3002;
        v3 = a1->f0x30_32;
    }
    if ((int16_t)v3 < 0) {
        v6 = a2->f0x4_32;
        a2->f0x4_32 = v6 + 1;
        *(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)v6 << 2) + 8) = 0x3003;
        v3 = a1->f0x30_32;
    }
    if (((uint8_t)v3 & 0x10) != 0) {
        v7 = a2->f0x4_32;
        a2->f0x4_32 = v7 + 1;
        *(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)v7 << 2) + 8) = 0x3004;
        v3 = a1->f0x30_32;
    }
    if (((uint8_t)v3 & 0x20) != 0) {
        v8 = a2->f0x4_32;
        a2->f0x4_32 = v8 + 1;
        *(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)v8 << 2) + 8) = 0x3005;
        v3 = a1->f0x30_32;
    }
    if (((uint8_t)v3 & 0x40) != 0) {
        v9 = a2->f0x4_32;
        a2->f0x4_32 = v9 + 1;
        *(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)v9 << 2) + 8) = 0x3006;
        v3 = a1->f0x30_32;
    }
    if ((int8_t)v3 < 0) {
        v10 = a2->f0x4_32;
        a2->f0x4_32 = v10 + 1;
        *(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)v10 << 2) + 8) = 0x3007;
        v3 = a1->f0x30_32;
    }
    if (((uint8_t)v3 & 4) != 0) {
        v11 = a2->f0x4_32;
        a2->f0x4_32 = v11 + 1;
        *(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)v11 << 2) + 8) = 0x3008;
    }
    if (a1->f0x48_f32 > 0.0f) {
        v12 = a2->f0x4_32;
        a2->f0x4_32 = v12 + 1;
        *(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)v12 << 2) + 8) = 0x3009;
    }
    v13 = a1->f0x30_32;
    if ((v13 >> 9) & 1) {
        v14 = a2->f0x4_32;
        a2->f0x4_32 = v14 + 1;
        *(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)v14 << 2) + 8) = 0x300a;
        v15 = a1->f0x30_32;
    } else {
        v15 = v13;
    }
    if ((v15 & 8) != 0) {
        v16 = a2->f0x4_32;
        a2->f0x4_32 = v16 + 1;
        *(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)v16 << 2) + 8) = 0x300b;
    }
    if (a1->f0x4c_f32 > 0.0f) {
        v17 = a2->f0x4_32;
        a2->f0x4_32 = v17 + 1;
        *(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)v17 << 2) + 8) = 0x300c;
    }
    v18 = a1->f0x30_32;
    if ((v18 >> 10) & 1) {
        v19 = a2->f0x4_32;
        a2->f0x4_32 = v19 + 1;
        *(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)v19 << 2) + 8) = 0x300d;
        v20 = a1->f0x30_32;
    } else {
        v20 = v18;
    }
    if ((v20 >> 8) & 1) {
        v21 = a2->f0x4_32;
        a2->f0x4_32 = v21 + 1;
        *(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)v21 << 2) + 8) = 0x300e;
        v20 = a1->f0x30_32;
    }
    if ((v20 >> 11) & 1) {
        v22 = a2->f0x4_32;
        a2->f0x4_32 = v22 + 1;
        *(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)v22 << 2) + 8) = 0x300f;
    }
    v23 = a1->f0x38_f32;
    if (v23 != 0.0f) {
        v24 = a2->f0x4_32;
        a2->f0x4_32 = v24 + 1;
        *(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)v24 << 2) + 8) = 0x3010;
    }
    v25 = a1->f0x3c_f32;
    if (v25 != 0.0f) {
        v26 = a2->f0x4_32;
        a2->f0x4_32 = v26 + 1;
        *(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)v26 << 2) + 8) = 0x3011;
    }
    v27 = a1->f0x44_f32;
    if (v27 != 0.0f) {
        v28 = a2->f0x4_32;
        a2->f0x4_32 = v28 + 1;
        *(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)v28 << 2) + 8) = 0x3012;
        v27 = a1->f0x44_f32;
    }
    if (v27 != 0.0f) {
        v29 = a2->f0x4_32;
        a2->f0x4_32 = v29 + 1;
        *(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)v29 << 2) + 8) = 0x3013;
    }
    return;
}
