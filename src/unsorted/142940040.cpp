#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142940040.h"
#include "unsorted/140cf2580.h"
#include "unsorted/140dc6740.h"
#include "unsorted/144d9a260.h"

struct class_146302d80 *class_146302d80::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146302d80_vtbl *)((void *)&g_146302d80));
    if (this->f0xd_8 == 1) {
        sub_140cf2580(((struct s_140cf2580_0 *)(this)));
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
