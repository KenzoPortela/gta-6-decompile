#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14179d020.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140005030.h"
#include "unsorted/141653800.h"
#include "unsorted/1421591b3.h"
#include "unsorted/1455db8cc.h"

int32_t sub_14179d020(struct s_14218ae0d_0 *a1, void *a2, uint64_t a3, struct s_14179d020_3 *a4)
{
    void *v1, *v4, *v6;
    uint8_t v2, v7;
    uint64_t v3, v5;
    struct s_14179d020_39 *v8;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v3 = *(uint64_u *)v1 + 4292;
        *(uint32_u *)v3 = 0;
        if (v2 == 0) {
            sub_1455db994();
        }
        a3 = (uint32_t)a3;
    } else {
        v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4292;
        *(uint32_u *)v3 = 0;
    }
    v4 = (void *)*(uint64_t __seg_gs *)0x58;
    *(uint32_u *)(*(uint64_u *)v4 + 4296) = 0;
    v5 = sub_14179d1c2(a1, a2, a3);
    if (*(uint8_t *)(*(uint64_u *)(v4 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = (uint32_t)v5;
    }
    a4->f0x0_32 = a4->f0x0_32 + *(uint32_u *)v3;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = (void *)*(uint64_t __seg_gs *)0x58;
        v5 = (uint32_t)v5;
        v7 = *(uint8_t *)(*(uint64_u *)(v6 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        a4->f0x4_32 = a4->f0x4_32 + *(uint32_u *)(*(uint64_u *)v6 + 4296);
        if (v7 == 0) {
            sub_1455db994();
            v8 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            *(uint32_u *)v3 = 0;
            if (v8->f0x8_8 != 0) {
                *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4296) = 0;
                return v5;
            }
            sub_1455db994();
            *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4296) = 0;
            return v5;
        }
    } else {
        a4->f0x4_32 = a4->f0x4_32 + *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4296);
    }
    *(uint32_u *)v3 = 0;
    *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4296) = 0;
    return v5;
}

int32_t sub_14179d1c2(struct s_14218ae0d_0 *a1, void *a2, int32_t a3)
{
    int32_t v1;

    if (a3 >= 0) {
        if (((a2 == NULL) | (a1 == NULL)) == 0) {
            v1 = (uint32_t)sub_14218ae0d(a1, a2, (uint32_t)a3);
            return v1 < 0 ? -1 : v1;
        }
    }
    return 0xffffff53;
}
