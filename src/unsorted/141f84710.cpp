#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f84710.h"
#include "unsorted/140006000.h"
#include "unsorted/140019da0.h"
#include "unsorted/14003aff0.h"
#include "unsorted/1400b1060.h"
#include "unsorted/1400b1400.h"
#include "unsorted/14013e470.h"
#include "unsorted/1410161a0.h"
#include "unsorted/141895280.h"
#include "unsorted/14505b0d0.h"
#include "unsorted/1453bc3d0.h"

void class_1461fb670::vf11()
{
    struct s_141f84710_32 *v1;
    struct s_141f84710_33 *v2;
    struct s_141f84710_35 *v3;
    struct s_141f84710_36 *v4;
    uint32_t local_5c;
    uint128_t local_58;
    uint8_t local_40[16];

    v1 = (struct s_141f84710_32 *)this->f0x20_64;
    if (v1 != NULL) {
        v2 = (struct s_141f84710_33 *)sub_1453bc3d0(((struct class_1462e6510 *)(v1->f0x340_64)));
        if (v2 != NULL) {
            ((struct class_146300e48 *)((struct class_146300e48 *)local_40))->ctor_19();
            sub_14505b690(((struct class_1465eac40 *)(local_40)), ((void *)(*(uint64_u *)(this->f0x10_64 + 16))));
            v3 = ((struct s_14003aff0_32 *)(*(ptr_u *)&local_40[8]));
            local_58 = *(uint128_t *)(((char *)((void *)this)) + 48);
            sub_140019da0(v3->f0x20_32, &local_5c);
            v4 = (struct s_141f84710_36 *)v2->f0x8_64;
            sub_14013e470(((void *)(v2->f0x0_64)), ((void *)(v4->f0x0_64)), v4->f0x30_32, 0xf791a95f, local_5c, ((uint64_t)(&local_58)));
        }
    }
    return;
}
