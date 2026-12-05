#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145999fc0.h"
#include "unsorted/141a984e0.h"
#include "unsorted/141b17990.h"
#include "unsorted/145507240.h"

void sub_145999fc0(struct s_145999fc0_0 *a1)
{
    void *v1, *v2;
    uint64_t v3;
    uint64_t local_48;
    uint8_t local_40[32];

    if ((uint32_t)VCALL(a1, 15)(a1)   == 0) {
        return;
    }
    *(uint32_u *)local_40 = 0xff2a12b0;
    v1 = (void *)VCALL(&a1->f0x10_64, 1)((void *)a1 + 16, local_40);
    *(uint32_u *)local_40 = 0xbe179504;
    v2 = (void *)VCALL(&a1->f0x10_64, 1)((void *)a1 + 16, local_40);
    if (((v2 == NULL) | (v1 == NULL)) == 0) {
        VCALL(v1, 2)(v1, &local_48);
        v3 = local_48;
        *(uint64_u *)&local_40[8] = 0xffffffff00000003;
        *(uint32_u *)&local_40[16] = 1;
        *(ptr_u *)local_40 = (void *)&g_146315970;
        *(uint64_u *)&local_40[24] = v3;
        VCALL(v2, 1)(v2, local_40, &g_146315970);
    }
    for (;;) {
        if ((uint32_t)VCALL(a1, 15)(a1)   == 0) break;
        if ((uint32_t)VCALL(a1, 15)(a1)   != 0) {
            VCALL(a1, 17)(a1, 0);
        }
    }
    a1->f0x1c_32 = 0;
    sub_145507240(a1->f0x20_64);
    a1->f0x20_64 = 0;
    a1->f0x18_32 = 0;
    return;
}
