#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a500f0.h"
#include "unsorted/1400189b0.h"
#include "unsorted/1401ef950.h"
#include "unsorted/144a372b0.h"

void sub_144a500f0(struct class_1466cb1e0 *a1, struct s_144a500f0_1 *a2, float a3, float a4)
{
    struct s_144a500f0_1 *v1;
    struct s_144a500f0_32 *v2, *v3;
    uint32_t v4, v5;

    v1 = (struct s_144a500f0_1 *)a1->f0x960_64;
    if (v1 != a2) {
        if (a2 != NULL) {
            a2->f0x10_32 = a2->f0x10_32 + 1;
            v2 = (struct s_144a500f0_32 *)a2->f0x18_64;
            if (v2 != NULL) {
                v2->f0x10_32 = v2->f0x10_32 + 1;
            }
            v1 = (struct s_144a500f0_1 *)a1->f0x960_64;
        }
        if (v1 != NULL) {
            v3 = (struct s_144a500f0_32 *)v1->f0x18_64;
            v4 = v1->f0x10_32;
            v1->f0x10_32 = v4 - 1;
            if (v4 == 1) {
                VCALL(v1, 0)(v1, 1);
            }
            if (v3 != NULL) {
                v5 = v3->f0x10_32;
                v3->f0x10_32 = v5 - 1;
                if (v5 == 1) {
                    VCALL(v3, 0)(v3, 1);
                }
            }
        }
        a1->f0x960_64 = (uint64_t)a2;
    }
    a1->f0xa7c_32 = as_u32(a3);
    a1->f0xa80_32 = as_u32(a4);
    return;
}
