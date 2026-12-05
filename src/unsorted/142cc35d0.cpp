#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cc35d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140066af0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/142cc3570.h"
#include "unsorted/142cc3680.h"

void class_146366a30::vf19(struct s_14055b390_1 *a2)
{
    uint32_t v1, v3, v4, v7, v8;
    struct s_142cc35d0_32 *v2;
    uint64_t v5, v6;
    uint8_t local_30[16];
    uint8_t local_20[32];

    v1 = *(uint32_u *)a2->f0x108_64;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = v2->f0x0_64;
        if (v5 != 0) {
            v6 = v3 * v2->f0x8_32;
            v7 = this->f0xc_32;
            v8 = this->f0x8_32;
            *(ptr_u *)local_20 = local_30;
            *(uint64_u *)local_30 = v5 + v6;
            *(uint32_u *)&local_30[8] = v8;
            *(uint32_u *)&local_30[12] = v7;
            *(ptr_u *)&local_20[8] = (void *)sub_142cc3680;
            *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_20[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)));
        }
    }
    return;
}
