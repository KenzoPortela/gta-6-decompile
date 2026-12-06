#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b43b70.h"
#include "unsorted/140004380.h"
#include "unsorted/1413ec8b0.h"
#include "unsorted/141549b40.h"
#include "unsorted/141c86590.h"
#include "unsorted/1421b68d0.h"
#include "unsorted/143411140.h"
#include "unsorted/145b43780.h"

void sub_145b43b70(void)
{
    struct s_145b43b70_32 *v1;
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_143411140;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_141c86590(local_20, 0xb015d41e, 0);
    v1 = *(ptr_u *)&g_149844898;
    sub_1413ec8b0(sub_141549b40(v1->f0x628_32, v1->f0x630_64, 0xa599b5cb), 1, 203);
    return;
}
