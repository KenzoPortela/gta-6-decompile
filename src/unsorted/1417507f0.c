#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417507f0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/142224bb0.h"

void sub_1417507f0(void *a1, uint16_t a2, struct s_1417507f0_2 *a3)
{
    uint64_t v1, v3, v5;
    void *v2, *v6;
    uint32_t v4;

    if (a2 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = *(ptr_u *)(a1 + v1);
        if (v2 == NULL) goto continue_b5;
        v3 = VCALL(v2, 2)(v2);
        v4 = a3->f0x4_32;
        if (v4 == a3->f0x0_32) {
            sub_142224bb0(a3, (v4 > 1 ? v4 >> 1 : 1) + v4);
            v5 = a3->f0x4_32;
        } else {
            v5 = v4;
        }
        v6 = (void *)a3->f0x8_64;
        a3->f0x4_32 = v5 + 1;
        *(uint64_u *)(v6 + ((uint64_t)(uint32_t)v5 << 3)) = v3;
    continue_b5:
        v1 = v1 + 8;
    } while ((uint32_t)a2 << 3 != v1);
    return;
}
