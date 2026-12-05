#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420c9800.h"
#include "unsorted/140006000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140034db0.h"
#include "unsorted/140052c00.h"
#include "unsorted/1400c7c00.h"
#include "unsorted/1401ce7c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e3f350.h"
#include "unsorted/144fb2070.h"
#include "unsorted/144fb2690.h"
#include "unsorted/144ffa950.h"

uint64_t sub_1420c9800(struct s_1420c9800_0 *a1, void *a2, uint64_t a3)
{
    uint32_t v1, v4, v9, v10, v11, v13, v14, v19, v25, v26, v27, v28, v32, v33, v34, v37;
    uint64_t v2, v6, v20, v23, v29, v31;
    struct s_1420c9800_37 *v3;
    struct s_1420c9800_36 *v5, *v36;
    uint8_t v7, v12, v35;
    struct s_1420c9800_32 *v8;
    void *v15, *v18, *v21;
    struct s_1420c9800_33 *v16;
    struct s_1420c9800_34 *v17;
    bool v22, v24;
    struct s_1420c9800_35 *v30;

    v1 = a1->f0xb4_32;
    if (v1 != 0) {
        v2 = 0;
        for (;;) {
            v3 = *(ptr_u *)((void *)a1 + v2 + 184);
            if (v3 != NULL) {
                v4 = v3->f0x30_32;
                v3->f0x30_32 = v4 - 1;
                if (v4 == 1) {
                    sub_144e3f350(v3);
                    sub_144d9c130(v3);
                }
            }
            v2 = v2 + 8;
            a3 = (uint32_t)a3;
            if ((uint64_t)v1 << 3 == v2) break;
        }
    }
    a1->f0xb4_32 = 0;
    a1->f0xcc_32 = 0;
    if ((uint8_t)a3 != 0) {
        v5 = *(ptr_u *)(a2 + 128);
        if (v5 == NULL) {
            v6 = 0;
        } else {
            v6 = v5->f0x40_64;
        }
        a1->f0xcc_32 = 1;
        a1->f0xd0_64 = v6;
    } else {
        v7 = *(uint8_t *)(a2 + *(uint8_t *)&g_149fee6b8 + 192);
        if (v7 != 255) {
            v8 = *(ptr_u *)(a2 + ((uint64_t)v7 << 3) + 16);
            if (v8 != NULL) {
                if ((uint8_t)sub_144ffb390(v8, 0, 0x1fbfb701) != 0) {
                    v9 = (uint32_t)sub_144fb2690(v8, 0, 0x1fbfb701);
                    if (v9 != 0) {
                        v10 = a1->f0xb0_32;
                        if (v10 != 0) {
                            v11 = 0;
                            v12 = 0;
                            v13 = v10;
                            for (;;) {
                                v14 = v8->f0x20_32;
                                v15 = (void *)v8->f0x28_64;
                                for (;;) {
                                    v16 = (struct s_1420c9800_33 *)sub_144fb2070(v14, v15, 0x1fbfb701, v11);
                                    if (v16 == NULL) goto continue_1420c9a05;
                                    v17 = (struct s_1420c9800_34 *)v16->f0x8_64;
                                    if (v17 == NULL) goto continue_1420c9a05;
                                    v18 = (void *)v17->f0x0_64;
                                    v19 = v17->f0x30_32;
                                    v20 = sub_1401cfe60(v18, v19, 0x103ca38a, 0);
                                    if (v20 == 0) goto continue_1420c9a05;
                                    v21 = (void *)v16->f0x0_64;
                                    v22 = *(uint32_u *)(v21 + ((uint64_t)*(uint16_u *)(v18 + (uint64_t)((uint32_t)((v20 - (uint64_t)v18) >> 2) * 0xaaaaaaab) * 12 + 10) << 2)) == -1;
                                    if (v22) goto continue_1420c9a05;
                                    v23 = sub_1401cfe60(v18, v19, 0x7e58c0a0, 0);
                                    if (v23 != 0 && (v24 = *(uint32_u *)(v21 + ((uint64_t)*(uint16_u *)(v18 + (uint64_t)((uint32_t)((v23 - (uint64_t)v18) >> 2) * 0xaaaaaaab) * 12 + 10) << 2)) == -1, !v24)) break;
                                continue_1420c9a05:
                                    v25 = v9 < v13 ? v9 : v13;
                                    v26 = v11 + 1;
                                    if (v26 >= v25) {
                                        if ((v12 & 1) == 0) goto break_b22;
                                        return v25;
                                    }
                                    v11 = v26;
                                }
                                v27 = a1->f0xb4_32;
                                v28 = v27 + 1;
                                a1->f0xb4_32 = v28;
                                v29 = (uint64_t)a1 + ((uint64_t)v27 << 3) + 184;
                                *(uint64_u *)v29 = 0;
                                v16->f0x30_32 = v16->f0x30_32 + 1;
                                v30 = *(ptr_u *)v29;
                                if (v30 == NULL) {
                                    v31 = v28;
                                    goto continue_b17;
                                }
                                v32 = v30->f0x30_32;
                                v30->f0x30_32 = v32 - 1;
                                if (v32 == 1) {
                                    sub_144e3f350(v30);
                                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v30,   &v31);
                                } else {
                                    v31 = v28;
                                }
                            continue_b17:
                                *(ptr_u *)v29 = v16;
                                v33 = v11 + 1;
                                v34 = a1->f0xb0_32;
                                v35 = v33 < v9;
                                if ((v35 & (v33 < v34)) == 0) {
                                    return (v31 & 0xffffffffffffff00) | v35;
                                }
                                v11 = v33;
                                v12 = 1;
                                v13 = v34;
                            }
                        }
                    }
                }
            }
        }
    break_b22:
        v36 = *(ptr_u *)(a2 + 128);
        if (v36 == NULL) {
            v6 = 0;
        } else {
            v6 = v36->f0x40_64;
        }
        v37 = a1->f0xcc_32;
        a1->f0xcc_32 = v37 + 1;
        *(uint64_u *)((void *)a1 + ((uint64_t)v37 << 3) + 208) = v6;
    }
    return v6;
}
