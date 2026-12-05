#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145820af0.h"
#include "unsorted/1400773e0.h"
#include "unsorted/14066d030.h"
#include "unsorted/14088add0.h"
#include "unsorted/1410c8f20.h"
#include "unsorted/141502e00.h"
#include "unsorted/141a97720.h"
#include "unsorted/141a978c0.h"
#include "unsorted/141a98180.h"
#include "unsorted/141a984e0.h"
#include "unsorted/141b76d40.h"
#include "unsorted/141b77260.h"
#include "unsorted/142cc6ce0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1451f20f0.h"

void class_14636fee0::dtor(uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v2, *v7, *v9;
    uint16_t v3, v10;
    struct s_145820af0_32 *v4, *v5;
    uint32_t v6;
    uint64_t v8, v11;

    this->vt = ((struct class_14636fee0_vtbl *)((void *)&g_14636fee0));
    this->f0x10_64 = (uint64_t)&g_14636fef0;
    sub_141a978c0(this, 1, 0, (a4 & 0xffffffffffffff00) | 1, 0);
    v1 = ((char *)((void *)this)) + 352;
    v2 = (void *)sub_14088b5d0(((struct class_1466fe010 *)(v1)));
    if (v2 != NULL) {
        VCALL(v2, 18)(v2, v1);
    }
    sub_141a97720(this, 1, 0);
    v3 = this->f0x1e8_16;
    if (v3 != 0) {
        v4 = (struct s_145820af0_32 *)this->f0x1e0_64;
        v5 = v4;
        do {
            v6 = v5->f0x264_32;
            if (v6 == 0) goto continue_b5;
            v7 = (void *)v5->f0x268_64;
            v8 = 0;
            for (;;) {
                v9 = *(ptr_u *)(((char *)(v7)) + v8);
                if (v9 != NULL) {
                    VCALL(v9, 0)(v9, 1);
                }
                v8 = v8 + 8;
                if ((uint64_t)v6 << 3 == v8) break;
            }
        continue_b5:
            v5 = ((struct s_142cc6ce0_33 *)(((char *)((void *)v5)) + 656));
        } while ((uint64_t)v5 != (uint64_t)v3 * 656 + (uint64_t)v4);
    }
    v10 = this->f0x1ea_16;
    if (v10 != 0) {
        sub_145820c60(((void *)(this->f0x1e0_64)), v10);
    }
    ((struct class_1466fe010 *)((struct class_1466fe010 *)v1))->dtor();
    sub_141b77260(((struct s_141a98260_0 *)(((char *)((void *)this)) + 64)));
    if (this->f0x2a_16 != 0) {
        v11 = this->f0x20_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor(); return;
}

void sub_145820c20(struct s_141a984e0_0 *a1, int64_t a2)
{
    sub_141a984e0(a1, a2); return;
}

struct class_14636a2d0 *class_14636a2d0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void sub_145820c60(void *a1, uint32_t a2)
{
    uint64_t v1, v4, v6;
    void *v2, *v3, *v5;

    v1 = 0;
    do {
        v2 = ((char *)(a1)) + v1;
        *(uint32_u *)(((char *)(v2)) + 612) = 0;
        v3 = ((char *)(v2)) + 616;
        v4 = *(uint64_u *)v3;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
        *(uint32_u *)(((char *)(v2)) + 608) = 0;
        *(uint64_u *)v3 = 0;
        *(uint32_u *)(((char *)(v2)) + 596) = 0;
        v5 = ((char *)(v2)) + 600;
        v6 = *(uint64_u *)v5;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        *(uint32_u *)(((char *)(v2)) + 592) = 0;
        *(uint64_u *)v5 = 0;
        sub_141b77260(((struct s_141a98260_0 *)(((char *)(a1)) + 304 + v1)));
        sub_141b77260(((struct s_141a98260_0 *)(((char *)(a1)) + 16 + v1)));
        v1 = v1 + 656;
    } while ((uint64_t)a2 * 656 != v1);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(a1))); return;
}
