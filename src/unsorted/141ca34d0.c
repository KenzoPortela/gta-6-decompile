#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ca34d0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400b2080.h"
#include "unsorted/1401a7520.h"
#include "unsorted/1401f16c0.h"
#include "unsorted/140551300.h"
#include "unsorted/140a087c0.h"
#include "unsorted/140d34850.h"
#include "unsorted/140dcdec0.h"
#include "unsorted/140e75e70.h"
#include "unsorted/140e827c0.h"
#include "unsorted/1418d8bd0.h"
#include "unsorted/141ca3910.h"
#include "unsorted/141ca3990.h"
#include "unsorted/144da28f0.h"
#include "unsorted/1452fecb0.h"
#include "unsorted/14546c910.h"

int32_t sub_141ca34d0(struct class_1463c0050 *a1)
{
    uint32_t v1, v2, v5, v6, v9, v14, v18, v19, v29, v30, v31, v32, v38, v39, v40, v41, v42;
    uint16_t v3, v23;
    int32_t v4;
    struct s_141ca34d0_32 *v7, *v11;
    void *v8, *v13, *v24, *v33;
    uint64_t v10, v12, v15, v27, v28, v43;
    struct s_141ca34d0_33 *v16;
    struct s_141ca34d0_34 *v17, *v22;
    struct s_141ca34d0_35 *v20;
    uint8_t v21, v25;
    struct s_141ca34d0_37 *v26;
    uint128_t v34;
    float v35, v37;
    struct s_141ca34d0_36 *v36;
    uint64_t local_68;
    uint64_t local_60;

    v1 = a1->f0x708_32;
    if (v1 != 0) {
        v2 = a1->f0x704_32;
        v3 = *(uint16_u *)&g_14ab72ec0;
        v4 = v2 + 1;
        if (v3 == 0) {
            v5 = v4;
            v6 = v1;
        } else {
            v7 = *(ptr_u *)&g_14ab72eb8;
            v8 = (void *)a1 + (int64_t)(v2 == 9 ? 0 : v4) * 12;
            v9 = *(uint32_u *)(v8 + 1672);
            v10 = v3;
            v11 = v7;
            do {
                v12 = v10 >> 1;
                v13 = (void *)v11 + (v12 << 4);
                v14 = *(uint32_u *)v13;
                v10 = v14 >= v9 ? v12 : ~v12 + v10;
                v11 = (struct s_141ca34d0_32 *)(v14 < v9 ? (uint64_t)v13 + 16 : (uint64_t)v11);
            } while ((int64_t)v10 > 0);
            v15 = (uint32_t)v3 << 4;
            if ((uint64_t)v11 == (uint64_t)v7 + v15 || v11->f0x0_32 != v9) {
                v5 = v4;
                v6 = v1;
            } else {
                v16 = (struct s_141ca34d0_33 *)v11->f0x8_64;
                if (v16 == NULL) {
                    v5 = v4;
                    v6 = v1;
                } else {
                    if ((uint8_t)VCALL(v16, 1)(v16, 0x77b14c55, v15, v9)   != 0) {
                        v17 = (struct s_141ca34d0_34 *)a1->f0x3f0_64;
                        if (v17 == NULL) {
                            return 0;
                        }
                        if (v17->f0x8_32 == v16->f0x8_32) {
                            v18 = a1->f0x704_32;
                            v19 = a1->f0x708_32;
                            a1->f0x708_32 = v19 - 1;
                            a1->f0x704_32 = v18 == 9 ? 0 : v18 + 1;
                            if (v19 != 1) {
                                return 0;
                            }
                            if (a1->f0x680_32 == 0) {
                                return 0;
                            }
                            a1->f0x680_32 = 0;
                            return 0;
                        }
                        if ((v17->f0x40_8 & 4) != 0 || (v17->f0x3c_8 & 0x20) != 0) {
                            return 0;
                        }
                        v20 = (struct s_141ca34d0_35 *)a1->f0x10_64;
                        v21 = 1;
                        if ((a1->f0xca_8 & 1) == 0 && (a1->f0x539_8 & 1) == 0) {
                            if ((uint8_t)sub_140e827c0(v17) == 0) {
                                if ((a1->f0x518_64 & 0x400000000000000) != 0) {
                                    v21 = (uint8_t)sub_140d34850(a1);
                                } else {
                                    v21 = 0;
                                }
                            }
                        }
                        v22 = (struct s_141ca34d0_34 *)a1->f0x3f0_64;
                        if ((uint8_t)sub_1452fecb0(v22->f0x48_32, 24) == 0 && (a1->f0x518_64 & 0x400000000000000) != 0) {
                            v23 = a1->f0x140_16;
                            v24 = (void *)a1->f0x138_64;
                            local_60 = (uint64_t)v24;
                            if (sub_140a09cc0(v24, v23) == 0) {
                                if ((v16->f0x3a_8 & 8) == 0) {
                                    v25 = v22->f0x3a_8 & 0x18;
                                    local_68 = v23;
                                    if (((v23 == 0) | (v25 == 0)) == 0) {
                                        v26 = *(ptr_u *)&g_14ab83d70;
                                        v27 = (uint32_t)v23 << 2;
                                        local_68 = v27;
                                        v28 = 0;
                                        do {
                                            v29 = *(uint32_u *)(v24 + v28);
                                            if (v29 == 0x1ffff) goto continue_141ca386e;
                                            v30 = v29 & 0x1ffff;
                                            v31 = *(uint32_u *)(v26->f0x28_64 + ((uint64_t)v30 << 2));
                                            if ((v29 ^ v31) > 0x1ffff) goto continue_141ca386e;
                                            v32 = v26->f0x30_32;
                                            if ((v31 & v32) != v32) goto continue_141ca386e;
                                            v33 = (void *)v26->f0x0_64;
                                            if (v33 != NULL) {
                                                sub_1418d8ed0(v33 + v30 * v26->f0x8_32, 1);
                                            }
                                        continue_141ca386e:
                                            v28 = v28 + 4;
                                        } while (v27 != v28);
                                    }
                                }
                            }
                        }
                        if (v21 == 0) {
                            return 0;
                        }
                        ((void (*)(FD_ANYARGS))sub_141ca3910)(v16, v20, 0,   &v34);
                        a1->f0x424_32 = v34;
                        if ((uint8_t)sub_144da28f0(v20->f0x9c_32) != 0 && v16->f0x1c_f32 >= 0.0f) {
                            v35 = as_f32((uint32_t)v34);
                        } else {
                            v36 = (struct s_141ca34d0_36 *)sub_140dcee40(v20, a1->f0x2d8_32);
                            if (v36 == NULL) {
                                v35 = as_f32((uint32_t)v34);
                            } else {
                                v35 = v36->f0x40_f32;
                                if (!(v35 >= 0.0f)) {
                                    v35 = as_f32((uint32_t)v34);
                                } else {
                                    a1->f0x424_f32 = v35;
                                }
                            }
                        }
                        v37 = *(float_u *)(v8 + 1676);
                        if (!(v37 >= 0.0f)) {
                            if (0.0f > v35) {
                                v38 = 0x3e800000;
                                a1->f0x424_32 = v38;
                            }
                        } else {
                            v39 = as_u32(v37);
                            a1->f0x424_32 = v39;
                        }
                        v40 = ((uint64_t)v20 & 0xffffffffffffff00) | 1;
                        sub_141ca3990(a1, v16, 1, 1);
                        a1->f0xca_8 = a1->f0xca_8 | 0x12;
                        a1->f0xc4_8 = a1->f0xc4_8 | 1;
                        sub_14546c910(a1, 2);
                        a1->f0x200_32 = 0;
                        v41 = a1->f0x704_32;
                        v42 = a1->f0x708_32;
                        a1->f0x708_32 = v42 - 1;
                        a1->f0x704_32 = v41 == 9 ? 0 : v41 + 1;
                        if (v42 == 1) {
                            if (a1->f0x680_32 != 0) {
                                a1->f0x680_32 = 0;
                            }
                        }
                        v43 = a1->f0x518_64;
                        if ((v43 & 0x400000000000000) == 0) {
                            return v40;
                        }
                        a1->f0x518_64 = v43 & 0xfbffffffffffffff;
                        return v40;
                    }
                    v5 = a1->f0x704_32 + 1;
                    v6 = a1->f0x708_32;
                }
            }
        }
        a1->f0x708_32 = v6 - 1;
        a1->f0x704_32 = v5 == 10 ? 0 : v5;
        if (v6 != 1) {
            return 0;
        }
    }
    if (a1->f0x680_32 != 0) {
        a1->f0x680_32 = 0;
    }
    return 0;
}
