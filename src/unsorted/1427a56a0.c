#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427a56a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140065fb0.h"
#include "unsorted/140196350.h"
#include "unsorted/140661a20.h"
#include "unsorted/140ddde00.h"
#include "unsorted/141143140.h"
#include "unsorted/1411d6060.h"
#include "unsorted/141ad8510.h"
#include "unsorted/141d8e120.h"
#include "unsorted/1427717f0.h"
#include "unsorted/143e46560.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e929d0.h"

void sub_1427a56a0(uint32_t a1, struct s_1427a56a0_1 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v6, v15;
    struct s_1427a56a0_32 *v2;
    struct s_1427a56a0_33 *v3;
    uint32_t v4, v7, v8, v12, v13;
    void *v5, *v14;
    struct s_1427a56a0_34 *v9, *v10;
    struct s_1427a56a0_35 *v11;

    if (a2->f0x4_32 == 0) {
        return;
    }
    sub_140004b40(&g_147895ab8);
    v1 = sub_142772490(a1);
    if (v1 == 0 || *(uint8_t *)(v1 + 123) != 1) {
        sub_144d9dab0(&g_147895ab8); return;
    }
    if (*(uint8_t *)(v1 + 124) != 0) {
        sub_144d9dab0(&g_147895ab8); return;
    }
    v2 = (struct s_1427a56a0_32 *)sub_1427a57f0(a4, a3);
    if (v2 == NULL) {
        sub_144d9dab0(&g_147895ab8); return;
    }
    v3 = (struct s_1427a56a0_33 *)sub_143e479a0(0, v2->f0x4_32);
    if (v3 == NULL) {
        sub_144d9dab0(&g_147895ab8); return;
    }
    v4 = a2->f0x4_32;
    if (v4 != 0) {
        v5 = (void *)a2->f0x8_64;
        v6 = 0;
        do {
            v7 = *(uint32_u *)(v5 + v6);
            if (v7 == 0) goto continue_b11;
            if ((uint8_t)sub_1411d6060(v7) != 0) {
                sub_141ad8ab0(a1, v7, 0);
            }
        continue_b11:
            v6 = v6 + 4;
        } while ((uint64_t)v4 << 2 != v6);
    }
    v8 = v3->f0x3c_32;
    if (v8 == 0) {
        sub_144d9dab0(&g_147895ab8); return;
    }
    v9 = (struct s_1427a56a0_34 *)v3->f0x40_64;
    v10 = v9;
    do {
        v11 = (struct s_1427a56a0_35 *)sub_140065fb0(0, v10->f0x0_32);
        if (v11 == NULL) goto continue_b22;
        v12 = v11->f0x18_32;
        if ((uint8_t)sub_1411d6060(v12) == 0) goto continue_b22;
        v13 = a2->f0x4_32;
        if (v13 == 0) goto continue_b22;
        v14 = (void *)a2->f0x8_64;
        v15 = 0;
        while (*(uint32_u *)(v14 + v15) != v12) {
            v15 = v15 + 4;
            if ((uint64_t)v13 << 2 == v15) goto continue_b22;
        }
        sub_141d8e120(v10, a1, 0, 0);
    continue_b22:
        v10 = (void *)v10 + 8;
    } while ((uint64_t)v10 != (uint64_t)v9 + ((uint64_t)v8 << 3));
    sub_144d9dab0(&g_147895ab8); return;
}

uint64_t sub_1427a57f0(uint32_t a1, uint32_t a2)
{
    struct s_1427a57f0_32 *v1;

    v1 = (struct s_1427a57f0_32 *)sub_144e929d0(a1);
    if (v1 == NULL || (v1->f0x99_8 & 7) != 6) {
        return 0;
    }
    return sub_140dddf80(v1->f0x60_64, a2);
}
