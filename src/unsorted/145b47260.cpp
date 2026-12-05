#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b47260.h"
#include "unsorted/140004380.h"
#include "unsorted/140141730.h"
#include "unsorted/1404184a0.h"
#include "unsorted/1413ec8b0.h"
#include "unsorted/141549b40.h"
#include "unsorted/141b8e670.h"
#include "unsorted/141c86590.h"
#include "unsorted/1421b68d0.h"
#include "unsorted/140063cd0.h"

void sub_145b47260(void)
{
    struct s_145b47260_32 *v1;
    struct s_141b8e670_1 *v2;
    uint8_t local_31[1];
    uint8_t local_30[32];

    v1 = ((struct s_140141730_0 *)(*(ptr_u *)&g_149844898));
    *(ptr_u *)local_30 = local_31;
    *(ptr_u *)&local_30[8] = (void *)sub_1421b8dc0;
    *(ptr_u *)&local_30[16] = (void *)sub_140004380;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    v2 = (struct s_141b8e670_1 *)sub_141c86590(local_30, 0xa3eb99cc, 0);
    sub_1413ec8b0(sub_141549b40(v1->f0x628_32, ((void *)(v1->f0x630_64)), 0x35eaee1e), 1);
    sub_1413ec8b0(sub_141549b40(v1->f0x628_32, ((void *)(v1->f0x630_64)), 0x550996ec), 1);
    sub_1413ec8b0(sub_141549b40(v1->f0x628_32, ((void *)(v1->f0x630_64)), 0x27733c0d), 1);
    sub_1413ec8b0(sub_141549b40(v1->f0x628_32, ((void *)(v1->f0x630_64)), 0x672fd9d1), 1);
    ((struct class_146186300 *)(v1))->sub_141b8e670(v2);
    return;
}
