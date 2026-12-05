#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1434655f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/1409962c0.h"
#include "unsorted/141037450.h"
#include "unsorted/141ee5670.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/145edd030.h"

int32_t sub_1434655f0(void *a1, uint32_t a2, uint32_t a3, void *a4)
{
    uint128_t v1;
    uint32_t v2, v3, v5, v6, v10, v11, v12, v14, v17, v19, v21, v22, v23, v25, v26, v27, v28, v31;
    uint64_t v4, v7, v8, v13, v16, v18, v24, v29, v30;
    uint8_t v9;
    bool v15, v20;
    uint8_t local_68[16];
    uint128_t local_58;

    v1 = *(uint128_t *)a1;
    v2 = *(uint32_u *)a4;
    if (v2 != 0) {
        v3 = v2 & 0x3fffff;
        if (v3 <= 63) {
            v4 = (uint64_t)v3 * 24;
            if (*(uint32_u *)(g_148763448 + v4) == v2) {
                sub_140004b40(&g_148764e48);
                *(uint128_u *)(g_148763440 + v4) = 0;
                sub_144d9dab0(&g_148764e48);
            }
        }
        *(uint32_u *)a4 = 0;
    }
    local_58 = v1;
    sub_145edd030(local_68, &local_58, a2, a3);
    sub_140004b40(&g_148764e48);
    v5 = *(uint32_u *)&g_14abbef40;
    v6 = *(uint32_u *)g_14876344c;
    if (v5 == 0) {
        v7 = *(uint64_u *)&local_68[8];
        v8 = 36;
        v9 = v6 == 0;
        v10 = 0;
        v11 = 1;
        v12 = (*(uint64_u *)g_148763440 == v7) & (v6 != 0);
        do {
            v13 = v8 + (uint64_t)g_148763440;
            v14 = *(uint32_u *)v13;
            if (v14 == -1) {
                v12 = v12 + (*(uint64_u *)(g_148763434 + v8) == v7);
            } else {
                if (v14 != 0) {
                    if (v14 > v5) {
                        v12 = v12 + (*(uint64_u *)(g_148763434 + v8) == v7);
                        goto continue_b17;
                    }
                    *(uint32_u *)v13 = 0;
                    *(uint64_u *)(g_148763434 + v8) = 0;
                }
                v15 = (v9 & 1) == 0;
                v9 = v15 ? 1 : (uint32_t)v9;
                v10 = v15 ? v11 : v10;
            }
        continue_b17:
            v8 = v8 + 24;
            v11 = v11 + 1;
        } while (v8 != 1548);
    } else {
        if (v6 == -1) {
            v9 = 0;
            v12 = *(uint64_u *)g_148763440 == *(uint64_u *)&local_68[8];
        } else {
            v9 = 1;
            if (v6 == 0) {
                v12 = v6;
            } else if (v6 <= v5) {
                *(uint32_u *)g_14876344c = 0;
                *(uint64_u *)g_148763440 = 0;
                v12 = 0;
            } else {
                v9 = 0;
                v12 = *(uint64_u *)g_148763440 == *(uint64_u *)&local_68[8];
            }
        }
        v7 = *(uint64_u *)&local_68[8];
        v16 = 36;
        v10 = 0;
        v17 = 1;
        do {
            v18 = v16 + (uint64_t)g_148763440;
            v19 = *(uint32_u *)v18;
            if (v19 == -1) {
                v12 = v12 + (*(uint64_u *)(g_148763434 + v16) == v7);
            } else {
                if (v19 != 0) {
                    if (v19 > v5) {
                        v12 = v12 + (*(uint64_u *)(g_148763434 + v16) == v7);
                        goto continue_b27;
                    }
                    *(uint32_u *)v18 = 0;
                    *(uint64_u *)(g_148763434 + v16) = 0;
                }
                v20 = (v9 & 1) == 0;
                v9 = v20 ? 1 : (uint32_t)v9;
                v10 = v20 ? v17 : v10;
            }
        continue_b27:
            v16 = v16 + 24;
            v17 = v17 + 1;
        } while (v16 != 1548);
    }
    if ((v9 & 1) == 0 || *(uint32_u *)local_68 <= v12) {
        v21 = 0;
    } else {
        v22 = *(uint32_u *)&g_148763a40;
        v23 = v22 + 1 + (v22 == -1);
        *(uint32_u *)&g_148763a40 = v23;
        v24 = (uint64_t)v10 * 24;
        *(uint32_u *)(g_14876344c + v24) = 0xffffffff;
        *(uint64_u *)(g_148763440 + v24) = v7;
        v25 = (v23 << 22) | v10;
        *(uint32_u *)(g_148763448 + v24) = v25;
        v21 = v25;
    }
    sub_144d9dab0(&g_148764e48);
    *(uint32_u *)a4 = v21;
    sub_140004b40(&g_148764e48);
    v26 = *(uint32_u *)a4;
    v27 = v26 & 0x3fffff;
    if (v27 > 63) {
        *(uint32_u *)a4 = 0;
        v28 = 0;
    } else {
        v29 = (uint64_t)v27 * 24;
        v30 = v29 + (uint64_t)g_14876344c;
        v31 = *(uint32_u *)v30;
        if (v31 != -1) {
            if (v31 == 0) {
                *(uint32_u *)a4 = 0;
                v28 = 0;
                sub_144d9dab0(&g_148764e48);
                return v28;
            }
            if (v31 <= *(uint32_u *)&g_14abbef40) {
                *(uint32_u *)v30 = 0;
                *(uint64_u *)(g_148763440 + v29) = 0;
                *(uint32_u *)a4 = 0;
                v28 = 0;
                sub_144d9dab0(&g_148764e48);
                return v28;
            }
        }
        if (*(uint32_u *)(g_148763448 + v29) != v26) {
            *(uint32_u *)a4 = 0;
            v28 = 0;
        } else {
            v28 = 0x48764e01;
        }
    }
    sub_144d9dab0(&g_148764e48);
    return v28;
}
