#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cd1290.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140080b90.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1403a85f0.h"
#include "unsorted/142cd1220.h"
#include "unsorted/142cd1390.h"
#include "unsorted/144ef6110.h"
#include "unsorted/144f200a0.h"
#include "unsorted/144f81f90.h"

void class_146360d10::vf19(struct s_142cd1290_1 *a2)
{
    uint32_t v1, v3, v4;
    struct s_142cd1290_33 *v2;
    void *v5, *v6;
    struct s_142cd1290_34 *v7;
    uint64_t v8, v10;
    uint8_t v9;
    uint8_t local_60[25];
    uint8_t local_40[32];

    v1 = *(uint32_u *)a2->f0x108_64;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 != NULL) {
        v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
        v7 = (struct s_142cd1290_34 *)sub_144ef6110(*(uint32_u *)(((char *)(v6)) + 156));
        if (v7 != NULL) {
            v8 = ((uint64_t)(sub_144f81f90(v7->f0x128_32)));
            if (v8 != 0) {
                v9 = this->f0x8_8;
                v10 = ((uint64_t)(sub_144f200a0(*(uint32_u *)(a2->f0x108_64 + 104))));
                *(uint64_u *)local_60 = v8;
                *(ptr_u *)&local_60[8] = v6;
                *(uint64_u *)&local_60[16] = v10;
                *(ptr_u *)local_40 = local_60;
                *(ptr_u *)&local_40[8] = (void *)sub_142cd1390;
                *(uint8_t *)&local_60[24] = v9;
                *(ptr_u *)&local_40[16] = (void *)sub_1403a85f0;
                *(ptr_u *)&local_40[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_40)));
            }
        }
    }
    return;
}
