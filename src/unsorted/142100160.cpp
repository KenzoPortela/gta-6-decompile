#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142100160.h"
#include "unsorted/140151c40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1445c4280.h"
#include "unsorted/14503d800.h"

void sub_142100160(struct s_142100160_0 *a1)
{
    struct class_146635d30 *v1, *v3, *v4;
    void *v2;
    uint32_t local_14;

    v1 = (struct class_146635d30 *)a1->f0x18_64;
    if (v1->vt->vf11(v1)   != 0) {
        v2 = *(ptr_u *)&g_14abcc310;
        local_14 = 75;
        v3 = (struct class_146635d30 *)VCALL(v2, 14)(v2, a1, 72, &local_14);
        ((struct class_146635d30 *)(v3))->ctor(((struct class_146635d30 *)(a1->f0x18_64)), a1->f0x20_64);
        v4 = (struct class_146635d30 *)a1->f0x18_64;
        if (v4 != NULL) {
            sub_14503e5c0(((struct class_146568df0 *)(v4)));
        }
        a1->f0x18_64 = (uint64_t)v3;
    }
    return;
}
