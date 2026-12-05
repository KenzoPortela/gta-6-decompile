#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144d09900.h"
#include "unsorted/1404a4970.h"
#include "unsorted/140adf130.h"
#include "unsorted/141a1b690.h"
#include "unsorted/144d18d30.h"
#include "unsorted/145282af0.h"

void sub_144d09900(uint64_t a1, struct s_144d09900_1 *a2, struct s_144d09900_2 *a3, struct s_144d09900_3 *a4)
{
    uint8_t v1, v2;
    uint32_t v3;

    v1 = a2->f0xb8_8;
    if (v1 != 0) {
        v2 = v1;
    } else {
        sub_144d18d30(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a3->f0x10_64 + 40) + 152) + 56));
        v2 = a2->f0xb8_8;
    }
    if ((v2 & 1) != 0) {
        return;
    }
    v3 = a4->f0x0_32;
    if ((v3 & 0x1e) >= 10) {
        if ((v3 >> 9) & 1) {
            sub_141a1bbd0(a4);
        } else {
            sub_145282af0(a4);
        }
    }
    a4->f0x0_32 = (a4->f0x0_32 & 0xffffffe0) + 1;
    a4->f0x10_8 = 0;
    return;
}
