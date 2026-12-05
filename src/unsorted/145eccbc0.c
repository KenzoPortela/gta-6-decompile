#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145eccbc0.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/141375c80.h"
#include "unsorted/141984f30.h"
#include "unsorted/142e497c0.h"

void sub_145eccbc0(struct s_145eccbc0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;
    uint64_t v3, v5;
    struct s_14137eab0_0 *v4;

    v1 = a1->f0x4_32;
    if (v1 < a2) {
        if (a1->f0x0_32 >= a2) {
            v2 = v1;
        } else {
            sub_142e4c680(a1, a2);
            v2 = a1->f0x4_32;
        }
        if (v2 != a2) {
            v3 = (uint64_t)v2 * 3376;
            v4 = (void *)a1 + 16 + v3;
            v5 = (uint64_t)a2 * 3376 - v3;
            do {
                sub_14137eab0(v4);
                v4 = (void *)v4 + 3376;
                v5 = v5 - 3376;
            } while (v5 != 0);
        }
        a1->f0x4_32 = a2;
        a1->f0xc_32 = 0;
    } else if (v1 > a2) {
        sub_145eccc50(a1, v1 - a2); return;
    }
    return;
}

void sub_145eccc50(struct s_145eccc50_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v5, v6;
    void *v3;
    uint64_t v7, v8, v10, v11, v13;
    struct s_141984f30_0 *v9;
    struct s_141984f30_0 *v12;

    v1 = a1->f0x0_32;
    v2 = a1->f0xc_32;
    v3 = (void *)a1 + 16;
    v4 = v1 - a2 + v2;
    v5 = v4 - (v4 >= v1 ? v1 : 0);
    if (v5 >= v2) {
        if (v2 == 0) {
            v6 = v1;
        } else {
            v7 = 16;
            for (;;) {
                sub_141984f30((void *)a1 + v7);
                if ((uint64_t)v2 * 0xfffffffffffff2d0 + v7 != -3360) {
                    v7 = v7 + 3376;
                } else {
                    break;
                }
            }
            v6 = a1->f0x0_32;
        }
        if (v5 != v6) {
            v8 = (uint64_t)v5 * 3376;
            v9 = v3 + v8;
            v10 = (uint64_t)v6 * 3376 - v8;
            for (;;) {
                sub_141984f30(v9);
                if (v10 == 3376) break;
                v9 = (void *)v9 + 3376;
                v10 = v10 - 3376;
            }
        }
    } else {
        v11 = (uint64_t)v5 * 3376;
        v12 = v3 + v11;
        v13 = (uint64_t)v2 * 3376 - v11;
        do {
            sub_141984f30(v12);
            v12 = (void *)v12 + 3376;
            v13 = v13 - 3376;
        } while (v13 != 0);
    }
    a1->f0xc_32 = v5;
    a1->f0x4_32 = a1->f0x4_32 - a2;
    return;
}
