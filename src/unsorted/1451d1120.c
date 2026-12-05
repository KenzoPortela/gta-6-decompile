#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451d1120.h"
#include "unsorted/1403d91c0.h"
#include "unsorted/1408236e0.h"
#include "unsorted/140be6a90.h"
#include "unsorted/140c2e430.h"
#include "unsorted/1455be580.h"
#include "unsorted/145647140.h"

void sub_1451d1120(void)
{
    uint64_t rbp;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint16_t v1;
    uint64_t v2, v4, v5, v8, v9, v10, v11;
    void *v3;
    struct s_1451d1120_32 *v6;
    uint32_t v7;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r14;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = rbx;
    v1 = *(uint16_u *)&g_14875b678;
    __chkstk();
    v2 = (uint64_t)&local_28 - ((uint32_t)v1 << 4);
    if (v1 == 0) {
        qsort(v2, 0, 16, sub_1455be580);
    } else {
        v3 = *(ptr_u *)&g_14875b670;
        v4 = 0;
        v5 = v2 + 8;
        do {
            v6 = *(ptr_u *)(v3 + (v4 << 3));
            v4 = v4 + 1;
            v7 = v6->f0x190_32;
            *(ptr_u *)(v5 - 8) = v6;
            *(uint32_u *)v5 = v7;
            v5 = v5 + 16;
        } while (v1 != v4);
        qsort(v2, (uint32_t)v4, 16, sub_1455be580);
        v8 = 0;
        v9 = v2;
        do {
            if (v8 >= *(uint32_u *)(*(uint64_u *)&g_14875b648 + 12) || *(uint32_u *)(v9 + 8) > 0x7a11f) {
                v10 = (v8 << 4) + v2;
                v11 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
            } else {
                v10 = v9;
                v11 = 0;
            }
            sub_1451d1210(*(uint64_u *)v10, v11);
            v8 = v8 + 1;
            v9 = v9 + 16;
        } while (v4 != v8);
    }
    return;
}

int8_t sub_1451d1210(struct s_1451d1210_0 *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = (a1->f0x1d8_8 & 0xfb) | (a2 << 2);
    a1->f0x1d8_8 = v1;
    return v1;
}
