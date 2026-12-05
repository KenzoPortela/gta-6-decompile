#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cddeb0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140066af0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/142cdde50.h"
#include "unsorted/142cddfa0.h"
#include "unsorted/142cde070.h"
#include "unsorted/14501c6b0.h"

void class_14635d1a0::vf19(struct s_14055b390_1 *a2)
{
    uint32_t v1, v3, v5, v7, v8, v9;
    struct s_142cddeb0_32 *v2;
    void *v4, *v6;
    uint8_t v10;
    uint16_t v11;
    uint8_t local_48[7];
    uint8_t local_40[32];

    v1 = *(uint32_u *)a2->f0x108_64;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = (void *)v2->f0x28_64;
    v5 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)v3 << 2));
    if ((~v5 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v5 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v6 = (void *)v2->f0x0_64;
        if (v6 != NULL) {
            v7 = v2->f0x8_32;
            v8 = v3 * v7;
            if ((uint8_t)sub_14501cbf0(*(uint32_u *)(((char *)(v6)) + v8 + 156)) != 0) {
                v9 = (v8 / v7) & 0x1ffff;
                v10 = this->f0xa_8;
                v11 = this->f0x8_16;
                *(uint32_u *)local_48 = (*(uint32_u *)(((char *)(v4)) + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
                *(ptr_u *)local_40 = local_48;
                *(uint16_u *)&local_48[4] = v11;
                *(uint8_t *)&local_48[6] = v10;
                *(ptr_u *)&local_40[8] = (void *)sub_142cddfa0;
                *(ptr_u *)&local_40[16] = (void *)sub_142cde070;
                *(ptr_u *)&local_40[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_40)));
            }
        }
    }
    return;
}
