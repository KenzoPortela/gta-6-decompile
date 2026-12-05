#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431c1070.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/140007980.h"
#include "unsorted/1400189b0.h"
#include "unsorted/14004c030.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401ff730.h"
#include "unsorted/140c30ba0.h"
#include "unsorted/1413124e0.h"
#include "unsorted/1417abce0.h"
#include "unsorted/1417abdd0.h"
#include "unsorted/141c57fd0.h"
#include "unsorted/1430c7ef0.h"
#include "unsorted/144d9f7c0.h"

struct class_1463d6370 *class_1463d62b0::vf2(struct s_140001440_32 *a2, struct s_1402018a0_1 *a3, uint64_t a4)
{
    struct s_1431c1070_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_1463d6370 *v8;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148011fd8));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((struct class_1463d6370 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_1463d6370 *)(v8))->ctor(this, a2, a3, a4);
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

struct class_1463d6370 *class_1463d6370::ctor(struct class_1463d62b0 *a2, struct s_140001440_32 *a3, struct s_1402018a0_1 *a4, uint64_t a5)
{
    struct s_1431c1130_32 *v1;
    struct s_1431c1130_33 *v2;
    uint64_t v3;

    ((struct class_1463d60a0 *)((struct class_1463d60a0 *)this))->ctor(a2, a3, a4, a5);
    this->vt = ((struct class_1463d6370_vtbl *)((void *)&g_1463d6370));
    sub_141317f00(((char *)((void *)this)) + 40);
    v1 = (struct s_1431c1130_32 *)sub_144d9f7c0(a3->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_1431c1130_33 *)v1->f0x1db8_64;
        if (v2 != NULL) {
            v3 = v2->f0x8_64;
            if (v3 != 0) {
                sub_1430c7ef0(((char *)((void *)this)) + 40, ((void *)(v3)), *(uint32_u *)(this->f0x8_64 + 8));
                sub_141317e70(((struct s_1401ea720_1 *)(this->f0x28_64)), ((struct s_1400199d0_0 *)(a4->f0x50_64)));
            }
        }
    }
    return this;
}

struct class_1463d6370 *class_1463d6370::vf0(uint64_t a2)
{
    struct s_1431c11c0_32 *v1;
    uint32_t v2, v4, v6, v7;
    struct s_1431c11c0_33 *v3;
    uint64_t v5, v8, v9;
    bool v10;

    this->vt = ((struct class_1463d6370_vtbl *)((void *)&g_1463d6370));
    v1 = (struct s_1431c11c0_32 *)this->f0x28_64;
    if (v1 != NULL) {
        v2 = v1->f0x10_32;
        v1->f0x10_32 = v2 - 1;
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
            a2 = (uint32_t)a2;
        }
    }
    if ((uint32_t)a2 == 0) {
        return this;
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_148011fd8));
    v4 = ((uint64_t)this - v3->f0x0_64) / v3->f0x8_32;
    v5 = v3->f0x20_64;
    v6 = ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0x7f000000) | v4) + 0x1000000;
    v7 = (v6 & 0x7f000000) != 0 ? v6 : (v4 & 0xffffff) | 0x1000000;
    v3->f0x10_32 = v3->f0x10_32 - 1;
    v8 = v7 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v3->f0x28_64 + (v8 << 2)) = ((uint32_t)v5 & 0xffffff) | (v7 & 0x7f000000);
        v9 = v3->f0x20_64;
        v10 = v5 == v9;
        v3->f0x20_64 = v10 ? ((v5 & 0xffffffff00000000) | v8) + 0x100000000 : v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v3->f0x18_64 != 0) {
        sub_140189080(v3, this);
    }
    return this;
}
