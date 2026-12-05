#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14584c1b0.h"
#include "unsorted/140057650.h"
#include "unsorted/1400ff260.h"
#include "unsorted/1403714a0.h"
#include "unsorted/140ec14f0.h"
#include "unsorted/141a93990.h"
#include "unsorted/141b26270.h"
#include "unsorted/141b26280.h"
#include "unsorted/144d9f880.h"

int32_t sub_14584c1b0(uint32_t a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_14584c1b0_33 *v1;
    struct s_14584c1b0_34 *v2;
    struct s_144d9f880_0 *v3;
    void *v4, *v5, *v6;
    uint8_t local_39;

    v1 = *(ptr_u *)(sub_141a93990() + 8);
    v2 = (struct s_14584c1b0_34 *)sub_1400ff260(v1->f0x10_64, v1->f0x18_16, a1);
    if (v2 != NULL) {
        v3 = (struct s_144d9f880_0 *)VCALL(v2, 7)(v2, __noarg, a1);
        if ((uint8_t)sub_144d9f880(v3, *(uint64_u *)&g_146da6f90) != 0) {
            v4 = (void *)a7;
            v5 = (void *)a6;
            v6 = (void *)a5;
            *(uint32_u *)a2 = v2->f0x14_32;
            *(uint32_u *)a3 = v2->f0x18_32;
            *(uint32_u *)a4 = (uint32_t)sub_141b26270(v2->f0x35_8);
            *(uint32_u *)v6 = (uint32_t)sub_141b26280(v2->f0x36_8);
            *(uint32_u *)v5 = (uint32_t)sub_1403714a0(v2->f0x37_8);
            VCALL(v2, 62)(v2, &local_39);
            *(uint32_u *)v4 = local_39;
            return 1;
        }
    }
    return 0;
}
