#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a1620.h"
#include "unsorted/14147b390.h"
#include "unsorted/143648a00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a9420.h"

struct class_1464839b0 *class_1464839b0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1464839b0_vtbl *)((void *)&g_1464839b0));
    sub_1457a9420(((struct s_142dd2ad0_1 *)(((char *)((void *)this)) + 8)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
