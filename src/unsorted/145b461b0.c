#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b461b0.h"
#include "unsorted/1412ec180.h"
#include "unsorted/1413ec8b0.h"
#include "unsorted/141549b40.h"
#include "unsorted/141c86590.h"
#include "unsorted/1421b68d0.h"
#include "unsorted/14587e400.h"
#include "unsorted/145953540.h"
#include "unsorted/145b43780.h"

void sub_145b461b0(void)
{
    struct s_145b461b0_32 *v1;
    struct s_145b461b0_33 *v2;
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_14587e400;
    *(ptr_u *)&local_20[16] = (void *)sub_145955790;
    *(ptr_u *)&local_20[24] = (void *)sub_145955790;
    sub_141c86590(local_20, 0x598a1166, 0);
    v1 = *(ptr_u *)&g_149844898;
    sub_1413ec8b0(sub_141549b40(v1->f0x628_32, v1->f0x630_64, 0xceebcc49), 1, 73);
    v2 = *(ptr_u *)&g_149844898;
    sub_1413ec8b0(sub_141549b40(v2->f0x628_32, v2->f0x630_64, 0x86a33d4), 1, 212);
    sub_1412ec180(97, 0, 0);
    return;
}
