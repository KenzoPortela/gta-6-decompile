#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fc49f0.h"
#include "unsorted/14003bf10.h"
#include "unsorted/14003eee0.h"
#include "unsorted/140117f00.h"
#include "unsorted/14044a6e0.h"
#include "unsorted/141b10d80.h"
#include "unsorted/144d9edb0.h"

void sub_141fc49f0(struct s_141fc49f0_0 *a1)
{
    uint32_t v1, v4, v6, v7, v9, v11, v12, v13;
    void *v2, *v3, *v5, *v8, *v10;
    uint32_t local_24;

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x14_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x18_64;
    v3 = v2;
    v4 = *(uint32_u *)&g_14abcc550;
    v5 = *(ptr_u *)&g_14abcc548;
    do {
        v6 = *(uint32_u *)v3;
        v7 = *(uint32_u *)(v5 + ((uint64_t)(v6 % v4) << 2));
        if (v7 == -1) goto continue_b11;
        v8 = *(ptr_u *)&g_14abcc538;
        v9 = v7;
        for (;;) {
            v10 = v8 + (uint64_t)v9 * 12;
            if (*(uint32_u *)v10 == v6) break;
            v11 = *(uint32_u *)(v10 + 8);
            if (v11 == -1) goto continue_b11;
            v9 = v11;
        }
        v12 = *(uint32_u *)(v10 + 4);
        if (v12 == -1) goto continue_b11;
        v13 = v12 & 0x3fffff;
        if (v13 != 0x3fffff) {
            sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_24, ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | v13);
            sub_14044a6e0(local_24, (__clobbered_rdx & 0xffffffffffff0000) | 9, 3);
            v4 = *(uint32_u *)&g_14abcc550;
            v5 = *(ptr_u *)&g_14abcc548;
        }
    continue_b11:
        v3 = v3 + 4;
    } while ((uint64_t)v3 != (uint64_t)v2 + ((uint64_t)v1 << 2));
    return;
}
