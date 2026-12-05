#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141508900.h"
#include "unsorted/140001000.h"
#include "unsorted/140876f40.h"
#include "unsorted/141508a80.h"
#include "unsorted/141702310.h"
#include "unsorted/144e52850.h"

void sub_141508900(struct s_141508910_0 *a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5)
{
    sub_141508910(a1, a2, a3, a4, a5); return;
}

void sub_141508910(struct s_141508910_0 *a1, uint32_t a2, uint32_t a3, void *a4, uint32_t a5)
{
    uint32_t v1, v4, v7, v8, v9, v12;
    struct s_141508910_32 *v2;
    uint64_t v3, v6, v11;
    bool v5, v10;
    void *v13, *v14;

    v1 = a5;
    v2 = (struct s_141508910_32 *)a1->f0x0_64;
    v3 = a3;
    if (v2 != NULL) {
        if ((uint8_t)sub_144e52850(v2->f0x9c_32) != 0) {
            return;
        }
    }
    if (a3 > 7) {
        return;
    }
    v4 = -(int32_t)(v1 == 0) | (v1 + *(uint32_u *)&g_14abbef40);
    v5 = a4 != NULL;
    if (v5) {
        if ((uint8_t)sub_141508a20(a1, *(uint32_u *)a4, a2, v3, v4) != 0) {
            return;
        }
        a1->f0x450_8 = a1->f0x450_8 | 1;
        sub_141702310(a1, a4);
        a1->f0x450_8 = a1->f0x450_8 & 0xfe;
    }
    v6 = *(uint32_u *)&g_1476d4570;
    for (;;) {
        v7 = ((uint64_t)((uint32_t)(v6 + 1) >> 1) * 0x80000009) >> 59;
        v8 = v6 + ((v7 << 1) - (v7 << 29)) + 1;
        v9 = *(uint32_u *)&g_1476d4570;
        v10 = (uint32_t)v6 == v9;
        *(uint32_u *)&g_1476d4570 = v10 ? v8 : v9;
        v11 = v10 ? (uint64_t)(uint32_t)v6 : (uint64_t)v9;
        if ((uint32_t)v6 != (uint32_t)v11) {
            v6 = v11;
        } else {
            break;
        }
    }
    v12 = v3 + ((uint64_t)v8 << 3) + 8;
    v13 = (void *)a1 + (v3 << 4);
    v14 = v13 + 20;
    *(uint8_t *)v14 = *(uint8_t *)v14 & 0xfe;
    *(uint32_u *)(v13 + 8) = v12;
    *(uint32_u *)(v13 + 16) = a2;
    *(uint32_u *)(v13 + 12) = v4;
    if (v5) {
        *(uint32_u *)a4 = v12;
    }
    sub_141508a80(a1); return;
}

int32_t sub_141508a20(struct s_141508a80_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint64_t rsi;
    uint32_t v1, v3;
    void *v2, *v4;

    v1 = a5;
    if ((((a2 & 7) != a4) | (a2 == 0)) == 0) {
        v2 = (void *)a1 + ((uint64_t)a4 << 4);
        if (*(uint32_u *)(v2 + 8) == a2) {
            v3 = (rsi & 0xffffffffffffff00) | 1;
            *(uint32_u *)(v2 + 12) = v1;
            v4 = v2 + 16;
            if (*(uint32_u *)v4 == a3) {
                return v3;
            }
            *(uint32_u *)v4 = a3;
            sub_141508a80(a1);
            return v3;
        }
    }
    return 0;
}
