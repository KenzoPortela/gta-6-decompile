#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f01020.h"
#include "unsorted/140314900.h"
#include "unsorted/14165efd0.h"
#include "unsorted/141fe8500.h"
#include "unsorted/142b30050.h"
#include "unsorted/142efcc60.h"
#include "unsorted/142f00fb0.h"
#include "unsorted/144d9a260.h"

void *class_1463ad040::vf3(void *a2, struct s_142f01020_2 *a3)
{
    struct s_142f01020_32 *v1;
    uint32_t v2, v4, v6, v7, v9, v10, v13, v14, v15, v16, v19, v22, v23;
    uint64_t v3, v18, v20, v24;
    void *v5, *v11, *v21;
    uint128_t v8, v12;
    bool v17;

    v1 = (struct s_142f01020_32 *)a3->f0x128_64;
    if (v1 == NULL) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    sub_141fe8500(v1, 7, 8);
    v3 = v1->f0x0_64;
    if (v3 == 0) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v4 = *(uint32_u *)&g_149e25450;
    v5 = *(ptr_u *)&g_149e25458;
    if (v4 == 0) {
        v6 = 0xffffffff;
    } else {
        v7 = *(uint32_u *)v3;
        v8 = (uint8_t)v7 & 0x7f;
        v9 = v7 >> 7;
        for (;;) {
            v10 = v9 & (v4 - 1);
            v11 = ((char *)(v5)) + (uint64_t)v10 * 144;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = (uint16_t)v13;
                do {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(((char *)(v11)) + ((uint64_t)v15 << 3) + 16) == v7) {
                        v6 = v15 | (v10 << 4);
                        goto break_b11;
                    }
                    v16 = (v14 - 1) & v14;
                    v14 = v16;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
                v6 = 0xffffffff;
                break;
            }
            v9 = v10 + 1;
        }
    }
break_b11:
    v17 = (uint32_t)sub_142b30050(*(uint32_u *)(v6 == -1 ? v3 : (v6 != -1 ? (uint64_t)v5 + (uint64_t)(v6 >> 4) * 144 + ((uint64_t)(v6 & 0xf) << 3) + 16 : 0) + 4)) != 7;
    if (v17) {
        v18 = 16;
        v2 = *(uint32_u *)(((char *)((void *)this)) + v18);
        *(uint32_u *)a2 = v2;
        return a2;
    }
    sub_14165efd0(v1, 11, 8);
    v19 = v1->f0x3c_32;
    if (v19 != v1->f0x38_32) {
        v20 = v19;
        v21 = (void *)v1->f0x40_64;
    } else {
        v22 = (v19 > 1 ? v19 >> 1 : 1) + v19;
        v21 = (void *)sub_144d9c140(4, (uint64_t)v22 << 2);
        v23 = v1->f0x3c_32;
        if (v23 != 0) {
            memcpy(v21, ((void *)(v1->f0x40_64)), (uint64_t)v23 << 2);
        }
        v24 = v1->f0x40_64;
        if (v24 != 0) {
            sub_144d9c130(v24);
        }
        v1->f0x40_64 = (uint64_t)v21;
        v1->f0x38_32 = v22;
        v20 = v1->f0x3c_32;
    }
    v1->f0x3c_32 = v20 + 1;
    *(uint32_u *)(((char *)(v21)) + ((uint64_t)(uint32_t)v20 << 2)) = this->f0x18_32;
    v18 = 20;
    v2 = *(uint32_u *)(((char *)((void *)this)) + v18);
    *(uint32_u *)a2 = v2;
    return a2;
}
