#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f4b630.h"
#include "unsorted/1400042c0.h"

int32_t sub_144f4b630(struct s_144f4b630_0 *a1, uint32_t a2)
{
    struct s_144f4b630_32 *v1;
    uint32_t v2, v3, v4, v5;

    v1 = *(ptr_u *)(a1->f0x40_64 + ((uint64_t)a2 << 3));
    if (v1->f0xe0_8 != 3) {
        return 0;
    }
    v2 = v1->f0xf0_32;
    v1->f0xf0_32 = v2 == 0 ? 1 : v2;
    if (-v2 != 0) {
        v3 = 0;
    } else {
        v4 = a1->f0xb0_32;
        a1->f0xb0_32 = v4 + 1;
        if (v4 - 1 > 0xfffffffd) {
            a1->f0xb0_32 = a1->f0xb0_32 - 1;
            v5 = v1->f0xf0_32;
            v1->f0xf0_32 = v5 == 1 ? 0 : v5;
            v3 = 0;
        } else {
            v3 = 1;
        }
    }
    return v3;
}
