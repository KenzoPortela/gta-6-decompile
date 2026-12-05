#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141feeef0.h"
#include "unsorted/140001000.h"
#include "unsorted/140077fc0.h"
#include "unsorted/140613e80.h"
#include "unsorted/143016de0.h"
#include "unsorted/144ea72a0.h"
#include "unsorted/144f1f5f0.h"
#include "unsorted/144f924c0.h"
#include "unsorted/1454387b0.h"

void sub_141feeef0(struct s_141feeef0_0 *a1, void *a2)
{
    struct s_141feeef0_32 *v1;
    struct s_141feeef0_33 *v2;
    uint32_t v3;
    uint64_t v4;
    struct s_141feeef0_34 *v5;
    struct s_141feeef0_35 *v6;
    void *v7;
    uint128_t v8, v9;
    uint128_t local_a8;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_141feeef0_32 *)VCALL(a2, 94)(a2);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_1454387b0(v1->f0x9c_32) == 0) {
        return;
    }
    v2 = (struct s_141feeef0_33 *)a1->f0x38_64;
    if (v2 != NULL && (v2->f0x1c_8 & 0x40) != 0) {
        local_a8 = 0;
        sub_1430170d0(a2, 0, 8, 0, __unset(stack_28), __unset(stack_30), 0);
    } else {
        v3 = a1->f0x4_32;
        if (v3 == 0) {
            return;
        }
        v4 = 0;
        do {
            v5 = (struct s_141feeef0_34 *)sub_144f1f810(*(uint32_u *)((void *)a1 + v4 + 8));
            if (v5 == NULL) goto continue_b9;
            v6 = (struct s_141feeef0_35 *)sub_144f93d60(v5->f0x24_32, v5->f0x28_64, 49);
            if (v6 == NULL || (v6->f0x1c_8 & 0x40) == 0) goto continue_b9;
            VCALL(a2, 72)(a2, &local_88);
            v7 = (void *)v5->f0x18_64;
            if (v7 == NULL) goto continue_b9;
            v8 = *(uint128_t *)((void *)v5 + 144);
            v9 = local_88;
            local_58 = *(uint128_t *)((void *)v5 + 160);
            local_48 = v8;
            local_68 = v9;
            local_78 = v9;
            if ((uint8_t)sub_144ea88c0(&local_48, &local_58, &local_68, &local_78) == 0) goto continue_b9;
            if ((uint8_t)VCALL(v7, 8)(v7, &local_88, &local_68, &local_78)   != 0) {
                local_a8 = 0;
                sub_1430170d0(a2, 0, 8, 0, __unset(stack_28), __unset(stack_30), 0);
            }
        continue_b9:
            v4 = v4 + 4;
        } while ((uint64_t)v3 << 2 != v4);
    }
    return;
}
