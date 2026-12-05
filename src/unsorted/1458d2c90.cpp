#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458d2c90.h"
#include "unsorted/1411647c0.h"
#include "unsorted/141226960.h"
#include "unsorted/141484d20.h"
#include "unsorted/141a8e410.h"
#include "unsorted/14548f140.h"
#include "unsorted/1400773e0.h"

void class_1465bf920::vf9()
{
    sub_1458d2cc0(this);
    if (this->f0x58_64 == 0) {
        this->f0x30_32 = 2;
        sub_141484dd0(((struct s_140007f80_0 *)(this))); return;
    }
    return;
}

int32_t sub_1458d2cc0(struct class_1465bf920 *a1)
{
    struct s_1458d2cc0_32 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_1458d2cc0_32 *)a1->f0x58_64;
    if (v1 == NULL) {
        v2 = 2;
    } else {
        v3 = *(uint64_u *)(a1->f0x48_64 + 16);
        if (v3 == 0) {
            v3 = a1->f0x60_64;
        }
        if (v3 != 0) {
            ((struct class_1466c7160 *)(a1))->sub_141a8e410(v3);
            v1 = (struct s_1458d2cc0_32 *)a1->f0x58_64;
        }
        sub_14548f140(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), 83, ((char *)((void *)a1)) + 112);
        v2 = 1;
    }
    a1->f0x30_32 = v2;
    return v2;
}
