#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145afb110.h"
#include "unsorted/141d443e0.h"
#include "unsorted/144d9a260.h"

void sub_145afb110(void)
{
    uint32_t local_c;

    sub_145afb1a0();
    local_c = 23;
    sub_141d443e0(&g_146540c18, &local_c);
    local_c = 24;
    sub_141d443e0(&g_146540c20, &local_c);
    local_c = 5;
    sub_141d443e0(&g_146540c28, &local_c);
    local_c = 18;
    sub_141d443e0(&g_146540c30, &local_c);
    local_c = 26;
    sub_141d443e0(&g_146540c38, &local_c);
    return;
}

uint64_t sub_145afb1a0(void)
{
    uint64_t rax;
    uint32_t v1, v2, v6;
    uint8_t v3;
    void *v4;
    uint64_t v5, v7;
    struct s_145afb1a0_32 *v8, *v9;

    v1 = *(uint32_u *)&g_1492df680;
    v2 = *(uint32_u *)&g_1492df688;
    v3 = v1 != 0;
    if (((v2 != 0) & v3) != 1) {
        v4 = (void *)((rax & 0xffffffffffffff00) | v3);
        *(uint32_u *)&g_1492df688 = 0;
        return (uint64_t)v4;
    }
    v4 = *(ptr_u *)&g_1492df678;
    v5 = 0;
    v6 = v2;
    for (;;) {
        v7 = v5 << 3;
        v8 = *(ptr_u *)(v4 + v7);
        if (v8 != NULL) {
            do {
                v9 = (struct s_145afb1a0_32 *)v8->f0x10_64;
                sub_144d9c130(v8);
                v6 = v6 - 1;
                v8 = v9;
            } while (v8 != NULL);
            v4 = *(ptr_u *)&g_1492df678;
        }
        *(uint64_u *)(v4 + v7) = 0;
        v5 = v5 + 1;
        if (((v5 < v1) & (v6 != 0)) == 0) break;
    }
    *(uint32_u *)&g_1492df688 = 0;
    return (uint64_t)v4;
}
