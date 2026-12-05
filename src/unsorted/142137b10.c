#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142137b10.h"
#include "unsorted/140004380.h"
#include "unsorted/140073530.h"
#include "unsorted/1401ea7a0.h"
#include "unsorted/141113940.h"
#include "unsorted/1422b2820.h"
#include "unsorted/144a37a90.h"
#include "unsorted/144da3550.h"

void sub_142137b10(struct class_1466cad90 *a1)
{
    uint8_t local_41;
    uint8_t local_40[16];
    uint8_t local_30[32];

    sub_140073530(local_40, a1->f0x190_32, a1->f0x194_32);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_40[8]) != 0) {
        *(ptr_u *)local_30 = &local_41;
        *(ptr_u *)&local_30[8] = (void *)sub_144a3db40;
        *(ptr_u *)&local_30[16] = (void *)sub_1422b2820;
        local_41 = 0;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        sub_141114bd0(local_40, a1->f0x198_32, local_30);
    }
    return;
}
