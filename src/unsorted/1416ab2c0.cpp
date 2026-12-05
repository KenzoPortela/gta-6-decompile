#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416ab2c0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a9730.h"

void sub_1416ab2c0(struct s_1416ab2c0_0 *a1)
{
    void *v1, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = ((char *)(v1)) + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
                ((struct class_1463256d8 *)((struct class_1463256d8 *)((uint64_t)v4 + 24)))->dtor();
            }
            v5 = ((char *)(v4)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                ((struct class_1463256d8 *)((struct class_1463256d8 *)((uint64_t)v4 + 56)))->dtor();
            }
            v6 = ((char *)(v4)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                ((struct class_1463256d8 *)((struct class_1463256d8 *)((uint64_t)v4 + 88)))->dtor();
            }
            v7 = ((char *)(v4)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                ((struct class_1463256d8 *)((struct class_1463256d8 *)((uint64_t)v4 + 120)))->dtor();
            }
            v8 = ((char *)(v4)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                ((struct class_1463256d8 *)((struct class_1463256d8 *)((uint64_t)v4 + 152)))->dtor();
            }
            v9 = ((char *)(v4)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                ((struct class_1463256d8 *)((struct class_1463256d8 *)((uint64_t)v4 + 184)))->dtor();
            }
            v10 = ((char *)(v4)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                ((struct class_1463256d8 *)((struct class_1463256d8 *)((uint64_t)v4 + 216)))->dtor();
            }
            v11 = ((char *)(v4)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                ((struct class_1463256d8 *)((struct class_1463256d8 *)((uint64_t)v4 + 248)))->dtor();
            }
            v12 = ((char *)(v4)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                ((struct class_1463256d8 *)((struct class_1463256d8 *)((uint64_t)v4 + 280)))->dtor();
            }
            v13 = ((char *)(v4)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                ((struct class_1463256d8 *)((struct class_1463256d8 *)((uint64_t)v4 + 312)))->dtor();
            }
            v14 = ((char *)(v4)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                ((struct class_1463256d8 *)((struct class_1463256d8 *)((uint64_t)v4 + 344)))->dtor();
            }
            v15 = ((char *)(v4)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                ((struct class_1463256d8 *)((struct class_1463256d8 *)((uint64_t)v4 + 376)))->dtor();
            }
            v16 = ((char *)(v4)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                ((struct class_1463256d8 *)((struct class_1463256d8 *)((uint64_t)v4 + 408)))->dtor();
            }
            v17 = ((char *)(v4)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                ((struct class_1463256d8 *)((struct class_1463256d8 *)((uint64_t)v4 + 440)))->dtor();
            }
            v18 = ((char *)(v4)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                ((struct class_1463256d8 *)((struct class_1463256d8 *)((uint64_t)v4 + 472)))->dtor();
            }
            v19 = ((char *)(v4)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                ((struct class_1463256d8 *)((struct class_1463256d8 *)((uint64_t)v4 + 504)))->dtor();
            }
            v3 = v3 + 528;
        } while ((uint64_t)v2 * 528 != v3);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}
