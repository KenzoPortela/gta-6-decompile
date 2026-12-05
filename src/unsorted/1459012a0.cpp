#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459012a0.h"
#include "unsorted/1411647c0.h"
#include "unsorted/141484d20.h"
#include "unsorted/141a8e410.h"
#include "unsorted/14548f140.h"
#include "unsorted/1400773e0.h"

void class_1465c0100::vf9()
{
    sub_1459012d0(this);
    if (this->f0x58_64 == 0) {
        this->f0x30_32 = 2;
        sub_141484dd0(((struct s_140007f80_0 *)(this))); return;
    }
    return;
}

void sub_1459012d0(struct class_1465c0100 *a1)
{
    struct s_1459012d0_32 *v1, *v3;
    uint64_t v2;

    a1->f0x30_32 = 1;
    v1 = (struct s_1459012d0_32 *)a1->f0x58_64;
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint64_u *)(a1->f0x48_64 + 16);
    if (v2 == 0) {
        v2 = a1->f0x60_64;
    }
    if (v2 != 0) {
        ((struct class_1466c7160 *)(a1))->sub_141a8e410(v2);
        v1 = (struct s_1459012d0_32 *)a1->f0x58_64;
    }
    sub_14548f140(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), 73, ((char *)((void *)a1)) + 112);
    v3 = (struct s_1459012d0_32 *)a1->f0x58_64;
    sub_14548f140(v3->f0x1dc_32, ((void *)(v3->f0x1e0_64)), 114, ((char *)((void *)a1)) + 160); return;
}
