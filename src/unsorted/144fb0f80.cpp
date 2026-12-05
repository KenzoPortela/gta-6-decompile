#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144fb0f80.h"
#include "unsorted/140087040.h"
#include "unsorted/140115ab0.h"
#include "unsorted/140204a00.h"
#include "unsorted/1419f6fa0.h"
#include "unsorted/1420acf30.h"
#include "unsorted/144e69940.h"
#include "unsorted/144e7f410.h"
#include "unsorted/144fb1080.h"
#include "unsorted/1450556f0.h"

int8_t class_14659f5d0::vf64(uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct s_144fb0f80_33 *v1;
    uint8_t v2;
    struct class_1465a13c0 *v3;
    uint64_t v4, v5, v6, v7, v8;

    v1 = (struct s_144fb0f80_33 *)a5;
    v2 = *(uint8_t *)(v1->f0x8_64 + 29);
    if (v2 <= 11) {
        if (((uint32_t)2582 >> ((uint32_t)v2 & 0x1f)) & 1) goto L_b6;
    }
    if (a4 != 0) {
        v3 = (struct class_1465a13c0 *)v1->f0x10_64;
        v4 = (uint64_t)v3->vt->vf4;
        if (v4 != (uint64_t)class_14659e6c0__vf4) {
            if (v4 != (uint64_t)class_1465a13c0__vf4) {
                v5 = ((fn_t)v4)(v3);
            } else {
                v5 = class_1465a13c0__vf4(v3);
            }
        } else {
            v5 = class_14659e6c0__vf4((struct class_14659e6c0 *)v3);
        }
        v6 = sub_144fb1080(v1);
        v7 = this->f0x40_64;
        v8 = v7 > v6 ? v7 : v6;
        this->f0x28_64 = (-v8 & (v8 + this->f0x28_64 - 1)) + v5 * a4;
        this->f0x30_64 = this->f0x30_64 + 1;
        a4 = __clobbered_r9;
    }
L_b6:
    sub_144fb1050(((struct class_14659ef10 *)(this)), a2, __noarg, a4, ((uint64_t)(v1)));
    return 1;
}

int8_t sub_144fb1050(struct class_14659ef10 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;

    v1 = a5;
    v2 = (uint64_t)a1->vt->vf2;
    if (v2 != (uint64_t)sub_144e89130) {
        ((fn_t)v2)(a1, a2, v1);
    }
    return 1;
}
