#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419984e0.h"
#include "unsorted/140004380.h"
#include "unsorted/140006170.h"
#include "unsorted/1401167b0.h"
#include "unsorted/14050c330.h"
#include "unsorted/14052fa30.h"
#include "unsorted/140591410.h"
#include "unsorted/141833c10.h"
#include "unsorted/14195c2a0.h"
#include "unsorted/141998570.h"
#include "unsorted/1422e4180.h"
#include "unsorted/1457e5680.h"

uint64_t sub_1419984e0(struct s_140593f40_0 *a1)
{
    uint64_t v1;
    uint32_t v2;
    uint64_t local_48;
    uint8_t local_40[32];
    uint8_t local_20[16];

    sub_141998570(local_40);
    v1 = sub_140593f40(a1, local_40);
    if (v1 != 0) {
        v2 = *(uint32_u *)(sub_141833c10(v1) + 8);
        v1 = sub_140006170(v2);
        if ((uint8_t)v1 != 0) {
            ((struct class_14630dbb0 *)((struct class_14630dbb0 *)local_20))->ctor(1);
            *(ptr_u *)local_40 = &local_48;
            *(ptr_u *)&local_40[8] = (void *)sub_1422e44a0;
            *(ptr_u *)&local_40[16] = (void *)sub_1401167b0;
            local_48 = (uint64_t)local_20;
            *(ptr_u *)&local_40[24] = (void *)sub_140004380;
            v1 = sub_14195c340(a1, local_40);
        }
    }
    return v1;
}
