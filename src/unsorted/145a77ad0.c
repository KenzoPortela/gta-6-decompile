#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a77ad0.h"
#include "unsorted/140a585f0.h"
#include "unsorted/1413cfe90.h"
#include "unsorted/1427fac00.h"
#include "unsorted/144d9a260.h"

void sub_145a77ad0(void *a1)
{
    struct s_145a77ad0_32 *v1;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return;
    }
    v1->f0x164_8 = v1->f0x164_8 & 0x7f;
    sub_145a77af0(a1); return;
}

void sub_145a77af0(void *a1)
{
    uint32_t v1;
    uint64_t v2, v4;
    void *v3;

    v1 = *(uint32_u *)&g_1478b2274;
    if (v1 != *(uint32_u *)&g_1478b2270) {
        v2 = v1;
    } else {
        sub_145a77b50((v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = *(uint32_u *)&g_1478b2274;
    }
    v3 = *(ptr_u *)&g_1478b2278;
    *(uint32_u *)&g_1478b2274 = v2 + 1;
    if (v3 != NULL) {
        v4 = *(uint64_u *)a1;
        *(uint64_u *)a1 = 0;
        *(uint64_u *)(v3 + ((uint64_t)(uint32_t)v2 << 3)) = v4;
    }
    return;
}

void sub_145a77b50(uint32_t a1)
{
    uint64_t v1, v4, v5, v8, v9;
    uint32_t v2;
    void *v3, *v6, *v7, *v10;

    v1 = sub_144d9c140(8, (uint64_t)a1 << 3);
    v2 = *(uint32_u *)&g_1478b2274;
    v3 = *(ptr_u *)&g_1478b2278;
    if (v2 != 0) {
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = (void *)(v1 + v5);
            if (v6 != NULL) {
                v7 = v3 + v5;
                v8 = *(uint64_u *)v7;
                *(uint64_u *)v7 = 0;
                *(uint64_u *)v6 = v8;
            }
            v5 = v5 + 8;
        } while (v4 != v5);
        v9 = 0;
        do {
            v10 = *(ptr_u *)(v3 + v9);
            if (v10 != NULL) {
                VCALL(v10, 0)(v10, 1);
            }
            v9 = v9 + 8;
        } while (v4 != v9);
        v3 = *(ptr_u *)&g_1478b2278;
    }
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    *(uint64_u *)&g_1478b2278 = v1;
    *(uint32_u *)&g_1478b2270 = a1;
    return;
}
