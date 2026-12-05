#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d4de30.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/143d4dea0.h"
#include "unsorted/144ef6ee0.h"

void sub_143d4de30(struct s_143d4de30_0 *a1, void *a2, uint32_t a3)
{
    uint8_t local_40[16];
    uint8_t local_30[32];

    if (a3 <= 2) {
        if ((uint8_t)sub_144efb010(a1->f0x9c_32) != 0) {
            *(ptr_u *)local_30 = local_40;
            *(ptr_u *)&local_30[8] = (void *)sub_143d4dea0;
            *(ptr_u *)local_40 = a1;
            *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_40[8] = a2;
            *(ptr_u *)&local_30[24] = (void *)sub_140004380;
            sub_1402e5b80(4, local_30);
        }
    }
    return;
}
