#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141dd5eb0.h"
#include "unsorted/140017050.h"
#include "unsorted/140127220.h"
#include "unsorted/140317110.h"
#include "unsorted/14042b530.h"
#include "unsorted/1405db320.h"
#include "unsorted/144da31b0.h"

void sub_141dd5eb0(struct class_146627820 *a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1;
    uint64_t v2, v3, v4;
    void *v5;
    struct s_141dd5eb0_32 *v6;
    uint16_t v7;
    struct s_141dd5eb0_33 *v8;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;

    if ((uint32_t)a2 != 2) {
        v1 = 1;
        v2 = (uint64_t)&local_40;
    } else {
        local_40 = 1;
        a2 = 0;
        v1 = 2;
        v2 = (uint64_t)&local_3c;
    }
    local_44 = a2;
    local_3c = v1;
    v3 = (uint64_t)&local_44;
    do {
        v4 = (uint64_t)a1 + 0x2770 + (uint64_t)*(uint32_u *)v3 * 1136;
        v5 = (void *)(v4 + 4);
        v6 = (struct s_141dd5eb0_32 *)sub_144da31b0(v5);
        if (v6 == NULL || (v6->f0xf7_8 & 0x40) != 0) goto continue_b9;
        if (a3 != -1) {
            v7 = a3;
        } else {
            v7 = *(uint32_u *)(v4 + 1120);
        }
        v8 = (struct s_141dd5eb0_33 *)sub_144da31b0(v5);
        *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v8->f0x7e_8 * 0x8ad0 + 0x8ac0) + v8->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = v7;
        sub_140318010(sub_144da31b0(v5), 0x7585d45d);
    continue_b9:
        v3 = v3 + 4;
    } while (v3 != v2);
    return;
}
