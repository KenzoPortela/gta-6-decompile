#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458f0cf0.h"
#include "unsorted/142cdc620.h"

void sub_1458f0cf0(uint64_t a1, struct class_14634ea80 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14634ea80 *)(a2))->ctor(); return;
}

struct class_14634ea80 *class_14634ea80::ctor()
{
    this->vt = ((struct class_14634ea80_vtbl *)((void *)&g_14634ea80));
    return this;
}
