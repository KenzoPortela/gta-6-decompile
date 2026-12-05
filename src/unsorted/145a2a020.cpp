#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a2a020.h"
#include "unsorted/140591410.h"
#include "unsorted/140669c40.h"
#include "unsorted/140a777d0.h"
#include "unsorted/14144ce90.h"
#include "unsorted/142a35080.h"
#include "unsorted/144f97130.h"

void class_14631b060::vf47()
{
    sub_145a2a030(this); return;
}

void sub_145a2a030(struct class_14631b060 *a1)
{
    struct class_146316bd0 *v1;

    v1 = (struct class_146316bd0 *)a1->f0xf0_64;
    if (v1 == NULL) {
        v1 = (struct class_146316bd0 *)sub_144f97130(40);
        if (v1 != NULL) {
            v1->f0x20_64 = 0;
            *(uint128_t *)(((char *)((void *)v1)) + 16) = 0;
            ((struct class_14630fb60 *)((struct class_14630fb60 *)v1))->ctor_2();
            v1->vt = ((struct class_146316bd0_vtbl *)((void *)&g_146316bd0));
            v1->f0x8_64 = (uint64_t)&g_146316bb8;
        }
        a1->f0xf0_64 = (uint64_t)v1;
    }
    sub_1405917e0(v1); return;
}
