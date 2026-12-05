#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1428411b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/1405902f0.h"
#include "unsorted/144eda820.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/1450d8ed0.h"
#include "unsorted/145ebef30.h"

int8_t sub_1428411b0(struct s_1428411b0_0 *a1, uint8_t a2, struct s_1428411b0_2 *a3)
{
    uint32_t v1, v3, v6, v8, v9;
    struct s_1428411b0_32 *v2;
    struct s_1428411b0_33 *v4;
    struct s_1428411b0_34 *v5;
    struct s_1428411b0_35 *v7;
    void *v10;

    v1 = a3->f0x9c_32;
    v2 = (struct s_1428411b0_32 *)sub_1450da490(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x12ec_32;
    if (v3 == 2) {
        if ((a2 & 8) != 0) {
            return 1;
        }
    } else if (v3 == 1) {
        if ((a2 & 4) != 0) {
            return 1;
        }
    } else {
        if (v3 != 0) {
            return 0;
        }
        if (a1 == NULL) {
            v4 = (struct s_1428411b0_33 *)(uint64_t)v3;
            if ((a2 & 2) == 0) {
                return 0;
            }
            return 1;
        }
        v5 = (struct s_1428411b0_34 *)sub_144eda820(a1->f0x9c_32);
        if (v5 != NULL) {
            v4 = (struct s_1428411b0_33 *)sub_145ebef30(v5->f0x18_32);
            if ((void *)v4 == a3) {
            L_b20:
                if ((a2 & 1) == 0) {
                    return 0;
                }
                return 1;
            }
        }
        v4 = (struct s_1428411b0_33 *)sub_144fa4e80(v1);
        if (v4 == NULL) {
            if ((a2 & 2) == 0) {
                return 0;
            }
            return 1;
        }
        v6 = v4->f0x2e8_32;
        if (v6 == 0x1ffff) {
            if ((a2 & 2) == 0) {
                return 0;
            }
            return 1;
        }
        v7 = *(ptr_u *)&g_14abb6918;
        v8 = v6 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) != 0 || (v9 & 0x7fe0000) != (v6 & 0xfffe0000)) {
            v4 = (struct s_1428411b0_33 *)(uint64_t)v8;
        } else {
            v10 = (void *)v7->f0x0_64;
            if (v10 == NULL) {
                v4 = (struct s_1428411b0_33 *)(uint64_t)v8;
            } else {
                v4 = (struct s_1428411b0_33 *)(uint64_t)(v8 * v7->f0x8_32);
                if ((uint64_t)v10 + (uint64_t)v4 == (uint64_t)a1) goto L_b20;
            }
        }
        if ((a2 & 2) != 0) {
            return 1;
        }
    }
    return 0;
}
