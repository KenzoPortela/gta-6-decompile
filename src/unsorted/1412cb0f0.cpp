#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412cb0f0.h"
#include "unsorted/1400773e0.h"
#include "unsorted/1402669c0.h"
#include "unsorted/1407c5f70.h"
#include "unsorted/1409d4270.h"
#include "unsorted/140aebe50.h"
#include "unsorted/141f9fbe0.h"
#include "unsorted/1451f20f0.h"
#include "unsorted/145bd8fe0.h"

void sub_1412cb0f0(void *a1, uint64_t a2)
{
    uint64_t v1;

    v1 = ((uint32_t)a2 & 3) != 1 ? a2 & 0xfffffffffffffff8 : (uint64_t)&g_14abc4750;
    sub_1412cb120(*(uint32_u *)(v1 + 24), a1, *(uint16_u *)(v1 + 112)); return;
}

void sub_1412cb120(uint32_t a1, void *a2, uint16_t a3)
{
    struct class_1462b0840 *v1;
    uint64_t local_1e8;

    ((struct class_14620dfe0 *)((struct class_14620dfe0 *)&local_1e8))->ctor(a1, a2, a3);
    v1 = ((struct class_1462b0840 *)(*(ptr_u *)&g_149df7890));
    if (v1 == NULL) {
        sub_145bd9160();
        v1 = ((struct class_1462b0840 *)(*(ptr_u *)&g_149df7890));
    }
    v1->vt->vf1(v1, &local_1e8, 0);
    local_1e8 = (uint64_t)&g_146622e80;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)&local_1e8))->dtor();
    return;
}
