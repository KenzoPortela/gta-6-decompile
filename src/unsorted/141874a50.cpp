#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141874a50.h"
#include "unsorted/14050c330.h"
#include "unsorted/140591410.h"
#include "unsorted/14076bde0.h"
#include "unsorted/14105b8c0.h"
#include "unsorted/14148f720.h"
#include "unsorted/141601940.h"
#include "unsorted/141601e80.h"
#include "unsorted/141a344f0.h"
#include "unsorted/144f21b90.h"
#include "unsorted/14530d380.h"

void class_1461a9ca0::sub_141874a50(void *a2, struct s_14050c330_0 *a3, struct s_14148ff70_34 *a4)
{
    struct class_1461a9ca0 *self = this;
    struct s_141601e80_0 *v1;
    uint32_t local_54;
    uint8_t local_50[6];
    uint8_t local_40[6];

    if (self->f0x68_32 != 0) {
        local_54 = 0;
        sub_140593f30(local_50);
        *(uint16_u *)&local_50[4] = 0xff02;
        *(uint32_u *)local_40 = 9;
        *(uint16_u *)&local_40[4] = 1;
        VCALL(&self->f0x58_64, 3)(((char *)((void *)self)) + 88, &local_54, 4, 11, local_40, a2, 8, 12, local_50);
        if (local_54 != 0) {
            sub_141a346c0(a4);
            v1 = (struct s_141601e80_0 *)sub_14530d470(((void *)(sub_14076bf70(a3))));
            sub_141601e80(v1, ((struct s_14148ff70_34 *)(local_50)), local_54, ((char *)((void *)a4)) + 56, 0);
            sub_141601c10(a4, ((struct s_140057970_32 *)(local_50)));
        }
    }
    return;
}
