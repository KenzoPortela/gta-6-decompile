#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420c7ce0.h"
#include "unsorted/1403a8190.h"
#include "unsorted/1403a82b0.h"
#include "unsorted/1404c2f00.h"
#include "unsorted/141417770.h"
#include "unsorted/1419cd8e0.h"

struct class_1465e3950 *class_1465e3950::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1465e3950_vtbl *)((void *)&g_1465e3950));
    this->f0x320_64 = 256;
    ((struct class_1465e23a0 *)((struct class_1465e23a0 *)this))->dtor();
    if (a2 != 0) {
        sub_1404c30c0(this, 1872);
    }
    return this;
}
