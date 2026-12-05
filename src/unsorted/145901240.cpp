#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145901240.h"
#include "unsorted/140a173f0.h"
#include "unsorted/141706560.h"
#include "unsorted/1417065c0.h"
#include "unsorted/144d9a260.h"

void sub_145901240(void)
{
    struct class_14633c020 *v1;

    v1 = (struct class_14633c020 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_14633c020 *)(v1))->ctor();
    }
    return;
}

struct class_14633c020 *class_14633c020::ctor()
{
    ((struct class_14633bf90 *)((struct class_14633bf90 *)this))->ctor();
    this->vt = ((struct class_14633c020_vtbl *)((void *)&g_14633c020));
    this->f0x10_64 = 0x1400000018;
    return this;
}
