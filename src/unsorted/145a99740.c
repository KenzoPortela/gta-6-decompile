#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a99740.h"
#include "unsorted/140001000.h"
#include "unsorted/1405e2810.h"
#include "unsorted/14086c990.h"
#include "unsorted/140886720.h"
#include "unsorted/1423692f0.h"
#include "unsorted/14236c4b0.h"
#include "unsorted/142f44f20.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144ef6160.h"
#include "unsorted/144f39a00.h"
#include "unsorted/144f68b80.h"
#include "unsorted/14554e410.h"

void sub_145a99740(void *a1, struct s_14236c4b0_1 *a2)
{
    uint64_t v1, v2, v13;
    float v3;
    void *v4, *v7, *v8, *v10, *v12, *v14;
    uint32_t v5, v11, v15;
    uint8_t v6, v9;

    if (*(uint32_u *)&g_14a94b734 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = v1 * 48;
        v3 = *(float_u *)(g_14a94b764 + v2);
        if (v3 > 0.0f) {
            v4 = a1 + (v1 << 3);
            v5 = *(uint32_u *)(v4 + 0x5f14);
            if (v5 != 0) {
                if ((uint32_t)sub_144dc06c0(v5) > (uint32_t)f32_to_i64_trunc(v3 * 1000.0f)) {
                    *(uint8_t *)(v4 + 0x5f10) = 0;
                }
            }
        }
        v6 = (uint8_t)sub_145a99880(a2, (void *)&g_14a94b738 + v2);
        if (v6 == 0) goto continue_b5;
        v7 = a1 + (v1 << 3);
        v8 = v7 + 0x5f10;
        v9 = v6 + *(uint8_t *)v8;
        *(uint8_t *)v8 = v9;
        *(uint32_u *)(v7 + 0x5f14) = *(uint32_u *)&g_14abbef40;
        v10 = v7 + 0x5f11;
        if (v9 <= *(uint8_t *)v10) goto continue_b5;
        *(uint8_t *)v10 = v9;
        v11 = *(uint32_u *)(g_14a94b754 + v2);
        if (v11 == 0) goto continue_b5;
        v12 = *(ptr_u *)(g_14a94b758 + v2);
        v13 = 0;
        do {
            v14 = v12 + v13;
            v15 = *(uint32_u *)(v14 + 4);
            if (v15 != 0 && *(uint8_t *)v14 == *(uint8_t *)v8) {
                sub_14236c4b0(v15, a2);
            }
            v13 = v13 + 8;
        } while ((uint64_t)v11 << 3 != v13);
    continue_b5:
        v1 = v1 + 1;
    } while (v1 < *(uint32_u *)&g_14a94b734);
    return;
}

int8_t sub_145a99880(struct s_145a99880_0 *a1, struct s_145a99880_1 *a2)
{
    void *v1;
    uint32_t v2, v4, v6, v8;
    bool v3;
    struct s_145a99880_36 *v5;
    struct s_145a99880_32 *v7;
    struct s_145a99880_33 *v9;
    struct s_145a99880_35 *v10;

    v1 = (void *)a2->f0x10_64;
    v2 = (uint32_t)sub_14554e410(a2->f0x8_32, v1, a1->f0xc0_32);
    v3 = v2 != -1;
    if (!v3) {
        return 0;
    }
    v4 = a2->f0x0_32;
    if (v4 == 1) {
        v5 = (struct s_145a99880_36 *)sub_144f3a220(a1->f0x100_32);
        if (v5 == NULL) {
        L_145a99995:
            return 0;
        }
        v6 = v5->f0x9c_32;
        if ((uint8_t)sub_144e238f0(v6) == 0) {
            return 0;
        }
        v7 = (struct s_145a99880_32 *)sub_144f68b80(v6);
        if (v7 == NULL) {
            return 0;
        }
        v8 = a1->f0xd4_32;
        if (v8 == 0 || v7->f0x5f08_32 == v8) {
            return 0;
        }
    } else {
        if (v4 != 0) {
            v7 = (struct s_145a99880_32 *)(uint64_t)v4;
            return *(uint8_t *)((v3 ? (uint64_t)(v2 >> 4) * 144 + (uint64_t)v1 + ((uint64_t)(v2 & 0xf) << 3) + 16 : 0) + 4);
        }
        v9 = (struct s_145a99880_33 *)sub_1405e46f0(a1->f0x118_32);
        if (v9 == NULL) {
            return 0;
        }
        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v9->f0x20_64 + 612)) == 0) {
            return 0;
        }
        if ((uint8_t)sub_144ef6160(v9) != 0) {
            return 0;
        }
        v10 = (struct s_145a99880_35 *)sub_144f3a220(a1->f0x100_32);
        if (v10 == NULL) {
            return 0;
        }
        if ((uint8_t)sub_144e238f0(v10->f0x9c_32) == 0) goto L_145a99995;
        v7 = (struct s_145a99880_32 *)sub_14236be30(v9->f0x9c_32, v10);
        if ((uint8_t)(uint64_t)v7 == 0) goto L_145a99995;
    }
    return *(uint8_t *)((v3 ? (uint64_t)(v2 >> 4) * 144 + (uint64_t)v1 + ((uint64_t)(v2 & 0xf) << 3) + 16 : 0) + 4);
}
