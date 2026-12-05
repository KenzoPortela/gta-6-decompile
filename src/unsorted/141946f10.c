#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141946f10.h"
#include "unsorted/140004380.h"
#include "unsorted/1400525e0.h"
#include "unsorted/14016cf50.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/1440aa8b0.h"
#include "unsorted/144348e90.h"
#include "unsorted/14434a8b0.h"

void sub_141946f10(struct s_1440ab850_0 *a1, uint32_t a2)
{
    uint32_t local_34;
    uint8_t local_30[12];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_30;
    *(ptr_u *)&local_20[8] = (void *)sub_14434a9f0;
    *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
    *(ptr_u *)local_30 = a1;
    *(uint32_u *)&local_30[8] = a2;
    local_34 = a2;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_14016cf50(a1, 0xc0ca2cc3, &local_34, sub_144348e90, local_20, 0x8fd9cabf, 0x8fd9cabf);
    return;
}
