#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a19d0.h"
#include "unsorted/140d1c240.h"
#include "unsorted/1416a8920.h"
#include "unsorted/1441c2de0.h"
#include "unsorted/144d9a260.h"

struct class_1465b50e0 *class_1465b50e0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1465b50e0_vtbl *)((void *)&g_1465b50e0));
    sub_1416a8920(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 16)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
