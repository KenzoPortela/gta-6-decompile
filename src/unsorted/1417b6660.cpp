#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417b6660.h"
#include "unsorted/140890e50.h"
#include "unsorted/140a9f3a0.h"
#include "unsorted/140c32780.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144f86e10.h"

void class_14662ef90::vf29()
{
    struct s_1417b6660_33 *v1;
    uint64_t v2;
    uint32_t local_1c;

    ((struct class_14662ee70 *)((struct class_14662ee70 *)this))->vf29();
    v1 = ((struct s_140c32d30_34 *)(*(ptr_u *)(this->f0x48_64 + 16)));
    sub_140891d20(((struct s_140223560_0 *)(((char *)((void *)this)) + 336)), 0.01f * v1->f0x40_f32, 0.01f * v1->f0x44_f32, 0);
    sub_144dd3330(((void *)(v1->f0x3c_32)), &local_1c);
    sub_144f86e10(((struct s_140004c80_0 *)(((char *)((void *)this)) + 272)), local_1c);
    v2 = this->f0x48_64 + 30;
    *(uint16_u *)v2 = *(uint16_u *)v2 | 0x200;
    return;
}

void class_14662ee70::vf29()
{
    struct s_1417b66d0_33 *v1;
    float v2;
    uint64_t v3;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = ((struct s_1417b66d0_33 *)(*(ptr_u *)(this->f0x48_64 + 16)));
    v2 = 0.01f * v1->f0x1c_f32;
    sub_140891d20(((struct s_140223560_0 *)(((char *)((void *)this)) + 128)), v2, v2, 0);
    sub_140891d20(((struct s_140223560_0 *)(((char *)((void *)this)) + 108)), 0.01f * v1->f0x2c_f32, 0.01f * v1->f0x30_f32, 0);
    sub_144dd3330(((void *)(v1->f0x18_32)), &local_3c);
    sub_144f86e10(((struct s_140004c80_0 *)(((char *)((void *)this)) + 160)), local_3c);
    sub_144dd3330(((void *)(v1->f0x24_32)), &local_40);
    sub_144f86e10(((struct s_140004c80_0 *)(((char *)((void *)this)) + 216)), local_40);
    v3 = this->f0x48_64 + 30;
    *(uint16_u *)v3 = *(uint16_u *)v3 | 0x200;
    return;
}
