#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459b5d90.h"
#include "unsorted/142cdb740.h"
#include "unsorted/142cdbd50.h"
#include "unsorted/1458c6030.h"

void sub_1459b5d90(uint64_t a1, struct class_14634f120 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14634f120 *)(a2))->ctor(); return;
}

struct class_14634f120 *class_14634f120::ctor()
{
    ((struct class_14634ee50 *)((struct class_14634ee50 *)this))->ctor();
    this->vt = ((struct class_14634f120_vtbl *)((void *)&g_14634f120));
    return this;
}
