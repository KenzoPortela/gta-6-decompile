#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142112700.h"
#include "unsorted/1401ff730.h"
#include "unsorted/140468ae0.h"
#include "unsorted/1406d3250.h"
#include "unsorted/1406edf20.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145250ed0.h"
#include "unsorted/145386ce0.h"
#include "unsorted/145476f20.h"
#include "unsorted/1454770a0.h"

void sub_142112700(struct s_140468ae0_0 *a1, struct s_142112700_1 *a2)
{
    uint32_t v1, v2;
    uint64_t v3, v6;
    void *v4, *v5;
    uint8_t local_48[16];
    uint8_t local_38[32];

    if (*(uint8_t *)sub_145386ce0(*(uint64_u *)&g_149e483b0, a1, a2) != 1) {
        return;
    }
    a2->f0xc_32 = *(uint32_u *)(sub_140468ae0(a1, 0x7570e9f7) + 4);
    v1 = *(uint32_u *)sub_145250ed0(*(uint64_u *)&g_149e483b8, a1, a2);
    sub_1406edf20(a2, v1, 0);
    *(ptr_u *)&local_48[8] = local_38;
    *(uint64_u *)local_48 = 1;
    *(uint64_u *)&local_38[24] = 0x1000000f435ac59;
    v2 = a2->f0x3c_32;
    if (v2 != a2->f0x38_32) {
        v3 = v2;
    } else {
        sub_1454770a0((void *)a2 + 56, (v2 > 1 ? v2 >> 1 : 1) + v2);
        v3 = a2->f0x3c_32;
    }
    v4 = (void *)a2->f0x40_64;
    a2->f0x3c_32 = v3 + 1;
    if (v4 != NULL) {
        v5 = v4 + (uint64_t)(uint32_t)v3 * 48;
        *(ptr_u *)(v5 + 8) = v5 + 16;
        *(uint64_u *)v5 = 1;
        sub_145476f20(v5, local_48);
        *(uint64_u *)(v5 + 40) = *(uint64_u *)&local_38[24];
    }
    v6 = *(uint64_u *)&local_48[8];
    *(uint32_u *)&local_48[4] = 0;
    if (((v6 == 0) | ((uint64_t)local_38 == v6)) == 0) {
        sub_144d9c130(v6);
    }
    return;
}
