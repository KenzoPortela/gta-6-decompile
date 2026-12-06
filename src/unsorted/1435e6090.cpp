#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1435e6090.h"
#include "unsorted/140cf2580.h"
#include "unsorted/140dc6740.h"
#include "unsorted/1411536a0.h"
#include "unsorted/141153750.h"
#include "unsorted/144d9a260.h"

struct class_146472588 *class_146472588::deleting_dtor(uint32_t a2)
{
    this->vt = (void *)&g_146472588;
    sub_141153750((void *)this + 16);
    this->vt = (void *)&g_146302d80;
    if (this->f0xd_8 == 1) {
        sub_140cf2580(this);
    }
    if (a2 != 0) {
        sub_144d9c130(this, 96);
    }
    return this;
}
