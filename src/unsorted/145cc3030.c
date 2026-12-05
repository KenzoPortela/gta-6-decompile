#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cc3030.h"
#include "unsorted/140004b40.h"
#include "unsorted/140394aa0.h"
#include "unsorted/141df2980.h"
#include "unsorted/141f9a790.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144fc2d80.h"

void sub_145cc3030(void *a1)
{
    struct s_145cc3030_32 *v1;
    int32_t v2, v5, v7;
    uint32_t v3;
    uint64_t v4;
    struct s_145cc3030_33 *v6;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(ptr_u *)&g_14a951458;
    sub_140004b40(&g_14ab7f9a0);
    sub_140004b40(&g_14ab7f9a0);
    v2 = v1->f0x28c_32;
    sub_144d9dab0(&g_14ab7f9a0);
    if (v2 <= 0) {
        sub_144d9dab0(&g_14ab7f9a0);
        return;
    }
    v3 = 0;
    v4 = __clobbered_rcx;
    v5 = v2;
    for (;;) {
        v6 = *(ptr_u *)((void *)v1 + 8 + ((uint32_t)*(uint16_u *)((void *)v1 + ((uint64_t)v3 << 1) + 588) << 4) + 8);
        if (v6 != NULL) {
            if ((v6->f0x28_8 & 2) != 0) {
                v4 = (v4 & 0xffffffffffffff00) | v6->f0x112_8;
                if ((uint8_t)sub_144fc30b0(v4) == 0) {
                    VCALL(v6, 72)(v6, &local_58);
                    local_68 = local_58;
                    if ((uint8_t)VCALL(a1, 22)(a1, &local_68)   != 0) {
                        sub_141df2980(v1, v6);
                        v3 = v3 - 1;
                        v5 = v5 - 1;
                        v4 = __clobbered_rcx;
                    } else {
                        v4 = __clobbered_rcx;
                    }
                }
            }
        }
        v7 = v3 + 1;
        if (v7 >= v5) break;
        v3 = v7;
    }
    sub_144d9dab0(&g_14ab7f9a0);
    return;
}
