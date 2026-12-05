#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c2fde0.h"
#include "unsorted/1406578a0.h"
#include "unsorted/14087d510.h"
#include "unsorted/144d9a260.h"

struct class_146719210 *class_146719210::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146719210_vtbl *)((void *)&g_146719210));
    sub_14087d510(((struct s_142bdbe50_0 *)(((char *)((void *)this)) + 8)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
