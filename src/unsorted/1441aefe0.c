#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1441aefe0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140051d40.h"
#include "unsorted/140090e10.h"
#include "unsorted/1400b0140.h"
#include "unsorted/1401339a0.h"
#include "unsorted/140759c40.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e3f120.h"
#include "unsorted/14513c8c0.h"

void *sub_1441aefe0(uint32_t a1, void *a2)
{
    uint64_t v1, v3;
    struct s_1441aefe0_32 *v2;
    struct s_14075a460_0 *v4;
    struct s_1441aefe0_33 *v5;
    struct s_1441aefe0_34 *v6;
    uint32_t v7;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)&g_14ab5d000;
        v3 = 0;
        v1 = 0;
        do {
            v4 = (struct s_14075a460_0 *)sub_14513c8c0(v2->f0x0_32, v2->f0x8_64, *(uint64_u *)(a2 + v3));
            if (v4 == NULL) goto continue_b7;
            v5 = (struct s_1441aefe0_33 *)sub_14075a460(v4);
            if (v5 == NULL || v5->f0x30_8 != 3) goto continue_b7;
            v6 = (struct s_1441aefe0_34 *)sub_144e23bb0(v5->f0x9c_32);
            if (v6 != NULL) {
                v7 = v6->f0x1d8_32;
                v1 = (uint8_t)sub_144e3f250(v7, v7) != 0 ? (uint64_t)v5 : v1;
            }
        continue_b7:
            v3 = v3 + 8;
        } while ((uint64_t)a1 << 3 != v3);
    }
    return (void *)v1;
}
