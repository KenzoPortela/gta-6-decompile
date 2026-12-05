#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142351750.h"
#include "unsorted/142350b70.h"
#include "unsorted/1423513b0.h"
#include "unsorted/144d9a260.h"

struct class_1461bcb10 *class_1461bcb10::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1461bcb10_vtbl *)((void *)&g_1461bcb10));
    sub_1423513b0(((struct class_1461b31e0 *)(((char *)((void *)this)) + 24)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
