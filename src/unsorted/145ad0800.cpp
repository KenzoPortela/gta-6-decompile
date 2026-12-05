#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ad0800.h"
#include "unsorted/140151c40.h"
#include "unsorted/141dc3220.h"
#include "unsorted/144036e10.h"
#include "unsorted/14503d800.h"

struct class_146635e50 *class_146635e50::ctor(struct class_146568df0 *a2)
{
    this->f0x8_32 = 1;
    this->f0x10_32 = 14;
    this->vt = ((struct class_146635e50_vtbl *)((void *)&g_146635e50));
    if (a2 != NULL) {
        sub_14503e5b0(a2);
    }
    this->f0x18_64 = (uint64_t)a2;
    return this;
}
