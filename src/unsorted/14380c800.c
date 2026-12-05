#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14380c800.h"
#include "unsorted/140001000.h"
#include "unsorted/140047ce0.h"

void sub_14380c800(struct s_14380c800_0 *a1, uint8_t a2, void *a3)
{
    uint32_t v1, v2, v4;
    struct s_14380c800_32 *v3;

    v1 = ((uint32_t)a2 << 6) | (a1->f0x58_32 & 0xffffffbf);
    a1->f0x58_32 = v1;
    if (a2 == 0) {
        a1->f0x58_32 = v1 & 0xfeffffff;
        return;
    }
    if (a3 == NULL) {
        v2 = 0x1ffff;
    } else {
        v3 = *(ptr_u *)&g_14abb6918;
        v4 = (uint32_t)(((uint64_t)a3 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v2 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    }
    a1->f0xb8_32 = v2;
    a1->f0xbc_32 = *(uint32_u *)&g_14abbef40;
    return;
}
