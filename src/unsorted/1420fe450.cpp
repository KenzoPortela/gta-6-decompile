#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420fe450.h"
#include "unsorted/140180fe0.h"
#include "unsorted/140d04d10.h"
#include "unsorted/140ea7550.h"
#include "unsorted/1453896f0.h"

struct class_146634410 *class_146634410::deleting_dtor(uint32_t a2)
{
    void *v1, *v2, *v4, *v5;
    uint32_t v3;

    this->vt = ((struct class_146634410_vtbl *)((void *)&g_146634410));
    v1 = (void *)(this->f0x18_64 & 0xfffffffffffffffc);
    v2 = ((char *)(v1)) + 8;
    v3 = *(uint32_u *)v2;
    *(uint32_u *)v2 = v3 - 1;
    if (v3 == 1) {
        v4 = *(ptr_u *)&g_14abcc310;
        VCALL(v4, 12)(v4, v1);
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor();
    if (a2 != 0) {
        v5 = *(ptr_u *)&g_14abcc310;
        VCALL(v5, 12)(v5, this);
    }
    return this;
}
