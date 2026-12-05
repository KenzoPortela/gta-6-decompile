#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f1d850.h"
#include "unsorted/1403dfee0.h"
#include "unsorted/140c99be0.h"
#include "unsorted/140cf2580.h"
#include "unsorted/140dc6740.h"
#include "unsorted/141925980.h"
#include "unsorted/144d9a260.h"

struct class_146398d20 *class_146398d20::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_146398d20_vtbl *)((void *)&g_146398d20));
    sub_1403dfee0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 208)));
    v1 = this->f0xd8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0xd8_64 = 0;
    sub_140c99be0(((struct s_14016dd30_0 *)(((char *)((void *)this)) + 192)));
    v2 = this->f0xc8_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0xc8_64 = 0;
    this->vt = ((struct class_146398d20_vtbl *)((void *)&g_146398ce0));
    this->f0x28_64 = (uint64_t)&g_146302d80;
    if (this->f0x35_8 == 1) {
        sub_140cf2580(((struct s_140cf2580_0 *)(((char *)((void *)this)) + 40)));
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
