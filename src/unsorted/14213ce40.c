#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14213ce40.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140074070.h"
#include "unsorted/14007a980.h"
#include "unsorted/1402a6520.h"
#include "unsorted/1450e1520.h"

uint64_t sub_14213ce40(struct s_1402a6520_1 *a1, struct s_14213ce40_1 *a2, int32_t a3)
{
    uint64_t rax;
    uint8_t v1;
    void *v2, *v3, *v8;
    uint32_t v4, v6, v7;
    struct s_14213ce40_33 *v5;

    v1 = a2 == NULL;
    *(uint128_u *)a1 = 0;
    if (((a3 == -1) | v1) != 0) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    v2 = (void *)sub_1450e1520(a2->f0x9c_32);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    if (a3 < 0 || ((uint32_t)((uint64_t)1551 >> ((uint8_t)a3 & 0x3f)) & 1) == 0) {
        v3 = (void *)&g_14ab6c948;
    } else {
        v3 = v2 + (int64_t)*(int32_u *)(g_14670ec90 + ((uint64_t)(uint32_t)a3 << 2)) * 40 + 136;
    }
    v2 = *(ptr_u *)v3;
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v4 = *(uint32_u *)(v2 + 24);
    if (v4 == 0x1ffff) {
        return (uint64_t)v2;
    }
    v5 = *(ptr_u *)&g_14abbe2e8;
    v6 = v4 & 0x1ffff;
    v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
    if ((~v7 & v5->f0x30_32) != 0 || (v7 & 0x7fe0000) != (v4 & 0xfffe0000)) {
        v2 = (void *)(uint64_t)v6;
    } else {
        v8 = (void *)v5->f0x0_64;
        if (v8 != NULL) {
            return sub_1402a6520(v8 + v6 * v5->f0x8_32, a1, 2);
        }
        v2 = (void *)(uint64_t)v6;
    }
    return (uint64_t)v2;
}
