#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b46ee0.h"
#include "unsorted/1412ec180.h"
#include "unsorted/1413ec8b0.h"
#include "unsorted/141549b40.h"
#include "unsorted/141c86590.h"
#include "unsorted/1421b68d0.h"
#include "unsorted/14572c4a0.h"
#include "unsorted/145953540.h"
#include "unsorted/145b43780.h"

void sub_145b46ee0(void)
{
    struct s_145b46ee0_32 *v1;
    struct s_145b46ee0_33 *v2;
    struct s_145b46ee0_34 *v3;
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_14572c4a0;
    *(ptr_u *)&local_20[16] = (void *)sub_145955790;
    *(ptr_u *)&local_20[24] = (void *)sub_145955790;
    sub_141c86590(local_20, 0x3b9ad12b, 0);
    v1 = *(ptr_u *)&g_149844898;
    sub_1413ec8b0(sub_141549b40(v1->f0x628_32, v1->f0x630_64, 0xe323d813), 1, 19);
    v2 = *(ptr_u *)&g_149844898;
    sub_1413ec8b0(sub_141549b40(v2->f0x628_32, v2->f0x630_64, 0x685992e3), 1, 227);
    v3 = *(ptr_u *)&g_149844898;
    sub_1413ec8b0(sub_141549b40(v3->f0x628_32, v3->f0x630_64, 0xae46d82a), 1, 42);
    sub_1412ec180(18, 0, 0);
    return;
}
