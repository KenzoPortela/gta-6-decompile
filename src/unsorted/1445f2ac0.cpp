#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1445f2ac0.h"
#include "unsorted/140151c40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/14458ca90.h"
#include "unsorted/1445f1a40.h"
#include "unsorted/14503d800.h"
#include "unsorted/1453896f0.h"

struct class_14674ac90 *class_14674ac90::deleting_dtor(uint32_t a2)
{
    void *v1, *v4, *v5;
    uint64_t v2;
    struct s_14503e5c0_0 *v3;

    this->vt = ((struct class_14674ac90_vtbl *)((void *)&g_14674ac90));
    v1 = (void *)this->f0x10_64;
    v2 = this->f0x18_64;
    if (v2 != 0) {
        do {
            v3 = ((struct class_146568df0 *)(*(ptr_u *)(((char *)(v1)) + (v2 << 3) - 8)));
            if (v3 != NULL) {
                sub_14503e5c0(v3);
            }
            v2 = v2 - 1;
        } while (v2 != 0);
        v1 = (void *)this->f0x10_64;
    }
    v4 = *(ptr_u *)&g_14abcc310;
    VCALL(v4, 12)(v4, v1);
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor();
    if (a2 != 0) {
        v5 = *(ptr_u *)&g_14abcc310;
        VCALL(v5, 12)(v5, this);
    }
    return this;
}
