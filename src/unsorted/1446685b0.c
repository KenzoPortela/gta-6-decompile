#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1446685b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140080df0.h"
#include "unsorted/1401167b0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/141467220.h"
#include "unsorted/144668820.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144eb14c0.h"

void sub_1446685b0(struct s_1446685b0_0 *a1)
{
    struct s_1446685b0_32 *v1;
    uint32_t v2;
    struct s_1446685b0_33 *v3;
    uint64_t local_48;
    uint8_t local_40[32];

    v1 = (struct s_1446685b0_32 *)sub_144dd7510(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_1446685b0_33 *)sub_144eb3780(v2);
    if (v3 != NULL) {
        if (sub_144eb3750(v2) == (uint64_t)a1) {
            if ((uint8_t)sub_141467220(v1, a1, (uint32_t)(int8_t)v3->f0x40_8, 0, 1) != 0) {
                *(ptr_u *)local_40 = &local_48;
                *(ptr_u *)&local_40[8] = (void *)sub_144668820;
                *(ptr_u *)&local_40[16] = (void *)sub_1401167b0;
                local_48 = (uint64_t)v1;
                *(ptr_u *)&local_40[24] = (void *)sub_140004380;
                sub_1402e5b80(4, local_40);
            }
        }
    }
    return;
}
