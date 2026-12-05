#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416a85e0.h"
#include "unsorted/140ce8180.h"
#include "unsorted/144d9a260.h"

struct class_146323bc0 *class_146323bc0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146323bc0_vtbl *)((void *)&g_146323bc0));
    sub_140ce8180(((struct s_140ce7fb0_0 *)(((char *)((void *)this)) + 8)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
