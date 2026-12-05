#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a0a340.h"
#include "unsorted/142c1e930.h"
#include "unsorted/142c1eaf0.h"
#include "unsorted/1458aab90.h"

void sub_145a0a340(uint64_t a1, struct class_14634a570 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14634a570 *)(a2))->ctor(); return;
}

struct class_14634a570 *class_14634a570::ctor()
{
    ((struct class_14634a530 *)((struct class_14634a530 *)this))->ctor();
    this->vt = ((struct class_14634a570_vtbl *)((void *)&g_14634a570));
    this->f0x18_32 = 0;
    return this;
}
