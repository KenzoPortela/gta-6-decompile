#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141513ad0.h"
#include "unsorted/14032b580.h"
#include "unsorted/140552280.h"
#include "unsorted/14536bbd0.h"
#include "unsorted/145647140.h"

void class_1465e2860::vf15(struct s_141513ad0_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2;
    int16_t v3;
    uint32_t v4, v5;

    v1 = a5;
    v2 = a6;
    v3 = (uint16_t)sub_14536c1f0(((void *)(*(uint64_u *)(a2->f0x3b30_64 + 16))));
    if (v3 != 1) {
        v4 = 0;
        do {
            sub_141513b50(this, v4, (uint8_t)a3, a4, v1, v2);
            v5 = v4 + 1;
            v4 = v5;
        } while ((uint32_t)((int32_t)v3 - 1) != v4);
    }
    return;
}

float sub_141513b50(struct class_1465e2860 *a1, int32_t a2, uint8_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t rax;
    uint64_t v1, v2, v3, v5, v8, v9, v11, v12;
    float v4, v13;
    void *v6, *v7, *v10, *v14;
    uint32_t v15;
    uint8_t local_38[8];
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = rsi;
    local_28 = rdi;
    local_30 = rbx;
    *(uint64_u *)local_38 = rax;
    v1 = a4;
    __chkstk();
    v2 = (uint64_t)local_38 - (((v1 << 2) + 15) & 0xfffffffffffffff0);
    __chkstk();
    v3 = v2 - __clobbered_r10;
    if (a4 == 0) {
        *(uint8_t *)(v3 - 16) = a3;
        sub_140553e00(((void *)(v2)), ((void *)(v3)), &local_38[4], 0, __unset(stack_28));
        v4 = 0.0f;
        v5 = a2;
    } else {
        v6 = (void *)a6;
        v7 = (void *)a5;
        v5 = a2;
        v8 = 0;
        do {
            v9 = v8 << 2;
            v10 = *(ptr_u *)(((char *)(v6)) + (v8 << 3));
            *(uint32_u *)(v3 + v9) = *(uint32_u *)(((char *)(v7)) + v9);
            v11 = v5 << 3;
            *(uint32_u *)(v2 + v9) = *(uint32_u *)(((char *)(v10)) + v11 + 60);
            v8 = v8 + 1;
        } while (v1 != v8);
        *(uint8_t *)(v3 - 16) = a3;
        sub_140553e00(((void *)(v2)), ((void *)(v3)), &local_38[4], a4, __unset(stack_28));
        v12 = 0;
        v13 = 0.0f;
        do {
            v4 = f32_fma(*(float_u *)(*(uint64_u *)(((char *)(v6)) + (v12 << 3)) + v11 + 56), *(float_u *)(v3 + (v12 << 2)), v13);
            v12 = v12 + 1;
            v13 = v4;
        } while (v1 != v12);
    }
    v14 = ((char *)((void *)a1)) + (v5 << 3);
    *(float_u *)(((char *)(v14)) + 56) = v4;
    v15 = *(uint32_u *)&local_38[4];
    *(uint32_u *)(((char *)(v14)) + 60) = v15;
    return as_f32(v15);
}
