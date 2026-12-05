#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c0a680.h"
#include "unsorted/140004380.h"
#include "unsorted/140004810.h"
#include "unsorted/140004870.h"
#include "unsorted/140148d10.h"
#include "unsorted/141903010.h"
#include "unsorted/141c86590.h"
#include "unsorted/141dfb7c0.h"
#include "unsorted/145c0a790.h"

struct s_141c86590_16 *sub_145c0a680(struct class_146186e20 *a1, uint64_t a2)
{
    struct s_141c86590_16 *v1;
    uint64_t v2;
    struct s_141c86590_16 *v3;
    uint8_t local_61[1];
    uint8_t local_60[32];
    uint8_t local_40[32];

    *(ptr_u *)local_40 = local_61;
    *(ptr_u *)&local_40[8] = (void *)sub_140004870;
    *(ptr_u *)&local_40[16] = (void *)sub_140004380;
    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
    v1 = (struct s_141c86590_16 *)sub_141c86590(local_40, 0x656de4f9, 0);
    sub_141903010(((struct s_140148d10_119 *)(*(uint64_u *)(a1->f0x40_64 + ((uint64_t)(a1->f0x3c_32 - 1) << 3)))), ((void *)(a2)), 1);
    sub_145c0a790(((struct s_145c0a790_0 *)(*(uint64_u *)(a1->f0x40_64 + ((uint64_t)(a1->f0x3c_32 - 1) << 3)))), ((uint64_t)(sub_140004810)));
    v2 = ((uint64_t)(((struct class_146186e20 *)(a1))->sub_141dfb7c0(v1)));
    *(ptr_u *)local_60 = local_61;
    *(ptr_u *)&local_60[8] = (void *)sub_140004870;
    *(ptr_u *)&local_60[16] = (void *)sub_140004380;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    v3 = (struct s_141c86590_16 *)sub_141c86590(local_60, 0xd6f8216f, 0);
    sub_141903010(((struct s_140148d10_119 *)(*(uint64_u *)(a1->f0x40_64 + ((uint64_t)(a1->f0x3c_32 - 1) << 3)))), ((void *)(v2)), 1);
    sub_145c0a790(((struct s_145c0a790_0 *)(*(uint64_u *)(a1->f0x40_64 + ((uint64_t)(a1->f0x3c_32 - 1) << 3)))), ((uint64_t)(sub_140004810)));
    return v3;
}
