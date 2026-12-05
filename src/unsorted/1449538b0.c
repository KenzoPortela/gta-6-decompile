#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1449538b0.h"
#include "unsorted/140004380.h"
#include "unsorted/1401167b0.h"
#include "unsorted/14014b910.h"
#include "unsorted/140218100.h"
#include "unsorted/142fdb200.h"
#include "unsorted/144efb860.h"

void class_146696ce0__vf5(uint64_t a1, struct s_1449538b0_1 *a2, float a3, uint8_t a4)
{
    uint64_t local_40;
    uint8_t local_38[21];
    uint8_t local_20[32];

    *(ptr_u *)&local_38[8] = (void *)a2 + 32;
    *(ptr_u *)local_38 = (void *)&g_1462feb60;
    *(float_u *)&local_38[16] = a3;
    *(uint8_t *)&local_38[20] = a4;
    local_40 = (uint64_t)local_38;
    *(ptr_u *)local_20 = &local_40;
    *(ptr_u *)&local_20[8] = (void *)sub_142fddad0;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_144efb860(a2->f0x28_64, local_20);
    return;
}
