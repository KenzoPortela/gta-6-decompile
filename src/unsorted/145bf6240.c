#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145bf6240.h"
#include "unsorted/1407637d0.h"
#include "unsorted/140cd9740.h"

uint64_t sub_145bf6240(struct class_146673230 *a1, struct s_145bf6240_1 *a2)
{
    uint64_t v1;
    uint8_t v2, v4;
    uint32_t v3;
    uint16_t v5;

    if (a2 == NULL) {
        a2 = *(ptr_u *)&g_149e44cd8;
    }
    v1 = VCALL(a2, 1)(a2);
    a1->f0x1e0_32 = v1;
    if ((uint32_t)v1 != 1) {
        if ((uint32_t)v1 != 3) {
            if ((uint32_t)v1 != 5) {
                return v1;
            }
            v2 = a2->f0x8_8;
            if (a1->f0x1c0_8 != 1) {
                if (v2 == 0) goto L_145bf62d4;
                a1->f0x1c8_64 = (uint64_t)&g_1466746f0;
            } else if (v2 == 0) goto L_145bf62d4;
            a1->f0x1d2_8 = a2->f0x1a_8;
            a1->f0x1d0_16 = a2->f0x18_16;
        L_145bf62d4:
            a1->f0x1c0_8 = a2->f0x8_8;
            v3 = a2->f0x20_32;
            a1->f0x1d8_32 = v3;
            v1 = v3;
        } else {
            v4 = a2->f0x8_8;
            a1->f0x1a8_8 = v4;
            v1 = (v1 & 0xffffffffffffff00) | v4;
        }
    } else {
        a1->f0x192_8 = a2->f0xa_8;
        v5 = a2->f0x8_16;
        a1->f0x190_16 = v5;
        v1 = v5;
    }
    return v1;
}
