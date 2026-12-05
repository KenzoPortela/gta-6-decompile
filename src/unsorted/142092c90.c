#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142092c90.h"
#include "unsorted/1400525e0.h"
#include "unsorted/1431ac3d0.h"
#include "unsorted/144d9e2f0.h"
#include "unsorted/1453dea00.h"

uint64_t sub_142092c90(uint32_t a1, void *a2, void *a3, void *a4)
{
    struct s_144d9e2f0_0 *v1;
    uint8_t local_1c[4];

    v1 = (struct s_144d9e2f0_0 *)sub_1453dea00(a1, local_1c);
    if (v1 != NULL) {
        v1 = (struct s_144d9e2f0_0 *)sub_1431ac3d0(v1, 0x969e7449);
        if ((uint8_t)(uint64_t)v1 != 0) {
            *(uint32_u *)a2 = 0x40333333;
            *(uint32_u *)a3 = 0x3f800000;
            *(uint32_u *)a4 = 0x3f800000;
            v1 = (struct s_144d9e2f0_0 *)0x3f800000;
        }
    }
    return (uint64_t)v1;
}
