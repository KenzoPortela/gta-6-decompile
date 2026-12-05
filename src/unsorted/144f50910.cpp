#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f50910.h"
#include "unsorted/14000eac0.h"
#include "unsorted/140040870.h"
#include "unsorted/14034c270.h"
#include "unsorted/140472e80.h"
#include "unsorted/140539a60.h"
#include "unsorted/14067aab0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dc9f90.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/144ea3070.h"

int8_t class_146678b10::vf2()
{
    uint32_t v1;
    struct s_144dc9f90_0 *v2;
    uint64_t local_20;

    v1 = this->f0x98_32;
    if (v1 == 0) {
        ((struct class_14668bde0 *)((struct class_14668bde0 *)this))->vf2();
        return 1;
    }
    v2 = ((struct s_140473000_2 *)(*(ptr_u *)*(uint64_u *)(*(uint64_u *)(this->f0x38_64 + 144) + 40)));
    if ((uint64_t)v2 != *(uint64_u *)this->f0x28_64) {
        local_20 = 0;
        if ((uint8_t)sub_14034c350(((struct s_14003bdc0_0 *)(sub_144dc9f90(v2))), v1, &local_20) != 0) {
            sub_144ea3f00(((char *)((void *)this)) + 64, ((void *)(local_20)));
        }
    }
    ((struct class_14668bde0 *)((struct class_14668bde0 *)this))->vf2();
    return 1;
}

int8_t class_14668bde0::vf2()
{
    struct s_144f50990_32 *v1;
    uint32_t v2, v5, v8, v9, v13, v16;
    void *v3, *v10, *v14, *v17;
    uint8_t v4, v7;
    struct s_144f50b70_1 *v6;
    uint64_t v11, v12, v15, v18;

    v1 = (struct s_144f50990_32 *)this->f0x40_64;
    if (v1 != NULL) {
        v2 = v1->f0x40_32;
        if (v2 != 0) {
            v3 = *(ptr_u *)(this->f0x38_64 + 152);
            v4 = *(uint8_t *)(((char *)(v3)) + *(uint8_t *)&g_14a95df30 + 192);
            if (v4 == 255) {
                v5 = v2;
            } else {
                v6 = ((struct s_140539a60_32 *)(*(ptr_u *)(((char *)(v3)) + ((uint64_t)v4 << 3) + 16)));
                if (v6 == NULL) {
                    v5 = v2;
                } else {
                    sub_144f50b70(((struct s_140045f20_0 *)(((char *)((void *)this)) + 72)), v6);
                    v5 = v1->f0x40_32;
                }
            }
            v7 = v1->f0x44_8;
            if (this->f0x94_8 == v7 && this->f0x90_32 == v5) {
                return 1;
            }
            this->f0x94_8 = v7;
            this->f0x90_32 = v5;
            this->f0x68_8 = 1;
            v8 = v1->f0x4_32;
            if (v7 != 0) {
                sub_144f50b90(((struct s_14067aab0_33 *)(((char *)((void *)this)) + 128)), v8);
                return 1;
            }
            v9 = this->f0x84_32;
            if (v9 != 0) {
                v10 = (void *)this->f0x88_64;
                v11 = v8;
                v12 = ((uint64_t)v9 << 3) + ((uint64_t)v9 << 4);
                for (;;) {
                    sub_144e2aa90(((char *)(v10)) + 16);
                    sub_144e2aa90(((char *)(v10)) + 8);
                    sub_144e2aa90(v10);
                    v11 = (uint32_t)v11;
                    if (v12 == 24) break;
                    v10 = ((char *)(v10)) + 24;
                    v12 = v12 - 24;
                }
            } else {
                v11 = v8;
            }
            this->f0x84_32 = 0;
            sub_144f50b90(((struct s_14067aab0_33 *)(((char *)((void *)this)) + 112)), v11);
            return 1;
        }
    }
    v13 = this->f0x74_32;
    if (v13 != 0) {
        v14 = (void *)this->f0x78_64;
        v15 = ((uint64_t)v13 << 3) + ((uint64_t)v13 << 4);
        for (;;) {
            sub_144e2aa90(((char *)(v14)) + 16);
            sub_144e2aa90(((char *)(v14)) + 8);
            sub_144e2aa90(v14);
            if (v15 == 24) break;
            v14 = ((char *)(v14)) + 24;
            v15 = v15 - 24;
        }
    }
    this->f0x74_32 = 0;
    v16 = this->f0x84_32;
    if (v16 != 0) {
        v17 = (void *)this->f0x88_64;
        v18 = ((uint64_t)v16 << 3) + ((uint64_t)v16 << 4);
        for (;;) {
            sub_144e2aa90(((char *)(v17)) + 16);
            sub_144e2aa90(((char *)(v17)) + 8);
            sub_144e2aa90(v17);
            if (v18 == 24) break;
            v17 = ((char *)(v17)) + 24;
            v18 = v18 - 24;
        }
    }
    this->f0x84_32 = 0;
    this->f0x94_8 = 0;
    this->f0x90_32 = 0;
    this->f0x68_8 = 0;
    return 1;
}

void sub_144f50b70(struct s_144f50b70_0 *a1, struct s_144f50b70_1 *a2)
{
    a1->f0x0_64 = (uint64_t)a2 + 104;
    a1->f0x8_64 = a2->f0xd8_64;
    return;
}

void sub_144f50b90(struct s_144f50b90_0 *a1, uint32_t a2)
{
    uint32_t v1, v6, v9;
    uint64_t v2, v3, v5, v7, v8, v11, v12, v17, v18, v19, v21;
    void *v4, *v10, *v13, *v14, *v15, *v16, *v20;

    v1 = a1->f0x4_32;
    if (v1 >= a2) {
        if (v1 > a2) {
            v2 = a2;
            v3 = (v2 << 3) + (v2 << 4);
            v4 = (void *)(a1->f0x8_64 + v3);
            v5 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4) - v3;
            do {
                sub_144e2aa90(((char *)(v4)) + 16);
                sub_144e2aa90(((char *)(v4)) + 8);
                sub_144e2aa90(v4);
                v4 = ((char *)(v4)) + 24;
                v5 = v5 - 24;
            } while (v5 != 0);
        }
    } else {
        if (a1->f0x0_32 >= a2) {
            v6 = v1;
            v7 = a2;
            v8 = a1->f0x8_64;
        } else {
            v7 = a2;
            v8 = sub_144d9c140(8, (v7 << 3) + (v7 << 4));
            v9 = a1->f0x4_32;
            if (v9 != 0) {
                v10 = (void *)a1->f0x8_64;
                v11 = ((uint64_t)v9 << 3) + ((uint64_t)v9 << 4);
                v12 = 0;
                do {
                    v13 = (void *)(v8 + v12);
                    if (v13 != NULL) {
                        v14 = ((char *)(v10)) + v12;
                        *(uint64_u *)v13 = *(uint64_u *)v14;
                        *(uint64_u *)v14 = 0;
                        v15 = ((char *)(v14)) + 8;
                        *(uint64_u *)(((char *)(v13)) + 8) = *(uint64_u *)v15;
                        *(uint64_u *)v15 = 0;
                        v16 = ((char *)(v14)) + 16;
                        *(uint64_u *)(((char *)(v13)) + 16) = *(uint64_u *)v16;
                        *(uint64_u *)v16 = 0;
                    }
                    v12 = v12 + 24;
                } while (v11 != v12);
                do {
                    sub_144e2aa90(((char *)(v10)) + 16);
                    sub_144e2aa90(((char *)(v10)) + 8);
                    sub_144e2aa90(v10);
                    v10 = ((char *)(v10)) + 24;
                    v11 = v11 - 24;
                } while (v11 != 0);
            }
            v17 = a1->f0x8_64;
            if (v17 != 0) {
                sub_144d9c130(v17);
            }
            a1->f0x8_64 = v8;
            a1->f0x0_32 = a2;
            v6 = a1->f0x4_32;
        }
        if (v6 == a2) {
            a1->f0x4_32 = a2;
            return;
        }
        v18 = v6;
        v19 = (v18 << 3) + (v18 << 4);
        v20 = (void *)(v8 + v19);
        v21 = (v7 << 3) + (v7 << 4) - v19;
        do {
            if (v20 != NULL) {
                *(uint128_u *)v20 = 0;
                *(uint64_u *)(((char *)(v20)) + 16) = 0;
            }
            v20 = ((char *)(v20)) + 24;
            v21 = v21 - 24;
        } while (v21 != 0);
    }
    a1->f0x4_32 = a2;
    return;
}
