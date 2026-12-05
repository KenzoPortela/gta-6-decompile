#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142dd1e50.h"
#include "unsorted/1419351c0.h"
#include "unsorted/142dce7a0.h"
#include "unsorted/142dce990.h"
#include "unsorted/144d9a260.h"

void sub_142dd1e50(void)
{
    struct class_146383bb0 *v1;

    v1 = (struct class_146383bb0 *)sub_144d9c160(128);
    if (v1 != NULL) {
        ((struct class_146380190 *)((struct class_146380190 *)v1))->ctor();
        v1->vt = ((struct class_146383bb0_vtbl *)((void *)&g_146383bb0));
        *(uint128_u *)(((char *)((void *)v1)) + 112) = 0;
    }
    return;
}

void sub_142dd1e90(uint64_t a1, struct class_146383bb0 *a2)
{
    if (a2 != NULL) {
        ((struct class_146380190 *)((struct class_146380190 *)a2))->ctor();
        a2->vt = ((struct class_146383bb0_vtbl *)((void *)&g_146383bb0));
        *(uint128_u *)(((char *)((void *)a2)) + 112) = 0;
    }
    return;
}

struct class_146383bb0 *class_146383bb0::deleting_dtor(uint32_t a2)
{
    void *v1, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19;
    uint32_t v2;
    uint64_t v3;

    this->vt = ((struct class_146383bb0_vtbl *)((void *)&g_146383bb0));
    v1 = (void *)this->f0x78_64;
    v2 = this->f0x70_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = ((char *)(v1)) + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v4)) + 24)));
            }
            v5 = ((char *)(v4)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v4)) + 136)));
            }
            v6 = ((char *)(v4)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v4)) + 248)));
            }
            v7 = ((char *)(v4)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v4)) + 360)));
            }
            v8 = ((char *)(v4)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v4)) + 472)));
            }
            v9 = ((char *)(v4)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v4)) + 584)));
            }
            v10 = ((char *)(v4)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v4)) + 696)));
            }
            v11 = ((char *)(v4)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v4)) + 808)));
            }
            v12 = ((char *)(v4)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v4)) + 920)));
            }
            v13 = ((char *)(v4)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v4)) + 1032)));
            }
            v14 = ((char *)(v4)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v4)) + 1144)));
            }
            v15 = ((char *)(v4)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v4)) + 1256)));
            }
            v16 = ((char *)(v4)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v4)) + 1368)));
            }
            v17 = ((char *)(v4)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v4)) + 1480)));
            }
            v18 = ((char *)(v4)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v4)) + 1592)));
            }
            v19 = ((char *)(v4)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                sub_142dce990(((struct s_142dce990_0 *)(((char *)(v4)) + 1704)));
            }
            v3 = v3 + 1808;
        } while ((uint64_t)v2 * 1808 != v3);
        v1 = (void *)this->f0x78_64;
    }
    this->f0x74_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x70_32 = 0;
    this->f0x78_64 = 0;
    ((struct class_146380190 *)((struct class_146380190 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
