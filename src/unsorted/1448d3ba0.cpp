#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448d3ba0.h"
#include "unsorted/1416ac830.h"
#include "unsorted/1416aca60.h"
#include "unsorted/1419181c0.h"
#include "unsorted/144d9a260.h"

void sub_1448d3ba0(void)
{
    struct class_146693560 *v1;

    v1 = (struct class_146693560 *)sub_144d9c160(72);
    if (v1 != NULL) {
        ((struct class_14671b360 *)((struct class_14671b360 *)v1))->ctor();
        v1->vt = ((struct class_146693560_vtbl *)((void *)&g_146693560));
        (*(uint64_u *)((char *)(v1) + 0x38)) = (uint64_t)&g_146720420;
        v1->f0x40_32 = 0;
    }
    return;
}

void sub_1448d3bf0(uint64_t a1, struct class_146693560 *a2)
{
    if (a2 != NULL) {
        ((struct class_14671b360 *)((struct class_14671b360 *)a2))->ctor();
        a2->vt = ((struct class_146693560_vtbl *)((void *)&g_146693560));
        (*(uint64_u *)((char *)(a2) + 0x38)) = (uint64_t)&g_146720420;
        a2->f0x40_32 = 0;
    }
    return;
}

struct class_146693560 *class_146693560::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146693560_vtbl *)((void *)&g_146693560));
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
