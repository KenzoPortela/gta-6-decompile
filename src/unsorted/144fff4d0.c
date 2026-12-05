#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144fff4d0.h"
#include "unsorted/140001000.h"
#include "unsorted/14013eed0.h"
#include "unsorted/14031ed60.h"
#include "unsorted/14073a4f0.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/145073c10.h"

uint64_t sub_144fff4d0(void)
{
    struct s_144fff4d0_33 *v1;
    struct s_144fff4d0_32 *v2;
    uint8_t v3;
    uint32_t v4, v5, v6;

    v1 = (struct s_144fff4d0_33 *)sub_14073f9f0(*(uint8_t *)&g_14ab83cf8);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v2 = (struct s_144fff4d0_32 *)sub_145073c10();
    v3 = v2->f0xc26_8;
    if (v3 != 0) {
        v1 = (struct s_144fff4d0_33 *)(((uint64_t)v2 & 0xffffffffffffff00) | v3);
    } else {
        v1 = (struct s_144fff4d0_33 *)sub_144e3bfa0(&g_14ab83cd8);
        v4 = v1->f0x4_32;
        v5 = 0;
        while (v4 != v5) {
            ((void (*)(FD_ANYARGS))sub_14013eed0)(v5,   &v1);
            v6 = v5 + 1;
            v5 = v6;
        }
    }
    return (uint64_t)v1;
}
