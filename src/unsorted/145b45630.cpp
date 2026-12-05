#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b45630.h"
#include "unsorted/140063cd0.h"
#include "unsorted/1404184a0.h"
#include "unsorted/141549b40.h"
#include "unsorted/141903010.h"
#include "unsorted/141b8e670.h"
#include "unsorted/141c86590.h"
#include "unsorted/1421b68d0.h"
#include "unsorted/145a99bd0.h"

void sub_145b45630(struct class_146186300 *a1)
{
    struct class_146186300 *v1;
    struct s_141b8e670_1 *v2;
    uint64_t v3;
    uint8_t local_38[32];

    v1 = ((struct class_146186300 *)(*(ptr_u *)&g_149844898));
    *(uint64_u *)local_38 = 0;
    *(ptr_u *)&local_38[8] = (void *)sub_145a9a5e0;
    *(uint128_u *)&local_38[16] = 0;
    v2 = (struct s_141b8e670_1 *)sub_141c86590(local_38, 0x689840fe, 0);
    v3 = ((uint64_t)(sub_141549b40(v1->f0x628_32, ((void *)(v1->f0x630_64)), 0xa599b5cb)));
    sub_141903010(((struct s_140148d10_119 *)(*(uint64_u *)(a1->f0x40_64 + ((uint64_t)(a1->f0x3c_32 - 1) << 3)))), ((void *)(v3)), 1);
    ((struct class_146186300 *)(v1))->sub_141b8e670(v2); return;
}
