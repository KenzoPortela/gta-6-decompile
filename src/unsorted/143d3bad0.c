#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d3bad0.h"
#include "unsorted/140c078a0.h"
#include "unsorted/140fad9a0.h"
#include "unsorted/144d9a260.h"

int8_t sub_143d3bad0(uint8_t a1, struct s_140fae400_1 *a2, struct s_143d3bad0_2 *a3, struct s_140fae400_2 *a4)
{
    uint8_t v1;
    struct s_143d3bad0_33 *v2;
    float v3, v4;
    uint16_t v5, v6, v7, v8, v13, v14, v15, v16;
    uint64_t v9, v10, v12, v17, v18, v20;
    void *v11, *v19;

    v1 = a1 & 1;
    if (v1 == 0) {
        return v1;
    }
    v2 = (struct s_143d3bad0_33 *)sub_140fae400(*(uint32_u *)(*(uint64_u *)&g_146c3e460 + 104), a2, a4);
    v3 = a3->f0x8_f32;
    if (v3 > 0.0f) {
        v2->f0x9c_f32 = v3;
    }
    v4 = a3->f0x20_f32;
    if (v4 > 0.0f) {
        v2->f0xd8_f32 = v4;
    }
    v5 = a3->f0x18_16;
    if (v5 != 0) {
        if ((void *)&v2->f0xb8_64 != &a3->f0x10_64) {
            v6 = v2->f0xc0_16;
            if (v6 == v5 || v2->f0xc2_16 == 0) {
                v7 = v6;
                v8 = v5;
            } else {
                v9 = v2->f0xb8_64;
                if (v9 == 0) {
                    v7 = v6;
                    v8 = v5;
                } else {
                    sub_144d9c130(v9);
                    v7 = v2->f0xc0_16;
                    v8 = a3->f0x18_16;
                }
            }
            if (v7 != v8) {
                v2->f0xc0_16 = v8;
                v2->f0xc2_16 = v8;
                if (v8 == 0) {
                    v2->f0xb8_64 = 0;
                    goto L_b14;
                }
                v10 = sub_144d9c140(4, (uint32_t)v8 << 2);
                v2->f0xb8_64 = v10;
                v8 = v2->f0xc0_16;
            } else {
                v10 = v2->f0xb8_64;
            }
            if (v8 != 0) {
                v11 = (void *)a3->f0x10_64;
                v12 = 0;
                do {
                    *(uint32_u *)(v10 + v12) = *(uint32_u *)(v11 + v12);
                    v12 = v12 + 4;
                } while ((uint32_t)v8 << 2 != v12);
            }
        }
    }
L_b14:
    v13 = a3->f0x30_16;
    if (v13 == 0) {
        return v1;
    }
    if ((void *)&v2->f0xe0_64 == &a3->f0x28_64) {
        return v1;
    }
    v14 = v2->f0xe8_16;
    if (v14 == v13 || v2->f0xea_16 == 0) {
        v15 = v14;
        v16 = v13;
    } else {
        v17 = v2->f0xe0_64;
        if (v17 == 0) {
            v15 = v14;
            v16 = v13;
        } else {
            sub_144d9c130(v17);
            v15 = v2->f0xe8_16;
            v16 = a3->f0x30_16;
        }
    }
    if (v15 == v16) {
        v18 = v2->f0xe0_64;
    } else {
        v2->f0xe8_16 = v16;
        v2->f0xea_16 = v16;
        if (v16 == 0) {
            v2->f0xe0_64 = 0;
            return v1;
        }
        v18 = sub_144d9c140(4, (uint32_t)v16 << 2);
        v2->f0xe0_64 = v18;
        v16 = v2->f0xe8_16;
    }
    if (v16 != 0) {
        v19 = (void *)a3->f0x28_64;
        v20 = 0;
        do {
            *(uint32_u *)(v18 + v20) = *(uint32_u *)(v19 + v20);
            v20 = v20 + 4;
        } while ((uint32_t)v16 << 2 != v20);
    }
    return v1;
}
