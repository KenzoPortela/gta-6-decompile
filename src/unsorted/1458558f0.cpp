#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458558f0.h"
#include "unsorted/140004380.h"
#include "unsorted/1401167b0.h"
#include "unsorted/1411cc9a0.h"
#include "unsorted/141484d20.h"
#include "unsorted/1419c0dc0.h"
#include "unsorted/1457f8a30.h"

void class_1465b9cd0::vf9()
{
    sub_145855920(this);
    if (this->f0x58_64 == 0) {
        this->f0x30_32 = 2;
        sub_141484dd0(((struct s_140007f80_0 *)(this))); return;
    }
    return;
}

void sub_145855920(struct class_1465b9cd0 *a1)
{
    uint64_t local_28;
    uint8_t local_20[32];

    a1->f0x30_32 = 1;
    if (a1->f0x58_64 != 0) {
        *(ptr_u *)local_20 = &local_28;
        *(ptr_u *)&local_20[8] = (void *)sub_1457f8a30;
        *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
        local_28 = (uint64_t)a1;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        sub_1419c0dc0(((struct class_146647b60 *)(a1->f0x48_64)), ((struct s_140007b80_0 *)(local_20)));
    }
    return;
}
