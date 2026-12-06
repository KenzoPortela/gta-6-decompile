#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458202d0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/144088a50.h"
#include "unsorted/14409a930.h"
#include "unsorted/145820130.h"

struct class_1465a2a20 *class_1465a2a20::deleting_dtor(uint32_t a2)
{
    this->vt = (void *)&g_1465a2a20;
    sub_1403c9020((void *)this + 24);
    if (a2 != 0) {
        sub_1458201e0(this);
    }
    return this;
}
