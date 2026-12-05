#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145722520.h"
#include "unsorted/140bd14b0.h"
#include "unsorted/140f12f80.h"
#include "unsorted/1411647c0.h"
#include "unsorted/141484d20.h"
#include "unsorted/141a8e410.h"
#include "unsorted/141bd9130.h"
#include "unsorted/141d735e0.h"
#include "unsorted/14548f140.h"
#include "unsorted/145722680.h"
#include "unsorted/1400773e0.h"

void class_1465be6c0::vf9()
{
    sub_145722610(this);
    if (this->f0x58_64 == 0) {
        this->f0x30_32 = 2;
        sub_141484dd0(((struct s_140007f80_0 *)(this))); return;
    }
    return;
}

void class_1465be6c0::vf5()
{
    this->vt->vf11(this);
    if (this->f0x58_64 != 0) {
        if (this->f0x30_32 == 2) {
            this->f0x45_8 = 1;
        }
        sub_145722590(this);
        this->f0x44_8 = 1;
    }
    return;
}

void sub_145722590(struct class_1465be6c0 *a1)
{
    struct class_146646ea0 *v1;
    void *v2;
    struct s_145722590_32 *v3;

    if (a1->f0xd0_64 != 0) {
        v1 = (struct class_146646ea0 *)a1->f0x48_64;
        a1->f0xc0_32 = v1->f0x20_32;
        a1->f0xc4_32 = v1->f0x24_32;
        v2 = (void *)((struct class_1466c7160 *)(a1))->sub_141bd9130(((char *)((void *)a1)) + 128);
        v3 = (struct s_145722590_32 *)a1->f0x58_64;
        a1->f0x68_32 = *(uint32_u *)(a1->f0x48_64 + 40);
        sub_140bd14b0(v3->f0x1dc_32, ((void *)(v3->f0x1e0_64)), 3, ((char *)((void *)a1)) + 96, ((uint64_t)(v2)));
        a1->f0x30_32 = 0;
    }
    return;
}

void sub_145722610(struct class_1465be6c0 *a1)
{
    struct s_145722610_32 *v1;

    a1->f0x30_32 = 1;
    if (((struct class_1466c7160 *)(a1))->sub_145722680() != 0) {
        ((struct class_1466c7160 *)(a1))->sub_141a8e410(((uint64_t)(((char *)((void *)a1)) + 128)));
    }
    v1 = (struct s_145722610_32 *)a1->f0x58_64;
    if (v1 == NULL) {
        return;
    }
    sub_14548f140(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), 3, ((char *)((void *)a1)) + 96); return;
}
