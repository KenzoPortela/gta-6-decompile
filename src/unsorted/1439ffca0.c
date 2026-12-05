#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1439ffca0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140004ce0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14509c0b0.h"

void sub_1439ffca0(struct s_1439ffca0_0 *a1, uint64_t a2, struct s_1439ffca0_2 *a3)
{
    uint64_t v1;
    uint32_t v2, v4;
    struct s_1439ffca0_32 *v3;
    void *v5;

    v1 = a1->f0x0_64 + ((uint64_t)a1->f0x8_32 << 7);
    *(v256_u *)(v1 + 144) = *(v256_u *)((void *)a1 + 96);
    *(v256_u *)(v1 + 128) = *(v256_u *)((void *)a1 + 80);
    *(v256_u *)(v1 + 96) = *(v256_u *)((void *)a1 + 48);
    *(v256_u *)(v1 + 64) = *(v256_u *)((void *)a1 + 16);
    if (a3 == NULL) {
        v2 = 0x1ffff;
    } else {
        v3 = *(ptr_u *)&g_14abbe2e8;
        v4 = (uint32_t)(((uint64_t)a3 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v2 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    }
    *(uint32_u *)(v1 + 176) = v2;
    sub_14509c0b0(a3, a3->f0xa0_32, 0, 0);
    v5 = (void *)(v1 + 180);
    *(uint8_t *)v5 = *(uint8_t *)v5 & 0xfd;
    return;
}
