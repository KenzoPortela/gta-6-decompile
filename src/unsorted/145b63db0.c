#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b63db0.h"
#include "unsorted/140004b40.h"
#include "unsorted/1403d0d60.h"
#include "unsorted/140969c00.h"
#include "unsorted/140cba630.h"
#include "unsorted/141e062c0.h"
#include "unsorted/14204d070.h"
#include "unsorted/143742510.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144f97130.h"
#include "unsorted/1458f4f30.h"
#include "unsorted/1459ef820.h"
#include "unsorted/145b63f50.h"

void sub_145b63db0(void)
{
    sub_145b63dc0(); return;
}

void sub_145b63dc0(void)
{
    uint64_t v1, v2, v3, v4, v6, v8, v10, v12;
    struct class_1461d17f0 *v5;
    uint32_t v7, v9, v11;

    sub_140004b40(&g_148fc01c8);
    v1 = *(uint64_u *)&g_148fc3118;
    v2 = sub_1403d0e10(18);
    v3 = *(uint64_u *)&g_148f02d88;
    v4 = sub_1403d0e20(v2 + v3, v1);
    *(uint64_u *)&g_148fc3108 = v4;
    v5 = (struct class_1461d17f0 *)sub_144f97130(64);
    if (v5 != NULL) {
        v6 = *(uint64_u *)&g_148fc3110;
        v5->vt = (void *)&g_1461d17f0;
        sub_145b63f50((void *)v5 + 8);
        v5->f0x20_64 = 0;
        *(uint128_u *)((void *)v5 + 16) = 0;
        v5->f0x28_64 = v1;
        v5->f0x30_64 = 0;
        v5->f0x38_8 = 0;
        sub_1458f4f30(v5, v4, v6 * v1);
        v1 = *(uint64_u *)&g_148fc3118;
        v3 = *(uint64_u *)&g_148f02d88;
    }
    *(ptr_u *)&g_148fc3100 = v5;
    *(uint64_u *)&g_148f02d88 = (*(uint64_u *)&g_148fc3110 + 1) * v1 + v3;
    v7 = *(uint32_u *)&g_148fc01ec;
    if (v7 <= 999) {
        v8 = (uint64_t)v7 << 2;
        memset((void *)&g_148fc01f0 + v8, (__clobbered_rdx & 0xffffffffffffff00) | 255, 4000 - v8);
    }
    *(uint32_u *)&g_148fc01ec = 1000;
    v9 = *(uint32_u *)&g_148fc1194;
    if (v9 <= 999) {
        v10 = (uint64_t)v9 << 2;
        memset((void *)&g_148fc1198 + v10, (__clobbered_rdx & 0xffffffffffffff00) | 255, 4000 - v10);
    }
    *(uint32_u *)&g_148fc1194 = 1000;
    v11 = *(uint32_u *)&g_148fc213c;
    if (v11 <= 999) {
        v12 = (uint64_t)v11 << 2;
        memset((void *)&g_148fc2140 + v12, (__clobbered_rdx & 0xffffffffffffff00) | 255, 4000 - v12);
    }
    *(uint32_u *)&g_148fc213c = 1000;
    *(uint32_u *)&g_148fc30e4 = 3;
    sub_144d9dab0(&g_148fc01c8); return;
}
