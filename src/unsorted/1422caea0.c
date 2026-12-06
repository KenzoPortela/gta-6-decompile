#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422caea0.h"
#include "unsorted/14003b530.h"
#include "unsorted/140180fe0.h"
#include "unsorted/14018a7e0.h"
#include "unsorted/1402af090.h"
#include "unsorted/1404f4210.h"
#include "unsorted/140669c40.h"
#include "unsorted/1419e9770.h"
#include "unsorted/14528d8a0.h"

void sub_1422caea0(struct s_1422caea0_0 *a1, uint64_t a2, uint32_t a3)
{
    sub_1419e9a50(a1);
    a1->f0x0_64 = a2;
    a1->f0x10_32 = a3;
    sub_1422caed0(a1); return;
}

void sub_1422caed0(struct s_1422caed0_0 *a1)
{
    uint64_t v1;
    uint32_t v2, v4, v6, v7, v8, v9;
    void *v3, *v5;

    if (a1->f0x14_8 != 0) {
        return;
    }
    if ((a1->f0x15_8 & 1) == 0) {
        return;
    }
    v1 = a1->f0x0_64;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)(*(uint64_u *)&g_14ab42f18 + ((v1 % *(uint32_u *)&g_14ab42f20) << 2));
    if (v2 == -1) {
        return;
    }
    v3 = *(ptr_u *)&g_14ab42f08;
    v4 = v2;
    for (;;) {
        v5 = v3 + ((uint64_t)v4 << 4);
        if (*(uint64_u *)v5 == v1) break;
        v6 = *(uint32_u *)(v5 + 12);
        if (v6 == -1) {
            return;
        }
        v4 = v6;
    }
    v7 = *(uint32_u *)(v5 + 8);
    if (v7 != -1) {
        v8 = v7 & 0x3fffff;
        if (v8 != 0x3fffff) {
            v9 = ((*(uint32_u *)&g_14ab42e94 & 0x3f) << 22) | v8;
            if (*(uint64_u *)sub_14003b530(&g_14ab42e88, v9, &g_14ab42e88)   != 0) {
                sub_14528d8a0(*(uint32_u *)&g_14ab42e90, v9, 2);
                a1->f0x14_8 = 1;
            }
        }
    }
    return;
}
