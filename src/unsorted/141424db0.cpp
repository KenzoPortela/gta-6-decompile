#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141424db0.h"
#include "unsorted/140004380.h"
#include "unsorted/1403099a0.h"
#include "unsorted/14030a5f0.h"
#include "unsorted/14030ab70.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/141484d20.h"

void class_1465be110::vf9()
{
    sub_141424de0(this);
    if (this->f0x58_64 == 0) {
        this->f0x30_32 = 2;
        sub_141484dd0(((struct s_140007f80_0 *)(this))); return;
    }
    return;
}

void sub_141424de0(struct class_1465be110 *a1)
{
    uint64_t v1;
    uint64_t local_38;
    uint8_t local_30[16];
    uint8_t local_20[32];

    a1->f0x30_32 = 1;
    if (a1->f0x58_64 == 0) {
        sub_14030ab70(a1); return;
    }
    v1 = *(uint64_u *)(a1->f0x48_64 + 16);
    if (v1 == 0) {
        v1 = a1->f0x60_64;
    }
    *(ptr_u *)local_30 = &local_38;
    local_38 = v1;
    *(ptr_u *)&local_30[8] = a1;
    *(ptr_u *)local_20 = local_30;
    *(ptr_u *)&local_20[8] = (void *)sub_14030a5f0;
    *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_14030a040(a1, ((struct s_140007b80_0 *)(local_20)));
    return;
}
