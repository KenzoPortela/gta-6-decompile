#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145237ba0.h"
#include "unsorted/140004b40.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1400792d0.h"
#include "unsorted/1403aa830.h"
#include "unsorted/1403d6a30.h"
#include "unsorted/140a82330.h"
#include "unsorted/140a82990.h"
#include "unsorted/140dd7ef0.h"
#include "unsorted/142031630.h"
#include "unsorted/142676030.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e7f410.h"
#include "unsorted/144fb0750.h"
#include "unsorted/145237d80.h"

void sub_145237ba0(struct class_14646d8b0 *a1)
{
    uint64_t v1, v3;
    uint32_t v2;

    sub_145237f20(((struct s_1401a2420_33 *)(a1)), 0);
    if ((a1->f0x2d_8 & 0x20) != 0) {
        v1 = sub_140dd89c0(a1) + 44;
        v2 = *(uint32_u *)v1;
        *(uint32_u *)v1 = v2 - 1;
        if (v2 == 1) {
            sub_1403aa830(a1);
        }
    }
    v3 = (uint64_t)a1->vt->vf7__purecall;
    if (v3 != (uint64_t)sub_144e89130) {
        ((fn_t)v3)(a1, sub_144e89130);
    }
    ((struct class_14646d530 *)((struct class_14646d530 *)a1))->deleting_dtor(a1->f0x129_8 >> 7); return;
}

void class_14646d530::deleting_dtor(uint8_t a2)
{
    uint64_t v1, v2, v4, v6, v7, v9, v10;
    uint16_t v3;
    void *v5, *v8;

    if (*(uint8_t *)&g_1477ae3a3 != 1) {
        if (this == NULL) {
            return;
        }
    } else if (a2 != 0 || *(uint8_t *)&g_1477ae3a2 != 0 || this->f0x10_32 == *(uint32_u *)&g_1477ae494) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_1477ae450)));
        v1 = (uint64_t)*(uint32_u *)&g_1477ae490 << 4;
        v2 = v1 + (uint64_t)g_1477ae478;
        v3 = *(uint16_u *)v2;
        v4 = v1 + (uint64_t)g_1477ae470;
        v5 = *(ptr_u *)v4;
        v6 = v1 + (uint64_t)g_1477ae47a;
        if (v3 == *(uint16_u *)v6) {
            v7 = (uint64_t)v3 << 3;
            v8 = (void *)sub_144d9c140(8, v7 + 128);
            memcpy(v8, v5, v7);
            if (v5 != NULL) {
                sub_144d9c130(((uint64_t)(v5)));
            }
            *(uint16_u *)v6 = v3 + 16;
            *(ptr_u *)v4 = v8;
            v9 = *(uint16_u *)v2;
            v5 = v8;
        } else {
            v9 = v3;
        }
        *(uint16_u *)v2 = v9 + 1;
        *(ptr_u *)(((char *)(v5)) + ((uint64_t)(uint16_t)v9 << 3)) = this;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1477ae450))); return;
    }
    v10 = (uint64_t)this->vt->vf14;
    if (v10 == (uint64_t)class_14646d6d0__deleting_dtor) {
        *(v256_u *)(((char *)((void *)this)) + 736) = v256(0, 0, 0, 0);
        this->vt = ((struct class_14646d530_vtbl *)((void *)&g_14646d530));
        sub_144fb0750(((void *)(this->f0x268_64)));
        ((struct class_14646d8b0 *)((struct class_14646d8b0 *)this))->dtor();
        sub_144d9c130(((uint64_t)(this))); return;
    }
    ((fn_t)v10)(this, 1); return;
}
