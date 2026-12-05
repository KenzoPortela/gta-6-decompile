#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a22c80.h"
#include "unsorted/1402e34b0.h"
#include "unsorted/141706560.h"
#include "unsorted/1417065c0.h"
#include "unsorted/144d9a260.h"

void sub_141a22c80(void)
{
    struct class_14633c050 *v1;

    v1 = (struct class_14633c050 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_14633c050 *)(v1))->ctor();
    }
    return;
}

struct class_14633c050 *class_14633c050::ctor()
{
    ((struct class_14633bf90 *)((struct class_14633bf90 *)this))->ctor();
    this->vt = ((struct class_14633c050_vtbl *)((void *)&g_14633c050));
    this->f0x10_64 = 0x100000001;
    this->f0x18_16 = 0;
    this->f0x1a_8 = 0;
    return this;
}
