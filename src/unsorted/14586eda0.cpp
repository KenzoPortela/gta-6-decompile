#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14586eda0.h"
#include "unsorted/140986c20.h"
#include "unsorted/1418b7760.h"
#include "unsorted/144353b50.h"
#include "unsorted/1457f6d10.h"

struct class_1465e2430 *class_1465e2430::ctor(uint8_t a2)
{
    this->vt = ((struct class_1465e2430_vtbl *)((void *)&g_1465e2430));
    sub_1418bc0a0(((char *)((void *)this)) + 8);
    this->f0x30_64 = 0;
    this->f0x38_32 = 0;
    this->f0x28_8 = 1;
    this->f0x40_64 = 0;
    this->f0x48_32 = 0;
    if (a2 != 0) {
        sub_1457f6d10(((struct class_14662f2f0 *)(this)));
    }
    return this;
}
