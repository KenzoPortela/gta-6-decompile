#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423bfcd0.h"
#include "unsorted/14018d860.h"
#include "unsorted/14050c330.h"
#include "unsorted/140591110.h"
#include "unsorted/140591410.h"
#include "unsorted/1419984e0.h"
#include "unsorted/14225ee90.h"
#include "unsorted/1457e5680.h"

int8_t sub_1423bfcd0(uint64_t a1, struct s_1423bfcd0_1 *a2)
{
    uint32_t v1;
    struct s_140591110_0 *v2;
    uint64_t local_50;
    uint8_t local_38[16];
    uint8_t local_28[16];

    v1 = a2->f0x14c_32;
    if (v1 == 0xde80e4da) {
        local_50 = 0x1eed7e1cde80e4da;
        v2 = (struct s_140591110_0 *)sub_1405934a0(((struct s_1405934a0_0 *)(a2)), ((struct s_140005030_32 *)(&local_50)));
        if (v2 != NULL) {
            ((struct class_1461966e0 *)((struct class_1461966e0 *)local_28))->ctor(v2);
            sub_140591110(v2, ((uint64_t)(local_28)));
            ((struct class_14630dbb0 *)((struct class_14630dbb0 *)local_38))->ctor(0);
            sub_140591110(v2, ((uint64_t)(local_38)));
            ((struct class_146196730 *)((struct class_146196730 *)&local_50))->ctor(v2, 0);
            sub_140591110(v2, ((uint64_t)(&local_50)));
        }
    }
    return v1 == 0xde80e4da;
}
