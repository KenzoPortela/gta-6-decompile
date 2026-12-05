#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f5e120.h"
#include "unsorted/140007c20.h"
#include "unsorted/14002cd70.h"
#include "unsorted/1400c5510.h"
#include "unsorted/140165f30.h"
#include "unsorted/14048ec90.h"
#include "unsorted/141362d70.h"
#include "unsorted/145791040.h"

void class_146209258::sub_144f5e120()
{
    void *v1, *v3, *v11, *v14, *v17;
    uint32_t v2, v9, v12, v15;
    uint64_t v4, v6, v10, v13, v16;
    struct s_144f5e120_32 *v5;
    struct s_144f5e120_33 *v7;
    struct s_144f5e320_1 *v8;

    v1 = (void *)this->f0x48_64;
    v2 = this->f0x44_32;
    if (v2 == 0) {
        this->f0x1b0_32 = 0;
        v3 = (void *)this->f0x88_64;
        v4 = this->f0x84_32;
        sub_1400c5510(v3, ((char *)(v3)) + (v4 << 3), v4); return;
    }
    v5 = ((struct s_140007c20_0 *)(*(ptr_u *)v1));
    v6 = 8;
    for (;;) {
        if ((v5->f0x518_8 & 1) == 0) {
            v7 = (struct s_144f5e120_33 *)v5->f0x100_64;
            v8 = (struct s_144f5e320_1 *)v5->f0x118_64;
            if (v8 != NULL) {
                if ((v7->f0x1bc_8 & 0x10) == 0) {
                    sub_141363250(v5);
                    goto L_b8;
                }
                if ((uint8_t)sub_144f5e310(v7, v8) == 0) {
                    v9 = this->f0x94_32;
                    if (v9 == this->f0x90_32) {
                        sub_145791040(((struct s_140a7ac70_2 *)(((char *)((void *)this)) + 144)), (v9 > 1 ? v9 >> 1 : 1) + v9);
                        v10 = this->f0x94_32;
                    } else {
                        v10 = v9;
                    }
                    v11 = (void *)this->f0x98_64;
                    this->f0x94_32 = v10 + 1;
                    *(ptr_u *)(((char *)(v11)) + ((uint64_t)(uint32_t)v10 << 3)) = v5;
                    goto L_b8;
                }
            } else if ((uint8_t)sub_144f5e310(v7, 0) == 0) {
                if ((v5->f0x51c_8 & 8) == 0 || v5->f0x4a0_64 != 0 || v5->f0x468_64 != 0) goto L_b8;
                v12 = this->f0xa4_32;
                if (v12 == this->f0xa0_32) {
                    sub_145791040(((struct s_140a7ac70_2 *)(((char *)((void *)this)) + 160)), (v12 > 1 ? v12 >> 1 : 1) + v12);
                    v13 = this->f0xa4_32;
                } else {
                    v13 = v12;
                }
                v14 = (void *)this->f0xa8_64;
                this->f0xa4_32 = v13 + 1;
                *(ptr_u *)(((char *)(v14)) + ((uint64_t)(uint32_t)v13 << 3)) = v5;
                goto L_b8;
            }
            v15 = this->f0x84_32;
            if (v15 == this->f0x80_32) {
                sub_145791040(((struct s_140a7ac70_2 *)(((char *)((void *)this)) + 128)), (v15 > 1 ? v15 >> 1 : 1) + v15);
                v16 = this->f0x84_32;
                v17 = (void *)this->f0x88_64;
                this->f0x84_32 = v16 + 1;
            } else {
                v16 = v15;
                v17 = (void *)this->f0x88_64;
                this->f0x84_32 = v16 + 1;
            }
            *(ptr_u *)(((char *)(v17)) + ((uint64_t)(uint32_t)v16 << 3)) = v5;
        }
    L_b8:
        v5 = ((struct s_140007c20_0 *)(*(ptr_u *)(((char *)(v1)) + v6)));
        if (v5 == NULL) {
            this->f0x1b0_32 = 0;
            v3 = (void *)this->f0x88_64;
            v4 = this->f0x84_32;
            sub_1400c5510(v3, ((char *)(v3)) + (v4 << 3), v4); return;
        }
        if ((uint64_t)v2 << 3 != v6) {
            v6 = v6 + 8;
        } else {
            break;
        }
    }
    this->f0x1b0_32 = 0;
    v3 = (void *)this->f0x88_64;
    v4 = this->f0x84_32;
    sub_1400c5510(v3, ((char *)(v3)) + (v4 << 3), v4); return;
}

int8_t sub_144f5e310(void *a1, struct s_144f5e320_1 *a2)
{
    return sub_144f5e320(a1, a2);
}

int8_t sub_144f5e320(void *a1, struct s_144f5e320_1 *a2)
{
    uint8_t v1;

    if (a2 == NULL) {
        return 0;
    }
    v1 = 1;
    if (*(uint8_t *)(((char *)(a1)) + 342) == 1) {
        return v1;
    }
    if ((*(uint8_t *)(((char *)(a1)) + 444) & 0x20) != 0) {
        return v1;
    }
    if (a2->f0x101_8 != 0) {
        return v1;
    }
    return 0;
}
