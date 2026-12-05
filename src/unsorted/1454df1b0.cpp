#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454df1b0.h"
#include "unsorted/140ee1ac0.h"
#include "unsorted/140fad9a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

void class_1465594e0::vf3()
{
    struct class_1465594e0 *v1;
    uint16_t v2;
    uint64_t v3, v5, v11, v12, v13, v14, v15, v16, v17, v18, v19, v23, v25, v28, v32;
    struct s_140faf370_0 *v4;
    void *v6, *v21, *v24, *v29, *v33;
    struct s_140faf370_1 *v7;
    uint32_t v8, v9, v10, v20, v22, v26, v27, v31;
    uint128_t v30;

    v1 = (struct class_1465594e0 *)sub_144f97130(72);
    if (v1 == NULL) {
        return;
    }
    v1->vt = ((struct class_1465594e0_vtbl *)((void *)&g_1465594e0));
    v1->f0x8_64 = 0;
    v1->f0x10_32 = 0;
    v2 = this->f0x10_16;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 240;
        v1->f0x10_16 = v2;
        v1->f0x12_16 = v2;
        v4 = (struct s_140faf370_0 *)sub_144d9c140(8, v3);
        v5 = 0;
        do {
            v6 = ((char *)((void *)v4)) + v5;
            if (v6 != NULL) {
                sub_140faf270(((struct s_140faf270_0 *)(v6)));
            }
            v5 = v5 + 240;
        } while (v3 != v5);
        v1->f0x8_64 = (uint64_t)v4;
        v7 = (struct s_140faf370_1 *)this->f0x8_64;
        do {
            sub_140faf370(v4, v7);
            v4 = ((struct s_140faf370_0 *)(((char *)((void *)v4)) + 240));
            v7 = ((struct s_140faf370_0 *)(((char *)((void *)v7)) + 240));
            v3 = v3 - 240;
        } while (v3 != 0);
    }
    *(uint128_u *)&v1->f0x18_32 = 0;
    v8 = this->f0x1c_32;
    if (v8 == 0) {
        v9 = 0;
    } else {
        if (v8 < 14) {
            v10 = 1;
        } else {
            v11 = mulhi_u64((uint64_t)v8 * 100 + 86, 0x2f149902f149903) - 1;
            v12 = (v11 >> 1) | v11;
            v13 = (v12 >> 2) | v12;
            v14 = (v13 >> 4) | v13;
            v15 = (v14 >> 8) | v14;
            v16 = (v15 >> 16) | v15;
            v10 = (((v16 >> 32) | v16) + 1) >> 4;
        }
        v17 = (uint64_t)v10 * 208;
        v18 = sub_144d9c140(16, v17);
        v1->f0x20_64 = v18;
        if (v18 == 0) {
            __trap("bp");
        }
        v1->f0x18_32 = v10;
        v19 = 0;
        do {
            *(uint64_u *)(v18 + v19) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v18 + v19))) + 8) = 0x8080808080808080;
            v19 = v19 + 208;
        } while (v17 != v19);
        v20 = this->f0x1c_32;
        if (v20 == 0) {
            v9 = 0;
        } else {
            v21 = (void *)this->f0x20_64;
            v22 = v20;
            do {
                v23 = 0;
                do {
                    if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v21)) + v23))) goto continue_b22;
                    v24 = (void *)v1->f0x20_64;
                    v25 = (uint64_t)v21 + 16 + v23 * 12;
                    v26 = *(uint32_u *)v25;
                    v27 = v1->f0x18_32 - 1;
                    v28 = (v26 >> 7) & v27;
                    for (;;) {
                        v29 = ((char *)(v24)) + v28 * 208;
                        v30 = *(uint128_t *)v29;
                        v31 = movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0));
                        if (v31 != 0) break;
                        v28 = ((uint32_t)v28 + 1) & v27;
                    }
                    v32 = ctz32(v31);
                    *(uint8_t *)(((char *)(v29)) + v32) = (uint8_t)v26 & 0x7f;
                    v33 = ((char *)(v29)) + v32 * 12;
                    *(uint32_u *)(((char *)(v33)) + 24) = *(uint32_u *)(v25 + 8);
                    *(uint64_u *)(((char *)(v33)) + 16) = *(uint64_u *)v25;
                    v22 = v22 - 1;
                continue_b22:
                    v23 = v23 + 1;
                } while (v23 != 16);
                v21 = ((char *)(v21)) + 208;
            } while (v22 != 0);
            v9 = this->f0x1c_32;
        }
    }
    v1->f0x1c_32 = v9;
    *(uint128_u *)(((char *)((void *)v1)) + 40) = *(uint128_u *)(((char *)((void *)this)) + 40);
    v1->f0x38_64 = this->f0x38_64;
    v1->f0x40_32 = this->f0x40_32;
    return;
}
