#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1445c2e20.h"
#include "unsorted/140151c40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1445c2b90.h"
#include "unsorted/14503d800.h"
#include "unsorted/1453896f0.h"

struct class_14663fa58 *class_14663fa58::deleting_dtor(uint32_t a2)
{
    void *v1, *v4, *v5, *v6, *v8, *v9;
    uint64_t v2;
    struct s_14503e5c0_0 *v3;
    uint32_t v7;

    this->vt = ((struct class_14663fa58_vtbl *)((void *)&g_14663fa58));
    v1 = (void *)this->f0x18_64;
    v2 = this->f0x20_64;
    if (v2 != 0) {
        do {
            v3 = ((struct class_146568df0 *)(*(ptr_u *)(((char *)(v1)) + (v2 << 3) - 8)));
            if (v3 != NULL) {
                sub_14503e5c0(v3);
            }
            v2 = v2 - 1;
        } while (v2 != 0);
        v1 = (void *)this->f0x18_64;
    }
    v4 = *(ptr_u *)&g_14abcc310;
    VCALL(v4, 12)(v4, v1);
    v5 = (void *)(this->f0x10_64 & 0xfffffffffffffffc);
    v6 = ((char *)(v5)) + 8;
    v7 = *(uint32_u *)v6;
    *(uint32_u *)v6 = v7 - 1;
    if (v7 == 1) {
        v8 = *(ptr_u *)&g_14abcc310;
        VCALL(v8, 12)(v8, v5);
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor();
    if (a2 != 0) {
        v9 = *(ptr_u *)&g_14abcc310;
        VCALL(v9, 12)(v9, this);
    }
    return this;
}
