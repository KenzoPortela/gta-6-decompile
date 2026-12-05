#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142bf6ee0.h"
#include "unsorted/140001000.h"
#include "unsorted/140066af0.h"
#include "unsorted/140b952b0.h"
#include "unsorted/140da58e0.h"
#include "unsorted/141fcce50.h"
#include "unsorted/142bf2400.h"
#include "unsorted/142bf6fa0.h"
#include "unsorted/144e23700.h"

int32_t sub_142bf6ee0(struct s_142bf6ee0_0 *a1, void *a2, struct s_142bf6ee0_2 *a3)
{
    uint32_t v1;
    uint32_t local_2c;
    uint128_t local_28;

    *(uint32_u *)&g_147c18b48 = *(uint32_u *)&g_14abbef40;
    a3->f0x0_64 = 0xffffffff0001ffff;
    a3->f0x8_32 = 0;
    local_28 = *(uint128_t *)a2;
    if ((uint8_t)sub_142bf6fa0(&local_28, 10.0f, a3, 0) == 0) {
        v1 = 0;
    } else if ((uint8_t)sub_142bf36d0(a3, a1, 0, &local_2c, 0, 1) == 0) {
        if ((uint8_t)sub_144e238f0(a1->f0x9c_32) == 0 || (local_2c & 0xfffffffd) != 1) {
            v1 = 0;
        } else {
            v1 = 1;
        }
    } else {
        v1 = 1;
    }
    if (sub_140b961d0(a3->f0x0_32) != 0) {
        sub_141fcce50(a3);
    }
    return v1;
}
