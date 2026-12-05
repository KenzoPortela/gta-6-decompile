#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143717650.h"
#include "unsorted/140001000.h"
#include "unsorted/14003aff0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140080df0.h"
#include "unsorted/140114490.h"
#include "unsorted/1401774e0.h"
#include "unsorted/14034ba60.h"
#include "unsorted/1437175c0.h"
#include "unsorted/1446abf60.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144da6540.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e24610.h"
#include "unsorted/144e24670.h"
#include "unsorted/144e52850.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144f03110.h"
#include "unsorted/144fe39f0.h"
#include "unsorted/1451ae870.h"
#include "unsorted/145229b60.h"
#include "unsorted/14522be80.h"

int32_t class_1464f9110::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t r15;
    uint64_t r12;
    uint64_t rbp;
    uint64_t v1, v9, v19, v26, v28, v37;
    struct s_143717650_32 *v2;
    uint32_t v3, v10, v12, v13, v16, v17, v25, v35;
    struct s_143717650_33 *v4;
    bool v5, v6, v20;
    struct s_143717650_37 *v7;
    uint8_t v8, v15, v38;
    struct s_143717650_38 *v11;
    struct s_143717650_34 *v14;
    struct s_143717650_39 *v18;
    struct s_143717650_40 *v21;
    uint128_t v22, v23, v24, v32, v33, v34;
    void *v27;
    struct s_143717650_35 *v29;
    struct s_1446b27f0_0 *v30;
    struct s_143717650_36 *v31;
    struct s_143717650_41 *v36;
    uint8_t local_99;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = ((uint64_t)(sub_144e6ea00(a2, this->f0x10_32)));
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_143717650_32 *)sub_144e6ea00(a2, this->f0x14_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x9c_32;
    v4 = (struct s_143717650_33 *)sub_144dd7510(v3);
    v5 = v4 != NULL;
    v6 = v4 == NULL;
    if (v6) {
        v7 = (struct s_143717650_37 *)sub_144f03110(v3);
        if (v7 == NULL) {
            v8 = 0;
            r12 = 0;
            v9 = 0;
            return (v9 & 0xffffffffffffff00) | (((uint8_t)v9 ^ 1) & ((uint8_t)r12 | v8));
        }
        v10 = v7->f0x50_32;
        if (v10 == 0x1ffff) {
            r12 = 0;
            v8 = 0;
            v9 = 0;
            return (v9 & 0xffffffffffffff00) | (((uint8_t)v9 ^ 1) & ((uint8_t)r12 | v8));
        }
        v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v12 = v10 & 0x1ffff;
        v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
        if ((~v13 & v11->f0x30_32) != 0) {
            r12 = 0;
            v8 = 0;
            v9 = 0;
            return (v9 & 0xffffffffffffff00) | (((uint8_t)v9 ^ 1) & ((uint8_t)r12 | v8));
        }
        if ((v13 & 0x7fe0000) != (v10 & 0xfffe0000)) {
            r12 = 0;
            v8 = 0;
            v9 = 0;
            return (v9 & 0xffffffffffffff00) | (((uint8_t)v9 ^ 1) & ((uint8_t)r12 | v8));
        }
        v14 = (struct s_143717650_34 *)(v12 * v11->f0x8_32 + v11->f0x0_64);
        v4 = NULL;
        r12 = 0;
        v9 = 0;
    } else {
        v14 = (struct s_143717650_34 *)sub_144eb3750(v4->f0x9c_32);
        v9 = v3;
    }
    v15 = v14 != NULL;
    if (v14 == NULL) {
        v16 = (rbp & 0xffffffffffffff00) | v15;
        v9 = 0;
    } else {
        local_99 = v15;
        v17 = v14->f0x9c_32;
        if ((uint8_t)sub_144e52850(v17) == 0) {
            v18 = (struct s_143717650_39 *)sub_144da10f0(v17);
            if (v18 == NULL) {
                if (v6) {
                    v8 = 1;
                    r12 = 0;
                    v9 = 0;
                    return (v9 & 0xffffffffffffff00) | (((uint8_t)v9 ^ 1) & ((uint8_t)r12 | v8));
                }
            } else {
                v19 = sub_14034ba60(((void *)(v18->f0x650_64)), ((void *)(v18->f0x660_64)));
                v8 = 1;
                v20 = v19 != 0;
                v9 = (v9 & 0xffffffffffffff00) | (uint8_t)v20;
                r12 = (r12 & 0xffffffffffffff00) | (v5 & v20);
                if (v20) {
                    return (v9 & 0xffffffffffffff00) | (((uint8_t)v9 ^ 1) & ((uint8_t)r12 | v8));
                }
                if (!v5) {
                    return (v9 & 0xffffffffffffff00) | (((uint8_t)v9 ^ 1) & ((uint8_t)r12 | v8));
                }
            }
            v21 = (struct s_143717650_40 *)sub_14522be80(v4->f0x9c_32);
            if (v21 == NULL) {
                v9 = 0;
                v16 = ((uint64_t)v17 & 0xffffffffffffff00) | local_99;
            } else {
                v16 = ((uint64_t)v17 & 0xffffffffffffff00) | local_99;
                if ((int32_t)v21->f0x15f0_32 < 1) {
                    v9 = 0;
                } else {
                    local_58 = *(uint128_t *)(v1 + 112);
                    sub_144dc3790(&local_58, &local_88);
                    local_98 = local_88;
                    if ((uint32_t)sub_1451b0bc0(v21, &local_88, &local_98, 1, 0xffffffff, 0xffffffff, 1) == -1) {
                        v9 = 0;
                    } else {
                        v22 = v_fsub32x4(local_98, local_88);
                        v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
                        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                        v9 = ((uint64_t)v21 & 0xffffffffffffff00) | (uint8_t)(16.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))));
                    }
                }
            }
        } else {
            if (v6) {
                r12 = 0;
                v8 = 1;
                v9 = (v9 & 0xffffffffffffff00) | 1;
                return (v9 & 0xffffffffffffff00) | (((uint8_t)v9 ^ 1) & ((uint8_t)r12 | v8));
            }
            v25 = v4->f0x9c_32;
            v26 = sub_144e24670(v25);
            if (v26 != 0) {
                v27 = (void *)(v26 + 4288);
                v28 = sub_14522b240(v27, 0, 0.0f);
                r12 = (r12 & 0xffffffffffffff00) | 1;
                v9 = (v9 & 0xffffffffffffff00) | 1;
                if ((uint8_t)v28 == 0) {
                    v8 = 1;
                    return (v9 & 0xffffffffffffff00) | (((uint8_t)v9 ^ 1) & ((uint8_t)r12 | v8));
                }
            }
            v29 = (struct s_143717650_35 *)sub_144da6540(v17);
            if (v29 == NULL) {
                v30 = (struct s_1446b27f0_0 *)__clobbered_rcx;
                r12 = (r12 & 0xffffffffffffff00) | 1;
                v8 = 1;
                v9 = (v9 & 0xffffffffffffff00) | 1;
                return (v9 & 0xffffffffffffff00) | (((uint8_t)v9 ^ 1) & ((uint8_t)r12 | v8));
            }
            v30 = (struct s_1446b27f0_0 *)v29->f0xb00_64;
            if (sub_1446b27f0(v30) == 0) {
                r12 = (r12 & 0xffffffffffffff00) | 1;
                v8 = 1;
                v9 = (v9 & 0xffffffffffffff00) | 1;
                return (v9 & 0xffffffffffffff00) | (((uint8_t)v9 ^ 1) & ((uint8_t)r12 | v8));
            }
            v31 = (struct s_143717650_36 *)sub_14522be80(v25);
            if (v31 == NULL || (int32_t)v31->f0x15f0_32 < 1) {
                v30 = (struct s_1446b27f0_0 *)__clobbered_rcx;
                r12 = (r12 & 0xffffffffffffff00) | 1;
                v8 = 1;
                v9 = (v9 & 0xffffffffffffff00) | 1;
                return (v9 & 0xffffffffffffff00) | (((uint8_t)v9 ^ 1) & ((uint8_t)r12 | v8));
            }
            local_68 = *(uint128_t *)(v1 + 112);
            sub_144dc3790(&local_68, &local_78);
            local_98 = local_78;
            if ((uint32_t)sub_1451b0bc0(v31, &local_78, &local_98, 1, 0xffffffff, 0xffffffff, 1) == -1) {
                v9 = (v9 & 0xffffffffffffff00) | 1;
                v16 = ((uint64_t)v17 & 0xffffffffffffff00) | local_99;
            } else {
                v32 = v_fsub32x4(local_98, local_78);
                v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
                v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                v9 = (v9 & 0xffffffffffffff00) | (uint8_t)!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7))) > 16.0f);
                v16 = ((uint64_t)v17 & 0xffffffffffffff00) | local_99;
            }
        }
    }
    if (v6) {
        r12 = (uint32_t)((r15 & 0xffffffffffffff00) | (uint8_t)v5);
        v8 = v16;
        return (v9 & 0xffffffffffffff00) | (((uint8_t)v9 ^ 1) & ((uint8_t)r12 | v8));
    }
    if ((uint8_t)v9 != 0) {
        r12 = (uint32_t)((r15 & 0xffffffffffffff00) | (uint8_t)v5);
        v8 = v16;
        return (v9 & 0xffffffffffffff00) | (((uint8_t)v9 ^ 1) & ((uint8_t)r12 | v8));
    }
    v35 = v4->f0x9c_32;
    v36 = (struct s_143717650_41 *)sub_144fe39f0(v35);
    v37 = sub_144e24610(v35, 12);
    if (v36 == NULL) {
        v38 = 0;
    } else {
        v38 = (v36->f0x60_8 & 2) >> 1;
    }
    r12 = (r12 & 0xffffffffffffff00) | 1;
    v9 = (uint8_t)v37 != 0 ? 1 : (v38 != 0 ? 1 : (uint32_t)(uint8_t)v9);
    v8 = v16;
    return (v9 & 0xffffffffffffff00) | (((uint8_t)v9 ^ 1) & ((uint8_t)r12 | v8));
}
