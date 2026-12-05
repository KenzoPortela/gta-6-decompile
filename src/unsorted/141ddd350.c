#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ddd350.h"
#include "unsorted/140070a30.h"
#include "unsorted/143df9f60.h"
#include "unsorted/145647140.h"
#include "unsorted/145bdefc0.h"

void sub_141ddd350(struct s_141ddd350_0 *a1, void *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t rax;
    uint16_t v1, v6;
    uint64_t v2, v4, v8;
    uint32_t v3;
    struct s_141ddd350_0 *v5;
    struct s_145bdefc0_0 *v7;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_48 = rax;
    v1 = a1->f0x6c_32;
    if ((v1 >> 9) & 1) {
        *(uint64_u *)a2 = 0;
        return;
    }
    if (((uint8_t)v1 & 0x20) != 0 && a1->f0x68_32 == 0) {
        *(uint64_u *)a2 = 0;
        return;
    }
    v2 = a1->f0x70_16;
    if (((uint8_t)v1 & 1) != 0) {
        *(uint64_u *)a2 = (v2 << 3) + 1;
        return;
    }
    v3 = (((uint32_t)(v2 + 7) >> 3) + 63) >> 6;
    __chkstk();
    v4 = (uint64_t)&local_48 - ((uint32_t)(((uint64_t)v3 << 3) + 15) & 0xfffffff0);
    memset(v4, 0, v3 << 3);
    v5 = a1;
    do {
        if (v5->f0x1c_32 == 0x80000002) {
            *(uint8_t *)v4 = *(uint8_t *)v4 | 0x12;
        } else {
            v6 = v5->f0x76_16;
            if (v6 == 0) goto continue_b12;
            v7 = (struct s_145bdefc0_0 *)v5->f0x38_64;
            v8 = (uint64_t)((uint32_t)v6 << 3) * 3;
            do {
                sub_145bdefc0(v7, v5->f0x50_64, v4, 0);
                v7 = (void *)v7 + 24;
                v8 = v8 - 24;
            } while (v8 != 0);
        }
    continue_b12:
        v5 = (struct s_141ddd350_0 *)v5->f0x20_64;
    } while (v5 != NULL);
    if ((a1->f0x6e_8 & 0x40) == 0) {
        sub_140070a30(a2, v4, v2, 0);
        return;
    }
    *(uint64_u *)a2 = ((v2 | (*(uint64_u *)v4 << 12)) & 0x7ffffffffffffff8) | 5;
    return;
}
