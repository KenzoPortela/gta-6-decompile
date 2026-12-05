#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ad00a0.h"
#include "unsorted/140669c40.h"
#include "unsorted/14194f140.h"
#include "unsorted/1422cc940.h"
#include "unsorted/1422cdb50.h"
#include "unsorted/144f97130.h"

void class_1461a72b0::vf47()
{
    sub_145ad00b0(this); return;
}

void sub_145ad00b0(struct class_1461a72b0 *a1)
{
    struct class_1461a4f10 *v1;

    v1 = (struct class_1461a4f10 *)a1->f0xf0_64;
    if (v1 == NULL) {
        v1 = (struct class_1461a4f10 *)sub_144f97130(32);
        if (v1 != NULL) {
            *(uint128_u *)(((char *)((void *)v1)) + 16) = 0;
            v1->vt = ((struct class_1461a4f10_vtbl *)((void *)&g_1461a4f10));
            v1->f0x8_64 = (uint64_t)&g_1461a4f68;
        }
        a1->f0xf0_64 = (uint64_t)v1;
    }
    sub_14194f6d0(v1); return;
}
