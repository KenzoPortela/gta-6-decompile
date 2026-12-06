#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cc6280.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140066af0.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400b0c90.h"
#include "unsorted/14020c490.h"
#include "unsorted/14047ee80.h"
#include "unsorted/14055d640.h"
#include "unsorted/1406983f0.h"
#include "unsorted/141a2a680.h"
#include "unsorted/142cc56b0.h"
#include "unsorted/142cc6200.h"
#include "unsorted/142de8980.h"
#include "unsorted/14343ae30.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144efb210.h"
#include "unsorted/1455db8cc.h"

uint64_t class_1463658f0::vf20(struct s_14004dc20_0 *a2)
{
    struct s_142cc6280_33 *v1;
    struct s_14055d640_0 *v2;
    uint8_t v3;
    struct s_141a2a7c0_1 *v4;
    struct s_142cc6280_35 *v5;
    uint64_t v6, v7, v8, v9, v12;
    bool v10;
    uint32_t v11;
    void *v13, *v14;
    struct s_142cc6280_36 *v15;
    struct s_14020d670_0 *v16;
    uint32_t local_4c;
    uint128_t local_48;
    uint8_t local_38[16];

    v1 = (struct s_142cc6280_33 *)sub_144e6ea00(a2, this->f0x20_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14055d640_0 *)sub_144efb210(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = this->f0x24_8;
    local_48 = 0;
    local_4c = (uint32_t)1 << (v3 & 0x1f);
    v4 = (struct s_141a2a7c0_1 *)sub_142deb4c0(v1, &local_4c, v2, this->f0x28_32, 0, &local_48);
    if (v4 == NULL) {
        return 0;
    }
    v5 = *(ptr_u *)&g_14ab56668;
    v6 = v5->f0x20_64;
    for (;;) {
        if ((uint32_t)v6 == 0x1fffe) break;
        v7 = (uint64_t)(uint32_t)v6 << 2;
        v8 = (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000);
        v9 = atomic_cas64((uint64_t)&v5->f0x20_64, v6, v8);
        v10 = v6 == v9;
        if (v6 == v9) {
            v11 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
            v12 = v5->f0x28_64 + v7;
            *(uint32_u *)v12 = *(uint32_u *)v12 | v5->f0x30_32;
            v13 = (void *)v5->f0x0_64;
            if (v13 == NULL) break;
            v14 = v13 + v5->f0x8_32 * (uint32_t)v6;
            if (v5->f0x18_64 != 0) {
                sub_14004c030(v5, v14);
            }
            sub_141a2a7c0(local_38, v4);
            ((struct class_146405550 *)((struct class_146405550 *)v14))->ctor(local_38, 0, 1);
            sub_143444450(v14, this->f0x28_32);
            if (this->f0x2c_8 != 1) {
                return (uint64_t)v14;
            }
            v15 = (struct s_142cc6280_36 *)sub_144da10f0(v1->f0x9c_32);
            if (v15 == NULL) {
                return 0;
            }
            v16 = (struct s_14020d670_0 *)sub_1404820f0(v15->f0x650_64);
            if (v16 == NULL) {
                return 0;
            }
            sub_14020d670(v16, v14, 0);
            return 0;
        }
        v6 = v10 ? v6 : v9;
    }
    __trap("bp");
}
