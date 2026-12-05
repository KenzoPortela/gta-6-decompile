#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ac0ea0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140613120.h"
#include "unsorted/141d2a530.h"
#include "unsorted/141d40120.h"

void sub_145ac0ea0(struct s_145ac0ea0_0 *a1)
{
    uint32_t v1, v7, v9;
    struct s_145ac0ea0_32 *v2;
    uint16_t v3;
    void *v4, *v8;
    uint64_t v5;
    float v6, v14;
    struct s_145ac0ea0_33 *v10;
    uint128_t v11, v12, v13;
    uint32_t local_90;
    uint32_t local_8c;
    uint128_t local_88;
    uint128_t local_78;

    sub_141d2a530(&local_8c, (void *)a1 + 192);
    v1 = local_8c;
    if (v1 != 0) {
        a1->f0x114_32 = v1;
    } else {
        v2 = (struct s_145ac0ea0_32 *)a1->f0x10_64;
        if (v2 == NULL) {
            return;
        }
        VCALL(a1, 15)(a1, &local_78);
        v3 = v2->f0x58_16;
        if (v3 == 0) {
            return;
        }
        v4 = (void *)v2->f0x50_64;
        v5 = 0;
        v6 = 3.4028235e38f;
        v7 = 0;
        do {
            v8 = *(ptr_u *)(v4 + v5);
            VCALL(v8, 73)(v8, &local_90);
            v9 = local_90;
            if (v9 == 0) goto continue_b5;
            v10 = (struct s_145ac0ea0_33 *)sub_141d40120(v9);
            if (v10 == NULL || v10->f0x78_8 != 0) goto continue_b5;
            VCALL(v8, 15)(v8, &local_88);
            v11 = v_fsub32x4(local_88, local_78);
            v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
            if (v6 > v14) {
                v6 = v14;
                v7 = local_90;
            }
        continue_b5:
            v5 = v5 + 8;
        } while ((uint32_t)v3 << 3 != v5);
        if (v7 != 0) {
            a1->f0x114_32 = v7;
        }
    }
    return;
}
