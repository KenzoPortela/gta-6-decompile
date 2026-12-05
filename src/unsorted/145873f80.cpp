#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145873f80.h"
#include "unsorted/140552280.h"
#include "unsorted/1420c6f90.h"
#include "unsorted/144353b50.h"
#include "unsorted/1457f6d10.h"

struct class_1465e2450 *class_1465e2450::ctor(uint8_t a2)
{
    this->vt = ((struct class_1465e2450_vtbl *)((void *)&g_1465e2450));
    sub_140553550(((char *)((void *)this)) + 16);
    sub_140553550(((char *)((void *)this)) + 128);
    if (a2 != 0) {
        sub_1457f6d10(((struct class_14662f2f0 *)(this)));
    }
    return this;
}
