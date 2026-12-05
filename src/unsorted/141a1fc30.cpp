#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a1fc30.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140049600.h"
#include "unsorted/1458073f0.h"
#include "unsorted/145807460.h"

int8_t class_1463e4180::vf4()
{
    struct s_141a1fc30_32 *v1;
    uint32_t v2, v3;
    void *v4, *v7;
    struct s_141a1fce0_0 *v5;
    uint64_t v6;
    struct s_141a1fc30_33 *v8;

    v1 = (struct s_141a1fc30_32 *)this->f0x10_64;
    sub_141a1fd80(((char *)((void *)this)) + 40, v1->f0x10_32);
    this->f0x34_32 = 0;
    this->f0x40_32 = 0;
    v2 = v1->f0x1c_32;
    if (this->f0x30_32 >= v2) {
        v3 = v2;
    } else {
        sub_1458073f0(((struct s_1400f9e50_32 *)(((char *)((void *)this)) + 48)), v2);
        v3 = v1->f0x1c_32;
    }
    if (v3 == 0) {
        return 1;
    }
    v4 = (void *)v1->f0x20_64;
    v5 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1485683a0));
    v6 = 0;
    do {
        if (v5 != NULL) {
            v7 = ((char *)(v4)) + v6;
            v8 = (struct s_141a1fc30_33 *)sub_141a1fce0(v5, *(uint32_u *)v7);
            if (v8 != NULL && v8->f0x19_8 == 1) {
                sub_145807460(((struct s_1400f9e50_32 *)(((char *)((void *)this)) + 48)), v8, *(uint32_u *)(((char *)(v7)) + 4));
                v5 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1485683a0));
            }
        }
        v6 = v6 + 8;
    } while ((uint64_t)v3 << 3 != v6);
    return 1;
}

void *sub_141a1fce0(struct s_141a1fce0_0 *a1, uint32_t a2)
{
    uint32_t v1, v5, v12, v13, v14;
    void *v2, *v3, *v6, *v8, *v9;
    uint64_t v4, v10, v11;
    int32_t v7;

    if (a2 == 0) {
        return NULL;
    }
    if (a1->f0x20_8 != 1 || a1->f0x21_8 == 1) {
        v1 = a1->f0x14_32;
        if (v1 != 0) {
            v2 = (void *)a1->f0x18_64;
            v3 = *(ptr_u *)&g_14ab83ec0;
            v4 = 0;
            do {
                v5 = *(uint32_u *)(((char *)(v2)) + v4);
                v6 = ((char *)(v3)) + v5;
                if (*(uint32_u *)((v5 != 0 ? (uint64_t)v6 : (uint64_t)v5) + 32) == a2) {
                    return v6;
                }
                v4 = v4 + 4;
            } while ((uint64_t)v1 << 2 != v4);
        }
    } else {
        v7 = a1->f0x14_32 - 1;
        if (v7 < 0) {
            return NULL;
        }
        v8 = (void *)a1->f0x18_64;
        v9 = *(ptr_u *)&g_14ab83ec0;
        v10 = (uint32_t)v7;
        v11 = 0;
        do {
            v12 = (uint32_t)(v10 + v11) >> 1;
            v13 = *(uint32_u *)(((char *)(v8)) + ((uint64_t)v12 << 2));
            v6 = ((char *)(v9)) + v13;
            v14 = *(uint32_u *)((v13 != 0 ? (uint64_t)v6 : (uint64_t)v13) + 32);
            if (v14 == a2) {
                return v6;
            }
            if (v14 > a2) {
                v10 = v12 - 1;
            } else {
                v11 = v12 + 1;
            }
        } while ((int32_t)v11 <= (int32_t)v10);
    }
    return NULL;
}

void sub_141a1fd80(void *a1, uint32_t a2)
{
    struct s_141a1fd80_33 *v1, *v8;
    struct s_141a1fd80_32 *v2;
    uint32_t v3, v7, v14, v15, v16;
    void *v4, *v5, *v10, *v11;
    uint64_t v6, v12, v13;
    int32_t v9;

    if (a2 == 0) {
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    v2 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148568398));
    if (v2 == NULL) {
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    if (v2->f0x20_8 != 1 || v2->f0x21_8 == 1) {
        v3 = v2->f0x14_32;
        if (v3 == 0) {
            v1 = NULL;
            *(ptr_u *)a1 = v1;
            return;
        }
        v4 = (void *)v2->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v6 = 0;
        for (;;) {
            v7 = *(uint32_u *)(((char *)(v4)) + v6);
            v8 = ((struct s_140049890_34 *)(((char *)(v5)) + v7));
            if (*(uint32_u *)((v7 != 0 ? (uint64_t)v8 : (uint64_t)v7) + 32) == a2) break;
            v6 = v6 + 4;
            if ((uint64_t)v3 << 2 == v6) {
                v1 = NULL;
                *(ptr_u *)a1 = v1;
                return;
            }
        }
    } else {
        v9 = v2->f0x14_32 - 1;
        if (v9 < 0) {
            v1 = NULL;
            *(ptr_u *)a1 = v1;
            return;
        }
        v10 = (void *)v2->f0x18_64;
        v11 = *(ptr_u *)&g_14ab83ec0;
        v12 = 0;
        v13 = (uint32_t)v9;
        for (;;) {
            v14 = (uint32_t)(v12 + v13) >> 1;
            v15 = *(uint32_u *)(((char *)(v10)) + ((uint64_t)v14 << 2));
            v8 = ((struct s_140049890_34 *)(((char *)(v11)) + v15));
            v16 = *(uint32_u *)((v15 != 0 ? (uint64_t)v8 : (uint64_t)v15) + 32);
            if (v16 == a2) break;
            if (v16 > a2) {
                v13 = v14 - 1;
            } else {
                v12 = v14 + 1;
            }
            if ((int32_t)v12 > (int32_t)v13) {
                v1 = NULL;
                *(ptr_u *)a1 = v1;
                return;
            }
        }
    }
    if (v8 != NULL) {
        v1 = v8->f0x19_8 != 0 ? v8 : NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    v1 = NULL;
    *(ptr_u *)a1 = v1;
    return;
}
