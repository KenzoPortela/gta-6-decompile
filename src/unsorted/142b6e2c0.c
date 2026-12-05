#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142b6e2c0.h"
#include "unsorted/1405618f0.h"
#include "unsorted/1410bee90.h"

void sub_142b6e2c0(struct s_142b6e2c0_0 *a1, struct class_1463b0070 *a2)
{
    uint32_t v1;

    if (a2 == NULL) {
        return;
    }
    if ((uint64_t)a2 + 1976 == (uint64_t)&a1->f0x18_32) {
        return;
    }
    a1->f0x1c_32 = 0;
    v1 = a2->f0x7bc_32;
    if (v1 != 0) {
        if (a1->f0x18_32 < v1) {
            a1->f0x18_32 = v1;
        }
        memcpy((void *)a1 + 32, (void *)a2 + 1984, (uint64_t)v1 << 2);
        a1->f0x1c_32 = v1;
    }
    return;
}
