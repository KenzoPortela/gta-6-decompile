#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142bf6e30.h"
#include "unsorted/140001000.h"
#include "unsorted/140066af0.h"
#include "unsorted/140b952b0.h"
#include "unsorted/140d61170.h"
#include "unsorted/140da58e0.h"
#include "unsorted/141fcce50.h"
#include "unsorted/142bf2400.h"
#include "unsorted/144e23700.h"

int32_t sub_142bf6e30(struct s_142bf6e30_0 *a1, struct s_142bf6e30_1 *a2)
{
    uint32_t v1;
    uint32_t local_14;

    *(uint32_u *)&g_147c18b48 = *(uint32_u *)&g_14abbef40;
    a2->f0x0_64 = 0xffffffff0001ffff;
    a2->f0x8_32 = 0;
    if ((uint8_t)sub_140d61170(a1, 10.0f, a2) == 0) {
        v1 = 0;
    } else if ((uint8_t)sub_142bf36d0(a2, a1, 0, &local_14, 0, 1) == 0) {
        if ((uint8_t)sub_144e238f0(a1->f0x9c_32) == 0) {
            v1 = 0;
        } else if ((local_14 & 0xfffffffd) == 1) {
            v1 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        } else {
            v1 = 0;
        }
    } else {
        v1 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    }
    if (sub_140b961d0(a2->f0x0_32) != 0) {
        sub_141fcce50(a2);
    }
    return v1;
}
