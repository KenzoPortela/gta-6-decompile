#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416a86e0.h"
#include "unsorted/1416a8720.h"
#include "unsorted/144d9a260.h"

struct class_146536a90 *class_146536a90::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146536a90_vtbl *)((void *)&g_146536a90));
    sub_1416a8720(((struct s_1416a8720_0 *)(((char *)((void *)this)) + 8)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
