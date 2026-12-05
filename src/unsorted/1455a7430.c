#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455a7430.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14000eac0.h"
#include "unsorted/14067aab0.h"
#include "unsorted/145647140.h"

void sub_1455a7430(void *a1, uint64_t a2, void *a3, struct s_1455a7430_3 *a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint8_t v1;
    struct s_1455a7430_32 *v2;
    uint32_t v3, v6, v10, v11, v12;
    uint64_t v4, v8;
    void *v5, *v7, *v9;
    uint8_t local_48[8];
    uint8_t local_40[12];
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
    v1 = *(uint8_t *)(a1 + *(uint8_t *)&g_14a95df30 + 192);
    if (v1 == 255) {
        return;
    }
    v2 = *(ptr_u *)(a1 + ((uint64_t)v1 << 3) + 16);
    if (v2 == NULL) {
        return;
    }
    if (*(uint64_u *)(v2->f0xe0_64 + 128) == 0) {
        return;
    }
    v3 = a4->f0xc_32;
    if (v3 == 0) {
        return;
    }
    __chkstk();
    v4 = (uint64_t)local_48 - ((((uint64_t)v3 << 2) + 15) & 0xfffffffffffffff0);
    v5 = (void *)a4->f0x0_64;
    v6 = a4->f0x8_32;
    if (v6 == 0) {
        v7 = v5;
    } else {
        v7 = v5;
        v8 = (uint64_t)v6 << 2;
        while (*(uint32_u *)v7 == 0) {
            if (v8 == 4) goto L_1455a74cf;
            v7 = v7 + 4;
            v8 = v8 - 4;
        }
    }
    v9 = v5 + ((uint64_t)v6 << 2);
    if (v7 != v9) {
        v10 = 0;
        v11 = *(uint32_u *)v7;
        for (;;) {
            *(uint32_u *)(v4 + ((uint64_t)v10 << 2)) = v11;
            v7 = v7 + 4;
            for (;;) {
                if (v7 == v9) goto L_1455a74cf;
                v12 = *(uint32_u *)v7;
                if (v12 == 0) {
                    v7 = v7 + 4;
                } else {
                    break;
                }
            }
            v10 = v10 + 1;
            v11 = v12;
        }
    }
L_1455a74cf:
    *(uint64_u *)local_40 = v4;
    *(uint32_u *)&local_40[8] = v3;
    *(ptr_u *)(v4 - 24) = local_40;
    *(ptr_u *)(v4 - 40) = a3;
    *(uint8_t *)(v4 - 16) = 1;
    *(uint64_u *)(v4 - 32) = 0;
    *(uint32_u *)(v4 - 48) = 0;
    sub_14067aab0(a1, v2, __clobbered_r10, __clobbered_r11, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48));
    return;
}
