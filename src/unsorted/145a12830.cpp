#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a12830.h"
#include "unsorted/1416ac830.h"
#include "unsorted/1419181c0.h"
#include "unsorted/1448cd220.h"

void sub_145a12830(uint64_t a1, struct class_14668f010 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14668f010 *)(a2))->ctor(); return;
}

struct class_14668f010 *class_14668f010::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_14668f010_vtbl *)((void *)&g_14668f010));
    (*(uint64_u *)((char *)(this) + 0x38)) = 0;
    return this;
}
