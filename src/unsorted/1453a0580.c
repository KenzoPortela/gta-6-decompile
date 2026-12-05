#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453a0580.h"

uint64_t sub_1453a0580(void *a1, void *a2, uint32_t a3, uint16_t a4)
{
    uint64_t v1, v2, v10;
    void *v3, *v4, *v6, *v7, *v11, *v12;
    uint16_t v5, v8;
    uint32_t v9;

    v1 = a3 & 3;
    switch (v1) {
    case 0:
        v2 = *(int32_u *)(g_1467692f0 + (v1 << 2)) + (uint64_t)g_1467692f0;
        goto L_b4;
    case 1:
        break;
    case 2:
        *(uint16_u *)a1 = *(uint16_u *)a2 + a4;
        v3 = a2 + 2;
        v4 = a1 + 2;
        v5 = *(uint16_u *)v3 + a4;
        *(uint16_u *)v4 = v5;
        a2 = v3 + 2;
        a1 = v4 + 2;
        v2 = v5;
        goto L_b4;
    case 3:
        *(uint16_u *)a1 = *(uint16_u *)a2 + a4;
        v6 = a2 + 2;
        v7 = a1 + 2;
        *(uint16_u *)v7 = *(uint16_u *)v6 + a4;
        a2 = v6 + 2;
        a1 = v7 + 2;
        break;
    default:
        __unreachable();
    }
    v8 = *(uint16_u *)a2 + a4;
    *(uint16_u *)a1 = v8;
    a2 = a2 + 2;
    a1 = a1 + 2;
    v2 = v8;
L_b4:
    v9 = a3 & 0xfffffffc;
    if (v9 != 0) {
        v2 = (uint64_t)a2 + ((uint64_t)v9 << 1);
        v10 = 0;
        do {
            v11 = a2 + v10;
            v12 = a1 + v10;
            *(uint16_u *)v12 = *(uint16_u *)v11 + a4;
            *(uint16_u *)(v12 + 2) = *(uint16_u *)(v11 + 2) + a4;
            *(uint16_u *)(v12 + 4) = *(uint16_u *)(v11 + 4) + a4;
            *(uint16_u *)(v12 + 6) = *(uint16_u *)(v11 + 6) + a4;
            v10 = v10 + 8;
        } while ((uint64_t)v11 + 8 < v2);
    }
    return v2;
}
