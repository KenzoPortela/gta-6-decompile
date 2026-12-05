#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f65ad0.h"
#include "unsorted/140004380.h"
#include "unsorted/1400548c0.h"
#include "unsorted/1400bc5a0.h"
#include "unsorted/1401167b0.h"
#include "unsorted/14014b790.h"
#include "unsorted/14500f6d0.h"
#include "unsorted/145560970.h"

void sub_141f65ad0(struct s_141f65ad0_0 *a1)
{
    int32_t v1, v3, v4, v5, v7;
    uint16_t v2;
    struct s_145560970_0 *v6;
    uint64_t local_98;
    uint8_t local_8c[4];
    uint8_t local_88[32];
    uint8_t local_68[40];

    v1 = a1->f0x22_16;
    v2 = a1->f0x20_16;
    v3 = (uint32_t)(a1->f0xc_32 + (uint64_t)v2 - 1) / v2;
    a1->f0x24_32 = 0;
    v4 = v3 < v1 ? v3 : v1;
    if (v4 >= 2) {
        *(uint128_t *)local_68 = 0;
        *(uint32_u *)&local_68[24] = 4;
        *(uint64_u *)&local_68[32] = 0;
        *(uint32_u *)&local_68[8] = 4;
        *(uint64_u *)&local_68[16] = 0x400000001;
        v5 = 0;
        do {
            v6 = *(ptr_u *)&g_14a210cb0;
            local_98 = (uint64_t)a1;
            *(ptr_u *)local_88 = &local_98;
            *(ptr_u *)&local_88[8] = (void *)sub_14014b790;
            *(ptr_u *)&local_88[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_88[24] = (void *)sub_140004380;
            sub_1400548c0(v6, local_8c, local_88, local_68);
            v7 = v5 + 1;
            v5 = v7;
        } while (v5 < v4 - 1);
    }
    sub_14500f6d0(a1);
    return;
}
