#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436b62e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140080df0.h"
#include "unsorted/1436955c0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144f3e760.h"
#include "unsorted/145072460.h"

void class_1464adfe0::vf71(struct s_1401af510_1 *a2, void *a3)
{
    struct s_1436b62e0_33 *v1;
    struct s_1436b62e0_34 *v2;

    class_146488ca0__vf71((struct class_146488ca0 *)this, a2, a3);
    v1 = (struct s_1436b62e0_33 *)sub_144da10f0(*(uint32_u *)(*(uint64_u *)a3 + 156));
    if (v1 != NULL) {
        v2 = (struct s_1436b62e0_34 *)sub_144f3ea40(((struct s_14019bd30_0 *)(v1->f0x650_64)), 132);
        if (v2 != NULL) {
            a2->f0x1b1_8 = a2->f0x1b1_8 | 4;
            a2->f0x78_32 = v2->f0x918_32;
            a2->f0x17d_8 = 1;
        }
    }
    return;
}
