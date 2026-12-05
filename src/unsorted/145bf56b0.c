#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145bf56b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14011c6a0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/1402a3650.h"
#include "unsorted/14048a1e0.h"
#include "unsorted/144ef6280.h"
#include "unsorted/1452a2430.h"
#include "unsorted/1452a3c20.h"
#include "unsorted/14534bdb0.h"
#include "unsorted/1455060a0.h"

void sub_145bf56b0(struct s_145bf56b0_0 *a1, uint64_t a2)
{
    struct s_145bf56f0_0 *v1;

    if (a1 != NULL && a2 != 0) {
        v1 = (struct s_145bf56f0_0 *)sub_144ef6280(a1->f0x9c_32);
        if (v1 != NULL) {
            sub_145bf56f0(v1, a2); return;
        }
    }
    return;
}

void sub_145bf56f0(struct s_145bf56f0_0 *a1, uint64_t a2)
{
    int32_t v1, v7;
    void *v2, *v4, *v8;
    uint64_t v3, v12, v13;
    struct s_14048ab40_0 *v5;
    struct s_145bf56f0_32 *v6;
    struct s_14048ab40_0 *v9;
    struct s_145bf56f0_33 *v10;
    uint32_t v11;

    v1 = a1->f0x194_32;
    if (v1 <= 0) {
        return;
    }
    v2 = (void *)a1 + 408;
    v3 = 0;
    for (;;) {
        v4 = v2 + (v3 << 3);
        v5 = *(ptr_u *)v4;
        if (v5 != NULL) {
            if (sub_14534beb0(v5) == a2) {
                sub_14048aae0(v5);
                v6 = *(ptr_u *)&g_14a02df88;
                sub_1455060a0(v6, v5);
                if (v6->f0x18_64 != 0) {
                    sub_140189080(v6, v5);
                }
                v7 = v1 - 1;
                *(uint64_u *)v4 = 0;
                if (v7 <= (int32_t)v3) break;
                v8 = v2 + ((uint64_t)(uint32_t)v7 << 3);
                sub_1452a3c20(v4, *(uint64_u *)v8);
                v9 = *(ptr_u *)v8;
                if (v9 != NULL) {
                    sub_14048aae0(v9);
                    v10 = *(ptr_u *)&g_14a02df88;
                    sub_1455060a0(v10, v9);
                    if (v10->f0x18_64 != 0) {
                        sub_140189080(v10, v9);
                    }
                }
                *(uint64_u *)v8 = 0;
                v11 = a1->f0x194_32;
                if (v11 == (uint32_t)v1) {
                    v12 = (uint32_t)v7;
                    v13 = (uint32_t)v7;
                } else {
                    sub_1452a3c20(v8, *(uint64_u *)((void *)a1 + ((uint64_t)(v11 - 1) << 3) + 408));
                    v12 = a1->f0x194_32 - 1;
                    v13 = v12;
                }
                a1->f0x194_32 = v12;
                sub_1452a2430(v2 + (v13 << 3)); return;
            }
        }
        v3 = v3 + 1;
        if ((uint32_t)v1 == v3) break;
    }
    return;
}
