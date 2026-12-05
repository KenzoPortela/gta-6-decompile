#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438c20e0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1401774e0.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/1450efd40.h"
#include "unsorted/145b1a580.h"

void sub_1438c20e0(struct s_1438c20e0_0 *a1, struct s_1438c20e0_1 *a2, uint64_t a3)
{
    uint32_t v1, v3, v5;
    struct s_1438c20e0_32 *v2;
    void *v4;

    if ((uint8_t)a3 == 0) {
        v1 = a2->f0x9c_32;
        v2 = (struct s_1438c20e0_32 *)sub_1450f21c0(v1);
        if ((uint8_t)sub_144ead4e0(v2->f0x8_64, v2->f0x28_64) == 0) {
            if ((*(uint32_u *)(sub_1450f21c0(v1) + 1196) & 0xf) != 3) {
                return;
            }
        }
        sub_145b1a580(a1, a2, (a3 & 0xffffffffffffff00) | 1, 0);
        v3 = a1->f0x100_32;
        v4 = (void *)a1 + 256;
    } else {
        v5 = a1->f0x100_32;
        v3 = (a1->f0xd0_32 & 0x1fc0000) == 0x40000 ? v5 : v5 | 0x10;
        v4 = (void *)a1 + 256;
    }
    *(uint32_u *)v4 = v3 | 0x20;
    return;
}
