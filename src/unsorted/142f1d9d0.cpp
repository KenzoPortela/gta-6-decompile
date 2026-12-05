#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f1d9d0.h"
#include "unsorted/140cf2580.h"
#include "unsorted/140dc6740.h"
#include "unsorted/140f36b30.h"
#include "unsorted/141925980.h"
#include "unsorted/144d9a260.h"

struct class_146398ce0 *class_146398ce0::deleting_dtor_2(uint32_t a2)
{
    this->vt = ((struct class_146398ce0_vtbl *)((void *)&g_146398ce0));
    this->f0x28_64 = (uint64_t)&g_146302d80;
    if (this->f0x35_8 == 1) {
        sub_140cf2580(((struct s_140cf2580_0 *)(((char *)((void *)this)) + 40)));
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
