#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c91db0.h"
#include "unsorted/140004380.h"
#include "unsorted/14002fb50.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/1409c31d0.h"
#include "unsorted/14309f320.h"
#include "unsorted/1433333b0.h"
#include "unsorted/143c91e70.h"
#include "unsorted/1459baef0.h"

void sub_143c91db0(struct s_143c91db0_0 *a1)
{
    struct s_143c91db0_32 *v1;
    uint32_t v2;
    uint8_t local_40[9];
    uint8_t local_30[32];

    if (a1->f0x1db8_64 != 0) {
        sub_1409c3360(a1, 0, 1);
        if ((uint8_t)sub_1430a2640(a1->f0x1db8_64) == 0) {
            sub_1433333b0(a1->f0x8_64 & 0xfffffffffffffff0, 0, 0);
            sub_1459bb790((void *)a1 + 8144, 7, 0);
            v1 = (struct s_143c91db0_32 *)a1->f0x1db8_64;
            v2 = v1->f0x18_32;
            sub_14309f460(v1, 0);
            *(ptr_u *)local_30 = local_40;
            *(ptr_u *)&local_30[8] = (void *)sub_143c91e70;
            *(ptr_u *)local_40 = a1;
            *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
            *(uint8_t *)&local_40[8] = v2 == 0x784d94ad;
            *(ptr_u *)&local_30[24] = (void *)sub_140004380;
            sub_1402e5b80(4, local_30);
        }
    }
    return;
}
