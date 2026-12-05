#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14254aac0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400fa100.h"
#include "unsorted/1400faaa0.h"
#include "unsorted/1410944a0.h"
#include "unsorted/144e3f020.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_14254aac0(struct s_14254aac0_0 *a1, uint32_t a2)
{
    void *v1, *v5, *v8;
    uint64_t v2, v6, v7;
    struct s_14254aac0_33 *v3;
    struct s_1400fa100_2 *v4;
    uint32_t v9;
    struct s_1400fa100_0 *v10;
    uint32_t local_2c;

    v1 = (void *)a1->f0x18_64;
    v2 = a2;
    v3 = (struct s_14254aac0_33 *)sub_144e3f020(a1->f0x14_32, v1, a2);
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct s_1400fa100_2 *)v3->f0x10_64;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v5 = v1;
    } else {
        sub_1455db994();
        v5 = (void *)a1->f0x18_64;
    }
    v6 = v2 * 112;
    if (v4 == NULL) {
        v7 = 0;
        *(uint64_u *)(v5 + v6 + 96) = v7;
        return v2;
    }
    v8 = v5 + v6;
    if (*(uint8_t *)(v8 + 32) == 0 && *(uint32_u *)(v8 + 36) != 0) {
        v9 = *(uint32_u *)(v1 + v6 + 40);
        v10 = *(ptr_u *)&g_1487703a0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        local_2c = v9;
        v2 = sub_1400fa100(v10, &local_2c, v4);
        v7 = v2 != (uint64_t)v4 ? v2 : 0;
        v5 = (void *)a1->f0x18_64;
        *(uint64_u *)(v5 + v6 + 96) = v7;
        return v2;
    }
    v7 = 0;
    *(uint64_u *)(v5 + v6 + 96) = v7;
    return v2;
}
