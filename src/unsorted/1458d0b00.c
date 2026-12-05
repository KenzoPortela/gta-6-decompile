#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458d0b00.h"
#include "unsorted/1406b9e30.h"
#include "unsorted/14274be50.h"
#include "unsorted/145220e00.h"

int8_t sub_1458d0b00(struct s_1458d0b00_0 *a1, struct class_146302060 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6;
    bool v7;
    uint64_t v8, v9, v10, v12, v13, v14;
    void *v11, *v15;
    uint8_t v16;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a1->f0x0_32;
    v2 = v1 - 1;
    for (;;) {
        v3 = a1->f0x4_32;
        v4 = v3 + 1;
        v5 = *(uint32_u *)(a1->f0x10_64 + ((uint64_t)(v3 & v2) << 2));
        if (v5 != v4) goto continue_1458d0bb8;
        v6 = a1->f0x4_32;
        v7 = v3 == v6;
        a1->f0x4_32 = v7 ? v4 : v6;
        if (v3 != v6) goto continue_1458d0bb8;
        v8 = (uint32_t)(v7 ? (uint64_t)v3 : (uint64_t)v6) & v2;
        v9 = a1->f0x18_64 + v8 * 112;
        v10 = *(uint64_u *)(v9 + 88);
        if (v10 == 0) {
            v11 = NULL;
            v12 = 0;
            v13 = 0;
        } else {
            v13 = *(uint64_u *)(v9 + 104);
            v11 = (void *)((v9 + 23) & 0xfffffffffffffff0);
            if (v13 == 0) {
                v10 = *(uint64_u *)v11;
                v11 = NULL;
                v12 = 0;
                v13 = 0;
            } else {
                v12 = *(uint64_u *)(v9 + 96);
            }
        }
        v14 = a2->f0x68_64;
        if (v14 != 0) {
            local_48 = (uint64_t)a2 + 8;
            local_50 = (uint64_t)v11;
            ((fn_t)v14)(((uint64_t)a2 + 23) & 0xfffffffffffffff0, v11);
        }
        if (v11 == NULL) {
            if (v10 == 0) {
                *(uint128_u *)&a2->f0x58_64 = 0;
            } else {
                *(uint64_u *)(((uint64_t)a2 + 23) & 0xfffffffffffffff0) = v10;
                a2->f0x58_64 = (uint64_t)sub_1406b9e30;
                a2->f0x60_64 = (uint64_t)sub_145220e00;
            }
            a2->f0x68_64 = 0;
        } else {
            ((fn_t)v12)(((uint64_t)a2 + 23) & 0xfffffffffffffff0, v11);
            a2->f0x58_64 = v10;
            a2->f0x60_64 = v12;
            a2->f0x68_64 = v13;
        }
        v15 = (void *)a1->f0x10_64;
        *(uint32_u *)(v15 + (v8 << 2)) = v3 + v1;
        return 1;
    continue_1458d0bb8:
        if (v4 > v5) {
            v16 = 0;
            break;
        }
    }
    return v16;
}
