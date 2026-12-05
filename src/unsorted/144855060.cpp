#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144855060.h"
#include "unsorted/14018ab90.h"
#include "unsorted/1407b0760.h"
#include "unsorted/14241e580.h"
#include "unsorted/142420250.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145ca9260.h"

void class_1461ded10::vf4()
{
    struct s_144855060_32 *v1, *v3;
    uint32_t v2, v6, v12, v16;
    void *v4, *v8, *v9, *v14, *v18, *v19;
    struct s_145ca9aa0_0 *v5;
    uint64_t v7, v10, v17, v20;
    struct s_144855060_33 *v11, *v13;
    struct s_145ca9aa0_0 *v15;

    sub_1407b1420(((struct class_1461de490 *)(this)));
    v1 = (struct s_144855060_32 *)this->f0xe8_64;
    v2 = this->f0xe4_32;
    if (v2 != 0) {
        v3 = v1;
        do {
            v4 = (void *)v3->f0x0_64;
            v5 = (struct s_145ca9aa0_0 *)VCALL(v4, 45)(v4);
            sub_14241e580(v5, v3->f0xc_32, ((struct s_145ca9aa0_1 *)(v3->f0x10_64)));
            v3 = ((struct s_144855060_32 *)(((char *)((void *)v3)) + 24));
        } while ((uint64_t)v3 != (uint64_t)v1 + (uint64_t)v2 * 24);
        v1 = (struct s_144855060_32 *)this->f0xe8_64;
        v6 = this->f0xe4_32;
        if (v6 != 0) {
            v7 = 0;
            do {
                v8 = ((char *)((void *)v1)) + v7;
                *(uint32_u *)(((char *)(v8)) + 12) = 0;
                v9 = ((char *)(v8)) + 16;
                v10 = *(uint64_u *)v9;
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
                *(uint32_u *)(((char *)(v8)) + 8) = 0;
                *(uint64_u *)v9 = 0;
                v7 = v7 + 24;
            } while (((uint64_t)v6 << 3) + ((uint64_t)v6 << 4) != v7);
            v1 = (struct s_144855060_32 *)this->f0xe8_64;
        }
    }
    this->f0xe4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0xe8_64 = 0;
    this->f0xe0_32 = 0;
    v11 = (struct s_144855060_33 *)this->f0xf8_64;
    v12 = this->f0xf4_32;
    if (v12 != 0) {
        v13 = v11;
        do {
            v14 = (void *)v13->f0x0_64;
            v15 = (struct s_145ca9aa0_0 *)VCALL(v14, 45)(v14);
            sub_14241e580(v15, v13->f0xc_32, ((struct s_145ca9aa0_1 *)(v13->f0x10_64)));
            v13 = ((struct s_144855060_32 *)(((char *)((void *)v13)) + 24));
        } while ((uint64_t)v13 != (uint64_t)v11 + (uint64_t)v12 * 24);
        v11 = (struct s_144855060_33 *)this->f0xf8_64;
        v16 = this->f0xf4_32;
        if (v16 != 0) {
            v17 = 0;
            do {
                v18 = ((char *)((void *)v11)) + v17;
                *(uint32_u *)(((char *)(v18)) + 12) = 0;
                v19 = ((char *)(v18)) + 16;
                v20 = *(uint64_u *)v19;
                if (v20 != 0) {
                    sub_144d9c130(v20);
                }
                *(uint32_u *)(((char *)(v18)) + 8) = 0;
                *(uint64_u *)v19 = 0;
                v17 = v17 + 24;
            } while (((uint64_t)v16 << 3) + ((uint64_t)v16 << 4) != v17);
            v11 = (struct s_144855060_33 *)this->f0xf8_64;
        }
    }
    this->f0xf4_32 = 0;
    if (v11 != NULL) {
        sub_144d9c130(((uint64_t)(v11)));
    }
    this->f0xf8_64 = 0;
    this->f0xf0_32 = 0;
    return;
}
