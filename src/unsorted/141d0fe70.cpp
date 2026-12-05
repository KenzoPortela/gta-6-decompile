#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d0fe70.h"
#include "unsorted/140001000.h"
#include "unsorted/140014c60.h"
#include "unsorted/1400773e0.h"
#include "unsorted/1401083f0.h"
#include "unsorted/140844220.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1451f20f0.h"
#include "unsorted/1452e25d0.h"

void class_14652df90::dtor()
{
    struct s_141d0fe70_32 *v1;
    struct s_1452e2b10_0 *v2;
    uint64_t v3, v7, v10, v13, v17, v21;
    void *v4, *v5, *v8, *v12, *v14, *v16, *v18, *v20;
    uint32_t v6, v19;
    struct s_1452e2b10_0 *v9;
    uint16_t v11, v15;

    this->vt = ((struct class_14652df90_vtbl *)((void *)&g_14652df90));
    this->f0x10_64 = (uint64_t)&g_14652e040;
    v1 = (struct s_141d0fe70_32 *)this->f0x2158_64;
    if (v1 != NULL) {
        sub_1401086f0(((void *)(v1->f0x18_64)));
        sub_144d9c130(((uint64_t)(v1)));
    }
    v2 = (struct s_1452e2b10_0 *)this->f0x6138_64;
    if (v2 != NULL) {
        sub_1452e2b10(v2, this->f0x6130_16);
    }
    this->f0x6138_64 = 0;
    v3 = 0x60d0;
    v4 = ((char *)((void *)this)) + 0x5fb0;
    do {
        v5 = ((char *)((void *)this)) + v3;
        v6 = *(uint32_u *)(((char *)(v5)) - 300);
        if (v6 != 0) {
            v7 = 0;
            for (;;) {
                v8 = ((char *)(v4)) + v7;
                v9 = ((struct s_1400016d0_33 *)(*(ptr_u *)v8));
                if (v9 != NULL) {
                    sub_1452e2b10(v9, *(uint16_u *)(((char *)(v8)) - 8));
                }
                *(uint64_u *)v8 = 0;
                v7 = v7 + 16;
                if ((uint64_t)v6 << 4 == v7) break;
            }
        }
        *(uint64_u *)(((char *)(v5)) - 304) = 16;
        if (*(uint16_u *)(((char *)(v5)) - 310) != 0) {
            v10 = *(uint64_u *)(((char *)(v5)) - 320);
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
        }
        v11 = *(uint16_u *)(((char *)(v5)) - 326);
        if (v11 == 0) goto continue_b6;
        v12 = *(ptr_u *)(((char *)(v5)) - 336);
        v13 = 0;
        do {
            v14 = ((char *)(v12)) + v13;
            VCALL(v14, 0)(v14, 0);
            v13 = v13 + 240;
        } while ((uint64_t)v11 * 240 != v13);
        if (v12 != NULL) {
            sub_144d9c130(((uint64_t)(v12)));
        }
    continue_b6:
        v3 = v3 - 352;
        v4 = ((char *)(v4)) - 352;
    } while (v3 != 8592);
    v15 = this->f0x2172_16;
    if (v15 != 0) {
        v16 = (void *)this->f0x2168_64;
        v17 = 0;
        do {
            v18 = ((char *)(v16)) + v17;
            VCALL(v18, 0)(v18, 0);
            v17 = v17 + 240;
        } while ((uint64_t)v15 * 240 != v17);
        if (v16 != NULL) {
            sub_144d9c130(((uint64_t)(v16)));
        }
    }
    this->f0x10_64 = (uint64_t)&g_14652f188;
    this->f0x40_64 = (uint64_t)&g_14652f1c0;
    v19 = this->f0x74_32;
    if (v19 != 0) {
        v20 = ((char *)((void *)this)) + 128;
        v21 = (uint64_t)v19 * 464;
        for (;;) {
            VCALL(v20, 0)(v20, 0);
            if (v21 == 464) break;
            v20 = ((char *)(v20)) + 464;
            v21 = v21 - 464;
        }
    }
    this->f0x70_64 = 16;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor(); return;
}
