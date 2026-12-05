#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b47b80.h"
#include "unsorted/140141730.h"
#include "unsorted/1404184a0.h"
#include "unsorted/1413ec8b0.h"
#include "unsorted/141549b40.h"
#include "unsorted/141b8e670.h"
#include "unsorted/141c86590.h"
#include "unsorted/1421b68d0.h"
#include "unsorted/1456e0e00.h"
#include "unsorted/1459cfaa0.h"
#include "unsorted/145bc85c0.h"
#include "unsorted/140063cd0.h"

void sub_145b47b80(void)
{
    struct s_145b47b80_32 *v1;
    uint64_t v2;
    struct s_141b8e670_1 *v3;
    struct s_141b8e670_1 *v4;
    uint8_t local_88[32];
    uint8_t local_68[32];
    uint8_t local_48[32];

    v1 = ((struct s_140141730_0 *)(*(ptr_u *)&g_149844898));
    v2 = ((uint64_t)(sub_141549b40(v1->f0x628_32, ((void *)(v1->f0x630_64)), 0xce520be7)));
    *(uint64_u *)local_48 = 0;
    *(ptr_u *)&local_48[8] = (void *)sub_145bc9650;
    *(uint128_u *)&local_48[16] = 0;
    sub_141c86590(local_48, 0x8b490bf7, 0);
    sub_1413ec8b0(((void *)(v2)), 1);
    sub_1413ec8b0(sub_141549b40(v1->f0x628_32, ((void *)(v1->f0x630_64)), 0x36cc186c), 1);
    *(uint64_u *)local_68 = 0;
    *(ptr_u *)&local_68[8] = (void *)sub_1459cfaa0;
    *(uint128_u *)&local_68[16] = 0;
    v3 = (struct s_141b8e670_1 *)sub_141c86590(local_68, 0x975a2d93, 0);
    sub_1413ec8b0(sub_141549b40(v1->f0x628_32, ((void *)(v1->f0x630_64)), 0x672fd9d1), 1);
    sub_1413ec8b0(sub_141549b40(v1->f0x628_32, ((void *)(v1->f0x630_64)), 0x36cc186c), 1);
    ((struct class_146186300 *)(v1))->sub_141b8e670(v3);
    *(uint64_u *)local_88 = 0;
    *(ptr_u *)&local_88[8] = (void *)sub_1456e0e20;
    *(uint128_u *)&local_88[16] = 0;
    v4 = (struct s_141b8e670_1 *)sub_141c86590(local_88, 0xf800ff29, 0);
    sub_1413ec8b0(v3, 1);
    ((struct class_146186300 *)(v1))->sub_141b8e670(v4); return;
}
