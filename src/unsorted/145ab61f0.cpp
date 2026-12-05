#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ab61f0.h"
#include "unsorted/140007980.h"
#include "unsorted/1401526c0.h"
#include "unsorted/140188d30.h"
#include "unsorted/141c69ae0.h"
#include "unsorted/141ce6d60.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455060a0.h"
#include "unsorted/14551cc70.h"
#include "unsorted/145944820.h"
#include "unsorted/145a3f100.h"

struct class_14659d310 *class_14659d310::vf0(uint32_t a2)
{
    struct s_145ab61f0_32 *v1;

    this->ctor_2();
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999b040));
        sub_14551cc70(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}

void class_14659d310::ctor_2()
{
    int64_t v1;
    struct s_145ab62e0_0 *v2;
    struct s_145ab6240_32 *v3;
    uint64_t v4;

    this->vt = ((struct class_14659d310_vtbl *)((void *)&g_14659d310));
    if ((int32_t)this->f0x14_32 >= 1) {
        v1 = 0;
        do {
            v2 = ((struct s_140152900_33 *)(*(ptr_u *)(this->f0x18_64 + (v1 << 3))));
            if (v2 == NULL) goto continue_b4;
            sub_145ab62e0(v2);
            v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999b038));
            sub_1455060a0(v3, v2);
            if (v3->f0x18_64 != 0) {
                sub_140189080(v3, v2);
            }
        continue_b4:
            v1 = v1 + 1;
        } while (v1 < (int32_t)this->f0x14_32);
    }
    this->f0x14_32 = 0;
    v4 = this->f0x18_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    return;
}

void sub_145ab62e0(struct s_145ab62e0_0 *a1)
{
    uint64_t v1;

    sub_145944a00(a1);
    a1->f0x14_32 = 0;
    v1 = a1->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    return;
}
