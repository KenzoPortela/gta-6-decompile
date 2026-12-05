#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144313ba0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140014650.h"
#include "unsorted/14002dec0.h"
#include "unsorted/1401ce240.h"
#include "unsorted/1401ff730.h"
#include "unsorted/14042eb80.h"
#include "unsorted/140656c70.h"
#include "unsorted/140a0d650.h"
#include "unsorted/140e8ecf0.h"
#include "unsorted/144313760.h"
#include "unsorted/144313b70.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f96a30.h"

void class_1465c5f10::vf1(struct s_14002dec0_36 *a2)
{
    struct s_144313760_0 *v1;
    struct s_144313ba0_32 *v2;
    struct s_144313ba0_33 *v3;
    uint64_t v4, v14, v19, v26, v29, v32, v39, v40, v42, v47, v52, v53;
    float v5, v36, v57;
    uint32_t v6, v12, v17, v22, v24, v25, v27, v28, v30, v34, v37, v38, v43, v44, v45, v49, v51;
    uint128_t v7;
    struct s_144313ba0_45 *v8;
    struct s_144313ba0_34 *v9;
    struct s_144313ba0_37 *v10;
    struct s_144313ba0_38 *v11;
    void *v13, *v18, *v20, *v41, *v56;
    struct s_144313ba0_36 *v15;
    struct s_144313ba0_35 *v16;
    struct s_144313ba0_39 *v21;
    struct s_144313ba0_40 *v23;
    struct s_144313ba0_41 *v31;
    bool v33, v48;
    struct s_144313ba0_42 *v35;
    struct s_144313ba0_43 *v46;
    struct s_144313ba0_44 *v50;
    int64_t v54, v55;
    uint64_t local_98;
    uint8_t local_90[52];

    v1 = (struct s_144313760_0 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144313ba0_32 *)sub_144313760(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_144313ba0_33 *)sub_144f96a30(a2->f0x80_64);
    if (v3 == NULL) {
        return;
    }
    v4 = sub_140656e00(((void *)(v3->f0x18_64)));
    if (v4 == 0) {
        return;
    }
    v5 = v2->f0x18_f32;
    if (!(v5 >= 0.0f)) {
        return;
    }
    v6 = v2->f0x1c_32;
    local_98 = v4;
    if (v6 == 0) {
        if (this->f0x10_8 == 0) {
            v7 = (uint128_t)as_u32(v5);
            v8 = (struct s_144313ba0_45 *)local_98;
            sub_14042fa70(((struct s_1400199d0_0 *)(v8->f0x50_64)), 0xb7fe0289, v7); return;
        }
        return;
    }
    v9 = (struct s_144313ba0_34 *)v3->f0x18_64;
    if (v9 == NULL) {
        v10 = (struct s_144313ba0_37 *)v3->f0x10_64;
        if (v10 == NULL) {
            if (this->f0x10_8 == 0) {
                v7 = (uint128_t)as_u32(v5);
                v8 = (struct s_144313ba0_45 *)local_98;
                sub_14042fa70(((struct s_1400199d0_0 *)(v8->f0x50_64)), 0xb7fe0289, v7); return;
            }
            return;
        }
        v11 = (struct s_144313ba0_38 *)v10->f0x20_64;
        for (;;) {
            v12 = v11->f0xc_32;
            if (v12 == 0) goto continue_b22;
            v13 = (void *)v11->f0x10_64;
            v14 = 0;
            do {
                v15 = ((struct s_1401ce240_32 *)(*(ptr_u *)(((char *)(v13)) + v14)));
                if (v15 != NULL) {
                    if ((uint8_t)VCALL(v15, 0)(v15, 0x9515e90a)   != 0) goto break_b24;
                }
                v14 = v14 + 8;
            } while ((uint64_t)v12 << 3 != v14);
        continue_b22:
            v11 = (struct s_144313ba0_38 *)v11->f0x28_64;
            if (v11 == NULL) {
                if (this->f0x10_8 == 0) {
                    v7 = (uint128_t)as_u32(v5);
                    v8 = (struct s_144313ba0_45 *)local_98;
                    sub_14042fa70(((struct s_1400199d0_0 *)(v8->f0x50_64)), 0xb7fe0289, v7); return;
                }
                return;
            }
        }
    } else {
        v16 = (struct s_144313ba0_35 *)v9->f0x20_64;
        for (;;) {
            v17 = v16->f0xc_32;
            if (v17 == 0) goto continue_b13;
            v18 = (void *)v16->f0x10_64;
            v19 = 0;
            do {
                v15 = ((struct s_1401ce240_32 *)(*(ptr_u *)(((char *)(v18)) + v19)));
                if (v15 != NULL) {
                    if ((uint8_t)VCALL(v15, 0)(v15, 0x9515e90a)   != 0) goto break_b24;
                }
                v19 = v19 + 8;
            } while ((uint64_t)v17 << 3 != v19);
        continue_b13:
            v16 = (struct s_144313ba0_35 *)v16->f0x28_64;
            if (v16 == NULL) {
                if (this->f0x10_8 == 0) {
                    v7 = (uint128_t)as_u32(v5);
                    v8 = (struct s_144313ba0_45 *)local_98;
                    sub_14042fa70(((struct s_1400199d0_0 *)(v8->f0x50_64)), 0xb7fe0289, v7); return;
                }
                return;
            }
        }
    }
break_b24:
    v20 = (void *)v15->f0x30_64;
    if (v20 == NULL) {
        if (this->f0x10_8 == 0) {
            v7 = (uint128_t)as_u32(v5);
            v8 = (struct s_144313ba0_45 *)local_98;
            sub_14042fa70(((struct s_1400199d0_0 *)(v8->f0x50_64)), 0xb7fe0289, v7); return;
        }
        return;
    }
    v21 = (struct s_144313ba0_39 *)VCALL(v20, 8)(v20, v1);
    if (v21 == NULL) {
        if (this->f0x10_8 == 0) {
            v7 = (uint128_t)as_u32(v5);
            v8 = (struct s_144313ba0_45 *)local_98;
            sub_14042fa70(((struct s_1400199d0_0 *)(v8->f0x50_64)), 0xb7fe0289, v7); return;
        }
        return;
    }
    v22 = v2->f0x1c_32;
    v23 = (struct s_144313ba0_40 *)v21->f0x40_64;
    *(ptr_u *)local_90 = v23;
    *(uint64_u *)&local_90[32] = 0x3f80000000000000;
    *(uint64_u *)&local_90[40] = 0x7ea9dfc47ea9dfc4;
    *(uint32_u *)&local_90[48] = v22;
    v24 = v23->f0x1c_32;
    *(uint64_u *)&local_90[24] = 0;
    *(uint64_u *)&local_90[8] = 0xffffffff;
    *(uint64_u *)&local_90[16] = 0xffffffffffffffff;
    v25 = v24 & 0x7fffffff;
    if (v25 == 0) {
        if (this->f0x10_8 == 0) {
            v7 = (uint128_t)as_u32(v5);
            v8 = (struct s_144313ba0_45 *)local_98;
            sub_14042fa70(((struct s_1400199d0_0 *)(v8->f0x50_64)), 0xb7fe0289, v7); return;
        }
        return;
    }
    v26 = 0;
    v27 = 0;
    v28 = 0;
    v29 = 0;
    for (;;) {
        v30 = (int32_t)(v26 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v26 & 0x1f);
        if ((v30 & v27) == 0) {
            v31 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_90));
            v32 = v31->f0x20_64;
            v33 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_90)), ((struct s_1400525e0_35 *)((v32 != 1 ? v32 + (uint64_t)v31 + 32 : 0) + v29))) != 0;
            if (v33) {
                v34 = v30;
            } else {
                v34 = 0;
            }
            if (v33) break;
            v27 = v27 | v30;
            v28 = v28 | v34;
        } else if ((v30 & v28) != 0) break;
        v29 = v29 + 80;
        if (((uint64_t)v25 << 4) + ((uint64_t)v25 << 6) == v29) {
            v26 = v25;
            break;
        }
        v26 = v26 + 1;
    }
    v35 = ((struct s_140014650_34 *)(*(ptr_u *)local_90));
    v36 = *(float_u *)&local_90[32];
    v37 = v35->f0x1c_32;
    *(uint32_u *)&local_90[16] = v26;
    v38 = v37 & 0x7fffffff;
    if (!(v36 > 0.0f)) {
        v39 = 0;
    } else {
        if (v38 == 0) {
            if (this->f0x10_8 == 0) {
                v7 = (uint128_t)as_u32(v5);
                v8 = (struct s_144313ba0_45 *)local_98;
                sub_14042fa70(((struct s_1400199d0_0 *)(v8->f0x50_64)), 0xb7fe0289, v7); return;
            }
            return;
        }
        v40 = v35->f0x20_64;
        v41 = (void *)((v40 == 1 ? 0 : v40 + (uint64_t)v35 + 32) + 72);
        v39 = 0;
        for (;;) {
            if (*(float_u *)v41 >= v36) break;
            v39 = v39 + 1;
            if (v38 == v39) {
                v39 = 0;
                break;
            }
            v41 = ((char *)(v41)) + 80;
        }
    }
    *(uint32_u *)&local_90[12] = v39;
    *(uint32_u *)&local_90[8] = 0xffffffff;
    *(uint32_u *)&local_90[28] = 0;
    *(uint64_u *)&local_90[20] = 0xffffffff;
    if (v38 == 0) {
        if (this->f0x10_8 == 0) {
            v7 = (uint128_t)as_u32(v5);
            v8 = (struct s_144313ba0_45 *)local_98;
            sub_14042fa70(((struct s_1400199d0_0 *)(v8->f0x50_64)), 0xb7fe0289, v7); return;
        }
        return;
    }
    v42 = 0;
    v43 = 0;
    v44 = 0;
    for (;;) {
        v45 = (int32_t)(v42 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v42 & 0x1f);
        if ((v45 & v43) == 0) {
            v46 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_90));
            v47 = v46->f0x20_64;
            v48 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_90)), ((struct s_1400525e0_35 *)((uint64_t)((uint32_t)(v39 + v42) % v38) * 80 + (v47 != 1 ? v47 + (uint64_t)v46 + 32 : 0)))) != 0;
            if (v48) break;
            v43 = v43 | v45;
            v44 = v44 | (v48 ? v45 : 0);
        } else if ((v45 & v44) != 0) break;
        v49 = (uint32_t)v42 + 1;
        if (v38 == v49) {
            v42 = v38;
            break;
        }
        v42 = v49;
    }
    v50 = ((struct s_140014650_34 *)(*(ptr_u *)local_90));
    v51 = v50->f0x1c_32 & 0x7fffffff;
    if ((uint32_t)v42 < v51) {
        v52 = v50->f0x20_64;
        v53 = (uint64_t)&v50->f0x20_64 + v52;
        if (((v53 == 0) | (v52 == 1)) == 0) {
            v54 = (int32_t)((uint32_t)v42 + *(uint32_u *)&local_90[12]);
            v55 = v54 / v51;
            if ((int32_t)v55 != v55) __trap("de");
            v56 = (void *)(v53 + (uint64_t)(uint32_t)(v54 % v51) * 80);
            v57 = *(float_u *)(((char *)(v56)) + 72);
            v7 = (uint128_t)as_u32(f32_fma(f32_min_x86(1.0f, v5), *(float_u *)(((char *)(v56)) + 76) - v57, v57));
            v8 = (struct s_144313ba0_45 *)local_98;
            sub_14042fa70(((struct s_1400199d0_0 *)(v8->f0x50_64)), 0xb7fe0289, v7); return;
        }
    }
    if (this->f0x10_8 == 0) {
        v7 = (uint128_t)as_u32(v5);
        v8 = (struct s_144313ba0_45 *)local_98;
        sub_14042fa70(((struct s_1400199d0_0 *)(v8->f0x50_64)), 0xb7fe0289, v7); return;
    }
    return;
}
