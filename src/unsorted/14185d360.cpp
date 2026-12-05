#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14185d360.h"
#include "unsorted/140007c20.h"
#include "unsorted/14002cd70.h"
#include "unsorted/1400b4580.h"
#include "unsorted/140165f30.h"
#include "unsorted/140167e60.h"
#include "unsorted/1403365c0.h"
#include "unsorted/140433960.h"
#include "unsorted/1406c26a0.h"
#include "unsorted/145791040.h"

int8_t sub_14185d360(void)
{
    sub_14185d370();
    return 1;
}

void sub_14185d370(void)
{
    ((struct class_146209258 *)(*(uint64_u *)(*(uint64_u *)&g_149fe6500 + 408)))->sub_14185d390(); return;
}

void class_146209258::sub_14185d390()
{
    void *v1, *v7, *v8, *v11, *v13, *v16, *v17, *v20, *v24;
    uint32_t v2, v5, v10, v21, v22, v23, v25, v27;
    struct s_14185d390_32 *v3;
    uint64_t v4, v6, v9, v12, v14, v15, v18, v19, v26;

    *(uint32_u *)&g_149251cf4 = 0;
    v1 = (void *)this->f0x48_64;
    v2 = this->f0x44_32;
    if (v2 != 0) {
        v3 = ((struct s_1406c26a0_32 *)(*(ptr_u *)v1));
        v4 = 8;
        for (;;) {
            if ((v3->f0x518_8 & 1) != 0) {
                v5 = this->f0xb4_32;
                if (v5 == this->f0xb0_32) {
                    sub_145791040(((struct s_140a7ac70_2 *)(((char *)((void *)this)) + 176)), (v5 > 1 ? v5 >> 1 : 1) + v5);
                    v6 = this->f0xb4_32;
                } else {
                    v6 = v5;
                }
                v7 = (void *)this->f0xb8_64;
                this->f0xb4_32 = v6 + 1;
                *(ptr_u *)(((char *)(v7)) + ((uint64_t)(uint32_t)v6 << 3)) = v3;
            }
            v3 = ((struct s_1406c26a0_32 *)(*(ptr_u *)(((char *)(v1)) + v4)));
            if (v3 == NULL) break;
            if ((uint64_t)v2 << 3 == v4) break;
            v4 = v4 + 8;
        }
    }
    v8 = (void *)this->f0xb8_64;
    v9 = this->f0xb4_32;
    sub_1401667d0(v8, ((char *)(v8)) + (v9 << 3), v9);
    v10 = this->f0xb4_32;
    if (v10 == 0) {
        this->f0xb4_32 = 0;
        return;
    }
    v11 = (void *)this->f0xb8_64;
    v12 = (uint64_t)v10 << 3;
    v13 = ((char *)(v11)) + v12;
    v14 = 8;
    for (;;) {
        if (v12 == v14) {
            v15 = v10;
            break;
        }
        v16 = ((char *)(v11)) + v14;
        v17 = ((char *)(v16)) - 8;
        v18 = *(uint64_u *)v17;
        v14 = v14 + 8;
        if (v18 == *(uint64_u *)v16) {
            if ((uint64_t)v16 + 8 != (uint64_t)v13) {
                do {
                    v19 = *(uint64_u *)(((char *)(v11)) + v14);
                    if (v18 != v19) {
                        v17 = ((char *)(v17)) + 8;
                        *(uint64_u *)v17 = v19;
                    }
                    v14 = v14 + 8;
                    v18 = v19;
                } while (v12 != v14);
                v11 = (void *)this->f0xb8_64;
            }
            v20 = ((char *)(v17)) + 8;
            if (v20 == v13) {
                v15 = v10;
                break;
            }
            memmove(v20, v13, ((uint64_t)(((char *)(v11)) + v12 - (uint64_t)v13)));
            v21 = this->f0xb4_32;
            v22 = (uint32_t)(((uint64_t)v13 - (uint64_t)v20) >> 3);
            v23 = v21 - v22;
            this->f0xb4_32 = v23;
            if (v21 == v22) {
                this->f0xb4_32 = 0;
                return;
            }
            v11 = (void *)this->f0xb8_64;
            v15 = v23;
            break;
        }
    }
    v24 = v11;
    v25 = 0;
    do {
        v26 = sub_14185d560(((struct s_140007c20_0 *)(*(uint64_u *)v24)));
        v24 = ((char *)(v24)) + 8;
        v27 = v25 + ((uint8_t)v26 ^ 1);
        v25 = v27;
    } while ((uint64_t)v24 != (uint64_t)v11 + (v15 << 3));
    this->f0xb4_32 = 0;
    if (v27 != 0) {
        *(uint32_u *)&g_149251cf4 = 1;
    }
    return;
}

int8_t sub_14185d560(struct s_14185d560_0 *a1)
{
    struct s_14185d560_32 *v1;
    struct s_14185d560_33 *v2;

    if (a1->f0x154_16 != 0) {
        ((struct class_146209258 *)(*(uint64_u *)(*(uint64_u *)&g_149fe6500 + 408)))->sub_140337970(a1);
        return 1;
    }
    v1 = (struct s_14185d560_32 *)a1->f0x100_64;
    if ((v1->f0x1b9_8 & 0x30) == 0) {
        if ((v1->f0x154_8 & 1) == 0) {
            return 0;
        }
        v2 = ((struct s_140433960_32 *)(*(ptr_u *)&g_149fe6500));
        ((fn_t)v2->f0x210_64)(((char *)((void *)v2)) + 504, v1->f0x48_64);
        return 1;
    }
    ((struct class_146209258 *)(*(uint64_u *)(*(uint64_u *)&g_149fe6500 + 408)))->sub_140337970(a1);
    return 1;
}
