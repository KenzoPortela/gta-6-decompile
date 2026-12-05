#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14277c360.h"
#include "unsorted/1416aa920.h"
#include "unsorted/141947fe0.h"
#include "unsorted/144d9a260.h"

void sub_14277c360(void)
{
    struct class_1462eb3c0 *v1;

    v1 = (struct class_1462eb3c0 *)sub_144d9c160(208);
    if (v1 != NULL) {
        v1->vt = ((struct class_1462eb3c0_vtbl *)((void *)&g_1462eb3c0));
        sub_1419481b0(((struct s_1416aa920_0 *)(((char *)((void *)v1)) + 16)));
    }
    return;
}

void sub_14277c3a0(uint64_t a1, struct class_1462eb3c0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    a2->vt = ((struct class_1462eb3c0_vtbl *)((void *)&g_1462eb3c0));
    sub_1419481b0(((struct s_1416aa920_0 *)(((char *)((void *)a2)) + 16))); return;
}

struct class_1462eb3c0 *class_1462eb3c0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1462eb3c0_vtbl *)((void *)&g_1462eb3c0));
    sub_1416aa920(((struct s_1416aa920_0 *)(((char *)((void *)this)) + 16)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
