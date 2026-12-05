#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141dd8a40.h"
#include "unsorted/140040120.h"
#include "unsorted/1400fce20.h"
#include "unsorted/1419b1680.h"
#include "unsorted/1436cd410.h"
#include "unsorted/144d9a260.h"

void sub_141dd8a40(struct s_141dd8a40_0 *a1)
{
    uint16_t v1, v2, v3, v5, v6;
    void *v4, *v8, *v9, *v11, *v12, *v13, *v15, *v17, *v18, *v21, *v23, *v25, *v26, *v29, *v31, *v33,
        *v34, *v37, *v39, *v41;
    uint64_t v7, v10, v16, v19, v20, v24, v27, v28, v32, v35, v36, v40, v42, v43;
    uint32_t v14, v22, v30, v38;

    if ((void *)a1 == &g_149e24f80) {
        return;
    }
    v1 = *(uint16_u *)&g_149e24f88;
    v2 = a1->f0x8_16;
    if (v1 == v2) {
        v3 = v1;
        v4 = *(ptr_u *)&g_149e24f80;
    } else {
        v5 = *(uint16_u *)&g_149e24f8a;
        if (v5 == 0) {
            v3 = v1;
            v6 = v2;
        } else {
            sub_1436cd410(*(uint64_u *)&g_149e24f80, v5);
            v3 = *(uint16_u *)&g_149e24f88;
            v6 = a1->f0x8_16;
        }
        if (v3 != v6) {
            *(uint16_u *)&g_149e24f88 = v6;
            *(uint16_u *)&g_149e24f8a = v6;
            if (v6 == 0) {
                *(uint64_u *)&g_149e24f80 = 0;
                return;
            }
            v7 = (uint64_t)((uint32_t)v6 << 4) * 9;
            v4 = (void *)sub_144d9c140(8, v7);
            v8 = v4;
            do {
                if (v8 != NULL) {
                    *(uint32_u *)v8 = 0;
                    sub_1419b1680(v8 + 8);
                }
                v8 = v8 + 144;
                v7 = v7 - 144;
            } while (v7 != 0);
            *(ptr_u *)&g_149e24f80 = v4;
            v3 = *(uint16_u *)&g_149e24f88;
        } else {
            v4 = *(ptr_u *)&g_149e24f80;
        }
    }
    if (v3 == 0) {
        return;
    }
    v9 = (void *)a1->f0x0_64;
    v10 = 136;
    do {
        v11 = v9 + v10;
        v12 = v4 + v10;
        *(uint32_u *)(v12 - 136) = *(uint32_u *)(v11 - 136);
        *(uint128_u *)(v12 - 128) = *(uint128_u *)(v11 - 128);
        *(uint64_u *)(v12 - 112) = *(uint64_u *)(v11 - 112);
        *(uint64_u *)(v12 - 104) = *(uint64_u *)(v11 - 104);
        *(uint32_u *)(v12 - 96) = *(uint32_u *)(v11 - 96);
        *(uint64_u *)(v12 - 88) = *(uint64_u *)(v11 - 88);
        if (v9 == v4) {
            *(uint64_u *)(v12 - 64) = *(uint64_u *)(v11 - 64);
            *(uint32_u *)(v12 - 40) = *(uint32_u *)(v11 - 40);
            *(uint64_u *)(v12 - 32) = *(uint64_u *)(v11 - 32);
        } else {
            v13 = v12 - 76;
            *(uint32_u *)v13 = 0;
            v14 = *(uint32_u *)(v11 - 76);
            if (v14 != 0) {
                v15 = *(ptr_u *)(v11 - 72);
                v16 = (uint64_t)v14 << 2;
                v17 = v12 - 80;
                if (*(uint32_u *)v17 < v14) {
                    v18 = v12 - 72;
                    v19 = *(uint64_u *)v18;
                    if (v19 != 0) {
                        sub_144d9c130(v19);
                    }
                    *(uint64_u *)v18 = 0;
                    *(uint32_u *)v17 = 0;
                    v20 = sub_144d9c140(4, v16);
                    *(uint64_u *)v18 = v20;
                    if (v20 == 0) {
                        __trap("bp");
                    }
                    *(uint32_u *)v17 = v14;
                }
                memcpy(*(uint64_u *)(v12 - 72), v15, v16);
                *(uint32_u *)v13 = v14;
            }
            *(uint64_u *)(v12 - 64) = *(uint64_u *)(v11 - 64);
            v21 = v12 - 52;
            *(uint32_u *)v21 = 0;
            v22 = *(uint32_u *)(v11 - 52);
            if (v22 != 0) {
                v23 = *(ptr_u *)(v11 - 48);
                v24 = (uint64_t)v22 << 2;
                v25 = v12 - 56;
                if (*(uint32_u *)v25 < v22) {
                    v26 = v12 - 48;
                    v27 = *(uint64_u *)v26;
                    if (v27 != 0) {
                        sub_144d9c130(v27);
                    }
                    *(uint64_u *)v26 = 0;
                    *(uint32_u *)v25 = 0;
                    v28 = sub_144d9c140(4, v24);
                    *(uint64_u *)v26 = v28;
                    if (v28 == 0) {
                        __trap("bp");
                    }
                    *(uint32_u *)v25 = v22;
                }
                memcpy(*(uint64_u *)(v12 - 48), v23, v24);
                *(uint32_u *)v21 = v22;
            }
            *(uint32_u *)(v12 - 40) = *(uint32_u *)(v11 - 40);
            *(uint64_u *)(v12 - 32) = *(uint64_u *)(v11 - 32);
            v29 = v12 - 20;
            *(uint32_u *)v29 = 0;
            v30 = *(uint32_u *)(v11 - 20);
            if (v30 != 0) {
                v31 = *(ptr_u *)(v11 - 16);
                v32 = (uint64_t)v30 << 2;
                v33 = v12 - 24;
                if (*(uint32_u *)v33 < v30) {
                    v34 = v12 - 16;
                    v35 = *(uint64_u *)v34;
                    if (v35 != 0) {
                        sub_144d9c130(v35);
                    }
                    *(uint64_u *)v34 = 0;
                    *(uint32_u *)v33 = 0;
                    v36 = sub_144d9c140(4, v32);
                    *(uint64_u *)v34 = v36;
                    if (v36 == 0) {
                        __trap("bp");
                    }
                    *(uint32_u *)v33 = v30;
                }
                memcpy(*(uint64_u *)(v12 - 16), v31, v32);
                *(uint32_u *)v29 = v30;
            }
            v37 = v12 - 4;
            *(uint32_u *)v37 = 0;
            v38 = *(uint32_u *)(v11 - 4);
            if (v38 == 0) goto continue_b38;
            v39 = *(ptr_u *)v11;
            v40 = (uint64_t)v38 << 2;
            v41 = v12 - 8;
            if (*(uint32_u *)v41 < v38) {
                v42 = *(uint64_u *)v12;
                if (v42 != 0) {
                    sub_144d9c130(v42);
                }
                *(uint64_u *)v12 = 0;
                *(uint32_u *)v41 = 0;
                v43 = sub_144d9c140(4, v40);
                *(uint64_u *)v12 = v43;
                if (v43 == 0) {
                    __trap("bp");
                }
                *(uint32_u *)v41 = v38;
            }
            memcpy(*(uint64_u *)v12, v39, v40);
            *(uint32_u *)v37 = v38;
        }
    continue_b38:
        v10 = v10 + 144;
    } while ((uint64_t)v11 + 8 != ((uint32_t)((uint64_t)v3 * 9) << 4) + (uint64_t)v9);
    return;
}
