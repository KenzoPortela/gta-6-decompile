#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ae3a30.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140656600.h"
#include "unsorted/1408ad090.h"
#include "unsorted/144d9a260.h"

uint64_t class_1463246b0::vf17(uint64_t a2, void *a3, uint64_t a4)
{
    uint128_t xmm1;
    uint16_t v1;
    uint32_t v2;
    float v3, v21;
    struct s_142ae3a30_32 *v4, *v11;
    void *v5, *v9, *v12, *v13, *v17, *v20, *v22, *v23;
    uint64_t v6, v7, v8, v14, v15, v19;
    uint128_t v10, v16, v18;
    uint8_t local_79;
    uint64_t local_78;
    uint64_t local_70;

    v1 = this->f0x10_16;
    if (v1 == 0) {
        v2 = 0;
        v3 = 0.0f;
        v4 = NULL;
    } else {
        v5 = (void *)this->f0x8_64;
        local_70 = a2;
        local_78 = (uint64_t)a3;
        local_79 = a4;
        v6 = 0;
        v7 = a4;
        v2 = 0;
        v8 = 0;
        v4 = NULL;
        v3 = 0.0f;
        do {
            v9 = *(ptr_u *)(((char *)(v5)) + v6);
            if (v9 == NULL) goto continue_b12;
            v10 = VCALL(v9, 11)(v9);
            if (v2 == (uint32_t)v8) {
                v8 = (v2 < 2 ? 1 : v2 >> 1) + v2;
                v11 = (struct s_142ae3a30_32 *)sub_144d9c140(8, v8 << 4);
                if (v2 != 0) {
                    memcpy(v11, v4, (uint64_t)v2 << 4);
                }
                if (v4 != NULL) {
                    sub_144d9c130(((uint64_t)(v4)));
                }
                v4 = v11;
            }
            if (v4 != NULL) {
                v12 = ((char *)((void *)v4)) + ((uint64_t)v2 << 4);
                *(uint32_u *)v12 = v10;
                *(ptr_u *)(((char *)(v12)) + 8) = v9;
            }
            v7 = __clobbered_r9;
            xmm1 = __clobbered_xmm1;
            v2 = v2 + 1;
            v3 = as_f32((uint32_t)v10) + v3;
        continue_b12:
            v6 = v6 + 8;
        } while ((uint32_t)v1 << 3 != v6);
        if (v2 == 1) {
            v13 = (void *)v4->f0x8_64;
            VCALL(v13, 17)(v13);
            sub_144d9c130(((uint64_t)(v4)));
            return a2;
        }
        a4 = (v7 & 0xffffffffffffff00) | (uint8_t)a4;
    }
    if ((uint8_t)a4 == 0) {
        v14 = *(uint64_u *)a3;
        v15 = (uint64_t)(uint32_t)v14 * 0x5cdcfaa7 + (v14 >> 32);
        *(uint64_u *)a3 = v15;
        v16 = insert128(xmm1, as_u32((float)(int32_t)((uint32_t)v15 & 0x7fffff) * 1.1920929e-7f), 0, 32);
    } else {
        v16 = sub_1408adac0();
    }
    if (v2 == 0) {
        v17 = (void *)v4->f0x8_64;
        VCALL(v17, 17)(v17);
        sub_144d9c130(((uint64_t)(v4)));
        return a2;
    }
    v18 = 0;
    v19 = 0;
    for (;;) {
        v20 = ((char *)((void *)v4)) + v19;
        v21 = as_f32((uint32_t)v18) + *(float_u *)v20;
        v18 = insert128(v18, as_u32(v21), 0, 32);
        if (v21 >= as_f32((uint32_t)v16) * v3) break;
        v19 = v19 + 16;
        if ((uint64_t)v2 << 4 == v19) {
            v22 = (void *)v4->f0x8_64;
            VCALL(v22, 17)(v22);
            sub_144d9c130(((uint64_t)(v4)));
            return a2;
        }
    }
    v23 = *(ptr_u *)(((char *)(v20)) + 8);
    VCALL(v23, 17)(v23, v18);
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
        return a2;
    }
    return a2;
}
