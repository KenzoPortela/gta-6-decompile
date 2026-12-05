#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14210c5b0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400f7490.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/1411d0d30.h"
#include "unsorted/141495030.h"
#include "unsorted/141a6f2d0.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e37130.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/14528e1d0.h"

int32_t class_14666aed0::vf21()
{
    uint32_t v1, v3, v5, v6, v8, v10, v12, v13;
    uint64_t v2, v9, v14, v16;
    struct s_14210c5b0_32 *v4;
    void *v7;
    struct s_14210c5b0_34 *v11;
    struct s_141495290_1 *v15;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(this)));
    v1 = this->f0x128_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = 0;
        sub_144ecf9b0();
        return v3;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v4 == NULL) {
        v3 = 0;
        sub_144ecf9b0();
        return v3;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
    if (((v5 >> 17) & 0x3ff) != v1 >> 22 || (v6 = v4->f0x30_32, (v5 & v6) != v6)) {
        v3 = 0;
        sub_144ecf9b0();
        return v3;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        v3 = 0;
        sub_144ecf9b0();
        return v3;
    }
    v8 = *(uint32_u *)(((char *)(v7)) + (uint32_t)v2 * v4->f0x8_32 + 156);
    if (sub_144eb3780(v8) == 0) {
        v3 = 0;
        sub_144ecf9b0();
        return v3;
    }
    v9 = this->f0x10_64 + 156;
    v10 = *(uint32_u *)v9;
    if ((uint8_t)sub_144da28f0(v10) != 0) {
        v3 = 0;
        sub_144ecf9b0();
        return v3;
    }
    v11 = (struct s_14210c5b0_34 *)sub_144dd7540(v10);
    if (v11 == NULL) {
        v3 = 0;
        sub_144ecf9b0();
        return v3;
    }
    v12 = v11->f0x4dc_32;
    v13 = (int32_t)(this->f0xd0_32 << 7) >> 25;
    if (v13 != 6) {
        if (v13 != 7) {
            if (v13 != 2) {
                v3 = 0;
                goto L_b12;
            }
            v14 = ((uint64_t)(sub_1400f7490(v8)));
            v15 = (struct s_141495290_1 *)sub_14528e880(((struct class_1465a9410 *)(v14 + 280)), this->f0x158_32);
            v16 = sub_141495290(this->f0x10_64, v15);
        } else {
            v16 = sub_141495390(((struct class_1463fa7c0 *)(this)));
        }
    } else {
        if ((uint8_t)sub_141a6f520(v10) != 0) {
            v3 = ((uint64_t)v8 & 0xffffffffffffff00) | 1;
            goto L_b13;
        }
        v16 = sub_141a6f7e0(this);
    }
    v3 = ((uint64_t)v8 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v16 == 0) {
    L_b12:
        if (v12 != 1) {
            sub_144ecf9b0();
            return v3;
        }
    }
L_b13:
    *(uint8_t *)(((char *)(sub_144e371c0(*(uint32_u *)v9))) + 98) = 1;
    sub_144ecf9b0();
    return v3;
}
