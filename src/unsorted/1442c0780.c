#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442c0780.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140a31b90.h"
#include "unsorted/142524630.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/1451cabb0.h"
#include "unsorted/1455db8cc.h"

uint64_t class_1465d7dd0__vf1(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_1442c0780_33 *v1;
    void *v2;
    uint8_t local_29;
    uint128_t local_28;

    v1 = (struct s_1442c0780_33 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (void *)sub_140a31b90(v1);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v1 = (struct s_1442c0780_33 *)sub_1451cada0(v1->f0x9c_32);
    if (v1 != NULL) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        local_29 = 24;
        local_28 = 0;
        v1 = (struct s_1442c0780_33 *)sub_1425258d0((void *)v1 + 5136, v2 + 8, &local_29, &local_28, 1);
    }
    return (uint64_t)v1;
}
