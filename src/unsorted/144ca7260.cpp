#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ca7260.h"
#include "unsorted/1448bf260.h"
#include "unsorted/144ca7160.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145a7ce00.h"

void sub_144ca7260(void)
{
    struct class_14671e020 *v1;

    v1 = (struct class_14671e020 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_14671cd60 *)((struct class_14671cd60 *)v1))->ctor();
        v1->vt = ((struct class_14671e020_vtbl *)((void *)&g_14671e020));
        v1->f0x10_64 = (uint64_t)&g_14671d690;
        v1->f0x18_64 = 0;
    }
    return;
}

void sub_144ca72b0(uint64_t a1, struct class_14671e020 *a2)
{
    if (a2 != NULL) {
        ((struct class_14671cd60 *)((struct class_14671cd60 *)a2))->ctor();
        a2->vt = ((struct class_14671e020_vtbl *)((void *)&g_14671e020));
        a2->f0x10_64 = (uint64_t)&g_14671d690;
        a2->f0x18_64 = 0;
    }
    return;
}

struct class_14671e020 *class_14671e020::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14671e020_vtbl *)((void *)&g_14671e020));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
