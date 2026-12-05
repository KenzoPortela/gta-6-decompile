#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a4a4b0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1413ec8b0.h"
#include "unsorted/143238990.h"
#include "unsorted/143238a00.h"
#include "unsorted/144d9a260.h"

void sub_141a4a4b0(struct s_141a4a4b0_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v5, v6;
    struct s_141a4a4b0_32 *v4;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = (struct s_141a4a4b0_32 *)sub_143238990();
            v5 = sub_143238a00(v4->f0xc0_32, v4->f0xc8_64, *(uint32_u *)(a1->f0x8_64 + (v2 << 2)));
            if (v5 != 0) {
                sub_1413ec8b0(v5, 1);
                v3 = a1->f0x4_32;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    a1->f0x4_32 = 0;
    v6 = a1->f0x8_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}
