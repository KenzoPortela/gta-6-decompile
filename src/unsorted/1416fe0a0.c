#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416fe0a0.h"
#include "unsorted/141215d60.h"
#include "unsorted/1416fe050.h"
#include "unsorted/1416fe190.h"

uint64_t sub_1416fe0a0(struct s_1416fe0a0_0 *a1, uint32_t a2, uint8_t a3, uint32_t a4)
{
    void *v1;
    uint32_t v2;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (((*(uint32_u *)(v1 + 232) >> 18) & 0xf) != a2) {
        VCALL(v1, 98)(v1);
    }
    sub_1416fe190(a1, a3);
    v2 = (*(uint32_u *)(v1 + 180) >> 1) & 0x1f;
    if (v2 != a4) {
        return sub_141215fe0(v1, a4);
    }
    return v2;
}
