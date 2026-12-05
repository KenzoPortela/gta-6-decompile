#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14585eb40.h"
#include "unsorted/1442be710.h"
#include "unsorted/1442be940.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14585eba0.h"

void sub_14585eb40(void)
{
    struct class_1465ce810 *v1;

    v1 = (struct class_1465ce810 *)sub_144d9c160(48);
    if (v1 != NULL) {
        ((struct class_1465ce810 *)(v1))->ctor();
    }
    return;
}

struct class_1465ce810 *class_1465ce810::ctor()
{
    ((struct class_1465ce7d0 *)((struct class_1465ce7d0 *)this))->ctor();
    this->vt = ((struct class_1465ce810_vtbl *)((void *)&g_1465ce810));
    this->f0x28_32 = 0;
    return this;
}
