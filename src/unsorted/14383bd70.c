#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14383bd70.h"
#include "unsorted/140001000.h"
#include "unsorted/142d46840.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144f3aef0.h"
#include "unsorted/1450e52e0.h"

void sub_14383bd70(struct s_14383bd70_0 *a1, struct s_142d4f240_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v3, v4;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v1) != 0) {
        v2 = sub_144f3aef0(v1);
        if (v2 != 0) {
            v3 = sub_1450e52e0(v2 + 16, 177);
            v4 = sub_144dc06c0((uint32_t)v3, 177);
            if ((uint32_t)v4 <= *(uint32_u *)&g_14a94b118) {
                sub_142d4f240(a1, a2); return;
            }
        }
    }
    return;
}
