#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442b5250.h"
#include "unsorted/140001000.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140019da0.h"
#include "unsorted/140080df0.h"
#include "unsorted/140096e60.h"
#include "unsorted/1404fa0b0.h"
#include "unsorted/140502de0.h"
#include "unsorted/14113f620.h"
#include "unsorted/14155a4e0.h"
#include "unsorted/142d2f740.h"
#include "unsorted/142d2fd30.h"
#include "unsorted/1442b5140.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f68b80.h"

int8_t class_1465cf5b0::vf4(struct s_140096f50_41 *a2)
{
    struct s_1442b5250_32 *v1;
    void *v2, *v14, *v18, *v32, *v35;
    struct s_1442b5250_33 *v3, *v12, *v24;
    uint64_t v4, v7, v8, v9, v20, v23, v25, v28, v29, v34;
    uint32_t v5, v11, v13, v15, v19, v31, v33;
    struct s_1442b5250_34 *v6;
    struct s_1442b5250_35 *v10;
    struct s_1442b5250_36 *v16, *v30;
    uint16_t v17;
    uint8_t v21;
    bool v22;
    struct s_1442b5250_37 *v26;
    int32_t v27;
    uint32_t local_38;
    uint32_t local_34;

    v1 = (struct s_1442b5250_32 *)sub_144e6ea20(((struct s_14004dc20_0 *)(a2)), this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)a2->f0x98_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = ((struct s_140004ce0_1 *)(*(ptr_u *)v2));
    if (v3 == NULL) {
        return 0;
    }
    if (this->f0x20_8 != 1) {
        sub_142d2f740(((void *)(v3->f0x0_64)), v3->f0x8_32, &local_38, this->f0x18_32, this->f0x1c_32);
        v4 = (uint64_t)&local_38;
        v5 = *(uint32_u *)v4;
    } else {
        v5 = this->f0x1c_32;
        v6 = (struct s_1442b5250_34 *)sub_144f68b80(v1->f0x9c_32);
        if (v6 != NULL) {
            sub_140019da0(v6->f0xcc00_32, &local_38);
            v7 = (uint64_t)&local_38;
            v5 = *(uint32_u *)v7;
        }
    }
    if (v5 == 0) {
        return 0;
    }
    v8 = ((uint64_t)(sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x14_32)));
    if (v8 == 0) {
        v9 = 0x1ffff;
    } else {
        v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v11 = (uint32_t)((v8 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
        v9 = (*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
    }
    sub_14155a4e0(&local_38, v5, v1, v9, 1);
    v12 = ((struct s_140004ce0_1 *)(*(ptr_u *)v2));
    v13 = this->f0x24_32;
    v14 = (void *)v12->f0x0_64;
    v15 = v12->f0x8_32;
    v16 = (struct s_1442b5250_36 *)sub_140504440(v14, v15, v13);
    if (v16 == NULL) {
        v17 = this->f0x30_16;
        if (v17 != 0) {
            v18 = (void *)this->f0x28_64;
            v19 = local_38;
            v20 = 0;
            v21 = v17;
            for (;;) {
                v22 = *(uint32_u *)(((char *)(v18)) + v20) == v19;
                v21 = v22;
                if (v22) {
                    return v21;
                }
                if (((uint64_t)v17 << 2) - 4 != v20) {
                    v20 = v20 + 4;
                } else {
                    break;
                }
            }
            return v21;
        }
        v23 = ((uint64_t)(sub_142d2fd30(v14, v15, this->f0x38_32, this->f0x3c_32)));
        v24 = ((struct s_140004ce0_1 *)(*(ptr_u *)v2));
        v25 = ((uint64_t)(sub_142d2fd30(((void *)(v24->f0x0_64)), v24->f0x8_32, this->f0x40_32, this->f0x44_32)));
        v26 = (struct s_1442b5250_37 *)sub_141140040(local_38);
        if (v26 != NULL) {
            v27 = v26->f0x4_32;
            return (v27 <= (int32_t)v25) & (v27 >= (int32_t)v23);
        }
    } else {
        v28 = VCALL(v16, 40)(v16, __noarg, v13);
        v29 = *(uint64_u *)(v16->f0x0_64 + 8);
        if ((uint8_t)v28 == 0) {
            if ((uint8_t)((fn_t)v29)(v16, 0x7257f711)   != 0) {
                VCALL(v16, 25)(v16, &local_34);
                if (local_34 == local_38) {
                    return 1;
                }
            }
        } else {
            v30 = (uint8_t)((fn_t)v29)(v16, 0x62a60362)   != 0 ? v16 : NULL;
            v31 = v30->f0x1c_32;
            if (v31 == 0) {
                return 0;
            }
            v32 = (void *)v30->f0x20_64;
            v33 = local_38;
            v34 = 0;
            do {
                v35 = *(ptr_u *)(((char *)(v32)) + v34);
                if (v35 == NULL) goto continue_b19;
                if ((uint8_t)VCALL(v35, 1)(v35, 0x7257f711)   == 0) goto continue_b19;
                VCALL(v35, 25)(v35, &local_34);
                if (local_34 == v33) {
                    return 1;
                }
            continue_b19:
                v34 = v34 + 8;
            } while ((uint64_t)v31 << 3 != v34);
        }
    }
    return 0;
}
