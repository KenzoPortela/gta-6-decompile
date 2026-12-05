#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14586bc70.h"
#include "unsorted/14086aad0.h"
#include "unsorted/140ad6180.h"
#include "unsorted/140c65930.h"
#include "unsorted/141435ad0.h"

void class_146319dd0::vf7(uint64_t a2)
{
    struct s_14586bca0_0 *v1;

    ((struct class_1463163c0 *)((struct class_1463163c0 *)this))->vf7(a2);
    v1 = (struct s_14586bca0_0 *)this->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    sub_14586bca0(v1); return;
}

void sub_14586bca0(struct s_14586bca0_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x20_32;
    a1->f0x20_32 = v1 + 1;
    if (v1 != 0 || a1->f0x4_32 <= 1) {
        return;
    }
    sub_14586bcc0(((struct s_140ad6180_0 *)(a1))); return;
}

void sub_14586bcc0(struct s_14586bcc0_0 *a1)
{
    a1->f0x1c_32 = 0;
    sub_140ad63d0(a1); return;
}
