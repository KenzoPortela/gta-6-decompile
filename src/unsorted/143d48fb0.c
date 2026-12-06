#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d48fb0.h"
#include "unsorted/140001000.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14054efb0.h"

void sub_143d48fb0(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_143d48fb0_32 *v2;
    uint64_t v5;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abbe8c8;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0) {
        if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = v2->f0x0_64;
            if (v5 != 0) {
                sub_14054efb0(v5 + v3 * v2->f0x8_32); return;
            }
        }
    }
    return;
}
