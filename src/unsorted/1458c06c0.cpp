#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458c06c0.h"
#include "unsorted/140066af0.h"
#include "unsorted/1457a1520.h"
#include "unsorted/1458c0700.h"

void sub_1458c06c0(uint64_t a1, struct class_14647fc90 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647fc90 *)(a2))->ctor(); return;
}

struct class_14647fc90 *class_14647fc90::ctor()
{
    ((struct class_14647fb50 *)((struct class_14647fb50 *)this))->ctor_2();
    this->vt = ((struct class_14647fc90_vtbl *)((void *)&g_14647fc90));
    this->f0x110_64 = 0;
    return this;
}
