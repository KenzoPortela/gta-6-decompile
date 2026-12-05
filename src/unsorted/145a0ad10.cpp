#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a0ad10.h"
#include "unsorted/144615470.h"
#include "unsorted/1446157b0.h"
#include "unsorted/14582ac50.h"

void sub_145a0ad10(uint64_t a1, struct class_146641e28 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146641e28 *)(a2))->ctor(); return;
}

struct class_146641e28 *class_146641e28::ctor()
{
    ((struct class_146641dc8 *)((struct class_146641dc8 *)this))->ctor();
    this->vt = ((struct class_146641e28_vtbl *)((void *)&g_146641e28));
    this->f0x50_32 = 4000;
    return this;
}
