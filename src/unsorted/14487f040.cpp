#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14487f040.h"
#include "unsorted/140014c20.h"
#include "unsorted/14023cba0.h"
#include "unsorted/1404e8620.h"
#include "unsorted/1427a6fc0.h"
#include "unsorted/143153cc0.h"
#include "unsorted/14487ee40.h"

void class_146688da0::vf43()
{
    sub_14487f050(this); return;
}

void sub_14487f050(struct class_146688da0 *a1)
{
    struct s_14487f050_32 *v1;
    uint64_t v2;
    struct s_14487f050_33 *v3;
    struct s_143153cc0_0 *v4;
    uint64_t local_20;

    v1 = (struct s_14487f050_32 *)a1->f0x8_64;
    if (v1->f0x40_16 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = ((struct s_140014c20_0 *)(*(ptr_u *)(v1->f0x38_64 + (v2 << 3))));
        if (v3 == NULL) goto continue_b6;
        sub_1402499a0(((struct class_1463cd830 *)(a1->f0x48_64)), &local_20, v3->f0x8_32, 1, 0);
        v4 = (struct s_143153cc0_0 *)local_20;
        if (v4 != NULL) {
            sub_143153cc0(v4, a1->f0x84_32);
        }
        v1 = (struct s_14487f050_32 *)a1->f0x8_64;
    continue_b6:
        v2 = v2 + 1;
    } while (v2 < v1->f0x40_16);
    return;
}
