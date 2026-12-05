#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141936440.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140086830.h"
#include "unsorted/1400c8190.h"
#include "unsorted/141936070.h"
#include "unsorted/1419364d0.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/144e3f350.h"
#include "unsorted/14521d3d0.h"
#include "unsorted/145647140.h"

void sub_141936440(struct class_14669fb60 *a1, struct s_141936440_1 *a2)
{
    uint8_t local_3bb8[64];
    uint64_t local_3b78;
    uint8_t local_3b68[15176];

    __chkstk();
    sub_14521d3d0(((struct s_140034e90_1 *)(local_3bb8)), ((struct s_140075a70_38 *)(*(uint64_u *)(a2->f0x10_64 + 136))), 0, 0, 1);
    ((struct class_14669a080 *)((struct class_14669a080 *)&local_3b78))->ctor(a2, ((struct s_140034e90_1 *)(local_3bb8)));
    sub_1419364d0(((struct class_146696f80 *)(&local_3b78)), ((struct s_1419364d0_1 *)(((char *)((void *)a1)) + 48)));
    local_3b78 = (uint64_t)&g_146696f80;
    sub_144e2aa90(local_3b68);
    sub_144e3f350(((struct s_140034e90_1 *)(local_3bb8)));
    return;
}
