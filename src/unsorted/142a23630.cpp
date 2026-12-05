#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a23630.h"
#include "unsorted/140151c40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/14503d800.h"
#include "unsorted/1453896f0.h"

struct class_14674ac10 *sub_142a23630(struct class_14674ac10 *a1, uint32_t a2)
{
    struct s_14503e5c0_0 *v1;
    void *v2;

    a1->vt = ((struct class_14674ac10_vtbl *)((void *)&g_14674ac10));
    v1 = (struct s_14503e5c0_0 *)a1->f0x40_64;
    if (v1 != NULL) {
        sub_14503e5c0(v1);
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)a1))->dtor();
    if (a2 != 0) {
        v2 = *(ptr_u *)&g_14abcc310;
        VCALL(v2, 12)(v2, a1);
    }
    return a1;
}
