#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fca2b0.h"
#include "unsorted/140034db0.h"
#include "unsorted/14003aff0.h"
#include "unsorted/140052c00.h"
#include "unsorted/140093420.h"
#include "unsorted/1409934b0.h"
#include "unsorted/140c18480.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e3f350.h"
#include "unsorted/144eca5f0.h"
#include "unsorted/144fc99c0.h"
#include "unsorted/14521d280.h"

struct class_14633ba20 *class_14633ba20::vf0(uint32_t a2)
{
    uint64_t v1, v4, v12;
    void *v2, *v13;
    uint32_t v3, v6, v8, v10, v11;
    struct s_141fca2b0_34 *v5;
    struct s_141fca2b0_32 *v7;
    struct s_141fca2b0_33 *v9;

    v1 = this->f0x90_64;
    if (v1 != 0) {
        ((fn_t)v1)(((uint64_t)this + 63) & 0xfffffffffffffff0);
    }
    v2 = (void *)this->f0x28_64;
    v3 = this->f0x24_32;
    if (v3 != 0) {
        v4 = 0;
        do {
            v5 = ((struct s_140034e90_1 *)(*(ptr_u *)(((char *)(v2)) + v4)));
            if (v5 == NULL) goto continue_b25;
            v6 = v5->f0x30_32;
            v5->f0x30_32 = v6 - 1;
            if (v6 == 1) {
                sub_144e3f350(v5);
                sub_144d9c130(((uint64_t)(v5)));
            }
        continue_b25:
            v4 = v4 + 8;
        } while ((uint64_t)v3 << 3 != v4);
        v2 = (void *)this->f0x28_64;
    }
    this->f0x24_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    v7 = (struct s_141fca2b0_32 *)this->f0x18_64;
    if (v7 != NULL) {
        v8 = v7->f0x0_32;
        v7->f0x0_32 = v8 - 1;
        if (v8 == 1) {
            v9 = (struct s_141fca2b0_33 *)v7->f0x88_64;
            if (v9 != NULL) {
                v10 = v9->f0x20_32;
                v9->f0x20_32 = v10 - 1;
                if (v10 == 1) {
                    sub_14521d280(((struct s_140b0ad20_0 *)(v9)));
                    sub_144d9c130(((uint64_t)(v9)));
                }
            }
            v11 = v7->f0xc_32;
            if (v11 != 0) {
                v12 = 0;
                do {
                    v13 = *(ptr_u *)(((char *)((void *)v7)) + v12 + 16);
                    if (v13 != NULL) {
                        VCALL(v13, 0)(v13, 1);
                    }
                    v12 = v12 + 8;
                } while ((uint64_t)v11 << 3 != v12);
            }
            v7->f0x8_64 = 14;
            if ((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149e4ea68)), ((uint64_t)(v7))) == 0) {
                sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(v7)));
            } else {
                sub_144eca860(((struct s_14033ded0_1 *)(&g_149e4ea68)), v7);
            }
        }
    }
    if (a2 != 0) {
        if ((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_147c17b00)), ((uint64_t)(this))) == 0) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(this)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_147c17b00)), this);
        }
    }
    return this;
}
