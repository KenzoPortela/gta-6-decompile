#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e96c00.h"
#include "unsorted/140001000.h"
#include "unsorted/140033cc0.h"
#include "unsorted/14005ab20.h"
#include "unsorted/144e96e50.h"
#include "unsorted/144f80120.h"
#include "unsorted/1455db8cc.h"

void class_1462eb2c0::vf2(uint32_t a2, struct class_146202ec0 *a3)
{
    uint32_t v1;
    uint64_t v2, v6;
    struct s_144e96c00_35 *v3;
    uint8_t v4;
    struct s_144e96c00_38 *v5;

    v1 = this->f0x10_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v3 = ((struct s_140033cc0_35 *)(*(ptr_u *)v2));
    v4 = v3->f0x12742_8;
    if (v4 != *(uint8_t *)&g_149188b98 && v4 != *(uint8_t *)&g_149188b99) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = ((struct s_140033cc0_35 *)(*(ptr_u *)v2));
    }
    if (v3->f0x12320_64 != 0) {
        v3->f0x12320_64 = 0;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x80;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = ((struct s_140033cc0_35 *)(*(ptr_u *)v2));
    }
    v5 = (struct s_144e96c00_38 *)a3->f0x8_64;
    v6 = v5->f0x18_64;
    if (v3->f0xda40_64 != v6) {
        sub_144f80240(v3, v6, ((uint32_t)v5->f0xc_16 & 0xfff) * v5->f0x8_32);
    }
    sub_144f802c0();
    if ((uint8_t)sub_144f803b0(a3, v1) != 0) {
        sub_144e96db0(((struct s_144e96db0_0 *)(*(uint64_u *)(this->f0x18_64 + 8))), a2);
        sub_14005ab20(((struct s_14005ab20_0 *)(a3)), this->f0x10_32);
        sub_144e96d70(); return;
    }
    return;
}

void sub_144e96d70(void)
{
    uint64_t v1;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2208;
    *(uint8_t *)v1 = *(uint8_t *)v1 & 0x7f;
    return;
}

void sub_144e96db0(struct s_144e96db0_0 *a1, uint32_t a2)
{
    if (a1 == NULL) {
        return;
    }
    for (;;) {
        if (a1->f0x8e_8 == a2) break;
        a1 = (struct s_144e96db0_0 *)a1->f0x0_64;
        if (a1 == NULL) {
            return;
        }
    }
    sub_144e96e50(a1->f0x88_32);
    sub_144e96e00(a1->f0x88_32); return;
}

void sub_144e96e00(uint64_t a1)
{
    struct s_144e96e00_34 *v1;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a1 = (uint32_t)a1;
    }
    v1 = ((struct s_144e96e00_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v1->f0x8a8_32 = a1;
    v1->f0x8a0_8 = v1->f0x8a0_8 | 0x80;
    return;
}
