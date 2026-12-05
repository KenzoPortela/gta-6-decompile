#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d9d340.h"
#include "unsorted/140369480.h"
#include "unsorted/140369600.h"
#include "unsorted/1414d4420.h"
#include "unsorted/1433ec150.h"
#include "unsorted/14526d8a0.h"

void sub_142d9d340(struct s_142d9d340_0 *a1, uint64_t a2)
{
    int32_t v1, v5;
    uint32_t v2, v3;
    struct s_142d9d340_32 *v4;

    v1 = a1->f0x1c_32;
    if (v1 <= 0) {
        return;
    }
    v2 = v1;
    v3 = 0;
    for (;;) {
        if (v2 <= v3) {
            v4 = NULL;
        } else {
            v4 = *(ptr_u *)(a1->f0x20_64 + ((uint64_t)v3 << 3));
        }
        if ((v4->f0xfc_8 & 1) == 0) {
            if ((uint8_t)sub_14526dfb0(v4) == 0) goto L_b10;
        }
        if ((v4->f0x28_64 | v4->f0x20_64) == 0) {
            if ((uint8_t)sub_1433f03a0((uint16_t)*(uint32_u *)(v4->f0x10_64 + 20), v4->f0xe8_64) != 0) {
                v3 = (uint32_t)sub_1414d4420(a1, v3, (uint32_t)a2, 0);
                v2 = a1->f0x1c_32;
            }
        }
    L_b10:
        v5 = v3 + 1;
        if (v5 >= (int32_t)v2) break;
        a2 = (uint32_t)a2;
        v3 = v5;
    }
    return;
}
