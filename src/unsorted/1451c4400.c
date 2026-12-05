#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451c4400.h"
#include "unsorted/1450af310.h"
#include "unsorted/1451c44a0.h"

void sub_1451c4400(struct s_1451c4400_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    uint16_t v1;
    uint32_t v2;
    uint64_t v3;
    void *v4;

    do {
        if ((*(uint32_u *)(sub_1450af430(a1) + ((uint64_t)(a2 >> 5) << 2)) & ((uint32_t)1 << ((uint8_t)a2 & 0x1f))) == 0) goto continue_b9;
        v1 = a1->f0x10_16;
        v2 = (uint32_t)sub_1451c44a0(a1->f0x8_64, v1, a2);
        if ((int32_t)v2 < 0) goto continue_b9;
        if (v2 >= v1) goto continue_b9;
        v3 = v2;
        do {
            if (*(uint32_u *)(a1->f0x8_64 + (v3 << 2)) != a2) break;
            v4 = *(ptr_u *)(a1->f0x18_64 + (v3 << 3));
            if (v4 != NULL) {
                VCALL(v4, 3)(v4, a3, a4);
            }
            v3 = v3 + 1;
        } while ((int32_t)v3 < v1);
    continue_b9:
        a1 = (struct s_1451c4400_0 *)a1->f0x0_64;
    } while (a1 != NULL);
    return;
}
