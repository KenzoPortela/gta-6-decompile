#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459b6220.h"
#include "unsorted/140a21470.h"
#include "unsorted/145892820.h"

void sub_1459b6220(uint64_t a1, struct class_146509950 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146509950 *)(a2))->ctor(); return;
}

struct class_146509950 *class_146509950::ctor()
{
    ((struct class_146509900 *)((struct class_146509900 *)this))->ctor();
    this->vt = ((struct class_146509950_vtbl *)((void *)&g_146509950));
    return this;
}
