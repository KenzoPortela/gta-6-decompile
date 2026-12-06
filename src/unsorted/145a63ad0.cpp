#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a63ad0.h"
#include "unsorted/1416670a0.h"
#include "unsorted/143e293e0.h"
#include "unsorted/143e29420.h"

void sub_145a63ad0(uint64_t a1, struct class_14655bb60 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14655bb60 *)(a2))->ctor(); return;
}

struct class_14655bb60 *class_14655bb60::ctor()
{
    this->vt = (void *)&g_14655bb60;
    sub_1416674b0((void *)this + 8);
    sub_141667430((void *)this + 72);
    sub_141667420((void *)this + 112);
    return this;
}
