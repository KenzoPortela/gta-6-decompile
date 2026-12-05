#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14203c830.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14002dec0.h"
#include "unsorted/14020c490.h"
#include "unsorted/1405b62e0.h"
#include "unsorted/1405b6560.h"
#include "unsorted/14147b610.h"
#include "unsorted/144f96a30.h"

int8_t class_1465d1590::vf1(struct s_14002dec0_36 *a2, void *a3)
{
    struct s_14203c830_32 *v1;
    struct s_14203c830_33 *v2;
    uint64_t v3, v11, v12, v14, v18, v19;
    void *v4, *v5, *v6, *v15, *v20, *v23;
    bool v7;
    uint32_t v8, v16, v17, v22;
    uint16_t v9;
    struct s_14203c830_34 *v10, *v13, *v21;

    v1 = (struct s_14203c830_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        sub_1402106a0(((char *)((void *)this)) + 8, a3);
        return 1;
    }
    v2 = (struct s_14203c830_33 *)v1->f0x10_64;
    if (v2 == NULL) {
        sub_1402106a0(((char *)((void *)this)) + 8, a3);
        return 1;
    }
    if ((uint8_t)VCALL(v2, 0)(v2, 0x64156488)   == 0) {
        sub_1402106a0(((char *)((void *)this)) + 8, a3);
        return 1;
    }
    v3 = sub_1405b6560(v2->f0xd4_32, v2->f0xd8_64);
    if (v3 == 0) {
        sub_1402106a0(((char *)((void *)this)) + 8, a3);
        return 1;
    }
    v4 = *(ptr_u *)v3;
    v5 = (void *)(v3 + 8);
    v6 = ((char *)(v4)) + 72;
    v7 = v4 == NULL;
    v8 = *(uint32_u *)(v7 ? (uint64_t)v5 : (uint64_t)v6);
    v9 = this->f0x48_16;
    if (this->f0x38_8 == 0) {
        if (v9 == 0) {
            sub_1402106a0(((char *)((void *)this)) + 8, a3);
            return 1;
        }
        v10 = (struct s_14203c830_34 *)this->f0x40_64;
        v11 = 0;
        while (*(uint32_u *)(((char *)((void *)v10)) + v11) != v8) {
            v11 = v11 + 16;
            if ((uint32_t)v9 << 4 == v11) {
                sub_1402106a0(((char *)((void *)this)) + 8, a3);
                return 1;
            }
        }
    } else {
        if (v9 == 0) {
            sub_1402106a0(((char *)((void *)this)) + 8, a3);
            return 1;
        }
        v10 = (struct s_14203c830_34 *)this->f0x40_64;
        v12 = v9;
        v13 = v10;
        do {
            v14 = v12 >> 1;
            v15 = ((char *)((void *)v13)) + (v14 << 4);
            v16 = *(uint32_u *)v15;
            v12 = v16 >= v8 ? v14 : ~v14 + v12;
            v13 = (struct s_14203c830_34 *)(v16 < v8 ? (uint64_t)v15 + 16 : (uint64_t)v13);
        } while ((int64_t)v12 > 0);
        if ((uint64_t)v13 == ((uint32_t)v9 << 4) + (uint64_t)v10 || v13->f0x0_32 != v8) {
            sub_1402106a0(((char *)((void *)this)) + 8, a3);
            return 1;
        }
    }
    if (v7) {
        v6 = v5;
    }
    v17 = *(uint32_u *)v6;
    v18 = v9;
    do {
        v19 = v18 >> 1;
        v20 = ((char *)((void *)v10)) + (v19 << 4);
        v21 = ((struct s_1400262f0_0 *)(((char *)(v20)) + 16));
        v22 = *(uint32_u *)v20;
        v18 = v22 >= v17 ? v19 : ~v19 + v18;
        v10 = v22 < v17 ? v21 : v10;
    } while ((int64_t)v18 > 0);
    v23 = (void *)v10->f0x8_64;
    if (v23 != NULL) {
        if ((uint8_t)VCALL(v23, 1)(v23, a2, a3, v21)   != 0) {
            return 1;
        }
    }
    sub_1402106a0(((char *)((void *)this)) + 8, a3);
    return 1;
}
