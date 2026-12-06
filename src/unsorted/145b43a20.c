#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b43a20.h"
#include "unsorted/1413ec8b0.h"
#include "unsorted/141549b40.h"
#include "unsorted/141c86590.h"
#include "unsorted/1421b68d0.h"
#include "unsorted/145953540.h"
#include "unsorted/145b349c0.h"
#include "unsorted/145b43780.h"

void sub_145b43a20(void)
{
    struct s_145b43a20_32 *v1;
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_145b349c0;
    *(ptr_u *)&local_20[16] = (void *)sub_145955790;
    *(ptr_u *)&local_20[24] = (void *)sub_145955790;
    sub_141c86590(local_20, 0x73662ce1, 0);
    v1 = *(ptr_u *)&g_149844898;
    sub_1413ec8b0(sub_141549b40(v1->f0x628_32, v1->f0x630_64, 0x5fdc36d5), 1, 213);
    return;
}
