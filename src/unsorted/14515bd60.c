#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14515bd60.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1403032c0.h"
#include "unsorted/140623dc0.h"
#include "unsorted/140d45dd0.h"
#include "unsorted/140ea7550.h"
#include "unsorted/14503d800.h"

void sub_14515bd60(struct s_14515bd60_0 *a1, struct s_14515bd60_1 *a2)
{
    float v1, v2, v3, v4, v5, v6, v7, v8;
    void *v9, *v10;
    struct class_1466320f8 *v11;
    uint32_t local_1c;

    v1 = a1->f0x70_f32;
    v2 = a2->f0x0_f32;
    if (v1 == v2) {
        v3 = a1->f0x78_f32;
        v4 = a2->f0x8_f32;
        if (v3 == v4) {
            v5 = a1->f0x74_f32;
            v6 = a2->f0x4_f32;
            if (v5 == v6) {
                v7 = a1->f0x7c_f32;
                v8 = a2->f0xc_f32;
                if (v7 == v8) {
                    v9 = (void *)a1 + 64;
                    if (sub_14503e140(v9, 10) != 0) {
                        sub_140d46430(v9, 10); return;
                    }
                    return;
                }
            }
        }
    }
    v10 = *(ptr_u *)&g_14abcc310;
    local_1c = 2;
    v11 = (struct class_1466320f8 *)VCALL(v10, 14)(v10, a1, 32, &local_1c);
    *(v256_u *)v11 = v256(0, 0, 0, 0);
    v11->f0x8_32 = 1;
    v11->vt = (void *)&g_1466320f8;
    *(uint128_t *)((void *)v11 + 16) = *(uint128_t *)a2;
    sub_140ea8520((void *)a1 + 64, &g_149e30328, v11);
    sub_14503e5c0(v11);
    return;
}
