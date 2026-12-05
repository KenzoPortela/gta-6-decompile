#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143be9d50.h"
#include "unsorted/140001000.h"
#include "unsorted/140adf130.h"
#include "unsorted/143be5b50.h"

int32_t sub_143be9d50(struct s_143be9d50_0 *a1, struct s_143be9d50_1 *a2, int8_t a3)
{
    uint64_t rax;
    uint8_t v1;
    uint32_t v2, v4;
    struct s_143be9d50_32 *v3;

    v1 = a3 < 0;
    v2 = (rax & 0xffffffffffffff00) | v1;
    if (((a2 == NULL) | v1) == 0 && a2->f0x30_8 == 3) {
        sub_143be5b50(a1, 12);
        a1->f0x1a0_32 = 0;
        v3 = *(ptr_u *)&g_14abb6918;
        v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        a1->f0x1a4_32 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
        v2 = v4;
    }
    return v2;
}
