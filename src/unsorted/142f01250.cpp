#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f01250.h"
#include "unsorted/140314900.h"
#include "unsorted/14165efd0.h"
#include "unsorted/141fe8500.h"
#include "unsorted/142b30050.h"
#include "unsorted/142efcc60.h"
#include "unsorted/142f01020.h"
#include "unsorted/142f01210.h"
#include "unsorted/144d9a260.h"

void *class_1463ad010::vf3(void *a2, struct s_142f01020_2 *a3)
{
    struct s_142f01250_32 *v1;
    uint32_t v2, v4, v6, v7, v9, v10, v13, v14, v15, v16, v17, v18, v21, v22, v24, v26, v28, v29, v31,
        v33, v34;
    uint64_t v3, v19, v23, v25, v27, v30, v32, v35;
    void *v5, *v11, *v20;
    uint128_t v8, v12;

    v1 = (struct s_142f01250_32 *)a3->f0x128_64;
    if (v1 == NULL) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    sub_141fe8500(v1, 10, 8);
    sub_141fe8500(v1, 9, 8);
    sub_141fe8500(v1, 12, 8);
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
    v17 = (uint32_t)sub_142b30050(*(uint32_u *)(v6 == -1 ? v3 : (v6 != -1 ? (uint64_t)v5 + (uint64_t)(v6 >> 4) * 144 + ((uint64_t)(v6 & 0xf) << 3) + 16 : 0) + 4)) - 4;
    if (v17 > 4) {
        v2 = this->f0x10_32;
    } else {
        switch ((uint64_t)v17) {
        case 0:
            sub_14165efd0(v1, 12, 8);
            v18 = v1->f0x3c_32;
            if (v18 != v1->f0x38_32) {
                v19 = v18;
                v20 = (void *)v1->f0x40_64;
            } else {
                v21 = (v18 > 1 ? v18 >> 1 : 1) + v18;
                v20 = (void *)sub_144d9c140(4, (uint64_t)v21 << 2);
                v22 = v1->f0x3c_32;
                if (v22 != 0) {
                    memcpy(v20, ((void *)(v1->f0x40_64)), (uint64_t)v22 << 2);
                }
                v23 = v1->f0x40_64;
                if (v23 != 0) {
                    sub_144d9c130(v23);
                }
                v1->f0x40_64 = (uint64_t)v20;
                v1->f0x38_32 = v21;
                v19 = v1->f0x3c_32;
            }
            v1->f0x3c_32 = v19 + 1;
            v24 = this->f0x20_32;
            v25 = (uint32_t)v19;
            break;
        case 1: case 2: case 4:
            sub_14165efd0(v1, 9, 8);
            v26 = v1->f0x3c_32;
            if (v26 != v1->f0x38_32) {
                v27 = v26;
                v20 = (void *)v1->f0x40_64;
            } else {
                v28 = (v26 > 1 ? v26 >> 1 : 1) + v26;
                v20 = (void *)sub_144d9c140(4, (uint64_t)v28 << 2);
                v29 = v1->f0x3c_32;
                if (v29 != 0) {
                    memcpy(v20, ((void *)(v1->f0x40_64)), (uint64_t)v29 << 2);
                }
                v30 = v1->f0x40_64;
                if (v30 != 0) {
                    sub_144d9c130(v30);
                }
                v1->f0x40_64 = (uint64_t)v20;
                v1->f0x38_32 = v28;
                v27 = v1->f0x3c_32;
            }
            v1->f0x3c_32 = v27 + 1;
            v24 = this->f0x1c_32;
            v25 = (uint32_t)v27;
            break;
        case 3:
            sub_14165efd0(v1, 10, 8);
            v31 = v1->f0x3c_32;
            if (v31 != v1->f0x38_32) {
                v32 = v31;
                v20 = (void *)v1->f0x40_64;
            } else {
                v33 = (v31 > 1 ? v31 >> 1 : 1) + v31;
                v20 = (void *)sub_144d9c140(4, (uint64_t)v33 << 2);
                v34 = v1->f0x3c_32;
                if (v34 != 0) {
                    memcpy(v20, ((void *)(v1->f0x40_64)), (uint64_t)v34 << 2);
                }
                v35 = v1->f0x40_64;
                if (v35 != 0) {
                    sub_144d9c130(v35);
                }
                v1->f0x40_64 = (uint64_t)v20;
                v1->f0x38_32 = v33;
                v32 = v1->f0x3c_32;
            }
            v1->f0x3c_32 = v32 + 1;
            v24 = this->f0x18_32;
            v25 = (uint32_t)v32;
            break;
        default:
            __unreachable();
        }
        *(uint32_u *)(((char *)(v20)) + (v25 << 2)) = v24;
        v2 = this->f0x14_32;
    }
    *(uint32_u *)a2 = v2;
    return a2;
}
