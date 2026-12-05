#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144d72d00.h"
#include "unsorted/1404a4970.h"
#include "unsorted/141a1b690.h"
#include "unsorted/144d74ec0.h"
#include "unsorted/145282af0.h"

void sub_144d72d00(uint64_t a1, uint64_t a2, struct s_144d72d00_2 *a3, uint64_t a4)
{
    struct s_144d72d00_32 *v1;
    struct s_144d72d00_37 *v2;
    uint8_t v3;
    uint32_t v4;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t local_18;

    v1 = (struct s_144d72d00_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_144d74ec0(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)(v1->f0x40_64 + 768) + 16) + 0x52d0), &local_18);
    if (*(uint8_t *)(local_28 + 184) != 0) {
        return;
    }
    v2 = (struct s_144d72d00_37 *)local_20;
    v3 = local_18;
    v4 = v2->f0x0_32;
    if ((v4 & 0x1e) >= 10) {
        if ((v4 >> 9) & 1) {
            sub_141a1bbd0(v2);
        } else {
            sub_145282af0(v2);
        }
    }
    v2->f0x0_32 = (v2->f0x0_32 & 0xffffffe0) + 1;
    v2->f0x10_8 = v3;
    return;
}
