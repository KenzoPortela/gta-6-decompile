#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144b844a0.h"
#include "unsorted/140003c00.h"
#include "unsorted/140629aa0.h"
#include "unsorted/140d37880.h"
#include "unsorted/143c40920.h"
#include "unsorted/144d9a260.h"

struct class_1466e1610 *class_1466e1610::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1466e1610_vtbl *)((void *)&g_1466e1610));
    sub_14062a270(((struct class_146712db0 *)(this)));
    sub_140003c00(((struct s_140003c80_0 *)(((char *)((void *)this)) + 24)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
