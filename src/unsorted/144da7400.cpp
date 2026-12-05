#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144da7400.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/1400042c0.h"
#include "unsorted/14011f640.h"
#include "unsorted/140193010.h"
#include "unsorted/140313280.h"
#include "unsorted/14053a0f0.h"
#include "unsorted/144fab310.h"
#include "unsorted/1455c8f00.h"
#include "unsorted/1455db8cc.h"

void class_14651c9a0::vf4(struct s_140313280_33 *a2)
{
    sub_144da7430(((struct class_146186550 *)(this)), ((struct s_140141810_42 *)(a2)));
    if ((a2->f0xdb_8 & 4) != 0) {
        sub_144da7510(1); return;
    }
    return;
}

void sub_144da7430(struct class_146186550 *a1, struct s_144da7430_1 *a2)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a2->f0xd8_32;
    if ((v1 & 0x200000) != 0) {
        sub_144fab4b0(1);
        v2 = a2->f0xd8_32;
    } else {
        v2 = v1;
    }
    sub_144da7470(a1, v2); return;
}

uint64_t sub_144da7470(void *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_144da7470_33 *v3;

    if ((a2 & 0x400) != 0) {
        v1 = *(uint64_u *)(*(uint64_u *)a1 + 128);
        if (v1 == (uint64_t)class_146567010__vf16) {
            v2 = (uint64_t)&g_149975278;
        } else {
            v2 = ((fn_t)v1)(a1, class_146567010__vf16);
        }
        v3 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    } else {
        v3 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v2 = 0;
    }
    if (v3->f0x8_8 == 0) {
        sub_1455db994();
    }
    *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5120) = v2;
    return v2;
}

void *sub_144da7500(void *a1)
{
    return ((char *)(a1)) + 1152;
}

void sub_144da7510(uint64_t a1)
{
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a1 = (uint32_t)a1;
    }
    *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5120) = (uint8_t)a1 != 0 ? (uint64_t)&g_149090628 : 0;
    return;
}
