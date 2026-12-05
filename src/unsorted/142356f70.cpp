#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142356f70.h"
#include "unsorted/142356270.h"
#include "unsorted/142356f30.h"
#include "unsorted/144d9a260.h"

struct class_1461bc450 *class_1461bc450::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1461bc450_vtbl *)((void *)&g_1461bc450));
    sub_142356f30(((struct class_1461b2670 *)(((char *)((void *)this)) + 24)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
