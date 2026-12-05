#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1415a5040.h"
#include "unsorted/14014b910.h"
#include "unsorted/1408f70f0.h"
#include "unsorted/1409ef500.h"
#include "unsorted/1409ef5e0.h"
#include "unsorted/1427c8570.h"
#include "unsorted/144d9a260.h"

struct class_14671a1e0 *class_14671a1e0::ctor(struct s_1408f87b0_0 *a2)
{
    uint64_t v1, v6, v13, v18;
    void *v2, *v4, *v5, *v7, *v8, *v9, *v10, *v12, *v14, *v16, *v17, *v19, *v20;
    uint32_t v3, v11, v15;
    uint64_t local_50;
    uint64_t local_48;

    this->vt = ((struct class_14671a1e0_vtbl *)((void *)&g_14655d050));
    v1 = a2->f0xd_64;
    this->f0x8_64 = a2->f0x8_64;
    this->f0xd_64 = v1;
    this->vt = ((struct class_14671a1e0_vtbl *)((void *)&g_14671a1e0));
    this->f0x18_64 = a2->f0x18_64;
    *(uint128_u *)(((char *)((void *)this)) + 32) = *(uint128_u *)(((char *)((void *)a2)) + 32);
    this->f0x30_32 = a2->f0x30_32;
    this->f0x34_32 = a2->f0x34_32;
    this->f0x40_32 = a2->f0x40_32;
    this->f0x38_64 = (uint64_t)&g_14671a1f8;
    sub_1409ef500(((struct s_140058f30_0 *)(((char *)((void *)this)) + 72)), ((struct s_1400095e0_32 *)(((char *)((void *)a2)) + 72)));
    v2 = ((char *)((void *)this)) + 112;
    this->f0x58_32 = a2->f0x58_32;
    this->f0x68_64 = (uint64_t)v2;
    this->f0x60_64 = 4;
    v3 = a2->f0x64_32;
    if (v3 != 0) {
        v4 = (void *)a2->f0x68_64;
        if (v3 > 4) {
            v5 = (void *)sub_144d9c140(8, (uint64_t)v3 * 56);
            if (v5 == NULL) {
                v5 = v2;
            }
            this->f0x68_64 = (uint64_t)v5;
            this->f0x60_32 = v3;
            v2 = v5;
        }
        v6 = 24;
        v7 = ((char *)(v2)) + 32;
        for (;;) {
            v8 = ((char *)(v4)) + v6;
            *(uint32_u *)(((char *)(v7)) - 24) = *(uint32_u *)(((char *)(v8)) - 16);
            *(ptr_u *)(((char *)(v7)) - 32) = (void *)&g_14671a208;
            v9 = ((char *)(v7)) - 8;
            *(ptr_u *)v9 = v7;
            v10 = ((char *)(v7)) - 16;
            *(uint64_u *)v10 = 1;
            v11 = *(uint32_u *)(((char *)(v8)) - 4);
            if (v11 == 0) goto continue_b6;
            v12 = *(ptr_u *)v8;
            v13 = ((uint64_t)v11 << 3) + ((uint64_t)v11 << 4);
            if (v11 != 1) {
                local_48 = (uint64_t)v12;
                local_50 = v13;
                v14 = (void *)sub_144d9c140(8, v13);
                if (v14 == NULL) {
                    v14 = v7;
                }
                *(ptr_u *)v9 = v14;
                *(uint32_u *)v10 = v11;
            } else {
                v14 = v7;
            }
            memcpy(v14, v12, v13);
            *(uint32_u *)(((char *)(v7)) - 12) = v11;
        continue_b6:
            if ((uint64_t)v3 * 0xffffffffffffffc8 + v6 != -32) {
                v6 = v6 + 56;
                v7 = ((char *)(v7)) + 56;
            } else {
                break;
            }
        }
        this->f0x64_32 = v3;
    }
    this->f0x158_64 = (uint64_t)this + 352;
    this->f0x150_64 = 4;
    v15 = a2->f0x154_32;
    if (v15 != 0) {
        v16 = (void *)a2->f0x158_64;
        sub_1427c8570(((struct s_140253d00_0 *)(((char *)((void *)this)) + 336)), v15);
        v17 = (void *)this->f0x158_64;
        v18 = 0;
        do {
            v19 = ((char *)(v17)) + v18;
            if (v19 != NULL) {
                v20 = ((char *)(v16)) + v18;
                *(uint32_u *)(((char *)(v19)) + 8) = *(uint32_u *)(((char *)(v20)) + 8);
                *(ptr_u *)v19 = (void *)&g_1462feb60;
                *(uint32_u *)(((char *)(v19)) + 16) = *(uint32_u *)(((char *)(v20)) + 16);
            }
            v18 = v18 + 24;
        } while (((uint64_t)v15 << 3) + ((uint64_t)v15 << 4) != v18);
        this->f0x154_32 = v15;
    }
    ((struct class_14655d110 *)((struct class_14655d110 *)((uint64_t)this + 448)))->ctor(((struct class_14655d110 *)(((char *)((void *)a2)) + 448)));
    this->f0x1e0_32 = a2->f0x1e0_32;
    this->f0x1e4_8 = a2->f0x1e4_8;
    this->f0x1e5_8 = a2->f0x1e5_8;
    this->f0x1e6_8 = a2->f0x1e6_8;
    this->f0x1e7_8 = a2->f0x1e7_8;
    return this;
}
