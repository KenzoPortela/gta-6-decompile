#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a3bf00.h"
#include "unsorted/1416ac830.h"
#include "unsorted/1419181c0.h"
#include "unsorted/1448cdbe0.h"
#include "unsorted/14579e940.h"

void sub_145a3bf00(uint64_t a1, struct class_14668ee90 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14668ee90 *)(a2))->ctor(); return;
}

struct class_14668ee90 *class_14668ee90::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_14668ee90_vtbl *)((void *)&g_14668ee90));
    (*(uint64_u *)((char *)(this) + 0x38)) = 0;
    this->f0x40_32 = 2;
    return this;
}
