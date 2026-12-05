#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143867d30.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14014ede0.h"
#include "unsorted/143867e50.h"
#include "unsorted/143867ed0.h"
#include "unsorted/143867f90.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e4f2e0.h"
#include "unsorted/144e72cf0.h"

void sub_143867d30(struct s_143867d30_0 *a1)
{
    uint32_t v1, v3, v4, v9;
    struct s_143867d30_32 *v2;
    void *v5;
    uint64_t v6;
    struct s_143867d30_33 *v7;
    struct s_143867d30_34 *v8;
    struct s_143867d30_35 *v10;

    v1 = a1->f0x9c_32;
    v2 = (struct s_143867d30_32 *)sub_144e4f2e0(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v4 = v2->f0x114_32;
        if (v4 == 0) {
            v3 = v1;
        } else {
            v5 = (void *)v2->f0x118_64;
            v6 = 0;
            do {
                v7 = *(ptr_u *)(v5 + v6);
                if (v7 == NULL) goto continue_b11;
                v8 = (struct s_143867d30_34 *)v7->f0x48_64;
                if (v8 == NULL) goto continue_b11;
                v9 = v7->f0x70_32;
                if (v9 == 2) {
                    sub_143867e50(v8);
                } else if (v9 == 1) {
                    sub_143867ed0(v8->f0x9c_32);
                } else if (v9 == 0) {
                    sub_143867e20(v8->f0x9c_32);
                }
            continue_b11:
                v6 = v6 + 8;
            } while ((uint64_t)v4 << 3 != v6);
            v3 = a1->f0x9c_32;
        }
    }
    v10 = (struct s_143867d30_35 *)sub_144dc3fe0(v3);
    if (v10 == NULL || v10->f0x40_64 == 0) {
        return;
    }
    if (v10->f0x78_8 == 1) {
        sub_143867e20(v3);
    }
    if (v10->f0xa0_8 == 1) {
        sub_143867e50(a1);
    }
    if (v10->f0x190_8 == 1) {
        sub_143867ed0(a1->f0x9c_32); return;
    }
    return;
}

void sub_143867e20(uint32_t a1)
{
    struct s_143867e20_32 *v1;

    v1 = (struct s_143867e20_32 *)sub_144e72cf0(a1);
    if (v1 == NULL) {
        return;
    }
    sub_143867f90(v1->f0x9c_32); return;
}
