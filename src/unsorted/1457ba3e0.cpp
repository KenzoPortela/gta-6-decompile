#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457ba3e0.h"
#include "unsorted/140003340.h"
#include "unsorted/140007b80.h"
#include "unsorted/140151c40.h"
#include "unsorted/140a57820.h"
#include "unsorted/141722dd0.h"
#include "unsorted/14503d800.h"
#include "unsorted/145159970.h"

void class_146638320::vf2(uint32_t a2, struct class_146568df0 *a3)
{
    void *v1;
    uint64_t local_30;

    v1 = ((char *)((void *)this)) + 32;
    sub_14515adb0(((struct s_140004b40_0 *)(v1)));
    if (a3 == NULL) {
        this->f0x40_32 = this->f0x40_32 - 1;
        sub_1457ba460(((char *)((void *)this)) + 24, a2);
    } else {
        sub_14503e5b0(a3);
        local_30 = (uint64_t)a3;
        sub_141723030(((char *)((void *)this)) + 24, &local_30);
        sub_14503e5c0(a3);
        this->f0x40_32 = this->f0x40_32 + 1;
    }
    sub_14515ada0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_1457ba460(void *a1, int32_t a2)
{
    struct s_1457ba460_32 *v1, *v15;
    uint64_t v2, v6, v7, v8, v9, v13;
    void *v3, *v5;
    struct s_1457ba460_33 *v4, *v11;
    struct s_1457ba460_34 *v10, *v14;
    struct s_14503e5b0_0 *v12;

    v1 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
    if (v1 == NULL) {
        return;
    }
    v2 = a2 & v1->f0x8_64;
    v3 = ((char *)((void *)v1)) + v2 * 24;
    v4 = ((struct s_1457ba460_33 *)(((char *)(v3)) + 16));
    if (v4->f0x0_64 == -2 || *(uint64_u *)(((char *)(v3)) + 24) != v2) {
        return;
    }
    v5 = ((char *)((void *)v1)) + 16;
    v6 = v2;
    v7 = v2;
    v8 = 0xffffffffffffffff;
    for (;;) {
        if (v7 != v2) {
            v9 = v4->f0x0_64;
        } else {
            v9 = v4->f0x0_64;
            v10 = (struct s_1457ba460_34 *)v4->f0x10_64;
            if (v10->f0x10_32 == (uint32_t)a2) {
                if (v2 != v6) {
                    *(uint64_u *)(((char *)(v5)) + v8 * 24) = v9;
                    sub_14503e5c0(((struct class_146568df0 *)(v10)));
                    v11 = v4;
                } else if (v9 == -1) {
                    sub_14503e5c0(((struct class_146568df0 *)(v10)));
                    v11 = v4;
                } else {
                    v11 = ((struct s_1457ba460_33 *)(((char *)(v5)) + v9 * 24));
                    sub_14503e5c0(((struct class_146568df0 *)(v10)));
                    v4->f0x0_64 = 0xfffffffffffffffe;
                    *(uint128_u *)v4 = *(uint128_u *)v11;
                    v12 = (struct s_14503e5b0_0 *)v11->f0x10_64;
                    if (v12 == NULL) {
                        v13 = 0;
                    } else {
                        sub_14503e5b0(v12);
                        v13 = v11->f0x10_64;
                    }
                    v4->f0x10_64 = v13;
                    v14 = (struct s_1457ba460_34 *)v11->f0x10_64;
                    if (v14 != NULL) {
                        sub_14503e5c0(((struct class_146568df0 *)(v14)));
                    }
                }
                v11->f0x0_64 = 0xfffffffffffffffe;
                v15 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
                v15->f0x0_64 = v15->f0x0_64 - 1;
                break;
            }
        }
        if (v9 == -1) break;
        v4 = ((struct s_1457ba460_33 *)(((char *)(v5)) + v9 * 24));
        v7 = *(uint64_u *)(((char *)((void *)v4)) + 8);
        v8 = v6;
        v6 = v9;
    }
    return;
}
