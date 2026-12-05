#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b46680.h"
#include "unsorted/140148d10.h"
#include "unsorted/141549b40.h"
#include "unsorted/141903010.h"
#include "unsorted/141b8e670.h"
#include "unsorted/141c86590.h"
#include "unsorted/1421b68d0.h"
#include "unsorted/145820f10.h"
#include "unsorted/145953540.h"
#include "unsorted/145b43780.h"
#include "unsorted/140063cd0.h"

void sub_145b46680(void)
{
    struct s_141903010_0 *v1;
    struct s_145b46680_32 *v2;
    struct s_145b46680_33 *v3;
    uint8_t local_29[1];
    uint8_t local_28[32];

    *(ptr_u *)local_28 = local_29;
    *(ptr_u *)&local_28[8] = (void *)sub_145820f10;
    *(ptr_u *)&local_28[16] = (void *)sub_145955790;
    *(ptr_u *)&local_28[24] = (void *)sub_145955790;
    v1 = (struct s_141903010_0 *)sub_141c86590(local_28, 0x83ec8cc9, 0);
    v2 = ((struct s_145b43780_32 *)(*(ptr_u *)&g_149844898));
    sub_141903010(v1, sub_141549b40(v2->f0x628_32, ((void *)(v2->f0x630_64)), 0x86a33d4), 1);
    v3 = ((struct s_145b43780_32 *)(*(ptr_u *)&g_149844898));
    sub_141903010(v1, sub_141549b40(v3->f0x628_32, ((void *)(v3->f0x630_64)), 0xa599b5cb), 1);
    ((struct class_146186300 *)(*(uint64_u *)&g_149844898))->sub_141b8e670(((struct s_1404184a0_51 *)(v1)));
    return;
}
