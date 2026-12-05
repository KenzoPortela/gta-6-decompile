#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1450b1ff0.h"
#include "unsorted/14002fb50.h"
#include "unsorted/140051d40.h"
#include "unsorted/140215850.h"
#include "unsorted/1404f8590.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144e7f410.h"
#include "unsorted/14503f490.h"

int32_t sub_1450b1ff0(struct class_1463c2af0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v13;
    struct s_1450b1ff0_32 *v3, *v4;
    bool v5;
    uint8_t v6;
    struct s_1450b1ff0_33 *v7;
    uint32_t v8, v9, v10, v11, v12;

    ((void (*)(FD_ANYARGS))class_1461fcaf0__vf26)((struct class_1461fcaf0 *)a1,   &v1);
    v2 = (uint64_t)a1->vt->vf111;
    if (v2 != (uint64_t)sub_14503f490) {
        ((fn_t)v2)(a1);
    }
    v3 = (struct s_1450b1ff0_32 *)a1->f0x10_64;
    v4 = v3->f0x30_8 != 3 ? NULL : v3;
    v5 = v4 == NULL;
    if (v5) {
        v6 = 0;
    } else {
        v7 = (struct s_1450b1ff0_33 *)sub_144da10f0(v4->f0x9c_32);
        if (v7 == NULL) {
            v6 = 0;
        } else {
            v6 = v7->f0xdb1_8;
        }
    }
    if (v6 != 0) {
        return v1;
    }
    v8 = a1->f0xc0_32;
    if ((v8 & 2) != 0) {
        return v1;
    }
    a1->f0xc0_32 = v8 | 0x4000;
    v9 = a1->f0xd0_32;
    v10 = (int32_t)(v9 << 7) >> 25;
    if (((v10 == a2) | v5) == 0) {
        v11 = (int32_t)(v9 << 21) >> 21;
        v12 = v11 - 269;
        if ((v12 > 63 || !(((uint64_t)0xc0000000480571f9 >> ((uint64_t)v12 & 0x3f)) & 1)) && v11 != 45 && v11 != 162) {
            sub_1450b2180(sub_144da10f0(v4->f0x9c_32) + 848, v11, (uint32_t)((int32_t)(v9 << 18) >> 29), (uint32_t)((int32_t)(v9 << 14) >> 28), v10);
        }
    }
    v13 = (uint64_t)a1->vt->vf87;
    if (v13 != (uint64_t)sub_144e89130) {
        ((fn_t)v13)(a1);
    }
    a1->f0xc1_8 = a1->f0xc1_8 & 0xbf;
    return v1;
}

void class_1461fcaf0__vf26(struct class_1461fcaf0 *self)
{
    uint64_t rdx;
    uint64_t r8;
    uint64_t r11;
    uint32_t v1;
    uint64_t v2, v3, v4;

    v1 = self->f0xc4_32;
    self->f0xc4_32 = v1 & 0xfffeffff;
    v2 = (uint64_t)self->vt;
    if ((v1 & 0x400) != 0) {
        v3 = 304;
    } else {
        v3 = 216;
    }
    v4 = *(uint64_u *)(v2 + v3);
    __indirect_jump(v4,   v4,   self,   rdx,   r8,   v3,   v1,   r11);
}

void sub_1450b2180(void *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint8_t v1;
    int32_t v2;
    uint64_t v3, v5, v6;
    void *v4;

    v1 = a5;
    v2 = *(uint32_u *)(a1 + 104);
    if (v2 < 1) {
        return;
    }
    v3 = (int64_t)v2 << 2;
    v4 = a1;
    v5 = v3;
    while ((*(uint32_u *)v4 ^ ((a4 << 8) | ((a3 << 12) | (a2 << 16)))) >= 256) {
        if (v5 == 4) {
            return;
        }
        v4 = v4 + 4;
        v5 = v5 - 4;
    }
    if ((uint64_t)v4 != (uint64_t)a1 + v3) {
        v6 = (uint64_t)v4 - (uint64_t)a1;
        if ((uint32_t)(~v6 >> 2) != 0) {
            *(uint8_t *)(a1 + (v6 & 0x3fffffffc)) = v1;
        }
    }
    return;
}
