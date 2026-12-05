#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145378790.h"
#include "unsorted/140018350.h"
#include "unsorted/1406c4850.h"
#include "unsorted/140fd60a0.h"
#include "unsorted/140fd60f0.h"
#include "unsorted/1423f4a80.h"
#include "unsorted/1443b0230.h"

void sub_145378790(void)
{
    uint32_t v1, v5;
    uint64_t v2, v4, v6, v8;
    struct class_1461d7230 *v3;
    struct class_1461d7230 *v7;

    v1 = *(uint32_u *)&g_14759a33c;
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = *(ptr_u *)(g_14759a340 + v2);
            v4 = (uint64_t)v3->vt->vf1;
            if (v4 != (uint64_t)class_1461d7230__vf1) {
                ((fn_t)v4)(v3);
            } else {
                class_1461d7230__vf1(v3);
            }
            v2 = v2 + 8;
        } while ((uint64_t)v1 << 3 != v2);
    }
    v5 = *(uint32_u *)&g_14759a3ec;
    if (v5 == 0) {
        return;
    }
    v6 = 0;
    do {
        v7 = *(ptr_u *)(g_14759a3f0 + v6);
        v8 = (uint64_t)v7->vt->vf1;
        if (v8 != (uint64_t)class_1461d7230__vf1) {
            ((fn_t)v8)(v7);
        } else {
            class_1461d7230__vf1(v7);
        }
        v6 = v6 + 8;
    } while ((uint64_t)v5 << 3 != v6);
    return;
}

uint128_t class_1461d7230__vf1(struct class_1461d7230 *self)
{
    uint128_t xmm0;
    uint64_t v1, v2, v4;
    uint8_t v3;

    if (self->f0x50_32 != 2) {
        return xmm0;
    }
    v1 = self->f0x30_64;
    if (v1 != 0) {
        v2 = ((fn_t)v1)(self->f0x3c_32, self,   &xmm0);
        v3 = v2;
    } else {
        v3 = 1;
    }
    v4 = sub_1406c4a00(self->f0x48_64);
    if (v3 != 0 && (uint8_t)v4 != 0) {
        if (self->f0x20_16 != 0) {
            return sub_140fd60c0(self, (void *)self + 8);
        }
        sub_140fd60f0(self, 0);
        *(v256_u *)((void *)self + 40) = v256(0, 0, 0, 0);
        xmm0 = 0;
    }
    return xmm0;
}
