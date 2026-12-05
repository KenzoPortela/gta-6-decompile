#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459eb8d0.h"
#include "unsorted/140320ca0.h"
#include "unsorted/142e5cce0.h"
#include "unsorted/14588ecd0.h"

void sub_1459eb8d0(uint64_t a1, struct class_14638b050 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14638b050 *)(a2))->ctor(); return;
}

struct class_14638b050 *class_14638b050::ctor()
{
    ((struct class_14638afc0 *)((struct class_14638afc0 *)this))->ctor();
    this->vt = ((struct class_14638b050_vtbl *)((void *)&g_14638b050));
    this->f0x10_8 = 0;
    return this;
}
