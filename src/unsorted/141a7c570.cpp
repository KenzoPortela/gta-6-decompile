#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a7c570.h"
#include "unsorted/1411c53b0.h"
#include "unsorted/141484d20.h"
#include "unsorted/1415beb20.h"
#include "unsorted/1417b2990.h"
#include "unsorted/14548f140.h"
#include "unsorted/1400773e0.h"

void class_1465bf5a0::vf9()
{
    sub_141a7c5a0(this);
    if (this->f0x58_64 == 0) {
        this->f0x30_32 = 2;
        sub_141484dd0(((struct s_140007f80_0 *)(this))); return;
    }
    return;
}

int32_t sub_141a7c5a0(struct class_1465bf5a0 *a1)
{
    uint32_t v1;
    struct s_141a7c5a0_32 *v2, *v3, *v4, *v5;

    if (a1->f0x58_64 == 0) {
        v1 = 2;
    } else {
        ((struct class_1466c7160 *)(a1))->sub_1415bf7e0(a1->f0x48_64 + 16);
        ((struct class_1466c7160 *)(a1))->sub_1415bf7e0(a1->f0x48_64 + 160);
        v2 = (struct s_141a7c5a0_32 *)a1->f0x58_64;
        sub_14548f140(v2->f0x1dc_32, ((void *)(v2->f0x1e0_64)), 75, ((char *)((void *)a1)) + 96);
        v3 = (struct s_141a7c5a0_32 *)a1->f0x58_64;
        sub_14548f140(v3->f0x1dc_32, ((void *)(v3->f0x1e0_64)), 82, ((char *)((void *)a1)) + 128);
        v4 = (struct s_141a7c5a0_32 *)a1->f0x58_64;
        sub_14548f140(v4->f0x1dc_32, ((void *)(v4->f0x1e0_64)), 77, ((char *)((void *)a1)) + 160);
        v5 = (struct s_141a7c5a0_32 *)a1->f0x58_64;
        sub_14548f140(v5->f0x1dc_32, ((void *)(v5->f0x1e0_64)), 84, ((char *)((void *)a1)) + 192);
        v1 = 1;
    }
    a1->f0x30_32 = v1;
    return v1;
}
