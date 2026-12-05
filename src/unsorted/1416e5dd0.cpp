#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416e5dd0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14041fc70.h"
#include "unsorted/14044e7e0.h"
#include "unsorted/140e76630.h"
#include "unsorted/1445e92a0.h"
#include "unsorted/145490090.h"

void class_146731200::vf22(struct s_14041fc70_0 *a2, uint32_t a3)
{
    uint64_t v1;

    if (a3 == 0) {
        sub_14041fc70(a2); return;
    }
    v1 = this->f0x40_64;
    if (v1 < a3) {
        ((struct class_14663e700 *)((struct class_14663e700 *)this))->vf22(a2, a3 - (uint32_t)v1); return;
    }
    sub_145490090(a2, ((struct s_140d5fa90_0 *)(sub_140e76630(((struct s_140e76630_0 *)(((char *)((void *)this)) + 64)), a3 - 1)))); return;
}
