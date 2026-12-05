#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142940080.h"
#include "unsorted/140cf2420.h"
#include "unsorted/140cf2580.h"
#include "unsorted/140dc6740.h"
#include "unsorted/144d9a260.h"

struct class_1466c3510 *class_1466c3510::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1466c3510_vtbl *)((void *)&g_1466c3510));
    this->f0x7c_64 = 16;
    sub_140dc6fb0(((struct s_140dc6fb0_0 *)(((char *)((void *)this)) + 64)));
    this->vt = ((struct class_1466c3510_vtbl *)((void *)&g_146302d80));
    if (this->f0xd_8 == 1) {
        sub_140cf2580(((struct s_140cf2580_0 *)(this)));
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
