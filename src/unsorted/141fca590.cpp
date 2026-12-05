#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fca590.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140093420.h"
#include "unsorted/140956d60.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144eca5f0.h"
#include "unsorted/144fc99c0.h"

struct class_14633ba00 *class_14633ba00::vf0(uint32_t a2)
{
    void *v1, *v7;
    uint32_t v2, v5, v6, v8, v11, v12;
    uint64_t v3, v9;
    struct s_141fca590_32 *v4;
    struct s_141fca590_33 *v10;

    v1 = (void *)this->f0x30_64;
    v2 = this->f0x2c_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v1)) + v3 + 24)));
            if (v4 == NULL) goto continue_b14;
            v5 = v4->f0x8_32;
            v4->f0x8_32 = v5 - 1;
            if (v5 != 1) goto continue_b14;
            VCALL(v4, 1)(v4);
            v6 = v4->f0xc_32;
            v4->f0xc_32 = v6 - 1;
            if (v6 == 1) {
                VCALL(v4, 2)(v4);
            }
        continue_b14:
            v3 = v3 + 40;
        } while (((uint64_t)v2 << 3) + ((uint64_t)v2 << 5) != v3);
        v1 = (void *)this->f0x30_64;
    }
    this->f0x2c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    v7 = (void *)this->f0x20_64;
    v8 = this->f0x1c_32;
    if (v8 != 0) {
        v9 = 0;
        do {
            v10 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v7)) + v9 + 24)));
            if (v10 == NULL) goto continue_b22;
            v11 = v10->f0x8_32;
            v10->f0x8_32 = v11 - 1;
            if (v11 != 1) goto continue_b22;
            VCALL(v10, 1)(v10);
            v12 = v10->f0xc_32;
            v10->f0xc_32 = v12 - 1;
            if (v12 == 1) {
                VCALL(v10, 2)(v10);
            }
        continue_b22:
            v9 = v9 + 40;
        } while (((uint64_t)v8 << 3) + ((uint64_t)v8 << 5) != v9);
        v7 = (void *)this->f0x20_64;
    }
    this->f0x1c_32 = 0;
    if (v7 != NULL) {
        sub_144d9c130(((uint64_t)(v7)));
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    if (a2 != 0) {
        if ((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_147c17ab0)), ((uint64_t)(this))) == 0) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(this)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_147c17ab0)), this);
        }
    }
    return this;
}
