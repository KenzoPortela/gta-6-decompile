#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141896cb0.h"
#include "unsorted/140004380.h"
#include "unsorted/140013e80.h"
#include "unsorted/14006e940.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1403dd5e0.h"
#include "unsorted/1404184a0.h"
#include "unsorted/14479eb00.h"
#include "unsorted/14502f880.h"
#include "unsorted/145104ea0.h"
#include "unsorted/1452f6e20.h"

void class_1463367b0__vf7(uint64_t a1, struct s_141896cb0_1 *a2, uint64_t a3, struct s_145105fd0_1 *a4)
{
    uint64_t v1, v2, v3, v6;
    struct s_1452f6e20_2 *v4;
    void *v5;
    uint8_t local_98[48];
    uint8_t local_68[32];
    uint8_t local_48[32];

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    v3 = a2->f0x28_64;
    v4 = (struct s_1452f6e20_2 *)a2->f0x20_64;
    *(uint128_t *)local_98 = 0;
    *(uint32_u *)&local_98[16] = 0;
    *(uint128_u *)&local_98[24] = 0;
    *(uint64_u *)&local_98[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_98)), v1, v4, ((void *)(v3)), v2);
    if (*(uint8_t *)sub_14502f880(&g_149e48bf8, ((struct s_140252dd0_1 *)(local_98))) != 1) {
        return;
    }
    *(uint128_t *)local_98 = 0;
    *(uint32_u *)&local_98[16] = 0;
    *(uint128_u *)&local_98[24] = 0;
    *(uint64_u *)&local_98[40] = 0;
    v5 = (void *)a2->f0x28_64;
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v6 = *(uint32_u *)*(uint64_u *)v5;
    }
    sub_1403dd990(((struct s_1403dd990_0 *)(local_98)), ((void *)(a2->f0x0_64)), ((struct s_1400016d0_33 *)(a2->f0x18_64)), v6);
    ((struct class_146334660 *)((struct class_146334660 *)local_68))->ctor_3(a4);
    *(ptr_u *)local_48 = local_98;
    *(ptr_u *)&local_48[8] = (void *)sub_1447a27c0;
    *(ptr_u *)&local_48[16] = (void *)sub_1447a2a00;
    *(ptr_u *)&local_48[24] = (void *)sub_140004380;
    sub_1402e5b80(7, ((struct s_140007b80_0 *)(local_48)));
    return;
}
