#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420ff420.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1419065c0.h"
#include "unsorted/1453896f0.h"

struct class_146638ca0 *class_146638ca0::deleting_dtor(uint32_t a2)
{
    void *v1, *v2, *v4, *v5, *v6, *v8, *v9;
    uint32_t v3, v7;

    this->vt = ((struct class_146638ca0_vtbl *)((void *)&g_146638ca0));
    v1 = (void *)(this->f0x30_64 & 0xfffffffffffffffc);
    v2 = ((char *)(v1)) + 8;
    v3 = *(uint32_u *)v2;
    *(uint32_u *)v2 = v3 - 1;
    if (v3 == 1) {
        v4 = *(ptr_u *)&g_14abcc310;
        VCALL(v4, 12)(v4, v1);
    }
    this->vt = ((struct class_146638ca0_vtbl *)((void *)&g_146636e40));
    v5 = (void *)(this->f0x20_64 & 0xfffffffffffffffc);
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
