#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ee0330.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140058f30.h"
#include "unsorted/140090e10.h"
#include "unsorted/14020ab20.h"
#include "unsorted/1408f70f0.h"
#include "unsorted/1409ef2b0.h"
#include "unsorted/140bfe220.h"
#include "unsorted/142ebd1a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fa9440.h"

void sub_142ee0330(struct s_142ee0330_0 *a1)
{
    a1->f0x0_64 = 0xa121210000000000;
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    sub_140bfec50(((struct class_14655d110 *)(((char *)((void *)a1)) + 24))); return;
}

void sub_142ee0360(struct s_142ee0360_0 *a1)
{
    void *v1;
    uint32_t v2;
    struct s_140bfec60_0 *v3;
    uint64_t v4;

    sub_142ee0330(((struct s_14020bbd0_32 *)(a1)));
    sub_144fa99a0(((struct s_1408f7fa0_0 *)(((char *)((void *)a1)) + 56)));
    v1 = (void *)a1->f0x50_64;
    v2 = a1->f0x4c_32;
    if (v2 != 0) {
        v3 = ((struct s_140058f30_0 *)(((char *)(v1)) + 72));
        v4 = (uint64_t)v2 * 88;
        do {
            sub_140bfec60(v3);
            ((struct class_14655d110 *)((struct class_14655d110 *)((uint64_t)v3 - 48)))->dtor();
            v3 = ((struct s_140058f30_0 *)(((char *)((void *)v3)) + 88));
            v4 = v4 - 88;
        } while (v4 != 0);
        v1 = (void *)a1->f0x50_64;
    }
    a1->f0x4c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x50_64 = 0;
    a1->f0x48_32 = 0;
    return;
}

void sub_142ee03e0(struct s_142ee03e0_0 *a1)
{
    struct s_142ee03e0_32 *v1, *v3;
    uint32_t v2, v5, v11;
    void *v4, *v7, *v8, *v10, *v13, *v14;
    uint64_t v6, v9, v12, v15;

    sub_142ee0330(((struct s_14020bbd0_32 *)(a1)));
    a1->f0x38_32 = 0;
    v1 = (struct s_142ee03e0_32 *)a1->f0x48_64;
    v2 = a1->f0x44_32;
    if (v2 != 0) {
        v3 = v1;
        do {
            v4 = (void *)v3->f0x58_64;
            v5 = v3->f0x54_32;
            if (v5 != 0) {
                v6 = 0;
                do {
                    v7 = ((char *)(v4)) + v6;
                    *(uint32_u *)(((char *)(v7)) + 12) = 0;
                    v8 = ((char *)(v7)) + 16;
                    v9 = *(uint64_u *)v8;
                    if (v9 != 0) {
                        sub_144d9c130(v9);
                    }
                    *(uint32_u *)(((char *)(v7)) + 8) = 0;
                    *(uint64_u *)v8 = 0;
                    v6 = v6 + 24;
                } while (((uint64_t)v5 << 3) + ((uint64_t)v5 << 4) != v6);
                v4 = (void *)v3->f0x58_64;
            }
            v3->f0x54_32 = 0;
            if (v4 != NULL) {
                sub_144d9c130(((uint64_t)(v4)));
            }
            v3->f0x50_32 = 0;
            v3->f0x58_64 = 0;
            sub_142ed4670(((struct s_142ed4670_0 *)(((char *)((void *)v3)) + 64)));
            ((struct class_14655d110 *)((struct class_14655d110 *)((uint64_t)v3 + 24)))->dtor();
            v3 = ((struct s_14050b590_0 *)(((char *)((void *)v3)) + 104));
        } while ((uint64_t)v3 != (uint64_t)v2 * 104 + (uint64_t)v1);
        v1 = (struct s_142ee03e0_32 *)a1->f0x48_64;
    }
    a1->f0x44_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x48_64 = 0;
    a1->f0x40_32 = 0;
    v10 = (void *)a1->f0x58_64;
    v11 = a1->f0x54_32;
    if (v11 != 0) {
        v12 = 0;
        do {
            v13 = ((char *)(v10)) + v12;
            *(uint32_u *)(((char *)(v13)) + 12) = 0;
            v14 = ((char *)(v13)) + 16;
            v15 = *(uint64_u *)v14;
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
            *(uint32_u *)(((char *)(v13)) + 8) = 0;
            *(uint64_u *)v14 = 0;
            v12 = v12 + 24;
        } while (((uint64_t)v11 << 3) + ((uint64_t)v11 << 4) != v12);
        v10 = (void *)a1->f0x58_64;
    }
    a1->f0x54_32 = 0;
    if (v10 != NULL) {
        sub_144d9c130(((uint64_t)(v10)));
    }
    a1->f0x58_64 = 0;
    a1->f0x50_32 = 0;
    a1->f0x60_8 = 0;
    return;
}
