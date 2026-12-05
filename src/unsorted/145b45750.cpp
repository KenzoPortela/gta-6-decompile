#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b45750.h"
#include "unsorted/1404184a0.h"
#include "unsorted/1412ec180.h"
#include "unsorted/1413ec8b0.h"
#include "unsorted/141549b40.h"
#include "unsorted/141b8e670.h"
#include "unsorted/141c86590.h"
#include "unsorted/1421b68d0.h"
#include "unsorted/145953540.h"
#include "unsorted/145b43780.h"
#include "unsorted/145c1a960.h"
#include "unsorted/140063cd0.h"

void sub_145b45750(void)
{
    struct s_141b8e670_1 *v1;
    struct s_145b45750_32 *v2;
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_145c1a960;
    *(ptr_u *)&local_20[16] = (void *)sub_145955790;
    *(ptr_u *)&local_20[24] = (void *)sub_145955790;
    v1 = (struct s_141b8e670_1 *)sub_141c86590(local_20, 0x260f14aa, 0);
    ((struct class_146186300 *)(*(uint64_u *)&g_149844898))->sub_141b8e670(v1);
    v2 = ((struct s_145b43780_32 *)(*(ptr_u *)&g_149844898));
    sub_1413ec8b0(sub_141549b40(v2->f0x628_32, ((void *)(v2->f0x630_64)), 0xb8d56eb), 1);
    sub_1412ec180(17, 0, 0);
    return;
}
