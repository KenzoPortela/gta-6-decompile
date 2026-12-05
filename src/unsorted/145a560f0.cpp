#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a560f0.h"
#include "unsorted/140004b40.h"
#include "unsorted/14003bf10.h"
#include "unsorted/14006b940.h"
#include "unsorted/1404caea0.h"
#include "unsorted/141951620.h"
#include "unsorted/141951770.h"
#include "unsorted/141cf3530.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/14513cab0.h"

uint64_t class_146630360__vf1(uint64_t a1, uint64_t a2)
{
    struct s_145a560f0_32 *v1;
    struct class_14662d910 *v2;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149e2f338)));
    v1 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_149e2f330));
    if (v1->f0xc_32 != v1->f0x10_32) {
        v2 = (struct class_14662d910 *)sub_141cf3530();
        if (v2 != NULL) {
            ((struct class_14662d910 *)(v2))->ctor(a2);
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e2f338)));
            return (uint64_t)v2;
        }
    }
    v2 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e2f338)));
    return (uint64_t)v2;
}

struct class_14662d910 *class_14662d910::ctor(uint64_t a2)
{
    ((struct class_1461d2110 *)((struct class_1461d2110 *)this))->ctor(a2);
    this->vt = ((struct class_14662d910_vtbl *)((void *)&g_14662d910));
    this->f0x6e_8 = this->f0x6e_8 & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)this)) + 104)), 0);
    return this;
}
