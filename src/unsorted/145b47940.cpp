#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b47940.h"
#include "unsorted/140004380.h"
#include "unsorted/1404184a0.h"
#include "unsorted/1412ec180.h"
#include "unsorted/1413ec8b0.h"
#include "unsorted/141549b40.h"
#include "unsorted/141b8e670.h"
#include "unsorted/141c86590.h"
#include "unsorted/1421b68d0.h"
#include "unsorted/142cfdca0.h"
#include "unsorted/145b43780.h"
#include "unsorted/140063cd0.h"

void sub_145b47940(void)
{
    struct s_141b8e670_1 *v1;
    struct s_145b47940_32 *v2;
    struct s_145b47940_33 *v3;
    struct s_145b47940_34 *v4;
    struct s_145b47940_35 *v5;
    uint8_t local_29[1];
    uint8_t local_28[32];

    *(ptr_u *)local_28 = local_29;
    *(ptr_u *)&local_28[8] = (void *)sub_142cfe860;
    *(ptr_u *)&local_28[16] = (void *)sub_140004380;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    v1 = (struct s_141b8e670_1 *)sub_141c86590(local_28, 0x685992e3, 0);
    v2 = ((struct s_145b43780_32 *)(*(ptr_u *)&g_149844898));
    sub_1413ec8b0(sub_141549b40(v2->f0x628_32, ((void *)(v2->f0x630_64)), 0x13c53eba), 1);
    v3 = ((struct s_145b43780_32 *)(*(ptr_u *)&g_149844898));
    sub_1413ec8b0(sub_141549b40(v3->f0x628_32, ((void *)(v3->f0x630_64)), 0x86a33d4), 1);
    v4 = ((struct s_145b43780_32 *)(*(ptr_u *)&g_149844898));
    sub_1413ec8b0(sub_141549b40(v4->f0x628_32, ((void *)(v4->f0x630_64)), 0xf22c847c), 1);
    v5 = ((struct s_145b43780_32 *)(*(ptr_u *)&g_149844898));
    sub_1413ec8b0(sub_141549b40(v5->f0x628_32, ((void *)(v5->f0x630_64)), 0xa599b5cb), 1);
    sub_1412ec180(18, 0, 0);
    ((struct class_146186300 *)(*(uint64_u *)&g_149844898))->sub_141b8e670(v1);
    return;
}
