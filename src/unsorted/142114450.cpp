#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142114450.h"
#include "unsorted/140001000.h"
#include "unsorted/140014250.h"
#include "unsorted/1402529b0.h"
#include "unsorted/140691190.h"
#include "unsorted/1412cc0e0.h"
#include "unsorted/14131de70.h"
#include "unsorted/141fc7e90.h"
#include "unsorted/1421143b0.h"
#include "unsorted/142b7d3b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145104ea0.h"

void class_146336e40::vf1(struct s_1402529b0_3 *a2)
{
    struct s_142114450_32 *v1;
    struct s_142114450_33 *v2;
    struct s_142114450_34 *v3;
    struct s_142114450_35 *v4;
    uint64_t v5, v8, v9, v10, v13, v16;
    void *v6;
    uint32_t v7, v11, v12;
    uint128_t v14, v17;
    struct s_142114450_39 *v15;

    v1 = (struct s_142114450_32 *)sub_145105480(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142114450_33 *)v1->f0x0_64;
    v3 = (struct s_142114450_34 *)v1->f0x8_64;
    v4 = (struct s_142114450_35 *)v2->f0x8_64;
    if (v3 == NULL) {
        v3 = (struct s_142114450_34 *)(v2->f0x10_64 + 8);
    }
    if (*(uint32_u *)(v4->f0x30_64 + (uint64_t)v3->f0x4_32 * 24) != 0x1a5b72cc) {
        return;
    }
    v5 = ((uint64_t)(sub_145105480(a2)));
    v6 = (void *)this->f0x20_64;
    v7 = this->f0x1c_32;
    if (v7 != 0) {
        v8 = 0;
        for (;;) {
            if (*(uint64_u *)(((char *)(v6)) + v8) == v5) goto L_b11;
            v8 = v8 + 8;
            if ((uint64_t)v7 << 3 == v8) break;
        }
    }
    v9 = ((uint64_t)(sub_145105480(a2)));
    if (v7 != this->f0x18_32) {
        v10 = v7;
    } else {
        v11 = (v7 > 1 ? v7 >> 1 : 1) + v7;
        v6 = (void *)sub_144d9c140(8, (uint64_t)v11 << 3);
        v12 = this->f0x1c_32;
        if (v12 != 0) {
            memcpy(v6, ((void *)(this->f0x20_64)), (uint64_t)v12 << 3);
        }
        v13 = this->f0x20_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
        this->f0x20_64 = (uint64_t)v6;
        this->f0x18_32 = v11;
        v10 = this->f0x1c_32;
    }
    this->f0x1c_32 = (uint32_t)v10 + 1;
    *(uint64_u *)(((char *)(v6)) + (v10 << 3)) = v9;
L_b11:
    if (*(uint64_u *)(((char *)(sub_145105480(a2))) + 8) == 0) {
        sub_1412cc0e0(((struct s_140003c30_33 *)(*(uint64_u *)&g_149e48a48)), a2);
        sub_1412cc0e0(((struct s_140003c30_33 *)(*(uint64_u *)&g_149e48a50)), a2);
        sub_1412cc0e0(((struct s_140003c30_33 *)(*(uint64_u *)&g_149e48a80)), a2);
        sub_1412cc0e0(((struct s_140003c30_33 *)(*(uint64_u *)&g_149e48a88)), a2); return;
    }
    v14 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)sub_145105480(a2) + 16) + 8);
    v15 = (struct s_142114450_39 *)sub_145105480(a2);
    v16 = v15->f0x8_64;
    if (v16 == 0) {
        v16 = *(uint64_u *)(v15->f0x0_64 + 16) + 8;
    }
    v17 = *(uint32_u *)v16;
    sub_142b7d3b0(&g_149e48a48, a2, v14, v17);
    sub_142b7d3b0(&g_149e48a50, a2, v14, v17);
    sub_142b7d3b0(&g_149e48a80, a2, v14, v17);
    sub_142b7d3b0(&g_149e48a88, a2, v14, v17); return;
}
