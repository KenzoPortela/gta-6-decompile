#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142013080.h"
#include "unsorted/1400042c0.h"
#include "unsorted/140005030.h"
#include "unsorted/140a0ef30.h"

void class_1463f5190::vf1(struct s_140145360_1 *a2)
{
    int32_t v1, v5;
    void *v2, *v9, *v11;
    int64_t v3, v12;
    struct s_142013080_32 *v4;
    struct s_142013080_33 *v6;
    uint16_t v7;
    uint32_t v8;
    uint64_t v10;

    v1 = a2->f0x88_32;
    if (v1 < 1) {
        return;
    }
    v2 = (void *)a2->f0x80_64;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_142013080_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (v4 != NULL) {
            v5 = v1;
            break;
        }
        v3 = v3 + 1;
        if ((uint32_t)v1 == (uint64_t)v3) {
            return;
        }
    }
    for (;;) {
        v6 = (struct s_142013080_33 *)v4->f0x8_64;
        if (v6 != NULL) {
            v7 = this->f0x28_16;
            if (v7 != 0) {
                v8 = v6->f0x4_32;
                v9 = (void *)this->f0x20_64;
                v10 = 0;
                do {
                    if (*(uint32_u *)(((char *)(v9)) + v10) == v8) {
                        ((struct class_1463f31c0 *)(this))->sub_140a0ef30(v6->f0x0_32);
                        v5 = a2->f0x88_32;
                        break;
                    }
                    v10 = v10 + 4;
                } while ((uint32_t)v7 << 2 != v10);
            }
        }
        v4 = (struct s_142013080_32 *)v4->f0x10_64;
        if (v4 != NULL) continue;
        v11 = (void *)a2->f0x80_64;
        v12 = (int32_t)v3;
        for (;;) {
            v3 = v12 + 1;
            if (v3 >= v5) {
                return;
            }
            v4 = ((struct s_142013080_32 *)(*(ptr_u *)(((char *)(v11)) + (v12 << 3) + 8)));
            if (v4 != NULL) break;
            v12 = v3;
        }
    }
}
