#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e18520.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140ecab70.h"
#include "unsorted/144d9dab0.h"

void sub_141e18520(struct s_141e18520_0 *a1, uint64_t a2, uint8_t a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v11, v12, v14, v15, v17, v18, v20, v22, v24, v26, v28, v29, v30,
        v32, v33, v34, v37, v38, v39;
    uint64_t v6, v7, v10, v16, v19, v23, v25, v31, v35, v36, v40;
    uint8_t v13;
    bool v21, v27;
    uint32_t local_5c;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = a1->f0x1324_32;
    sub_140004b40(&g_14abcdd58);
    v5 = v4 & 0x3fffff;
    if (v5 > 31) {
        sub_144d9dab0(&g_14abcdd58);
    } else {
        v6 = (uint64_t)v5 * 24;
        v7 = v6 + (uint64_t)g_148f026dc;
        v8 = *(uint32_u *)v7;
        if (v8 != 0) {
            local_5c = v1;
            if (v8 == -1 || v8 > *(uint32_u *)&g_14abbef40) {
                v9 = *(uint32_u *)(g_148f026d8 + v6);
                sub_144d9dab0(&g_14abcdd58);
                if (v9 == v4) {
                    return;
                }
            } else {
                *(uint32_u *)v7 = 0;
                *(uint64_u *)(g_148f026d0 + v6) = 0;
                sub_144d9dab0(&g_14abcdd58);
            }
        } else {
            sub_144d9dab0(&g_14abcdd58);
        }
    }
    v10 = v3 == 0 ? a2 : ((uint64_t)v3 << 32) | ((uint32_t)a2 & 0xfffffff0);
    sub_140004b40(&g_14abcdd58);
    v11 = *(uint32_u *)&g_14abbef40;
    v12 = *(uint32_u *)g_148f026dc;
    local_5c = v11;
    if (v11 == 0) {
        if (v12 != 0) {
            v13 = 0;
            v14 = 1;
            v15 = *(uint64_u *)g_148f026d0 == v10;
        } else {
            v13 = 1;
            v14 = 0;
            v15 = 0;
        }
        v16 = 36;
        v17 = 0;
        v18 = 1;
        do {
            v19 = v16 + (uint64_t)g_148f026d0;
            v20 = *(uint32_u *)v19;
            if (v20 != 0) {
                if (v20 == -1 || v20 > v11) {
                    v14 = v14 + 1;
                    v15 = v15 + (*(uint64_u *)(g_148f026c4 + v16) == v10);
                    goto continue_b32;
                }
                *(uint32_u *)v19 = 0;
                *(uint64_u *)(g_148f026c4 + v16) = 0;
            }
            v21 = (v13 & 1) == 0;
            v13 = v21 ? 1 : (uint32_t)v13;
            v17 = v21 ? v18 : v17;
        continue_b32:
            v16 = v16 + 24;
            v18 = v18 + 1;
        } while (v16 != 780);
    } else {
        v13 = 1;
        if (v12 != 0) {
            if (v12 == -1 || v12 > v11) {
                v22 = 0;
                v13 = 0;
                v14 = 1;
                v15 = *(uint64_u *)g_148f026d0 == v10;
            } else {
                *(uint32_u *)g_148f026dc = 0;
                *(uint64_u *)g_148f026d0 = 0;
                v22 = 0;
                v14 = 0;
                v15 = 0;
            }
        } else {
            v22 = v12;
            v14 = v12;
            v15 = v12;
        }
        v23 = 36;
        v17 = v22;
        v24 = 1;
        do {
            v25 = v23 + (uint64_t)g_148f026d0;
            v26 = *(uint32_u *)v25;
            if (v26 != 0) {
                if (v26 == -1 || v26 > v11) {
                    v14 = v14 + 1;
                    v15 = v15 + (*(uint64_u *)(g_148f026c4 + v23) == v10);
                    goto continue_b9;
                }
                *(uint32_u *)v25 = 0;
                *(uint64_u *)(g_148f026c4 + v23) = 0;
            }
            v27 = (v13 & 1) == 0;
            v13 = v27 ? 1 : (uint32_t)v13;
            v17 = v27 ? v24 : v17;
        continue_b9:
            v23 = v23 + 24;
            v24 = v24 + 1;
        } while (v23 != 780);
    }
    if ((v13 & 1) == 0 || (a3 == 0 && ((v1 != -1 ? v1 : 5) <= v15 || (v2 != -1 ? v2 : 8) <= v14))) {
        v28 = 0;
    } else {
        v29 = *(uint32_u *)&g_148f029d0;
        v30 = v29 + 1 + (v29 == -1);
        *(uint32_u *)&g_148f029d0 = v30;
        v31 = (uint64_t)v17 * 24;
        *(uint32_u *)(g_148f026dc + v31) = 0xffffffff;
        *(uint64_u *)(g_148f026d0 + v31) = v10;
        v32 = (v30 << 22) | v17;
        *(uint32_u *)(g_148f026d8 + v31) = v32;
        v28 = v32;
    }
    sub_144d9dab0(&g_14abcdd58);
    a1->f0x1324_32 = v28;
    sub_140004b40(&g_14abcdd58);
    v33 = a1->f0x1324_32;
    v34 = v33 & 0x3fffff;
    if (v34 > 31) {
        a1->f0x1324_32 = 0;
        sub_144d9dab0(&g_14abcdd58); return;
    }
    v35 = (uint64_t)v34 * 24;
    v36 = v35 + (uint64_t)g_148f026dc;
    v37 = *(uint32_u *)v36;
    if (v37 != -1) {
        if (v37 == 0) {
            a1->f0x1324_32 = 0;
            sub_144d9dab0(&g_14abcdd58); return;
        }
        if (v37 <= *(uint32_u *)&g_14abbef40) {
            *(uint32_u *)v36 = 0;
            *(uint64_u *)(g_148f026d0 + v35) = 0;
            a1->f0x1324_32 = 0;
            sub_144d9dab0(&g_14abcdd58); return;
        }
    }
    if (*(uint32_u *)(g_148f026d8 + v35) != v33) {
        a1->f0x1324_32 = 0;
        sub_144d9dab0(&g_14abcdd58); return;
    }
    sub_144d9dab0(&g_14abcdd58);
    *(uint64_u *)(g_148f026e0 + v35) = a2;
    if (!(a4 >= 0.0f)) {
        return;
    }
    v38 = a1->f0x1324_32;
    v39 = v38 & 0x3fffff;
    if (v39 > 31 || v38 == 0) {
        return;
    }
    v40 = (uint64_t)v39 * 24;
    if (*(uint32_u *)(g_148f026d8 + v40) != v38) {
        return;
    }
    sub_140004b40(&g_14abcdd58);
    *(uint32_u *)(g_148f026dc + v40) = (uint32_t)f32_to_i64_trunc(a4 * 1000.0f) + *(uint32_u *)&g_14abbef40;
    sub_144d9dab0(&g_14abcdd58); return;
}
