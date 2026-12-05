#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1435e5f70.h"
#include "unsorted/1408e02c0.h"
#include "unsorted/141849070.h"
#include "unsorted/144d9a260.h"

void sub_1435e5f70(uint64_t a1, void *a2)
{
    uint16_t v1, v5, v11;
    int64_t v2, v3;
    uint64_t v4, v6, v7, v9, v10;
    void *v8, *v12;
    uint32_t v13;

    v1 = *(uint16_u *)&g_14ab5cea0;
    if (v1 != *(uint16_u *)&g_14ab5cea2) {
        if (v1 <= (int32_t)a1) {
            v2 = (uint32_t)a1;
        } else {
            v2 = (int32_t)a1;
            v3 = v1;
            do {
                v4 = *(uint64_u *)&g_14ab5ce98 + (v3 << 3);
                *(uint64_u *)v4 = *(uint64_u *)(v4 - 8);
                v3 = v3 - 1;
            } while (v3 > v2);
        }
        *(uint16_u *)&g_14ab5cea0 = v1 + 1;
        *(uint64_u *)(*(uint64_u *)&g_14ab5ce98 + (v2 << 3)) = *(uint64_u *)a2;
    } else {
        v5 = v1 + 16;
        *(uint16_u *)&g_14ab5cea2 = v5;
        if (v1 == 0xfff0) {
            v6 = 0;
        } else {
            v6 = sub_144d9c140(8, (uint32_t)v5 << 3);
            a1 = (uint32_t)a1;
        }
        v7 = (int32_t)a1;
        if ((uint32_t)a1 != 0) {
            v8 = *(ptr_u *)&g_14ab5ce98;
            v9 = 0;
            do {
                *(uint64_u *)(v6 + v9) = *(uint64_u *)(v8 + v9);
                v9 = v9 + 8;
            } while (v7 << 3 != v9);
        }
        v10 = v7 << 3;
        *(uint64_u *)(v6 + v10) = *(uint64_u *)a2;
        v11 = *(uint16_u *)&g_14ab5cea0;
        v12 = *(ptr_u *)&g_14ab5ce98;
        if (v7 != v11) {
            do {
                *(uint64_u *)(v6 + v10 + 8) = *(uint64_u *)(v12 + v10);
                v10 = v10 + 8;
            } while ((uint32_t)v11 << 3 != v10);
            v12 = *(ptr_u *)&g_14ab5ce98;
        }
        if (v12 == NULL) {
            v13 = v11;
        } else {
            sub_144d9c130(v12);
            v13 = *(uint16_u *)&g_14ab5cea0;
        }
        *(uint64_u *)&g_14ab5ce98 = v6;
        *(uint16_u *)&g_14ab5cea0 = v13 + 1;
    }
    return;
}
