#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b46fb0.h"
#include "unsorted/140004380.h"
#include "unsorted/140148d10.h"
#include "unsorted/141549b40.h"
#include "unsorted/141903010.h"
#include "unsorted/141c86590.h"
#include "unsorted/1421b68d0.h"
#include "unsorted/142366030.h"
#include "unsorted/145b43780.h"

void sub_145b46fb0(void)
{
    struct s_141903010_0 *v1;
    struct s_145b46fb0_32 *v2;
    struct s_145b46fb0_33 *v3;
    struct s_145b46fb0_34 *v4;
    uint8_t local_29[1];
    uint8_t local_28[32];

    *(ptr_u *)local_28 = local_29;
    *(ptr_u *)&local_28[8] = (void *)sub_142366030;
    *(ptr_u *)&local_28[16] = (void *)sub_140004380;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    v1 = (struct s_141903010_0 *)sub_141c86590(local_28, 0x4d7ab9c, 0);
    v2 = *(ptr_u *)&g_149844898;
    sub_141903010(v1, sub_141549b40(v2->f0x628_32, v2->f0x630_64, 0xae46d82a), 1);
    v3 = *(ptr_u *)&g_149844898;
    sub_141903010(v1, sub_141549b40(v3->f0x628_32, v3->f0x630_64, 0x83ec8cc9), 1);
    v4 = *(ptr_u *)&g_149844898;
    sub_141903010(v1, sub_141549b40(v4->f0x628_32, v4->f0x630_64, 0xa599b5cb), 1);
    return;
}
