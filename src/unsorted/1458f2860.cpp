#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458f2860.h"
#include "unsorted/140001000.h"
#include "unsorted/140034db0.h"
#include "unsorted/14015c7e0.h"
#include "unsorted/140215840.h"
#include "unsorted/140215850.h"
#include "unsorted/140269d30.h"
#include "unsorted/1403e4590.h"
#include "unsorted/1404f4ef0.h"
#include "unsorted/14152e0c0.h"
#include "unsorted/1416a6520.h"
#include "unsorted/141c0a730.h"
#include "unsorted/141c67f30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e3f350.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/14553e950.h"

void sub_1458f2860(struct s_1458f2860_0 *a1)
{
    void *v1, *v13, *v14;
    struct class_1463b6648 *v2;
    struct s_1458f2860_32 *v3;
    uint32_t v4, v6, v7, v9, v10;
    struct class_14633d7c0 *v5;
    struct s_1458f2860_33 *v8;
    struct s_1450cb0e0_0 *v11;
    struct s_1450cb0e0_0 *v12;

    sub_141c0a7e0(a1);
    a1->f0xac0_64 = (uint64_t)&g_1463545f8;
    v1 = (void *)a1->f0xad8_64;
    if (v1 != NULL && a1->f0xae0_8 == 1) {
        VCALL(v1, 0)(v1, 1);
        a1->f0xad8_64 = 0;
    }
    a1->f0xa98_64 = (uint64_t)&g_1463545f8;
    v2 = (struct class_1463b6648 *)a1->f0xab0_64;
    if (v2 != NULL && a1->f0xab8_8 == 1) {
        v2->vt->vf0_deleting_dtor(v2, 1);
        a1->f0xab0_64 = 0;
    }
    sub_1416a6520(((struct s_14143f0e0_0 *)(((char *)((void *)a1)) + 2680)));
    sub_1416a6520(((struct s_14143f0e0_0 *)(((char *)((void *)a1)) + 2656)));
    sub_1458f2ae0(((struct s_141c0a790_0 *)(((char *)((void *)a1)) + 2560)));
    a1->f0x810_64 = 8;
    a1->f0x7e8_64 = 8;
    a1->f0x7d0_64 = 4;
    a1->f0x7b8_64 = 4;
    v3 = (struct s_1458f2860_32 *)a1->f0x7b0_64;
    if (v3 != NULL) {
        v4 = v3->f0x30_32;
        v3->f0x30_32 = v4 - 1;
        if (v4 == 1) {
            sub_144e3f350(v3);
            sub_144d9c130(((uint64_t)(v3)));
        }
    }
    ((struct class_146187b70 *)((struct class_146187b70 *)((uint64_t)a1 + 1768)))->ctor_15();
    v5 = (struct class_14633d7c0 *)a1->f0x6d8_64;
    if (v5 != NULL) {
        v6 = v5->f0x8_32;
        v5->f0x8_32 = v6 - 1;
        if (v6 == 1) {
            v5->vt->vf1(v5);
            v7 = v5->f0xc_32;
            v5->f0xc_32 = v7 - 1;
            if (v7 == 1) {
                v5->vt->vf2(v5);
            }
        }
    }
    v8 = (struct s_1458f2860_33 *)a1->f0x6c8_64;
    if (v8 != NULL) {
        v9 = v8->f0x8_32;
        v8->f0x8_32 = v9 - 1;
        if (v9 == 1) {
            VCALL(v8, 1)(v8);
            v10 = v8->f0xc_32;
            v8->f0xc_32 = v10 - 1;
            if (v10 == 1) {
                VCALL(v8, 2)(v8);
            }
        }
    }
    v11 = (struct s_1450cb0e0_0 *)a1->f0x5b8_64;
    if (v11 != NULL) {
        sub_1450cb0e0(v11, ((char *)((void *)a1)) + 1464);
    }
    a1->f0x5b8_64 = 0;
    v12 = (struct s_1450cb0e0_0 *)a1->f0x5b0_64;
    if (v12 != NULL) {
        sub_1450cb0e0(v12, ((char *)((void *)a1)) + 1456);
    }
    a1->f0x5b0_64 = 0;
    a1->f0x4a4_64 = 64;
    a1->f0x400_64 = (uint64_t)&g_1463545f8;
    v13 = (void *)a1->f0x418_64;
    if (v13 != NULL && a1->f0x420_8 == 1) {
        VCALL(v13, 0)(v13, 1);
        a1->f0x418_64 = 0;
    }
    a1->f0x3d8_64 = (uint64_t)&g_1463545f8;
    v14 = (void *)a1->f0x3f0_64;
    if (v14 != NULL && a1->f0x3f8_8 == 1) {
        VCALL(v14, 0)(v14, 1);
        a1->f0x3f0_64 = 0;
    }
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor(); return;
}

void sub_1458f2ae0(struct s_141c0a790_0 *a1)
{
    sub_141c0a790(a1); return;
}
