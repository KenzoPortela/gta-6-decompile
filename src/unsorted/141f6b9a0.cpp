#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f6b9a0.h"
#include "unsorted/14052fa30.h"
#include "unsorted/1405949b0.h"
#include "unsorted/1406c5220.h"
#include "unsorted/1409e44b0.h"
#include "unsorted/14530d380.h"

uint64_t sub_141f6b9a0(struct s_1406c5270_0 *a1, void *a2)
{
    uint64_t v1;
    uint8_t local_38[16];
    uint64_t local_28;

    ((struct class_1461ad5e0 *)((struct class_1461ad5e0 *)local_38))->ctor();
    *(uint64_u *)&local_38[8] = 0;
    *(ptr_u *)local_38 = (void *)&g_1461afdc0;
    v1 = sub_14530d6f0(a1);
    if ((uint8_t)v1 != 0) {
        ((struct class_1461ad520 *)((struct class_1461ad520 *)&local_28))->ctor();
        local_28 = (uint64_t)&g_1461afe10;
        v1 = sub_1406c5270(a1, ((uint64_t)(&local_28)), ((uint64_t)(local_38)));
    }
    *(uint64_u *)a2 = *(uint64_u *)&local_38[8];
    return v1;
}

void sub_141f6ba20(struct s_140594c10_0 *a1, void *a2)
{
    uint8_t local_30[16];
    uint64_t local_20;

    ((struct class_1461ad5e0 *)((struct class_1461ad5e0 *)local_30))->ctor();
    *(uint64_u *)&local_30[8] = 0;
    *(ptr_u *)local_30 = (void *)&g_1461afdc0;
    if ((uint8_t)sub_14530d6f0(a1) != 0) {
        local_20 = (uint64_t)&g_1461afe50;
        sub_140594c10(a1, ((uint64_t)(&local_20)), ((uint64_t)(local_30)));
    }
    *(uint64_u *)a2 = v_fmul32x4((uint128_t)*(uint64_u *)&local_30[8], u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
    return;
}
