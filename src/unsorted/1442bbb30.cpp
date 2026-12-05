#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442bbb30.h"
#include "unsorted/140001000.h"
#include "unsorted/140066af0.h"
#include "unsorted/1403e2080.h"
#include "unsorted/1442bbac0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144ecf830.h"

uint64_t class_1465cea00::vf3(struct s_140210fd0_1 *a2, struct s_1442bbb30_2 *a3)
{
    struct s_1442bbb30_32 *v1;
    uint8_t v2;
    uint32_t v3, v5, v7, v9, v12, v13, v16;
    struct s_1442bbb30_33 *v4;
    int32_t v6;
    void *v8, *v11, *v14, *v15, *v17, *v19;
    uint64_t v10, v18;

    v1 = (struct s_1442bbb30_32 *)sub_144ecff10(((struct s_140051d40_34 *)(a2->f0x8_64)));
    v2 = 1;
    if (v1 == NULL) {
        v3 = 0;
        v4 = NULL;
    } else {
        v4 = (struct s_1442bbb30_33 *)sub_1403e2080(v1->f0x9c_32);
        if (v4 == NULL) {
            v3 = 0;
            v1 = (struct s_1442bbb30_32 *)v4;
            v4 = NULL;
        } else {
            v5 = v4->f0x1c_32;
            if (v5 == 0) {
                v3 = 0;
                v1 = (struct s_1442bbb30_32 *)v4;
            } else {
                v6 = a3->f0x94_32;
                v7 = v4->f0x20_32;
                a3->f0x94_32 = v6 + 1;
                v8 = ((char *)((void *)a3)) + (int64_t)v6 * 12;
                *(uint32_u *)(((char *)(v8)) + 100) = v5;
                *(uint32_u *)(((char *)(v8)) + 104) = 0xe4df46d5;
                *(uint8_t *)(((char *)(v8)) + 108) = 0;
                v9 = a3->f0xd4_32;
                if (v9 != a3->f0xd0_32) {
                    v10 = v9;
                    v11 = (void *)a3->f0xd8_64;
                } else {
                    v12 = (v9 > 1 ? v9 >> 1 : 1) + v9;
                    if (v12 < 5) {
                        v13 = v9;
                        v11 = ((char *)((void *)a3)) + 224;
                    } else {
                        v11 = (void *)sub_144d9c140(4, (uint64_t)v12 << 4);
                        v13 = a3->f0xd4_32;
                    }
                    if (v13 != 0) {
                        memcpy(v11, ((void *)(a3->f0xd8_64)), (uint64_t)v13 << 4);
                    }
                    v14 = (void *)a3->f0xd8_64;
                    if (((v14 == NULL) | ((uint64_t)a3 + 224 == (uint64_t)v14)) == 0) {
                        sub_144d9c130(((uint64_t)(v14)));
                    }
                    a3->f0xd8_64 = (uint64_t)v11;
                    a3->f0xd0_32 = v12;
                    v10 = a3->f0xd4_32;
                }
                v1 = (struct s_1442bbb30_32 *)((uint64_t)(uint32_t)v10 << 4);
                a3->f0xd4_32 = v10 + 1;
                v15 = ((char *)(v11)) + (uint64_t)v1;
                *(uint32_u *)v15 = v5;
                *(uint32_u *)(((char *)(v15)) + 4) = 0xe71bd32a;
                *(uint32_u *)(((char *)(v15)) + 8) = v7;
                *(uint8_t *)(((char *)(v15)) + 12) = 0;
                *(uint16_u *)(((char *)(v15)) + 13) = __undef16();
                *(uint8_t *)(((char *)(v15)) + 15) = __undef8();
                v3 = v5;
            }
            v2 = 0;
        }
    }
    v16 = this->f0x2c_32;
    if (v16 != 0) {
        v17 = (void *)this->f0x30_64;
        v18 = 0;
        do {
            v19 = *(ptr_u *)(((char *)(v17)) + v18);
            if (v19 != NULL) {
                v1 = (struct s_1442bbb30_32 *)VCALL(v19, 1)(v19, a2, a3, v3);
            }
            v18 = v18 + 8;
        } while ((uint64_t)v16 << 3 != v18);
    }
    if (v2 != 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1442bbb30_32 *)v4->f0x28_64;
    if (v1 != NULL && *(uint32_u *)v1 != 0) {
        if (*(uint32_u *)(((char *)((void *)v1)) + 4) != 0) {
            a3->f0x200_32 = 1;
            a3->f0x1d0_32 = *(uint32_u *)v1;
            a3->f0x1d4_32 = *(uint32_u *)(((char *)((void *)v1)) + 4);
            a3->f0x1d8_64 = *(uint64_u *)(((char *)((void *)v1)) + 8);
        }
    }
    return (uint64_t)v1;
}
