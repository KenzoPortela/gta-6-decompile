#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14225d7b0.h"
#include "unsorted/140cab0f0.h"
#include "unsorted/144034c40.h"

void sub_14225d7b0(struct s_14225d7b0_0 *a1)
{
    uint32_t v1;
    void *v2, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19,
        *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35;
    uint64_t v3;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = 0;
    do {
        v4 = v2 + v3;
        if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
            v5 = v4 + 20;
            *(uint8_t *)v4 = 128;
            sub_144036260(v5);
            sub_144036260(v5);
        }
        v6 = v4 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
            v7 = v4 + 32;
            *(uint8_t *)v6 = 128;
            sub_144036260(v7);
            sub_144036260(v7);
        }
        v8 = v4 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
            v9 = v4 + 44;
            *(uint8_t *)v8 = 128;
            sub_144036260(v9);
            sub_144036260(v9);
        }
        v10 = v4 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
            v11 = v4 + 56;
            *(uint8_t *)v10 = 128;
            sub_144036260(v11);
            sub_144036260(v11);
        }
        v12 = v4 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
            v13 = v4 + 68;
            *(uint8_t *)v12 = 128;
            sub_144036260(v13);
            sub_144036260(v13);
        }
        v14 = v4 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
            v15 = v4 + 80;
            *(uint8_t *)v14 = 128;
            sub_144036260(v15);
            sub_144036260(v15);
        }
        v16 = v4 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            v17 = v4 + 92;
            *(uint8_t *)v16 = 128;
            sub_144036260(v17);
            sub_144036260(v17);
        }
        v18 = v4 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            v19 = v4 + 104;
            *(uint8_t *)v18 = 128;
            sub_144036260(v19);
            sub_144036260(v19);
        }
        v20 = v4 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            v21 = v4 + 116;
            *(uint8_t *)v20 = 128;
            sub_144036260(v21);
            sub_144036260(v21);
        }
        v22 = v4 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
            v23 = v4 + 128;
            *(uint8_t *)v22 = 128;
            sub_144036260(v23);
            sub_144036260(v23);
        }
        v24 = v4 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
            v25 = v4 + 140;
            *(uint8_t *)v24 = 128;
            sub_144036260(v25);
            sub_144036260(v25);
        }
        v26 = v4 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            v27 = v4 + 152;
            *(uint8_t *)v26 = 128;
            sub_144036260(v27);
            sub_144036260(v27);
        }
        v28 = v4 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
            v29 = v4 + 164;
            *(uint8_t *)v28 = 128;
            sub_144036260(v29);
            sub_144036260(v29);
        }
        v30 = v4 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
            v31 = v4 + 176;
            *(uint8_t *)v30 = 128;
            sub_144036260(v31);
            sub_144036260(v31);
        }
        v32 = v4 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
            v33 = v4 + 188;
            *(uint8_t *)v32 = 128;
            sub_144036260(v33);
            sub_144036260(v33);
        }
        v34 = v4 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
            v35 = v4 + 200;
            *(uint8_t *)v34 = 128;
            sub_144036260(v35);
            sub_144036260(v35);
        }
        v3 = v3 + 208;
    } while ((uint64_t)v1 * 208 != v3);
    a1->f0x4_32 = 0;
    return;
}
