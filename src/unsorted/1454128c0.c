#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454128c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/14001a900.h"
#include "unsorted/14021fda0.h"
#include "unsorted/144099a80.h"
#include "unsorted/144dd9bc0.h"
#include "unsorted/1451e3fc0.h"
#include "unsorted/145352350.h"
#include "unsorted/145412a40.h"
#include "unsorted/145412b20.h"

int8_t sub_1454128c0(struct s_1454128c0_0 *a1, uint32_t a2)
{
    struct s_1454128c0_32 *v1;
    void *v2, *v5, *v8, *v12;
    struct s_1454128c0_33 *v3;
    uint16_t v4;
    uint64_t v6, v9, v10, v11, v17, v18;
    bool v7;
    uint32_t v13, v19, v20, v21;
    struct s_1454128c0_34 *v14;
    struct s_1451e3ff0_1 *v15;
    int32_t v16;
    uint32_t local_44;
    uint8_t local_40[20];

    v1 = (struct s_1454128c0_32 *)sub_144dd9bc0(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x18_64;
        if (v2 != NULL) {
            v3 = (struct s_1454128c0_33 *)VCALL(v2, 44)(v2);
            if (v3 != NULL) {
                v4 = v3->f0x20_16;
                if (v3->f0x10_8 == 0) {
                    if (v4 == 0) {
                        return 0;
                    }
                    v5 = (void *)v3->f0x18_64;
                    v6 = 0;
                    for (;;) {
                        v7 = *(uint32_u *)(v5 + (v6 << 3)) == a2;
                        v3 = (struct s_1454128c0_33 *)(((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)v7);
                        if (v7) {
                            return (uint64_t)v3;
                        }
                        if ((uint64_t)v4 - 1 != v6) {
                            v6 = v6 + 1;
                        } else {
                            break;
                        }
                    }
                    return (uint64_t)v3;
                }
                if (v4 == 0) {
                    return 0;
                }
                v8 = (void *)v3->f0x18_64;
                v9 = v4;
                v10 = (uint64_t)v8;
                do {
                    v11 = v9 >> 1;
                    v12 = (void *)(v10 + (v11 << 3));
                    v13 = *(uint32_u *)v12;
                    v9 = v13 >= a2 ? v11 : ~v11 + v9;
                    v10 = v13 < a2 ? (uint64_t)v12 + 8 : v10;
                } while ((int64_t)v9 > 0);
                if (v10 == (uint64_t)v8 + ((uint64_t)v4 << 3)) {
                    return 0;
                }
                return (v10 & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)v10 == a2);
            }
        }
    }
    v14 = (struct s_1454128c0_34 *)sub_145412b20(a1);
    if (v14 == NULL) {
        return 0;
    }
    *(uint64_u *)local_40 = 0;
    *(uint64_u *)&local_40[8] = 0xffffffff00000000;
    *(uint32_u *)&local_40[16] = 0;
    sub_145412a40(local_40, (uint64_t)v14->f0x18_32 | 0xffffffff00000000);
    v15 = *(ptr_u *)local_40;
    v16 = (uint32_t)sub_145352f90(v15);
    if (v16 < 1 || v15 == NULL) {
        return 0;
    }
    v17 = 0;
    v18 = (uint32_t)(v16 - 1);
    do {
        v19 = (uint32_t)(v17 + v18) >> 1;
        v20 = (uint32_t)sub_145352f70(v15, v19);
        if (v20 < a2) {
            v17 = v19 + 1;
        } else {
            if (v20 <= a2) {
                sub_1451e3fc0(&local_44, v15, v19);
                v21 = local_44;
                if (v21 + 2 > 2) {
                    return ((uint64_t)v21 & 0xffffffffffffff00) | (uint8_t)(v21 != *(uint32_u *)&g_149e2d230);
                }
                return 0;
            }
            v18 = v19 - 1;
        }
    } while ((int32_t)v17 <= (int32_t)v18);
    return 0;
}
