#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14454cde0.h"
#include "unsorted/140890e50.h"
#include "unsorted/14454c250.h"

void class_14662af30::vf29()
{
    struct s_14454cde0_32 *v1;
    struct s_14454cde0_33 *v2, *v3;

    v1 = (struct s_14454cde0_32 *)this->f0x48_64;
    v1->f0x1e_16 = v1->f0x1e_16 | 0x200;
    v2 = (struct s_14454cde0_33 *)v1->f0x10_64;
    sub_140891d20(((struct s_140223560_0 *)(((char *)((void *)this)) + 248)), 0.001f / v2->f0x60_f32, 0.001f / v2->f0x64_f32, 0);
    v3 = ((struct s_14454cde0_33 *)(*(ptr_u *)(this->f0x48_64 + 16)));
    sub_140891d20(((struct s_140223560_0 *)(((char *)((void *)this)) + 268)), 0.001f / v3->f0x7c_f32, 0.001f / v3->f0x80_f32, 0); return;
}
