#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440ec4b0.h"
#include "unsorted/14002dec0.h"
#include "unsorted/1400773e0.h"
#include "unsorted/1402669c0.h"
#include "unsorted/140638570.h"
#include "unsorted/1419cf6b0.h"
#include "unsorted/141b16440.h"
#include "unsorted/141c09640.h"
#include "unsorted/1426e7650.h"
#include "unsorted/143dd5ab0.h"
#include "unsorted/1451f20f0.h"
#include "unsorted/145268610.h"
#include "unsorted/1456be3e0.h"
#include "unsorted/145902fc0.h"

void sub_1440ec4b0(void)
{
    uint64_t v1;
    struct s_1440ec4b0_32 *v2;
    uint32_t v3;
    struct class_1462b0640 *v4;
    uint8_t local_40[24];

    v1 = sub_145268610();
    if ((uint32_t)v1 > 3) {
        return;
    }
    v2 = ((struct s_14002dec0_2 *)(*(ptr_u *)&g_14aad4500));
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x20_8 != 1) {
        return;
    }
    if ((uint32_t)sub_145903020((uint32_t)v1) != 2) {
        return;
    }
    if ((uint8_t)sub_1419cf6b0((uint32_t)v1, 0) != 0) {
        *(uint128_u *)&local_40[8] = 0;
        sub_143dd5ab0((uint32_t)v1, 0, ((struct s_140001830_35 *)(local_40)));
        v3 = *(uint32_u *)&local_40[16];
        sub_1456be3e0(((struct s_1406385c0_0 *)(*(uint64_u *)&g_14aad4500)), 1201, v3 + (v3 == 0));
    } else if ((uint32_t)sub_140638570(((struct s_1406385c0_0 *)(*(uint64_u *)&g_14aad4500)), 1201) != 0) {
        if (*(uint64_u *)&g_149df7870 != 0 && *(uint8_t *)&g_14aad5eaa == 1) {
            sub_1456be3e0(((struct s_1406385c0_0 *)(*(uint64_u *)&g_14aad4500)), 1201, 0);
            v4 = ((struct class_1462b0640 *)(*(ptr_u *)&g_149df7870));
            ((struct class_14620e300 *)((struct class_14620e300 *)local_40))->ctor();
            v4->vt->vf1(v4, local_40, 0);
            *(ptr_u *)local_40 = (void *)&g_146622e80;
            ((struct class_1466c7160 *)((struct class_1466c7160 *)local_40))->dtor();
        }
    }
    return;
}
