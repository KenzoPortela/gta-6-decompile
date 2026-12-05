#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1441acb80.h"
#include "unsorted/140001000.h"

void sub_1441acb80(uint32_t a1, void *a2, void *a3, uint32_t a4, uint64_t a5, uint32_t a6)
{
    struct s_1441acb80_32 *v1;
    uint32_t v2, v6, v8, v11, v12;
    uint64_t v3, v4, v7, v10;
    void *v5;
    struct s_1441acb80_33 *v9;

    v1 = (struct s_1441acb80_32 *)a5;
    v2 = a6;
    if (a1 != 0) {
        v3 = a1;
        v4 = 0;
        do {
            v5 = a2 + v4;
            if (*(uint32_u *)(v5 + 8) == v2 || *(uint32_u *)(v5 + 12) == v2) {
                v6 = v2;
                *(uint32_u *)a3 = v6;
                return;
            }
            v4 = v4 + 48;
        } while ((v3 << 4) + (v3 << 5) != v4);
    }
    if (v2 == 0) {
        v6 = 0;
        *(uint32_u *)a3 = v6;
        return;
    }
    if (a4 == 0) {
        v6 = 0;
        *(uint32_u *)a3 = v6;
        return;
    }
    v7 = (uint64_t)a4 << 6;
    while (v1->f0x0_32 != v2) {
        if (v7 == 64) {
            v6 = 0;
            *(uint32_u *)a3 = v6;
            return;
        }
        v1 = (void *)v1 + 64;
        v7 = v7 - 64;
    }
    v8 = v1->f0xc_32;
    if (v8 == 0) {
        v6 = v8;
        *(uint32_u *)a3 = v6;
        return;
    }
    if (v8 == 1) {
        v6 = *(uint32_u *)(v1->f0x10_64 + 4);
        *(uint32_u *)a3 = v6;
        return;
    }
    v9 = (struct s_1441acb80_33 *)v1->f0x10_64;
    v10 = 0;
    v11 = 0;
    do {
        v12 = *(uint32_u *)((void *)v9 + v10 + 4);
        if (v12 != v2) {
            if (v11 != 0) {
                v6 = 0;
                *(uint32_u *)a3 = v6;
                return;
            }
            v6 = v12;
        } else {
            v6 = v11;
        }
        v10 = v10 + 64;
        v11 = v6;
    } while ((uint64_t)v8 << 6 != v10);
    *(uint32_u *)a3 = v6;
    return;
}
