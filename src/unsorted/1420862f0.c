#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420862f0.h"
#include "unsorted/140001000.h"
#include "unsorted/144fe0120.h"

int32_t sub_1420862f0(struct s_144fe0120_0 *a1, struct s_144fe0120_0 *a2, uint8_t a3, uint64_t a4)
{
    uint64_t rbx;
    uint64_t v1, v3;
    uint32_t v2;

    v1 = sub_144fe0120(a1, a2, 1, (a4 & 0xffffffffffffff00) | 1, 1, 1);
    if (a3 == 0) {
        if ((uint8_t)v1 != 0) {
            v2 = (rbx & 0xffffffffffffff00) | 1;
            return (uint64_t)v2;
        }
    } else if ((uint8_t)v1 == 0) {
        v2 = 0;
        return (uint64_t)v2;
    }
    v3 = sub_144fe0120(a2, a1, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1);
    return v3;
}
