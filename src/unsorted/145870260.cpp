#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145870260.h"
#include "unsorted/140d6a960.h"
#include "unsorted/141706560.h"
#include "unsorted/1417065c0.h"
#include "unsorted/144d9a260.h"

void sub_145870260(void)
{
    struct class_14633c110 *v1;

    v1 = (struct class_14633c110 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_14633c110 *)(v1))->ctor();
    }
    return;
}

struct class_14633c110 *class_14633c110::ctor()
{
    ((struct class_14633bf90 *)((struct class_14633bf90 *)this))->ctor();
    this->vt = ((struct class_14633c110_vtbl *)((void *)&g_14633c110));
    this->f0x10_8 = 0;
    return this;
}
