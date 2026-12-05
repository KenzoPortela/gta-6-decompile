#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141dab910.h"
#include "unsorted/1400fce80.h"
#include "unsorted/1402150f0.h"
#include "unsorted/144d9a260.h"

void sub_141dab910(void)
{
    struct s_141dab910_32 *v1, *v5;
    uint32_t v2, v6, v8;
    void *v3;
    uint64_t v4, v7, v9;
    struct s_141dab910_33 *v10;

    v1 = *(ptr_u *)&g_149df7a30;
    v2 = *(uint32_u *)&g_149df7a28;
    v3 = (void *)sub_144d9c140(4, 6144);
    *(ptr_u *)&g_149df7a30 = v3;
    *(uint32_u *)&g_149df7a28 = 512;
    v4 = 0;
    do {
        if (v4 <= 511) {
            *(uint32_u *)v3 = 0;
            *(uint32_u *)(v3 + 12) = 0;
            *(uint32_u *)(v3 + 24) = 0;
            *(uint32_u *)(v3 + 36) = 0;
            *(uint32_u *)(v3 + 48) = 0;
            *(uint32_u *)(v3 + 60) = 0;
            *(uint32_u *)(v3 + 72) = 0;
            *(uint32_u *)(v3 + 84) = 0;
        }
        v4 = v4 + 8;
        v3 = v3 + 96;
    } while (v4 != 512);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v5 = v1;
    do {
        v6 = v5->f0x0_32;
        if (v6 == 0) goto continue_b13;
        v7 = *(uint64_u *)&g_149df7a30;
        v8 = *(uint32_u *)&g_149df7a28 - 1;
        v9 = v8 & v6;
        v10 = (struct s_141dab910_33 *)(v7 + v9 * 12);
        if (v10->f0x0_32 != 0) {
            do {
                v9 = ((uint32_t)((v7 + 12 + v9 * 12 - v7) >> 2) * 0xaaaaaaab) & v8;
                v10 = (struct s_141dab910_33 *)(v7 + v9 * 12);
            } while (v10->f0x0_32 != 0);
        }
        v10->f0x0_32 = v6;
        v10->f0x4_64 = v5->f0x4_64;
        v5->f0x0_32 = 0;
    continue_b13:
        v5 = (void *)v5 + 12;
    } while ((uint64_t)v5 != (uint64_t)v1 + (uint64_t)v2 * 12);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
