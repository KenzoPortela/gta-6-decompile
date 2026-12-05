#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455b1870.h"
#include "unsorted/140794690.h"

void sub_1455b1870(struct class_14618cd18 *a1)
{
    uint32_t v1, v5, v9, v10, v11, v12, v14, v18, v20, v21, v23, v24, v26;
    int16_t v2;
    void *v3, *v6, *v15;
    uint64_t v4, v16;
    uint128_t v7, v8, v13, v17, v19, v22, v25;

    v1 = a1->f0xb8_32 & 0xc60cffb3;
    a1->f0xb8_32 = v1;
    v2 = a1->f0x34_16;
    if (v2 < 1) {
        return;
    }
    v3 = (void *)a1->f0x20_64;
    v4 = 0;
    v5 = v1;
    do {
        if (v2 != 1) {
            v6 = v3 + v4;
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v6 + 40),   &v7);
            if (!(as_f32((uint32_t)v7) >= 0.0f)) {
                __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v6 + 64),   &v8);
                if (!(as_f32((uint32_t)v8) >= 0.0f)) {
                    v9 = v5;
                    goto L_b7;
                }
            }
            v10 = v5 | 0x10000;
            a1->f0xb8_32 = v10;
            if (*(int8_t *)(v6 + 3) < 0) {
                v9 = v10;
            } else {
                v11 = v5 | 0x1010000;
                a1->f0xb8_32 = v11;
                v12 = v11;
                v9 = v12;
            }
        L_b7:
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v6 + 66),   &v13);
            if (as_f32((uint32_t)v13) >= 0.0f) {
                v14 = v9 | 0x8000000;
                a1->f0xb8_32 = v14;
                v9 = v14;
            }
            v5 = v9;
        }
        v15 = v3 + v4;
        v16 = *(uint64_u *)v15;
        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v15 + 50),   &v17);
        if ((!f32_lessgreater(as_f32((uint32_t)v17), 0.0f) & !f32_unordered(as_f32((uint32_t)v17), 0.0f)) == 0) {
            if (((uint32_t)v16 & 0x80001) != 0) {
                v18 = v5 | 0x20000;
                a1->f0xb8_32 = v18;
                v5 = v18;
            } else {
                __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v15 + 46),   &v19);
                if (as_f32((uint32_t)v19) > 0.0f) {
                    v20 = v5 | 0x20000;
                    a1->f0xb8_32 = v20;
                    v5 = v20;
                }
            }
        }
        if ((v16 >> 13) & 1) {
            v5 = v5 | 4;
        }
        v21 = (((uint32_t)v16 >> 13) & 8) | v5;
        if (((uint32_t)v16 & 0x12000) != 0) {
            a1->f0xb8_32 = v21;
        }
        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v15 + 72),   &v22);
        v23 = (uint32_t)v16 >> 7;
        v24 = (v23 & 0x800000) | (((uint32_t)(v16 >> 5) & 0x30000000) | (v23 & 0x600000)) | (!(as_f32((uint32_t)v22) > 0.0f) ? v21 : v21 | 0x100000);
        if (as_f32((uint32_t)v22) > 0.0f || (v16 & 0x670000000) != 0) {
            a1->f0xb8_32 = v24;
        }
        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v15 + 46),   &v25);
        if (as_f32((uint32_t)v25) > 0.0f) {
            v26 = v24 | 0x40;
            a1->f0xb8_32 = v26;
            v5 = v26;
        } else {
            v5 = v24;
        }
        v4 = v4 + 112;
    } while ((uint64_t)((int64_t)v2 * 112) != v4);
    return;
}
