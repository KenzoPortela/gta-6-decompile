#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f9a790.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140394aa0.h"
#include "unsorted/141df2980.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144ea72a0.h"
#include "unsorted/144fc2d80.h"

void sub_141f9a790(struct s_141f9a790_0 *a1)
{
    struct s_141f9a790_32 *v1;
    int32_t v2, v5, v10;
    uint32_t v3;
    uint64_t v4;
    struct s_141f9a790_33 *v6;
    void *v7;
    uint128_t v8, v9;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(ptr_u *)&g_14a951458;
    sub_140004b40(&g_14ab7f9a0);
    sub_140004b40(&g_14ab7f9a0);
    v2 = v1->f0x28c_32;
    sub_144d9dab0(&g_14ab7f9a0);
    if (v2 < 1) {
        sub_144d9dab0(&g_14ab7f9a0);
        return;
    }
    v3 = 0;
    v4 = __clobbered_rcx;
    v5 = v2;
    do {
        v6 = *(ptr_u *)((void *)v1 + 8 + ((uint32_t)*(uint16_u *)((void *)v1 + ((uint64_t)v3 << 1) + 588) << 4) + 8);
        if (v6 == NULL) goto continue_b7;
        if ((v6->f0x28_8 & 2) == 0) goto continue_b7;
        v4 = (v4 & 0xffffffffffffff00) | v6->f0x112_8;
        if ((uint8_t)sub_144fc30b0(v4) != 0) goto continue_b7;
        VCALL(v6, 72)(v6, &local_58);
        local_a8 = local_58;
        v7 = (void *)a1->f0x18_64;
        if (v7 == NULL) {
            v4 = __clobbered_rcx;
            goto continue_b7;
        }
        v8 = *(uint128_t *)((void *)a1 + 144);
        v9 = local_a8;
        local_78 = *(uint128_t *)((void *)a1 + 160);
        local_68 = v8;
        local_88 = v9;
        local_98 = v9;
        if ((uint8_t)sub_144ea88c0(&local_68, &local_78, &local_88, &local_98) == 0) {
            v4 = (uint64_t)&local_68;
            goto continue_b7;
        }
        if ((uint8_t)VCALL(v7, 8)(v7, &local_a8, &local_88, &local_98)   == 0) {
            v4 = __clobbered_rcx;
        } else {
            sub_141df2980(v1, v6);
            v3 = v3 - 1;
            v5 = v5 - 1;
            v4 = __clobbered_rcx;
        }
    continue_b7:
        v10 = v3 + 1;
        v3 = v10;
    } while ((int32_t)v3 < v5);
    sub_144d9dab0(&g_14ab7f9a0);
    return;
}
