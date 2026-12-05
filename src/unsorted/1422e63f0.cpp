#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422e63f0.h"
#include "unsorted/14100cf90.h"
#include "unsorted/141f6abe0.h"
#include "unsorted/1422ea290.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"

struct class_1461b1b80 *class_1461b1b80::deleting_dtor(uint32_t a2)
{
    void *v1, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19;
    uint32_t v2;
    uint64_t v3;
    uint64_t local_38;

    this->vt = ((struct class_1461b1b80_vtbl *)((void *)&g_1461b1b80));
    v1 = (void *)this->f0x18_64;
    v2 = this->f0x10_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = ((char *)(v1)) + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
                sub_1422ea290(((struct s_140003fc0_0 *)(((char *)(v4)) + 24)));
            }
            v5 = ((char *)(v4)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                sub_1422ea290(((struct s_140003fc0_0 *)(((char *)(v4)) + 48)));
            }
            v6 = ((char *)(v4)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                sub_1422ea290(((struct s_140003fc0_0 *)(((char *)(v4)) + 72)));
            }
            v7 = ((char *)(v4)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                sub_1422ea290(((struct s_140003fc0_0 *)(((char *)(v4)) + 96)));
            }
            v8 = ((char *)(v4)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                sub_1422ea290(((struct s_140003fc0_0 *)(((char *)(v4)) + 120)));
            }
            v9 = ((char *)(v4)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                sub_1422ea290(((struct s_140003fc0_0 *)(((char *)(v4)) + 144)));
            }
            v10 = ((char *)(v4)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                sub_1422ea290(((struct s_140003fc0_0 *)(((char *)(v4)) + 168)));
            }
            v11 = ((char *)(v4)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                sub_1422ea290(((struct s_140003fc0_0 *)(((char *)(v4)) + 192)));
            }
            v12 = ((char *)(v4)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                sub_1422ea290(((struct s_140003fc0_0 *)(((char *)(v4)) + 216)));
            }
            v13 = ((char *)(v4)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                sub_1422ea290(((struct s_140003fc0_0 *)(((char *)(v4)) + 240)));
            }
            v14 = ((char *)(v4)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                sub_1422ea290(((struct s_140003fc0_0 *)(((char *)(v4)) + 264)));
            }
            v15 = ((char *)(v4)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                sub_1422ea290(((struct s_140003fc0_0 *)(((char *)(v4)) + 288)));
            }
            v16 = ((char *)(v4)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                sub_1422ea290(((struct s_140003fc0_0 *)(((char *)(v4)) + 312)));
            }
            v17 = ((char *)(v4)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                sub_1422ea290(((struct s_140003fc0_0 *)(((char *)(v4)) + 336)));
            }
            v18 = ((char *)(v4)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                sub_1422ea290(((struct s_140003fc0_0 *)(((char *)(v4)) + 360)));
            }
            v19 = ((char *)(v4)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                sub_1422ea290(((struct s_140003fc0_0 *)(((char *)(v4)) + 384)));
            }
            v3 = v3 + 400;
        } while ((uint64_t)v2 * 400 != v3);
        v1 = (void *)this->f0x18_64;
    }
    this->f0x14_32 = 0;
    sub_144fc9930(&local_38, 0);
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    sub_144fd9d80(local_38);
    this->f0x18_64 = 0;
    this->f0x10_32 = 0;
    sub_144fc9930(&local_38, 0);
    sub_144fd9d80(local_38);
    this->f0x18_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
