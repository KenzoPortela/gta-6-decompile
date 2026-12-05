#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422edbb0.h"
#include "unsorted/14100c1d0.h"
#include "unsorted/1412a87f0.h"
#include "unsorted/1422ed540.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fb0750.h"

void sub_1422edbb0(void)
{
    struct class_1461b1570 *v1;

    v1 = (struct class_1461b1570 *)sub_144d9c160(48);
    if (v1 != NULL) {
        ((struct class_1461ae430 *)((struct class_1461ae430 *)v1))->ctor();
        v1->vt = ((struct class_1461b1570_vtbl *)((void *)&g_1461b1570));
        *(uint128_u *)(((char *)((void *)v1)) + 32) = 0;
    }
    return;
}

void sub_1422edbf0(uint64_t a1, struct class_1461b1570 *a2)
{
    if (a2 != NULL) {
        ((struct class_1461ae430 *)((struct class_1461ae430 *)a2))->ctor();
        a2->vt = ((struct class_1461b1570_vtbl *)((void *)&g_1461b1570));
        *(uint128_u *)(((char *)((void *)a2)) + 32) = 0;
    }
    return;
}

struct class_1461b1570 *class_1461b1570::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1461b1570_vtbl *)((void *)&g_1461b1570));
    sub_144fb0750(((void *)(this->f0x28_64)));
    sub_144fb0750(((void *)(this->f0x20_64)));
    ((struct class_1461ae430 *)((struct class_1461ae430 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
