#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ead270.h"
#include "unsorted/140003730.h"
#include "unsorted/140397460.h"
#include "unsorted/1403a8f50.h"

void sub_144ead270(void *a1)
{
    sub_144ead280(a1 + 912); return;
}

void sub_144ead280(struct s_144ead280_0 *a1)
{
    uint64_t v1, v3, v5, v11;
    uint32_t v2, v4, v6, v10, v12;
    int32_t v7, v8, v9;
    void *v13;

    v1 = *(int32_u *)&g_146dcc3a0;
    v2 = *(uint32_u *)&g_146dcc388;
    v3 = (int64_t)*(int32_u *)&g_146dcc3a4 << 2;
    v4 = *(uint32_u *)(g_146dcc3a8 + v3);
    v5 = v3 + (uint64_t)g_146dcc3b0;
    v6 = *(uint32_u *)v5;
    *(uint32_u *)v5 = v6 + a1->f0x18_32;
    v7 = v2 - (v6 + v4);
    v8 = a1->f0x18_32;
    v9 = ~(v7 >> 31) & v7;
    if (v8 < 0) {
        v10 = 0;
    } else {
        v10 = v8 < v9 ? v8 : v9;
    }
    v11 = v3 + (uint64_t)g_146dcc3b8;
    v12 = *(uint32_u *)v11;
    *(uint32_u *)v11 = v12 + (*(uint32_u *)((void *)a1 + (v1 << 2) + 8) + v10);
    a1->f0x18_32 = v10;
    v13 = (void *)a1 + v3;
    *(uint32_u *)v13 = v12;
    *(uint32_u *)(v13 + 8) = 0;
    *(uint32_u *)(v13 + 16) = 0;
    return;
}
