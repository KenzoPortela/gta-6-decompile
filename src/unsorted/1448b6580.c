#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448b6580.h"
#include "unsorted/140004ce0.h"
#include "unsorted/14002cb00.h"
#include "unsorted/140047dc0.h"
#include "unsorted/141226960.h"
#include "unsorted/144794e50.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/145647140.h"

void sub_1448b6580(struct class_146678c90 *a1, struct s_1448b6580_1 *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v5, v7, v11, v14, v15, v17;
    uint64_t v2, v8, v9, v10, v12, v16;
    struct s_1448b6580_32 *v3;
    struct s_140047dc0_0 *v4;
    void *v6, *v13;
    uint8_t local_58[16];
    uint16_t local_44;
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
    v1 = a2->f0x8_32;
    __chkstk();
    v2 = (uint64_t)local_58 - ((((uint64_t)v1 << 1) + 15) & 0xfffffffffffffff0);
    v3 = (struct s_1448b6580_32 *)a1->f0x38_64;
    *(uint64_u *)&local_58[8] = v2;
    v4 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(v3->f0x98_64 + 128) + 64) + 24);
    if (a1->f0x120_32 >= v1) {
        v5 = v1;
    } else {
        v6 = (void *)sub_144d9c140(4, (uint64_t)v1 << 2);
        v7 = a1->f0x124_32;
        if (v7 != 0) {
            memcpy(v6, a1->f0x128_64, (uint64_t)v7 << 2);
        }
        v8 = a1->f0x128_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        a1->f0x128_64 = (uint64_t)v6;
        a1->f0x120_32 = v1;
        v5 = a2->f0x8_32;
        v2 = *(uint64_u *)&local_58[8];
    }
    if (v5 != 0) {
        v9 = 0;
        do {
            v10 = a2->f0x0_64 + (v9 << 2);
            if ((uint8_t)sub_140047dc0(v4, *(uint32_u *)v10, &local_44) == 0) goto continue_b17;
            *(uint16_u *)(v2 + (v9 << 1)) = local_44;
            v11 = a1->f0x124_32;
            if (v11 != a1->f0x120_32) {
                v12 = v11;
                v13 = (void *)a1->f0x128_64;
            } else {
                v14 = (v11 < 2 ? 1 : v11 >> 1) + v11;
                v13 = (void *)sub_144d9c140(4, (uint64_t)v14 << 2);
                v15 = a1->f0x124_32;
                if (v15 != 0) {
                    memcpy(v13, a1->f0x128_64, (uint64_t)v15 << 2);
                }
                v16 = a1->f0x128_64;
                if (v16 != 0) {
                    sub_144d9c130(v16);
                }
                a1->f0x128_64 = (uint64_t)v13;
                a1->f0x120_32 = v14;
                v12 = a1->f0x124_32;
                v2 = *(uint64_u *)&local_58[8];
            }
            a1->f0x124_32 = v12 + 1;
            *(uint32_u *)(v13 + ((uint64_t)(uint32_t)v12 << 2)) = *(uint32_u *)v10;
            v5 = a2->f0x8_32;
        continue_b17:
            v9 = v9 + 1;
        } while (v9 < v5);
    }
    v17 = a1->f0x124_32;
    sub_144794e50(v2, v2 + ((uint64_t)v17 << 1), v17);
    sub_1448b67a0((void *)a1 + 240, v2, v17);
    return;
}

void sub_1448b67a0(struct s_1448b67a0_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2, v5, v7, v8;
    void *v3;
    uint32_t v4, v6;

    v1 = a3;
    v2 = v1 << 1;
    if (a1->f0x8_32 < a3) {
        a1->f0xc_32 = 0;
        v3 = (void *)sub_144d9c140(2, v2);
        v4 = a1->f0xc_32;
        if (v4 != 0) {
            memcpy(v3, a1->f0x10_64, (uint64_t)v4 << 1);
        }
        v5 = a1->f0x10_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        a1->f0x10_64 = (uint64_t)v3;
        a1->f0x8_32 = a3;
    } else {
        v6 = a1->f0xc_32;
        if (v6 >= a3) {
            v3 = (void *)a1->f0x10_64;
        } else {
            if (v6 != 0) {
                memcpy(a1->f0x10_64, a2, (uint64_t)v6 << 1);
                v7 = a1->f0xc_32;
            } else {
                v7 = 0;
            }
            v8 = v7 << 1;
            v3 = (void *)(v8 + a1->f0x10_64);
            a2 = a2 + v8;
            v2 = (v1 - v7) << 1;
        }
    }
    memcpy(v3, a2, v2);
    a1->f0xc_32 = a3;
    sub_144e2aa90(a1);
    a1->f0x18_32 = 0;
    return;
}
