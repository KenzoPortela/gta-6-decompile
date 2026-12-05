#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14584c990.h"
#include "unsorted/140066af0.h"
#include "unsorted/14579e940.h"
#include "unsorted/14584c9d0.h"

void sub_14584c990(uint64_t a1, struct class_14647d010 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647d010 *)(a2))->ctor(); return;
}

struct class_14647d010 *class_14647d010::ctor()
{
    ((struct class_14647cf90 *)((struct class_14647cf90 *)this))->ctor();
    this->vt = ((struct class_14647d010_vtbl *)((void *)&g_14647d010));
    this->f0x20_64 = 0;
    return this;
}
