#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458ab0e0.h"
#include "unsorted/1407ff670.h"
#include "unsorted/141706560.h"
#include "unsorted/1417065c0.h"
#include "unsorted/144d9a260.h"

void sub_1458ab0e0(void)
{
    struct class_14633bfc0 *v1;

    v1 = (struct class_14633bfc0 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_14633bfc0 *)(v1))->ctor();
    }
    return;
}

struct class_14633bfc0 *class_14633bfc0::ctor()
{
    ((struct class_14633bf90 *)((struct class_14633bf90 *)this))->ctor();
    this->vt = ((struct class_14633bfc0_vtbl *)((void *)&g_14633bfc0));
    this->f0x10_8 = 0;
    return this;
}
