#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420ff5c0.h"
#include "unsorted/140151c40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1407d4d30.h"
#include "unsorted/141d920f0.h"
#include "unsorted/14503d800.h"

int32_t class_146638630::vf15(struct s_1407d5de0_0 *a2, uint32_t a3, uint64_t a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2, v3, v5, v11;
    void *v4, *v6, *v9, *v10, *v12, *v14;
    struct s_14503e5c0_0 *v7;
    struct s_14503e5c0_0 *v8;
    struct s_14503e5c0_0 *v13;
    uint8_t local_68[64];

    v1 = a5;
    v2 = *(uint64_u *)(a2->f0x38_64 + 48);
    *(ptr_u *)local_68 = this;
    *(uint64_u *)&local_68[8] = v2;
    *(v256_u *)&local_68[16] = v256(0, 0, 0, 0);
    *(v256_u *)&local_68[32] = v256(0, 0, 0, 0);
    v3 = sub_1407d63e0(((struct s_1407d63e0_0 *)(local_68)), a2, a3, a4, v1);
    v4 = *(ptr_u *)&local_68[40];
    v5 = *(uint64_u *)&local_68[48];
    if (v5 != 0) {
        v6 = ((char *)(v4)) + v5 * 40 - 8;
        for (;;) {
            v7 = ((struct class_146568df0 *)(*(ptr_u *)v6));
            if (v7 != NULL) {
                sub_14503e5c0(v7);
                v3 = (uint32_t)v3;
            }
            v8 = ((struct class_146568df0 *)(*(ptr_u *)(((char *)(v6)) - 8)));
            if (v8 != NULL) {
                sub_14503e5c0(v8);
                v3 = (uint32_t)v3;
            }
            if (v5 == 1) break;
            v6 = ((char *)(v6)) - 40;
            v5 = v5 - 1;
        }
    }
    if (v4 != NULL) {
        v9 = *(ptr_u *)&g_14abcc310;
        VCALL(v9, 12)(v9, v4);
        v3 = (uint32_t)v3;
    }
    v10 = *(ptr_u *)&local_68[16];
    v11 = *(uint64_u *)&local_68[24];
    v12 = ((char *)(v10)) + (v11 << 4) - 8;
    while (v11 != 0) {
        v13 = ((struct class_146568df0 *)(*(ptr_u *)v12));
        if (v13 != NULL) {
            sub_14503e5c0(v13);
            v3 = (uint32_t)v3;
        }
        v12 = ((char *)(v12)) - 16;
        v11 = v11 - 1;
    }
    if (v10 != NULL) {
        v14 = *(ptr_u *)&g_14abcc310;
        VCALL(v14, 12)(v14, v10);
        v3 = (uint32_t)v3;
    }
    return v3;
}
