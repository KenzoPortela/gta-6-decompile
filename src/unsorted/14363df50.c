#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14363df50.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140070440.h"
#include "unsorted/1400b0ec0.h"
#include "unsorted/1402b5680.h"
#include "unsorted/143632e50.h"
#include "unsorted/14363dd60.h"
#include "unsorted/143684f80.h"
#include "unsorted/143684fb0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/14519f120.h"

int32_t sub_14363df50(struct s_144e6e530_1 *a1, void *a2, struct s_14363df50_2 *a3, uint32_t a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v3, v10, v11;
    struct s_14363df50_33 *v2;
    uint64_t v4, v6, v9, v13;
    void *v5, *v12, *v14, *v15;
    struct s_14363df50_32 *v7;
    struct class_146600350 *v8;

    v1 = a5;
    v2 = (struct s_14363df50_33 *)a6;
    v3 = a3->f0x8c_32;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v5 = (void *)a3->f0x90_64;
        v6 = 0;
        v4 = 0;
        do {
            v7 = *(ptr_u *)(v5 + v6);
            if (v7 == NULL) goto continue_b17;
            if ((uint8_t)VCALL(v7, 1)(v7, 0x727d1f46)   == 0 || v7->f0x8_32 != v1) goto continue_b17;
            v8 = (struct class_146600350 *)v7->f0x18_64;
            if (v8 != NULL) {
                v9 = sub_14519fae0(v8, a1);
                v4 = (v4 & 0xffffffffffffff00) | 1;
                if ((uint8_t)v9 == 0) goto continue_b17;
            }
            v10 = v7->f0xc_32;
            if (v10 != 0) {
                v11 = v10;
            } else {
                v11 = a3->f0x10_32;
            }
            v12 = (void *)v2 + 16 + (uint64_t)v2->f0x0_32 * 2520;
            if (v7->f0x21_8 == 1) {
                if ((uint8_t)sub_1402b5680(v12, v11) == 0) {
                    v4 = (v4 & 0xffffffffffffff00) | 1;
                    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
                }
            }
            v4 = (v4 & 0xffffffffffffff00) | 1;
            if (v7->f0x22_8 == 1) {
                if (v7->f0x10_64 != 0) {
                    v13 = sub_143635980(v7, v2);
                    if ((uint32_t)v13 == -1) {
                        v14 = (void *)v7->f0x10_64;
                        VCALL(v14, 1)(v14, a1, a2, a3, a4, v1, v2);
                        goto continue_b17;
                    }
                    sub_143684f80(v12, (uint32_t)v13, v11);
                    v15 = (void *)v7->f0x10_64;
                    VCALL(v15, 1)(v15, a1, a2, a3, a4, v1, v2);
                    sub_143684fb0(v12);
                }
            }
        continue_b17:
            v6 = v6 + 8;
        } while ((uint64_t)v3 << 3 != v6);
    }
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
}
