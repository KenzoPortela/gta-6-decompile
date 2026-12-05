#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142013290.h"
#include "unsorted/140004ce0.h"
#include "unsorted/14006afe0.h"
#include "unsorted/1413a48b0.h"
#include "unsorted/140a0ef30.h"

void class_1463f50f0::vf1(struct s_140004ce0_1 *a2)
{
    int32_t v1, v5;
    void *v2, *v9, *v11;
    int64_t v3, v12;
    struct s_142013290_32 *v4;
    struct s_142013290_33 *v6;
    uint16_t v7;
    uint32_t v8;
    uint64_t v10;

    v1 = a2->f0x8_32;
    if (v1 < 1) {
        return;
    }
    v2 = (void *)a2->f0x0_64;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_142013290_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (v4 != NULL) {
            v5 = v1;
            break;
        }
        v3 = v3 + 1;
        if (v1 == v3) {
            return;
        }
    }
    for (;;) {
        v6 = (struct s_142013290_33 *)v4->f0x8_64;
        if (v6 != NULL) {
            v7 = this->f0x28_16;
            if (v7 != 0) {
                v8 = v6->f0x0_32;
                v9 = (void *)this->f0x20_64;
                v10 = 0;
                do {
                    if (*(uint32_u *)(((char *)(v9)) + v10) == v8) {
                        ((struct class_1463f31c0 *)(this))->sub_1413a48b0(((struct s_140001550_33 *)(v6)));
                        v5 = a2->f0x8_32;
                        break;
                    }
                    v10 = v10 + 4;
                } while ((uint32_t)v7 << 2 != v10);
            }
        }
        v4 = (struct s_142013290_32 *)v4->f0x10_64;
        if (v4 != NULL) continue;
        v11 = (void *)a2->f0x0_64;
        v12 = (int32_t)v3;
        for (;;) {
            v3 = v12 + 1;
            if (v3 >= v5) {
                return;
            }
            v4 = ((struct s_142013290_32 *)(*(ptr_u *)(((char *)(v11)) + (v12 << 3) + 8)));
            if (v4 != NULL) break;
            v12 = v3;
        }
    }
}
