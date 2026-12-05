#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442fc7d0.h"
#include "unsorted/14000a6e0.h"
#include "unsorted/14008e810.h"
#include "unsorted/140f7b380.h"
#include "unsorted/144dd7160.h"
#include "unsorted/1456d6e00.h"

void sub_1442fc7d0(struct s_1442fc7d0_0 *a1)
{
    uint32_t v1;
    struct s_1442fc7d0_33 *v2;
    struct s_1442fc7d0_34 *v3;
    uint16_t v4;

    v1 = *(uint32_u *)(a1->f0x0_64 + 156);
    v2 = (struct s_1442fc7d0_33 *)sub_144dd7540(v1);
    if (v2 == NULL) {
        v3 = (struct s_1442fc7d0_34 *)a1->f0x10_64;
        if (v3 != NULL) {
            if (v3->f0x137_8 == 1) {
                sub_140f7b380(v3, 1); return;
            }
        }
        return;
    }
    v4 = v2->f0x10_32;
    if ((((uint8_t)v4 & 0x20) != 0 && v2->f0x898_64 != 0) || ((v4 >> 11) & 1 && v2->f0x8e8_64 != 0)) {
        sub_1456d6e00(v1, a1->f0x8_64, 0);
    }
    v3 = (struct s_1442fc7d0_34 *)a1->f0x10_64;
    if (v3 != NULL) {
        if (v3->f0x137_8 == 1) {
            sub_140f7b380(v3, 1); return;
        }
    }
    return;
}
