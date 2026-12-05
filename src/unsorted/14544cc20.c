#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14544cc20.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/140057810.h"
#include "unsorted/140068c00.h"
#include "unsorted/1400792d0.h"
#include "unsorted/140188d30.h"
#include "unsorted/140a124e0.h"
#include "unsorted/140a12580.h"
#include "unsorted/1427518c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/1455060a0.h"

void sub_14544cc20(struct s_14544cc20_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2;
    uint64_t v3, v6, v7, v8, v10, v14, v15, v17, v20, v25, v32, v35;
    struct s_14544cc20_32 *v4, *v12, *v19, *v22, *v39, *v40, *v49;
    struct s_14544cc20_33 *v5;
    bool v9;
    void *v11, *v18;
    struct s_14544cc20_34 *v13;
    uint32_t v16, v23, v24, v26, v27, v28, v29, v30, v31, v33, v34, v36, v38, v41, v42, v43, v44, v45,
        v46, v47, v48;
    struct s_14544cc20_36 *v21;
    struct s_14544cc20_35 *v37;

    v1 = a5;
    v2 = a6;
    if (a1->f0x110_64 == 0) {
        return;
    }
    v3 = a2;
    v4 = (struct s_14544cc20_32 *)a1->f0x140_64;
    if (v4 == NULL) {
        if (a4 == 0) {
            return;
        }
        v5 = *(ptr_u *)&g_1477be8c0;
        v6 = v5->f0x20_64;
        for (;;) {
            if ((uint32_t)v6 == 0x1fffe) break;
            v7 = (uint64_t)(uint32_t)v6 << 2;
            v8 = v5->f0x20_64;
            v9 = v6 == v8;
            v5->f0x20_64 = v9 ? (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000) : v8;
            if (v6 == v8) {
                v5->f0x10_32 = v5->f0x10_32 + 1;
                v10 = v5->f0x28_64 + v7;
                *(uint32_u *)v10 = *(uint32_u *)v10 | v5->f0x30_32;
                v11 = (void *)v5->f0x0_64;
                if (v11 == NULL) break;
                v12 = v11 + v5->f0x8_32 * (uint32_t)v6;
                if (v5->f0x18_64 != 0) {
                    sub_14004c030(v5, v12);
                }
                v13 = (struct s_14544cc20_34 *)a1->f0x110_64;
                if (v13 == NULL) {
                    v14 = 0;
                } else {
                    v14 = v13->f0x98_16;
                }
                v15 = v14 * 9;
                v12->f0x0_64 = 0;
                v16 = (uint32_t)(v15 + 31) >> 5;
                v12->f0xc_32 = v15;
                *(uint32_u *)((void *)v12 + 8) = v16;
                if ((uint32_t)v14 != 0) {
                    v17 = v16 << 2;
                    v18 = (void *)sub_144f97130(v17);
                    v12->f0x0_64 = (uint64_t)v18;
                    if (v16 != 1) {
                        memset(v18, 0, v17);
                    } else {
                        *(uint32_u *)v18 = 0;
                    }
                }
                v19 = (struct s_14544cc20_32 *)a1->f0x140_64;
                a1->f0x140_64 = v19 == NULL ? (uint64_t)v12 : (uint64_t)v19;
                if (-(uint64_t)v19 != 0) {
                    v20 = v12->f0x0_64;
                    if (v20 != 0) {
                        sub_144d9c130(v20);
                    }
                    *(uint128_u *)v12 = 0;
                    v21 = *(ptr_u *)&g_1477be8c0;
                    sub_1455060a0(v21, v12);
                    if (v21->f0x18_64 != 0) {
                        sub_140189080(v21, v12);
                    }
                }
                v22 = (struct s_14544cc20_32 *)a1->f0x140_64;
                v23 = a3 * 9;
                v24 = v23 + a2;
                if ((int32_t)v22->f0xc_32 <= (int32_t)v24) {
                    return;
                }
                v25 = v22->f0x0_64 + ((uint64_t)(v24 >> 5) << 2);
                v26 = *(uint32_u *)v25;
                v27 = v24 & 0x1f;
                *(uint32_u *)v25 = v26 | shl32(1, v27);
                if (lshr32(v26, v27) & 1) {
                    return;
                }
                v28 = v23;
                goto L_b7;
            }
            v6 = v9 ? v6 : v8;
        }
        __trap("bp");
    }
    v29 = a3 * 9;
    v30 = v29 + a2;
    if ((int32_t)v4->f0xc_32 <= (int32_t)v30) {
        return;
    }
    if (a4 != 0) {
        v31 = v30 & 0x1f;
        v32 = v4->f0x0_64 + ((uint64_t)(v30 >> 5) << 2);
        v33 = *(uint32_u *)v32;
        *(uint32_u *)v32 = v33 | shl32(1, v31);
        if (lshr32(v33, v31) & 1) {
            return;
        }
        v28 = v29;
    } else {
        v34 = v30 & 0x1f;
        v35 = v4->f0x0_64 + ((uint64_t)(v30 >> 5) << 2);
        v36 = *(uint32_u *)v35;
        *(uint32_u *)v35 = v36 & ~shl32(1, v34);
        if (!(lshr32(v36, v34) & 1)) {
            return;
        }
        v28 = v29;
    }
L_b7:
    if (a2 > 7) {
        if (v1 != 0) {
            return;
        }
        v37 = (struct s_14544cc20_35 *)a1->f0x148_64;
        if (v37 != NULL && v37->f0xc_32 > a3) {
            if ((*(uint32_u *)(v37->f0x0_64 + ((uint64_t)(a3 >> 5) << 2)) >> (a3 & 0x1f)) & 1) {
                return;
            }
        }
        v38 = v28 + 8;
        if ((int32_t)v38 < 0) {
            sub_140a124e0(a1, a3, (uint8_t)0); return;
        }
        v39 = (struct s_14544cc20_32 *)a1->f0x140_64;
        if (v39 == NULL) {
            v3 = 0;
        } else if ((int32_t)v38 >= (int32_t)v39->f0xc_32) {
            v3 = 0;
        } else {
            v3 = (*(uint32_u *)(v39->f0x0_64 + ((uint64_t)(v38 >> 5) << 2)) >> (v38 & 0x1f)) & 1;
        }
    } else {
        v40 = (struct s_14544cc20_32 *)a1->f0x140_64;
        if ((int32_t)v28 < 0 || v40 == NULL || (int32_t)v28 >= (int32_t)v40->f0xc_32 || !((*(uint32_u *)(v40->f0x0_64 + ((uint64_t)(v28 >> 5) << 2)) >> (v28 & 0x1f)) & 1)) {
            v41 = v28 + 1;
            if ((int32_t)v41 >= 0 && v40 != NULL && (int32_t)v41 < (int32_t)v40->f0xc_32) {
                v3 = (v3 & 0xffffffffffffff00) | 1;
                if ((*(uint32_u *)(v40->f0x0_64 + ((uint64_t)(v41 >> 5) << 2)) >> (v41 & 0x1f)) & 1) goto L_b40;
            }
            v42 = v28 + 2;
            if ((int32_t)v42 < 0 || v40 == NULL || (int32_t)v42 >= (int32_t)v40->f0xc_32 || !((*(uint32_u *)(v40->f0x0_64 + ((uint64_t)(v42 >> 5) << 2)) >> (v42 & 0x1f)) & 1)) {
                v43 = v28 + 3;
                if ((int32_t)v43 < 0 || v40 == NULL || (int32_t)v43 >= (int32_t)v40->f0xc_32 || !((*(uint32_u *)(v40->f0x0_64 + ((uint64_t)(v43 >> 5) << 2)) >> (v43 & 0x1f)) & 1)) {
                    v44 = v28 + 4;
                    if ((int32_t)v44 < 0 || v40 == NULL || (int32_t)v44 >= (int32_t)v40->f0xc_32 || !((*(uint32_u *)(v40->f0x0_64 + ((uint64_t)(v44 >> 5) << 2)) >> (v44 & 0x1f)) & 1)) {
                        v45 = v28 + 5;
                        if ((int32_t)v45 < 0 || v40 == NULL || (int32_t)v45 >= (int32_t)v40->f0xc_32 || !((*(uint32_u *)(v40->f0x0_64 + ((uint64_t)(v45 >> 5) << 2)) >> (v45 & 0x1f)) & 1)) {
                            v46 = v28 + 6;
                            if ((int32_t)v46 < 0 || v40 == NULL || (int32_t)v46 >= (int32_t)v40->f0xc_32 || !((*(uint32_u *)(v40->f0x0_64 + ((uint64_t)(v46 >> 5) << 2)) >> (v46 & 0x1f)) & 1)) {
                                v47 = v28 + 7;
                                if ((int32_t)v47 < 0 || v40 == NULL) {
                                    v3 = 0;
                                } else if ((int32_t)v47 >= (int32_t)v40->f0xc_32) {
                                    v3 = 0;
                                } else {
                                    v3 = (*(uint32_u *)(v40->f0x0_64 + ((uint64_t)(v47 >> 5) << 2)) >> (v47 & 0x1f)) & 1;
                                }
                            } else {
                                v3 = (v3 & 0xffffffffffffff00) | 1;
                            }
                        } else {
                            v3 = (v3 & 0xffffffffffffff00) | 1;
                        }
                    } else {
                        v3 = (v3 & 0xffffffffffffff00) | 1;
                    }
                } else {
                    v3 = (v3 & 0xffffffffffffff00) | 1;
                }
            } else {
                v3 = (v3 & 0xffffffffffffff00) | 1;
            }
        } else {
            v3 = (v3 & 0xffffffffffffff00) | 1;
        }
    L_b40:
        if ((uint8_t)sub_140a12580(a1, a3, (uint32_t)v3) == 0 || v2 == 0) {
            return;
        }
        v48 = v28 + 8;
        if ((int32_t)v48 >= 0) {
            v49 = (struct s_14544cc20_32 *)a1->f0x140_64;
            if (v49 != NULL && (int32_t)v48 < (int32_t)v49->f0xc_32) {
                if ((*(uint32_u *)(v49->f0x0_64 + ((uint64_t)(v48 >> 5) << 2)) >> (v48 & 0x1f)) & 1) {
                    return;
                }
            }
        }
    }
    sub_140a124e0(a1, a3, (uint8_t)v3); return;
}
