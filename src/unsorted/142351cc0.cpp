#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142351cc0.h"
#include "unsorted/1423517f0.h"
#include "unsorted/142351b80.h"
#include "unsorted/144d9a260.h"

struct class_1461bcad0 *class_1461bcad0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1461bcad0_vtbl *)((void *)&g_1461bcad0));
    sub_142351b80(((struct class_1461bc9d0 *)(((char *)((void *)this)) + 24)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
