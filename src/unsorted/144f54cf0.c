#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f54cf0.h"
#include "unsorted/1400c00a0.h"
#include "unsorted/1406cb9d0.h"
#include "unsorted/144daa220.h"
#include "unsorted/1450f2b70.h"

void sub_144f54cf0(struct s_144f54cf0_0 *a1)
{
    uint64_t v1, v4;
    uint16_t v2;
    struct s_144f54cf0_32 *v3;
    uint32_t local_c;

    v1 = a1->f0x20ec0_64 + 1078;
    v2 = *(uint16_u *)v1;
    *(uint16_u *)v1 = v2 + 1;
    v3 = (struct s_144f54cf0_32 *)a1->f0x20ec0_64;
    local_c = 0;
    v4 = a1->f0x20eb8_64;
    sub_1400c00a0(v3, (void *)v3 + ((uint64_t)v2 << 2) + 52, v4 + 0x8af0, v4 + 40, &local_c);
    sub_144f54d60(a1->f0x20eb8_64, local_c); return;
}

void sub_144f54d60(struct s_144f54d60_0 *a1, uint32_t a2)
{
    uint64_t rax;
    uint32_t v1, v3;
    uint16_t v2;

    if (a2 != 0 && (*(uint8_t *)&g_14a95dea8 & 1) != 0) {
        a1->f0x20b20_16 = a1->f0x20b20_16 + (uint16_t)a2;
        if (a1->f0x20b10_64 == 0 && a1->f0x20b40_16 <= 15) {
            v1 = a1->f0x6b8_32;
            if (v1 == 0) {
                rax = v1;
            } else {
                ((void (*)(FD_ANYARGS))sub_1450f6b70)((void *)a1 + 40,   &rax);
            }
        }
    }
    v2 = a1->f0x20b48_16;
    a1->f0x20b48_16 = v2 + 1;
    if ((uint16_t)((uint32_t)((rax & 0xffffffffffff0000) | v2) + 1) == a1->f0x20b46_16) {
        v3 = *(uint32_u *)&g_14a95ddd8;
        *(uint32_u *)&g_14a95ddd8 = v3 + 0x80000000;
        if (v3 != 0) {
            *(uint32_u *)&g_14a95dddc = v3;
            sub_144daa220(*(uint64_u *)&g_14a95dde0, v3); return;
        }
    }
    return;
}
