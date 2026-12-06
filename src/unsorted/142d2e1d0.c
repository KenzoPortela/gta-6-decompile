#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d2e1d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140007210.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1403a85f0.h"
#include "unsorted/1414f2170.h"
#include "unsorted/142d2f570.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/145049640.h"
#include "unsorted/145767bd0.h"

uint64_t sub_142d2e1d0(void *a1, struct s_142d2e1d0_1 *a2, struct s_142d2e1d0_2 *a3, uint64_t a4)
{
    uint128_t v1;
    struct s_142d2e1d0_32 *v2;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[32];
    uint8_t local_48[32];

    sub_1414f2660(a3->f0x0_64, a3->f0x8_32, &local_78);
    local_88 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_88, local_68);
    VCALL(a1, 32)(a1, a2, local_68, &local_78, a4);
    v1 = local_78;
    *(ptr_u *)local_68 = local_48;
    *(ptr_u *)&local_68[8] = (void *)sub_142d2f570;
    *(ptr_u *)&local_68[16] = (void *)sub_1403a85f0;
    *(ptr_u *)local_48 = a2;
    *(ptr_u *)&local_68[24] = (void *)sub_140004380;
    *(uint128_t *)&local_48[16] = v1;
    sub_1402e5b80(4, local_68);
    v2 = (struct s_142d2e1d0_32 *)sub_145049640(a2->f0x9c_32);
    if (v2 != NULL) {
        v2 = (struct s_142d2e1d0_32 *)sub_145767bd0(v2->f0x8_64, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    }
    return (uint64_t)v2;
}
