#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145538230.h"
#include "unsorted/140001000.h"
#include "unsorted/140005030.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1400bf270.h"
#include "unsorted/1401a3430.h"
#include "unsorted/140f7f0f0.h"
#include "unsorted/14127c480.h"
#include "unsorted/14127c560.h"
#include "unsorted/14127c5b0.h"
#include "unsorted/14173cd90.h"
#include "unsorted/14190e890.h"
#include "unsorted/143b6a930.h"
#include "unsorted/144d9a260.h"

void sub_145538230(struct s_145538230_0 *a1)
{
    uint64_t v1, v13, v14, v15, v18, v21, v22, v23, v27, v28;
    struct s_145538230_32 *v2;
    uint32_t v3, v4, v7, v9, v10, v12, v20, v24, v26, v30, v31, v32;
    struct s_145538230_33 *v5;
    void *v6, *v8, *v11, *v16;
    struct s_145538230_34 *v17;
    struct s_145538230_35 *v19;
    struct s_145538230_36 *v25;
    struct s_145538230_37 *v29;
    uint32_t local_60;
    uint8_t local_5c[28];

    v1 = a1->f0x10_64;
    v2 = (struct s_145538230_32 *)a1->f0x18_64;
    if (a1->f0x47_8 != 0) {
        v3 = *(uint32_u *)&g_149272c2c;
        if (v3 == 0) {
            return;
        }
        v4 = v3;
        v5 = (struct s_145538230_33 *)&g_149272c28;
    } else {
        v5 = (struct s_145538230_33 *)a1->f0x20_64;
        v4 = v5->f0x4_32;
    }
    if (v2->f0x4_32 == 0) {
        return;
    }
    if (v4 == 0) {
        return;
    }
    v6 = (void *)sub_144d9c140(4, (uint64_t)v4 << 2);
    v7 = v5->f0x4_32;
    if (v7 != 0) {
        *(ptr_u *)&local_5c[12] = a1;
        *(uint64_u *)&local_5c[20] = v1;
        v8 = (void *)v5 + 8;
        v9 = 0;
        do {
            v10 = v2->f0x4_32;
            if (v10 == 0) goto continue_b10;
            v11 = (void *)v2->f0x8_64;
            v12 = *(uint32_u *)v8;
            v13 = 0;
            do {
                if (*(uint32_u *)(v11 + v13) != v12) goto continue_1455382c9;
                v14 = v9;
                if (v9 == v4) {
                    v15 = (v9 > 1 ? v9 >> 1 : 1) + v9;
                    *(uint64_u *)&local_5c[4] = v15;
                    v16 = (void *)sub_144d9c140(4, v15 << 2);
                    if (v9 != 0) {
                        memcpy(v16, v6, v14 << 2);
                    }
                    if (v6 != NULL) {
                        sub_144d9c130(v6);
                    }
                    v6 = v16;
                    v4 = *(uint64_u *)&local_5c[4];
                }
                *(uint32_u *)(v6 + (v14 << 2)) = v12;
                v9 = v9 + 1;
                break;
            continue_1455382c9:
                v13 = v13 + 4;
            } while ((uint64_t)v10 << 2 != v13);
        continue_b10:
            v8 = v8 + 8;
        } while ((uint64_t)v8 != (uint64_t)v5 + ((uint64_t)v7 << 3) + 8);
        if (v9 != 0) {
            v17 = *(ptr_u *)&local_5c[12];
            v18 = sub_14190e890(v17->f0x0_32, v17->f0x4c_32);
            *(uint32_u *)local_5c = 0xffffffff;
            if ((uint8_t)v18 != 0) {
                v19 = *(ptr_u *)&local_5c[20];
                v20 = v19->f0x0_32;
                v21 = 1;
                v22 = v19->f0x4_32;
                for (;;) {
                    v23 = sub_1401a3430(*(uint32_u *)(v6 + (v21 << 2) - 4));
                    if (v23 != 0) {
                        v24 = v22 + 1;
                        v19->f0x4_32 = v24;
                        *(uint64_u *)((void *)v19 + ((uint64_t)(uint32_t)v22 << 3) + 8) = v23;
                        v22 = v24;
                    }
                    if ((uint32_t)v22 > 63 || (uint32_t)v22 == v20) {
                        sub_144d9c130(v6);
                        return;
                    }
                    if (v21 >= v9) {
                        sub_144d9c130(v6);
                        return;
                    }
                    v21 = v21 + 1;
                }
            }
            v25 = *(ptr_u *)&local_5c[12];
            v26 = 0;
            do {
                sub_14127c560(local_5c, v9);
                v27 = sub_1401a3430(*(uint32_u *)(v6 + ((uint64_t)*(uint32_u *)local_5c << 2)));
                if (v27 == 0) goto continue_b38;
                v25->f0x30_64 = v27;
                v28 = *(uint64_u *)v27;
                local_60 = 0x3fffff;
                sub_1400bf810(v28, &local_60, 0);
                v25->f0x40_32 = local_60;
                v25->f0x46_8 = 0;
                v25->f0x44_8 = 1;
                if ((uint8_t)sub_14127c5b0(v25) == 0) goto continue_b38;
                v29 = *(ptr_u *)&local_5c[20];
                v30 = v29->f0x4_32;
                v31 = v30 + 1;
                v29->f0x4_32 = v31;
                *(uint64_u *)((void *)v29 + ((uint64_t)v30 << 3) + 8) = v27;
                if (v31 > 63 || v31 == v29->f0x0_32) {
                    sub_144d9c130(v6);
                    return;
                }
            continue_b38:
                v32 = v26 + 1;
                v26 = v32;
            } while (v26 < v9);
            sub_144d9c130(v6);
            return;
        }
    }
    if (v6 != NULL) {
        sub_144d9c130(v6);
        return;
    }
    return;
}
