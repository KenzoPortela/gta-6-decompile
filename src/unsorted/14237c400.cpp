#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14237c400.h"
#include "unsorted/1422eccf0.h"
#include "unsorted/1422ecd30.h"
#include "unsorted/144d9a260.h"

struct class_1461cd730 *sub_14237c400(void)
{
    struct class_1461cd730 *v1;

    v1 = (struct class_1461cd730 *)sub_144d9c160(48, 8);
    if (v1 != NULL) {
        ((struct class_1461ae470 *)((struct class_1461ae470 *)v1))->ctor();
        v1->vt = (void *)&g_1461cd730;
    }
    return v1;
}

void sub_14237c440(uint64_t a1, struct class_1461cd730 *a2)
{
    if (a2 != NULL) {
        ((struct class_1461ae470 *)((struct class_1461ae470 *)a2))->ctor();
        a2->vt = (void *)&g_1461cd730;
    }
    return;
}
