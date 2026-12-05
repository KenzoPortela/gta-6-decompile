#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e7cb60.h"
#include "unsorted/14007a7f0.h"
#include "unsorted/1403ca270.h"
#include "unsorted/144391990.h"

void class_1465e8640__vf1(struct class_1465e8640 *self)
{
    sub_144e7cb80(((struct class_1465e87d0 *)(self)), 1);
    ((struct class_1465e8600 *)((struct class_1465e8600 *)self))->vf1(); return;
}

void sub_144e7cb80(struct s_144e7cb80_0 *a1, uint8_t a2)
{
    a1->f0x24a_8 = (a1->f0x24a_8 & 0xfd) | (a2 << 1);
    return;
}

void class_1465e8600::vf1()
{
    uint8_t v1;

    this->f0x3f_8 = this->f0x3f_8 & 0xf8;
    v1 = this->f0x3e_8;
    this->f0x3e_8 = v1 == 0 ? 0 : (uint32_t)(uint8_t)(v1 - 1);
    return;
}
