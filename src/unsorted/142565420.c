#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142565420.h"
#include "unsorted/140003340.h"
#include "unsorted/140074070.h"
#include "unsorted/140087aa0.h"

void sub_142565420(void *a1, int64_t a2, uint64_t a3, void *a4, uint64_t a5)
{
    void *v1, *v6, *v14;
    int64_t v2, v3, v4, v5, v13;
    int32_t v7, v9, v15, v17;
    struct s_142565420_32 *v8;
    struct s_142565420_33 *v10;
    uint64_t v11, v19;
    uint8_t v12, v20;
    struct s_142565420_34 *v16;
    struct s_142565420_35 *v18;

    v1 = (void *)a5;
    v2 = a3 - 1;
    v3 = v2 >> 1;
    if (v3 <= a2) {
        v4 = a2;
    } else {
        v5 = a2;
        do {
            v6 = a1 + (v5 << 3);
            v7 = *(uint32_u *)(v6 + 8);
            if (v7 < 0 || ((uint32_t)((uint64_t)1551 >> ((uint8_t)v7 & 0x3f)) & 1) == 0) {
                v8 = (struct s_142565420_32 *)&g_14ab6c948;
            } else {
                v8 = (struct s_142565420_32 *)(*(uint64_u *)v1 + (int64_t)*(int32_u *)(g_14670ec90 + ((int64_t)v7 << 2)) * 40 + 136);
            }
            v9 = *(uint32_u *)(v6 + 4);
            if (v9 < 0 || ((uint32_t)((uint64_t)1551 >> ((uint8_t)v9 & 0x3f)) & 1) == 0) {
                v10 = (struct s_142565420_33 *)&g_14ab6c948;
            } else {
                v10 = (struct s_142565420_33 *)(*(uint64_u *)v1 + (int64_t)*(int32_u *)(g_14670ec90 + ((uint64_t)(uint32_t)v9 << 2)) * 40 + 136);
            }
            v11 = sub_140087aa0(v8->f0x10_32);
            if ((uint8_t)sub_140087aa0(v10->f0x10_32) != (uint8_t)v11) {
                v12 = v11;
            } else {
                v12 = v7 < v9;
            }
            if (v12 != 0) {
                v4 = (v5 << 1) + 1;
            } else {
                v4 = (v5 << 1) + 2;
            }
            *(uint32_u *)(a1 + (v5 << 2)) = *(uint32_u *)(a1 + (v4 << 2));
            v5 = v4;
        } while (v5 < v3);
    }
    if (((uint8_t)a3 & 1) == 0 && v4 == v3) {
        *(uint32_u *)(a1 + (v3 << 2)) = *(uint32_u *)(a1 + (a3 << 2) - 4);
        v4 = v2;
    }
    if (v4 <= a2) {
        v13 = v4;
        *(uint32_u *)(a1 + (v13 << 2)) = *(uint32_u *)a4;
        return;
    }
    do {
        v13 = (v4 - 1) >> 1;
        v14 = a1 + (v13 << 2);
        v15 = *(uint32_u *)v14;
        if (v15 < 0 || ((uint32_t)((uint64_t)1551 >> ((uint8_t)v15 & 0x3f)) & 1) == 0) {
            v16 = (struct s_142565420_34 *)&g_14ab6c948;
        } else {
            v16 = (struct s_142565420_34 *)(*(uint64_u *)v1 + (int64_t)*(int32_u *)(g_14670ec90 + ((int64_t)v15 << 2)) * 40 + 136);
        }
        v17 = *(uint32_u *)a4;
        if (v17 < 0 || ((uint32_t)((uint64_t)1551 >> ((uint8_t)v17 & 0x3f)) & 1) == 0) {
            v18 = (struct s_142565420_35 *)&g_14ab6c948;
        } else {
            v18 = (struct s_142565420_35 *)(*(uint64_u *)v1 + (int64_t)*(int32_u *)(g_14670ec90 + ((uint64_t)(uint32_t)v17 << 2)) * 40 + 136);
        }
        v19 = sub_140087aa0(v16->f0x10_32);
        if ((uint8_t)sub_140087aa0(v18->f0x10_32) != (uint8_t)v19) {
            v20 = v19;
        } else {
            v20 = v15 < v17;
        }
        if (v20 != 1) {
            v13 = v4;
            *(uint32_u *)(a1 + (v13 << 2)) = *(uint32_u *)a4;
            return;
        }
        *(uint32_u *)(a1 + (v4 << 2)) = *(uint32_u *)v14;
        v4 = v13;
    } while (v4 > a2);
    *(uint32_u *)(a1 + (v13 << 2)) = *(uint32_u *)a4;
    return;
}
