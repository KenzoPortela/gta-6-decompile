#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b45b70.h"
#include "unsorted/140004380.h"
#include "unsorted/1413ec8b0.h"
#include "unsorted/141549b40.h"
#include "unsorted/141c86590.h"
#include "unsorted/1421b68d0.h"
#include "unsorted/142f62d70.h"
#include "unsorted/145b43780.h"

void sub_145b45b70(void)
{
    struct s_145b45b70_32 *v1;
    struct s_145b45b70_33 *v2;
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_142f62d70;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_141c86590(local_20, 0x61b4e989, 0);
    v1 = *(ptr_u *)&g_149844898;
    sub_1413ec8b0(sub_141549b40(v1->f0x628_32, v1->f0x630_64, 0xbc854158), 1, 88);
    v2 = *(ptr_u *)&g_149844898;
    sub_1413ec8b0(sub_141549b40(v2->f0x628_32, v2->f0x630_64, 0x672fd9d1), 1, 209);
    return;
}
