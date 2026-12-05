#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414a55d0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007980.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14003bf10.h"
#include "unsorted/14004c030.h"
#include "unsorted/1401cb460.h"
#include "unsorted/1405db320.h"
#include "unsorted/1407aafc0.h"
#include "unsorted/141279850.h"
#include "unsorted/14211e800.h"
#include "unsorted/142402b50.h"
#include "unsorted/1425a8ad0.h"
#include "unsorted/144854850.h"
#include "unsorted/144d9dab0.h"

int32_t sub_1414a55d0(struct s_1414a55d0_0 *a1, void *a2, uint64_t a3, struct s_144854850_2 *a4, uint32_t a5, uint8_t a6)
{
    uint32_t v1, v3, v14, v15;
    uint8_t v2;
    struct s_1414a55d0_32 *v4;
    uint64_t v5, v7, v8, v9, v11;
    struct s_1414a55d0_33 *v6;
    bool v10;
    void *v12, *v13;

    v1 = a5;
    v2 = a6;
    sub_140004b40(&g_149e68a20);
    if (a1 == NULL) {
        v3 = 0;
        sub_144d9dab0(&g_149e68a20);
        return v3;
    }
    v4 = *(ptr_u *)&g_149e58320;
    if (v4 == NULL) {
        v3 = 0;
        sub_144d9dab0(&g_149e68a20);
        return v3;
    }
    if (v4->f0xc_32 == v4->f0x10_32) {
        v3 = 0;
        sub_144d9dab0(&g_149e68a20);
        return v3;
    }
    v5 = sub_1407ad310(a1);
    v6 = *(ptr_u *)&g_149e58320;
    v7 = v6->f0x20_64;
    for (;;) {
        if ((uint32_t)v7 == 0x1fffe) break;
        v8 = (uint64_t)(uint32_t)v7 << 2;
        v9 = v6->f0x20_64;
        v10 = v7 == v9;
        v6->f0x20_64 = v10 ? (*(uint32_u *)(v6->f0x28_64 + v8) & 0x1ffff) | (v7 & 0xffffffff00000000) : v9;
        if (v7 == v9) {
            v6->f0x10_32 = v6->f0x10_32 + 1;
            v11 = v6->f0x28_64 + v8;
            *(uint32_u *)v11 = *(uint32_u *)v11 | v6->f0x30_32;
            v12 = (void *)v6->f0x0_64;
            if (v12 == NULL) break;
            v13 = v12 + v6->f0x8_32 * (uint32_t)v7;
            if (v6->f0x18_64 != 0) {
                sub_14004c030(v6, v13);
            }
            sub_14211e800(v13);
            sub_141279850(v13, a1, v5);
            if (a2 != NULL) {
                *(ptr_u *)a2 = v13;
                *(ptr_u *)(v13 + 896) = a2;
            }
            sub_144854850(v13, a3, a4, v1, v2);
            v14 = a1->f0x1_32;
            if ((v14 & 0x30) != 16) {
                v15 = v14;
            } else {
                sub_1425a8ad0();
                v15 = a1->f0x1_32;
            }
            v3 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
            if ((v15 & 0xc0) != 64) {
                sub_144d9dab0(&g_149e68a20);
                return v3;
            }
            if ((*(uint8_t *)&g_149e58328 & 1) != 0) {
                sub_144d9dab0(&g_149e68a20);
                return v3;
            }
            *(uint8_t *)&g_149e58328 = 1;
            sub_142403070(v13);
            sub_144d9dab0(&g_149e68a20);
            return v3;
        }
        v7 = v10 ? v7 : v9;
    }
    __trap("bp");
}
