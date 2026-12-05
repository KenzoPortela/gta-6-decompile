#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14242ef30.h"
#include "unsorted/140007d70.h"
#include "unsorted/140989c90.h"
#include "unsorted/140c07190.h"
#include "unsorted/142425c90.h"
#include "unsorted/144d9a260.h"

struct class_1461de130 *class_1461de130::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1461de130_vtbl *)((void *)&g_1461de130));
    this->f0xe8_64 = 8;
    ((struct class_1465fb480 *)((struct class_1465fb480 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
