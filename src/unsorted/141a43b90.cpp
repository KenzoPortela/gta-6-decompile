#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a43b90.h"
#include "unsorted/140001000.h"
#include "unsorted/140014c20.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140260530.h"
#include "unsorted/140301860.h"
#include "unsorted/14101b450.h"
#include "unsorted/1441fa9c0.h"
#include "unsorted/145647140.h"
#include "unsorted/145761eb0.h"

void class_1465c0e40::sub_141a43b90(void *a2)
{
    void *v1, *v5;
    uint32_t v2, v7, v10;
    uint64_t v3, v4;
    struct s_141a43b90_33 *v6;
    uint8_t v8;
    struct s_141a43b90_34 *v9;

    v1 = (void *)this->f0x10_64;
    v2 = this->f0xc_32;
    if (v2 != 0) {
        v3 = 0;
        for (;;) {
            if (*(uint64_u *)(((char *)(v1)) + v3) == (uint64_t)a2) {
                return;
            }
            v3 = v3 + 8;
            if ((uint64_t)v2 << 3 == v3) break;
        }
    }
    if (v2 == this->f0x8_32) {
        sub_145761eb0(((struct s_1401f45a0_32 *)(((char *)((void *)this)) + 8)), (v2 > 1 ? v2 >> 1 : 1) + v2);
        v4 = this->f0xc_32;
        v1 = (void *)this->f0x10_64;
    } else {
        v4 = v2;
    }
    this->f0xc_32 = (uint32_t)v4 + 1;
    *(ptr_u *)(((char *)(v1)) + (v4 << 3)) = a2;
    v5 = (void *)this->f0x10_64;
    sub_141a43c90(v5, ((char *)(v5)) + ((uint64_t)this->f0xc_32 << 3));
    v6 = ((struct s_14003d350_38 *)(*(ptr_u *)(*(uint64_u *)(this->f0x10_64 + ((uint64_t)(this->f0xc_32 - 1) << 3)) + 24)));
    if (v6 == NULL) {
        v7 = 0x1ffff;
    } else {
        v8 = v6->f0x30_8;
        v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3))));
        v10 = (uint32_t)(((uint64_t)v6 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        v7 = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
    }
    this->f0x38_32 = v7;
    return;
}

void sub_141a43c90(void *a1, void *a2)
{
    uint64_t v1;
    void *v2, *v3, *v6, *v8;
    struct s_141a43c90_32 *v4, *v7;
    int32_t v5;
    uint8_t local_1030[16];

    __chkstk();
    v1 = (int64_t)((uint64_t)a2 - (uint64_t)a1) >> 3;
    if ((int64_t)v1 > 32) {
        sub_1441fafe0(((struct s_140045f20_0 *)(local_1030)), v1 - (v1 >> 1));
        sub_1441fcdc0(a1, a2, v1, ((void *)(*(uint64_u *)local_1030)), *(uint64_u *)&local_1030[8]);
        if (*(uint64_u *)&local_1030[8] >= 513) {
            sub_14101b450(((void *)(*(uint64_u *)local_1030)));
        }
    } else {
        v2 = ((char *)(a1)) + 8;
        if (((v2 == a2) | (a1 == a2)) != 0) {
            return;
        }
        v3 = a1;
        for (;;) {
            v4 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v3)) + 8)));
            v5 = v4->f0x8_32;
            if (v5 < *(int32_u *)(*(uint64_u *)a1 + 8)) {
                sub_140301860(a1, v2, ((char *)(v3)) + 16);
                v6 = a1;
            } else {
                v7 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v2)) - 8)));
                v6 = v2;
                while (v5 < (int32_t)v7->f0x8_32) {
                    *(ptr_u *)v6 = v7;
                    v7 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v6)) - 16)));
                    v6 = ((char *)(v6)) - 8;
                }
            }
            v8 = ((char *)(v2)) + 8;
            *(ptr_u *)v6 = v4;
            if (v8 == a2) break;
            v3 = v2;
            v2 = v8;
        }
    }
    return;
}
