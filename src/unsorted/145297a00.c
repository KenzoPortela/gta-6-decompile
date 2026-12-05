#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145297a00.h"
#include "unsorted/140001000.h"
#include "unsorted/1402a6480.h"
#include "unsorted/1404660e0.h"
#include "unsorted/140517bd0.h"
#include "unsorted/140db5e90.h"
#include "unsorted/144ea56d0.h"
#include "unsorted/145297b80.h"

void class_1463d75f0__vf5(struct class_1463d75f0 *self, int32_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v6;
    struct s_145297a00_32 *v4;
    int64_t v5;

    sub_145297b80(self, (uint32_t)a2);
    v1 = self->f0x1c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)self->f0x20_64;
    v3 = 0;
    do {
        v4 = (struct s_145297a00_32 *)sub_145297a90(*(uint16_u *)(v2 + v3));
        v5 = (uint32_t)a2;
        v6 = *(uint64_u *)(v4->f0x0_64 + 40);
        if (v6 != (uint64_t)class_1463d7670__vf5) {
            if (v6 != (uint64_t)class_1463d75f0__vf5) {
                ((fn_t)v6)(v4, v5);
            } else {
                class_1463d75f0__vf5((struct class_1463d75f0 *)v4, v5);
            }
        } else {
            class_1463d7670__vf5((struct class_1463d7670 *)v4, (uint32_t)a2);
        }
        v3 = v3 + 2;
    } while ((uint64_t)v1 << 1 != v3);
    return;
}

uint64_t sub_145297a90(uint16_t a1)
{
    if (a1 < 0xfffe) {
        return sub_145297ab0(a1);
    }
    return (uint64_t)&g_148012748;
}

uint64_t sub_145297ab0(uint16_t a1)
{
    struct s_145297ab0_32 *v1;

    v1 = *(ptr_u *)&g_148012738;
    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a1 << 2)) & v1->f0x30_32) != 0) {
        return 0;
    }
    return a1 * v1->f0x8_32 + v1->f0x0_64;
}

void class_1463d7670__vf5(struct class_1463d7670 *self, int32_t a2)
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3;
    uint8_t v4, v6;

    if ((uint16_t)sub_145297b80(self, (uint32_t)a2) != 1) {
        return;
    }
    if (a2 != 7) {
        sub_144ea56d0(*(uint64_u *)(*(uint64_u *)&g_149e39e10 + 72), self); return;
    }
    v1 = self->f0x1c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)self->f0x20_64;
    v3 = 0;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v2 + v3);
        VCALL(v5, 5)(v5, 7);
        v6 = v4 | (uint8_t)VCALL(v5, 10)(v5);
        v3 = v3 + 8;
        v4 = v6;
    } while ((uint64_t)v1 << 3 != v3);
    if ((v6 & 1) == 0) {
        return;
    }
    sub_144ea56d0(*(uint64_u *)(*(uint64_u *)&g_149e39e10 + 72), self); return;
}
