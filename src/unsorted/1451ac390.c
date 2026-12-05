#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451ac390.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/140067900.h"
#include "unsorted/140080cb0.h"
#include "unsorted/140080df0.h"
#include "unsorted/1402eb050.h"
#include "unsorted/1402eb370.h"
#include "unsorted/1402eb9d0.h"
#include "unsorted/140f4a1b0.h"
#include "unsorted/1428da7a0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144da6540.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e92640.h"
#include "unsorted/1454382e0.h"
#include "unsorted/145ebe150.h"
#include "unsorted/145ebe180.h"

int8_t sub_1451ac390(struct s_1451ac390_0 *a1, struct s_1451ac390_1 *a2)
{
    uint32_t v1, v5, v7, v9, v10, v11, v19, v20, v27, v29, v30, v36, v37, v40, v42, v43, v44, v45;
    struct s_1451ac390_33 *v2;
    uint16_t v3, v23;
    void *v4, *v12, *v15, *v24, *v31, *v32, *v38;
    struct s_1451ac390_39 *v6;
    struct s_1451ac390_40 *v8;
    uint64_t v13, v14, v16, v18, v25, v33, v34, v35, v39, v46, v47, v48, v49;
    struct s_1451ac390_38 *v17;
    struct s_1451ac390_34 *v21;
    struct s_1451ac390_35 *v22;
    struct s_1451ac390_36 *v26;
    struct s_1451ac390_37 *v28;
    struct s_1451ac390_41 *v41;
    uint32_t local_4c;
    uint64_t local_48;

    if (a2->f0x10_64 == 0) {
        return 0;
    }
    v1 = (uint32_t)sub_1402eb050();
    a2->f0x34_32 = v1;
    local_4c = v1;
    v2 = (struct s_1451ac390_33 *)sub_1402eb370(a2->f0x10_64, 0);
    if (v2 != NULL) {
        v3 = v2->f0x20_16;
        if (v3 != 0) {
            v4 = (void *)a2 + 32;
            local_48 = (uint64_t)v4;
            v5 = 0;
            do {
                v6 = (struct s_1451ac390_39 *)sub_1454382e0(v2->f0x18_64, v2->f0x20_16, v5);
                if (v6 == NULL) goto continue_b41;
                if ((v6->f0xa6_8 & 0x10) == 0) goto continue_b41;
                v7 = v6->f0x58_32;
                if (v7 == 0x1ffff) goto continue_b41;
                v8 = *(ptr_u *)&g_14abb6918;
                v9 = v7 & 0x1ffff;
                v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
                if ((~v10 & v8->f0x30_32) != 0) goto continue_b41;
                v11 = v7 & 0xfffe0000;
                if ((v10 & 0x7fe0000) != v11) goto continue_b41;
                v12 = (void *)v8->f0x0_64;
                if (v12 == NULL) goto continue_b41;
                v13 = v9 * v8->f0x8_32;
                a2->f0x38_64 = (uint64_t)v6;
                v14 = a1->f0x8_64;
                v15 = v12 + v13;
                v16 = a1->f0x0_64;
                if (v16 == 0) {
                    v17 = (struct s_1451ac390_38 *)((fn_t)v14)(v15, a2, v11);
                } else {
                    if (v14 == (uint64_t)sub_145ebe150) {
                        v17 = (struct s_1451ac390_38 *)sub_144dd7510(*(uint32_u *)(v15 + 156));
                        if (v17 == NULL || v17->f0xfa_8 != 1) goto continue_b41;
                        return 1;
                    }
                    if (v14 == (uint64_t)sub_145ebe180) {
                        v18 = sub_144da10f0(*(uint32_u *)(v15 + 156));
                        v19 = a2->f0x34_32;
                        if (v19 == 3) {
                            if (v18 == 0) goto continue_b41;
                            if ((uint32_t)sub_144e92640(v18 + 288, 361) == -1) goto continue_b41;
                        }
                        sub_1402eb9d0(a2->f0x0_64, a2->f0x8_64, v4, a2->f0x10_64, v15, a2->f0x30_8, v19 - 5 < 0xfffffffe, v6);
                        goto continue_b41;
                    }
                    v17 = (struct s_1451ac390_38 *)((fn_t)v14)(v16, v15, a2);
                }
                if ((uint8_t)(uint64_t)v17 != 0) {
                    return 1;
                }
            continue_b41:
                v20 = v5 + 1;
                v5 = v20;
            } while (v3 != v5);
        }
    }
    a2->f0x38_64 = 0;
    if (v1 - 2 <= 4) {
        v21 = (struct s_1451ac390_34 *)sub_144da6540(*(uint32_u *)(a2->f0x10_64 + 156));
        if (v21 != NULL) {
            v22 = (struct s_1451ac390_35 *)v21->f0x10e0_64;
            if (v22 != NULL) {
                v23 = v22->f0x28_16;
                if (v23 != 0) {
                    v24 = (void *)v22->f0x20_64;
                    v25 = 0;
                    do {
                        v26 = *(ptr_u *)(v24 + v25);
                        v27 = v26->f0x20_32;
                        if (v27 == 0x1ffff) goto continue_b21;
                        v28 = *(ptr_u *)&g_14abb6918;
                        v29 = v27 & 0x1ffff;
                        v30 = *(uint32_u *)(v28->f0x28_64 + ((uint64_t)v29 << 2));
                        if ((~v30 & v28->f0x30_32) != 0) goto continue_b21;
                        if ((v30 & 0x7fe0000) != (v27 & 0xfffe0000)) goto continue_b21;
                        v31 = (void *)v28->f0x0_64;
                        if (v31 == NULL) goto continue_b21;
                        if ((v26->f0x92_8 & 2) != 0) goto continue_b21;
                        v32 = v31 + v29 * v28->f0x8_32;
                        if ((uint8_t)sub_1400825f0(v32) == 0) goto continue_b21;
                        v33 = a1->f0x0_64;
                        v34 = a1->f0x8_64;
                        if (v33 == 0) {
                            v17 = (struct s_1451ac390_38 *)((fn_t)v34)(v32, a2);
                        } else {
                            if (v34 == (uint64_t)sub_145ebe150) {
                                v17 = (struct s_1451ac390_38 *)sub_144dd7510(*(uint32_u *)(v32 + 156));
                                if (v17 == NULL || v17->f0xfa_8 != 1) goto continue_b21;
                                return 1;
                            }
                            if (v34 == (uint64_t)sub_145ebe180) {
                                v35 = sub_144da10f0(*(uint32_u *)(v32 + 156));
                                v36 = a2->f0x34_32;
                                if (v36 == 3) {
                                    if (v35 == 0) goto continue_b21;
                                    if ((uint32_t)sub_144e92640(v35 + 288, 361) == -1) goto continue_b21;
                                }
                                sub_1402eb9d0(a2->f0x0_64, a2->f0x8_64, (void *)a2 + 32, a2->f0x10_64, v32, a2->f0x30_8, v36 - 5 < 0xfffffffe, a2->f0x38_64);
                                goto continue_b21;
                            }
                            v17 = (struct s_1451ac390_38 *)((fn_t)v34)(v33, v32, a2);
                        }
                        if ((uint8_t)(uint64_t)v17 != 0) {
                            return 1;
                        }
                    continue_b21:
                        v25 = v25 + 8;
                    } while ((uint32_t)v23 << 3 != v25);
                }
            }
        }
    }
    a2->f0x34_32 = 4;
    v37 = *(uint32_u *)&g_147b942bc;
    if (v37 == 0) {
        return 0;
    }
    v38 = *(ptr_u *)&g_147b942c0;
    v39 = 0;
    for (;;) {
        v40 = *(uint32_u *)(v38 + v39);
        if (v40 != 0x1ffff) {
            v41 = *(ptr_u *)&g_14abb6918;
            v42 = v40 & 0x1ffff;
            v43 = *(uint32_u *)(v41->f0x28_64 + ((uint64_t)v42 << 2));
            v44 = ~v43 & v41->f0x30_32;
            if (v44 == 0) {
                v45 = v43 & 0x7fe0000;
                if (v45 == (v40 & 0xfffe0000)) {
                    v46 = v41->f0x0_64;
                    if (v46 != 0) {
                        v47 = a1->f0x0_64;
                        v48 = v46 + v42 * v41->f0x8_32;
                        v49 = a1->f0x8_64;
                        if (v47 == 0) {
                            v17 = (struct s_1451ac390_38 *)((fn_t)v49)(v48, a2, v45, v44);
                        } else {
                            v17 = (struct s_1451ac390_38 *)((fn_t)v49)(v47, v48, a2, v44);
                        }
                        if ((uint8_t)(uint64_t)v17 != 0) {
                            return 1;
                        }
                    }
                }
            }
        }
        v39 = v39 + 4;
        if ((uint64_t)v37 << 2 == v39) {
            return 0;
        }
    }
}
