#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144358d10.h"
#include "unsorted/140218100.h"
#include "unsorted/1403a8190.h"
#include "unsorted/1403a82b0.h"
#include "unsorted/1404c2f00.h"
#include "unsorted/141197660.h"

struct class_1465e3740 *class_1465e3740::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1465e3740_vtbl *)((void *)&g_1465e3740));
    this->f0x3f0_64 = 256;
    this->f0xe0_64 = 16;
    ((struct class_1465e23a0 *)((struct class_1465e23a0 *)this))->dtor();
    if (a2 != 0) {
        sub_1404c30c0(this, 2048);
    }
    return this;
}
