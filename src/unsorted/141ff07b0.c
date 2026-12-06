#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ff07b0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400042c0.h"
#include "unsorted/140080df0.h"
#include "unsorted/144f03110.h"
#include "unsorted/144fc0620.h"
#include "unsorted/144fd55e0.h"
#include "unsorted/145de4900.h"

int32_t sub_141ff07b0(struct s_141ff07b0_0 *a1, struct s_141ff07b0_1 *a2)
{
    uint32_t v1, v4, v6, v7;
    struct s_141ff07b0_32 *v2;
    struct s_141ff07b0_33 *v3;
    struct s_141ff07b0_34 *v5;
    void *v8;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144fd55e0(v1) == 0) {
        return 0;
    }
    if (a2->f0x30_8 != 4) {
        return 0;
    }
    v2 = (struct s_141ff07b0_32 *)sub_144fc0920(a2->f0x9c_32);
    if (v2 == NULL || (v2->f0xe0_8 & 8) == 0) {
        return 0;
    }
    v3 = (struct s_141ff07b0_33 *)sub_144f03110(v1);
    if (v3 == NULL) {
        return sub_145de4900(a1, a2);
    }
    v4 = v3->f0x50_32;
    if (v4 == 0x1ffff) {
        return 0;
    }
    v5 = *(ptr_u *)&g_14abb6918;
    v6 = v4 & 0x1ffff;
    v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
    if ((~v7 & v5->f0x30_32) != 0) {
        return 0;
    }
    if ((v7 & 0x7fe0000) != (v4 & 0xfffe0000)) {
        return 0;
    }
    v8 = (void *)v5->f0x0_64;
    if (v8 == NULL) {
        return 0;
    }
    a1 = v8 + v6 * v5->f0x8_32;
    return sub_145de4900(a1, a2);
}
