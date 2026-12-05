#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144fc9dd0.h"
#include "unsorted/140034db0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400668b0.h"
#include "unsorted/140075fa0.h"
#include "unsorted/14011b3c0.h"
#include "unsorted/14011b490.h"
#include "unsorted/144da2980.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/145647140.h"

void sub_144fc9dd0(struct s_144fc9dd0_0 *a1, uint64_t a2, struct s_144fc9e50_3 *a3, uint64_t a4, uint64_t a5)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a5;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = 0;
        v4 = 0;
        do {
            sub_144fc9e50(*(uint64_u *)v1 + v4, *(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + (v3 << 3)) + 32), a4, a3, a2);
            v3 = v3 + 1;
            v4 = v4 + 24;
        } while (v2 != v3);
    }
    return;
}

void sub_144fc9e50(uint64_t a1, struct s_144da2980_0 *a2, uint64_t a3, struct s_144fc9e50_3 *a4, uint64_t a5)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_144fc9e50_32 *v1;
    uint16_t v2, v12, v20, v29;
    void *v3, *v11, *v13, *v28;
    uint64_t v4, v5, v6, v15, v16, v17, v18, v21, v22, v23;
    uint32_t v7, v8, v10, v24, v25, v27;
    struct s_144fc9e50_33 *v9;
    struct s_144e2ac90_0 *v14;
    struct s_144e2ac90_0 *v19;
    struct s_144fc9e50_34 *v26;
    struct s_144e2ac90_0 *v30;
    uint64_t local_58;
    uint8_t local_50[16];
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
    local_58 = a3;
    *(uint64_u *)&local_50[8] = a1;
    v1 = (struct s_144fc9e50_32 *)sub_144da2980(a2);
    v2 = v1->f0x62_16;
    if (v2 == 0) {
        v3 = *(ptr_u *)&local_50[8];
        sub_144e2aaa0(v3, 0, 0);
        *(uint64_u *)local_50 = 0;
        sub_144e2aa90(local_50);
        sub_144e2aaa0(v3 + 8, 0, 0);
        *(uint64_u *)local_50 = 0;
        sub_144e2aa90(local_50);
        v4 = (uint64_t)&local_58;
    } else {
        v5 = ((uint32_t)v1->f0x60_16 << 3) + v1->f0x30_64;
        __chkstk();
        v4 = (uint64_t)&local_58 - ((uint32_t)(((uint64_t)v2 << 2) + 15) & 0xfffffff0);
        v6 = 0;
        do {
            v7 = (uint32_t)*(uint16_u *)(v5 + (v6 << 3)) - 10;
            if (v7 <= 35) {
                switch ((uint64_t)v7) {
                case 0:
                    v8 = 0xf791a95f;
                    goto continue_b3;
                case 1:
                    v8 = 0x98e1750c;
                    goto continue_b3;
                case 2:
                    v8 = 0x7aaa9f60;
                    goto continue_b3;
                case 3:
                    v8 = 0x2deefadd;
                    goto continue_b3;
                case 4: case 5:
                    v8 = 0x364d3bdb;
                    goto continue_b3;
                case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33:
                    break;
                case 34:
                    v8 = 0x165b91c5;
                    goto continue_b3;
                case 35:
                    v8 = 0x20c8269a;
                    goto continue_b3;
                default:
                    __unreachable();
                }
            }
            v8 = 0;
        continue_b3:
            *(uint32_u *)(v4 + (v6 << 2)) = v8;
            v6 = v6 + 1;
        } while (v2 != v6);
        v9 = (struct s_144fc9e50_33 *)local_58;
        v10 = v1->f0x64_32;
        v11 = (void *)(v5 + 4);
        v12 = (v9->f0x34_32 >> 2) - 8;
        v13 = *(ptr_u *)&local_50[8];
        v14 = (struct s_144e2ac90_0 *)a5;
        v15 = v4 - 8;
        *(uint32_u *)v15 = v10;
        v16 = v4 - 24;
        *(uint32_u *)v16 = v2;
        v17 = v4 - 32;
        *(ptr_u *)v17 = v11;
        v18 = v4 - 16;
        *(uint16_u *)v18 = v12;
        sub_14011b3c0(v14, v13, v9, v4, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40));
        v19 = (struct s_144e2ac90_0 *)a5;
        *(uint32_u *)v15 = a4->f0x14_32;
        *(ptr_u *)v18 = (void *)a4 + 24;
        *(uint32_u *)v16 = v10;
        *(uint32_u *)v17 = v2;
        sub_14011b490(v19, v13 + 8, v4, v11, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40));
    }
    v20 = v1->f0x76_16;
    if (v20 != 0) {
        v21 = v1->f0x38_64 + ((uint64_t)v1->f0x74_16 << 3);
        __chkstk();
        v22 = v4 - ((uint32_t)(((uint64_t)v20 << 2) + 15) & 0xfffffff0);
        v23 = 0;
        do {
            v24 = (uint32_t)*(uint16_u *)(__clobbered_r10 + (v23 << 3)) - 10;
            if (v24 <= 35) {
                switch ((uint64_t)v24) {
                case 0:
                    v25 = 0xf791a95f;
                    goto continue_b20;
                case 1:
                    v25 = 0x98e1750c;
                    goto continue_b20;
                case 2:
                    v25 = 0x7aaa9f60;
                    goto continue_b20;
                case 3:
                    v25 = 0x2deefadd;
                    goto continue_b20;
                case 4: case 5:
                    v25 = 0x364d3bdb;
                    goto continue_b20;
                case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33:
                    break;
                case 34:
                    v25 = 0x165b91c5;
                    goto continue_b20;
                case 35:
                    v25 = 0x20c8269a;
                    goto continue_b20;
                default:
                    __unreachable();
                }
            }
            v25 = 0;
        continue_b20:
            *(uint32_u *)(v22 + (v23 << 2)) = v25;
            v23 = v23 + 1;
        } while (__clobbered_r11 != v23);
        v26 = (struct s_144fc9e50_34 *)local_58;
        v27 = v1->f0x78_32;
        v28 = (void *)(*(uint64_u *)&local_50[8] + 16);
        v29 = (v26->f0x34_32 >> 2) - 4;
        *(uint32_u *)(v22 - 24) = v20;
        v30 = (struct s_144e2ac90_0 *)a5;
        *(uint32_u *)(v22 - 8) = v27;
        *(uint64_u *)(v22 - 32) = v21 + 4;
        *(uint16_u *)(v22 - 16) = v29;
        sub_14011b3c0(v30, v28, v26, v22, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40));
    } else {
        sub_144e2aaa0(*(uint64_u *)&local_50[8] + 16, 0, 0);
        *(uint64_u *)local_50 = 0;
        sub_144e2aa90(local_50);
    }
    return;
}
