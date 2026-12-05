#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142bdb9a0.h"
#include "unsorted/1400f1480.h"
#include "unsorted/144eb7710.h"
#include "unsorted/1455b5f60.h"

uint64_t sub_142bdb9a0(void *a1, void *a2)
{
    uint64_t r13;
    uint64_t r12;
    uint64_t rax;
    void *v1, *v8;
    struct s_142bdb9a0_33 *v2, *v5;
    uint64_t v3, v6, v10;
    uint8_t v4, v7, v11, v12;
    struct s_142bdb9a0_32 *v9, *v13;
    uint64_t local_48;

    if (a2 == NULL) {
        v1 = a1 + 8280;
        v2 = (struct s_142bdb9a0_33 *)sub_1455b5f60(v1);
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
        v3 = *(uint64_u *)QueryPerformanceCounter;
        for (;;) {
            v4 = v2->f0xf4_8;
            if (v4 == 1) {
                ((fn_t)v3)(&local_48);
                r12 = local_48;
            }
            if ((v2->f0x10d_8 & 2) != 0) {
                sub_1400f1480(v2);
            }
            sub_144eb7710((void *)v2 + 232);
            v2->f0x1c7_8 = 0;
            v5 = (struct s_142bdb9a0_33 *)sub_1455b5f60(v1);
            if (v4 == 0) {
                v6 = (uint64_t)v5;
            } else {
                ((fn_t)v3)(&local_48);
                v6 = local_48 - r12;
                v2->f0xe8_64 = v2->f0xe8_64 + v6;
            }
            if (v5 != NULL) {
                v2 = v5;
            } else {
                v2 = (struct s_142bdb9a0_33 *)v6;
                break;
            }
        }
    } else {
        v7 = *(uint8_t *)a2;
        if ((v7 & 1) != 0) {
            return (rax & 0xffffffffffffff00) | v7;
        }
        v8 = a1 + 8280;
        v9 = (struct s_142bdb9a0_32 *)sub_1455b5f60(v8);
        v10 = *(uint64_u *)QueryPerformanceCounter;
        v2 = (struct s_142bdb9a0_33 *)v9;
        do {
            if (v9 == NULL) {
                return (uint64_t)v2;
            }
            v11 = v9->f0xf4_8;
            if (v11 == 1) {
                v2 = (struct s_142bdb9a0_33 *)((fn_t)v10)(&local_48);
                r13 = local_48;
            }
            if ((v9->f0x10d_8 & 2) != 0) {
                v2 = (struct s_142bdb9a0_33 *)sub_1400f1480(v9);
            }
            sub_144eb7710((void *)v9 + 232);
            v9->f0x1c7_8 = 0;
            v12 = *(uint8_t *)a2 & 1;
            if (v12 != 0) {
                v13 = v9;
            } else {
                v13 = (struct s_142bdb9a0_32 *)sub_1455b5f60(v8);
                v2 = (struct s_142bdb9a0_33 *)v13;
            }
            if (v11 != 0) {
                ((fn_t)v10)(&local_48);
                v2 = (struct s_142bdb9a0_33 *)(local_48 - r13);
                v9->f0xe8_64 = v9->f0xe8_64 + (uint64_t)v2;
            }
            v9 = v13;
        } while (v12 == 0);
    }
    return (uint64_t)v2;
}
