#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cd89b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140066af0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1402ee070.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/142cd8940.h"
#include "unsorted/142cd8ab0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/14501bf10.h"

void class_14635e740::vf19(struct s_14055b390_1 *a2)
{
    uint32_t v1, v3, v4, v8;
    struct s_142cd89b0_32 *v2;
    void *v5;
    struct s_142cd89b0_33 *v6;
    uint64_t v7;
    uint8_t local_40[12];
    uint8_t local_30[32];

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
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_142cd89b0_33 *)sub_144dd7540(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
    if (v6 == NULL) {
        return;
    }
    if ((uint8_t)sub_14501bf10(v6) != 0) {
        v7 = v6->f0x898_64;
        if (((v7 == 0) | ((v6->f0x10_8 & 0x20) == 0)) == 0) {
            v8 = this->f0x8_32;
            if (v8 - 89 >= 0xfffffffa) {
                *(uint64_u *)local_40 = v7;
                *(uint32_u *)&local_40[8] = v8;
                *(ptr_u *)local_30 = local_40;
                *(ptr_u *)&local_30[8] = (void *)sub_142cd8ab0;
                *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_30[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)));
            }
        }
    }
    return;
}
