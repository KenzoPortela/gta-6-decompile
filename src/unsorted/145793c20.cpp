#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145793c20.h"
#include "unsorted/141095fa0.h"
#include "unsorted/141288380.h"
#include "unsorted/141643590.h"
#include "unsorted/144ecf830.h"
#include "unsorted/1457c21e0.h"

void sub_145793c20(struct class_14666a240 *a1)
{
    uint32_t local_14;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    if ((uint8_t)sub_145793c70(a1) != 0) {
        local_14 = 1;
        sub_141643590(((struct class_1463fa7c0 *)(a1)), &local_14, __noarg, __noarg);
        ((struct class_14666a240 *)(a1))->vf132(local_14);
    }
    sub_144ecf9b0(); return;
}

int32_t sub_145793c70(struct class_14666a240 *a1)
{
    return sub_141288e10(((struct class_146657060 *)(((char *)((void *)a1)) + 608)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), 0x6f6d59f7);
}
