#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145938f60.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14113d760.h"
#include "unsorted/141460120.h"
#include "unsorted/14181cc30.h"
#include "unsorted/141b3e290.h"
#include "unsorted/141c56b70.h"
#include "unsorted/142f21da0.h"

void sub_145938f60(struct class_146670a50 *a1)
{
    struct s_145938f60_32 *v1;
    struct s_141c56b70_0 *v2;
    uint8_t v3;
    uint8_t local_21;

    v1 = (struct s_145938f60_32 *)a1->f0x10_64;
    sub_14181cff0(v1->f0x9c_32, (void *)a1 + 1088, 0, 1000);
    if ((a1->f0x400_8 & 0x20) != 0) {
        v2 = (struct s_141c56b70_0 *)sub_141b3e290(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v2 != NULL) {
            sub_142f22d60(v2, v1);
            sub_141c56b70(v2, &local_21, v1);
            v3 = local_21;
            if (a1->f0x400_8 != v3) {
                a1->f0x400_8 = v3;
            }
        }
    }
    return;
}
