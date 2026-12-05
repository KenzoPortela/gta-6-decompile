#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143506b80.h"
#include "unsorted/140057650.h"
#include "unsorted/144d9a260.h"

void sub_143506b80(void)
{
    struct class_14641a910 *v1;

    v1 = (struct class_14641a910 *)sub_144d9c160(56);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = ((struct class_14641a910_vtbl *)((void *)&g_14641a910));
        v1->f0x30_64 = 0;
    }
    return;
}

void sub_143506bb0(uint64_t a1, struct class_14641a910 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->vt = ((struct class_14641a910_vtbl *)((void *)&g_14641a910));
        a2->f0x30_64 = 0;
    }
    return;
}

struct class_14659e650 *class_14641a910__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b3b418));
}

struct class_14641a910 *class_14641a910::deleting_dtor(uint32_t a2)
{
    void *v1;

    this->vt = ((struct class_14641a910_vtbl *)((void *)&g_14641a910));
    v1 = (void *)this->f0x30_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
