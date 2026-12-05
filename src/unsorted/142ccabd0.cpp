#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ccabd0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140066af0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/142ccab60.h"
#include "unsorted/142ccaca0.h"
#include "unsorted/144e58980.h"

void class_1463636e0::vf19(struct s_14055b390_1 *a2)
{
    uint32_t v1, v3, v4;
    struct s_142ccabd0_32 *v2;
    void *v5, *v6;
    uint8_t v7, v8, v9;
    uint8_t local_40[11];
    uint8_t local_30[32];

    v1 = *(uint32_u *)a2->f0x108_64;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
            if (sub_144e58980(*(uint32_u *)(((char *)(v6)) + 156)) == 0) {
                v7 = this->f0xa_8;
                v8 = this->f0x8_8;
                v9 = this->f0x9_8;
                *(ptr_u *)local_40 = v6;
                *(uint8_t *)&local_40[8] = v7;
                *(uint8_t *)&local_40[9] = v9;
                *(uint8_t *)&local_40[10] = v8;
                *(ptr_u *)local_30 = local_40;
                *(ptr_u *)&local_30[8] = (void *)sub_142ccaca0;
                *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_30[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)));
            }
        }
    }
    return;
}
