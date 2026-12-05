#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457f2d80.h"
#include "unsorted/140001000.h"
#include "unsorted/140155e40.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1403e4590.h"
#include "unsorted/140a2a6c0.h"
#include "unsorted/140a36880.h"
#include "unsorted/140a42a50.h"
#include "unsorted/140f20360.h"
#include "unsorted/1413214e0.h"
#include "unsorted/144dd79f0.h"
#include "unsorted/144f3aef0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/14529f340.h"
#include "unsorted/145478af0.h"

void sub_1457f2d80(struct class_1464078d0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3;

    *(uint128_t *)(((char *)((void *)a1)) + 432) = 0;
    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    if (*(int8_t *)(sub_144fa1860(v1) + 3650) < 0) {
        v2 = *(uint32_u *)&g_14abbef40;
        *(uint32_u *)&g_1487633e0 = v2;
        v3 = sub_144f3aef0(v1);
        if (v3 != 0) {
            sub_145478af0(((void *)(v3 + 16)), 286, v2);
        }
    }
    sub_1457f2df0(a1); return;
}

void sub_1457f2df0(struct class_1464078d0 *a1)
{
    struct s_14529f360_0 *v1;
    uint16_t v2;
    struct s_1450cb0e0_0 *v3;
    struct s_1450cb0e0_0 *v4;
    uint128_t local_8b8;
    uint8_t local_8a8[144];
    uint8_t local_818[913];
    uint64_t local_468;
    uint8_t local_460[34];
    uint8_t local_388[864];

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    sub_144fa06b0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 288)), ((uint64_t)(&local_8b8)));
    *(uint128_t *)(((char *)((void *)a1)) + 432) = local_8b8;
    ((struct class_1466e1680 *)((struct class_1466e1680 *)local_818))->ctor(((struct s_140007b80_0 *)(&g_14a954e50)), &local_8b8);
    *(uint8_t *)&local_818[912] = 1;
    *(float_u *)&local_818[868] = a1->f0x1a0_f32 + 2.0f;
    *(uint8_t *)&local_460[33] = *(uint8_t *)&local_460[33] | 1;
    ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->ctor(((struct s_1403f7a80_1 *)(local_818)));
    sub_140f20540(v1, ((struct class_1461bf888 *)(local_8a8)), ((struct class_14641c458 *)(local_388)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 472)), ((struct class_1461bf888 *)(local_8a8)));
    class_14641c458__dtor((struct class_14641c458 *)local_388);
    *(ptr_u *)local_818 = (void *)&g_1466e1680;
    v2 = *(uint16_u *)&local_460[18];
    if (v2 != 0) {
        sub_140155e40(((void *)(*(uint64_u *)&local_460[8])), v2);
    }
    v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_460));
    if (v3 != NULL) {
        sub_1450cb0e0(v3, local_460);
    }
    *(uint64_u *)local_460 = 0;
    v4 = (struct s_1450cb0e0_0 *)local_468;
    if (v4 != NULL) {
        sub_1450cb0e0(v4, &local_468);
    }
    return;
}
