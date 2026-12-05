#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443c69c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140004430.h"
#include "unsorted/140006660.h"
#include "unsorted/140007210.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140014c20.h"
#include "unsorted/14003e7a0.h"
#include "unsorted/144da8830.h"
#include "unsorted/144e96b00.h"
#include "unsorted/145387c70.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_1443c69c0(struct s_1443c69c0_0 *a1, uint32_t a2, struct s_1443c69c0_2 *a3, struct s_1443c69c0_3 *a4, uint32_t a5)
{
    uint64_t r13;
    uint32_t v1, v2, v5, v14, v18, v19, v23, v25, v28, v41, v45;
    struct s_1443c69c0_33 *v3, *v8;
    struct s_1443c69c0_34 *v4, *v11, *v13;
    uint16_t v6, v38, v44;
    void *v7;
    uint64_t v9, v10, v16, v17, v20, v21, v36, v37, v39, v40, v42, v43;
    bool v12;
    struct s_1443c69c0_35 *v15;
    struct s_1443c69c0_39 *v22;
    uint8_t v24, v27, v30, v34, v35;
    struct s_1443c69c0_40 *v26;
    struct s_1443c69c0_42 *v29;
    struct s_1443c69c0_43 *v31;
    struct s_1443c69c0_41 *v32;
    struct s_1443c69c0_44 *v33;

    v1 = a5;
    v2 = v1 >> 8;
    if ((v2 & a1->f0x34_8) == 0) {
        return v2;
    }
    v3 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v4 = (struct s_1443c69c0_34 *)v3->f0x1298_64;
    v3->f0x1208_64 = (uint64_t)a1;
    if (v4 == NULL || (v4->f0x38_8 & 1) != 0) {
        v5 = 0xffffffff;
    } else {
        v5 = v4->f0x3c_32;
    }
    v6 = a1->f0x36_16;
    if (v6 == 0) {
        v7 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4624);
    } else {
        v8 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v9 = 0;
        v10 = v6;
        do {
            v11 = (struct s_1443c69c0_34 *)v3->f0x1298_64;
            v12 = v11 != NULL;
            if (v12) {
                v13 = v11;
            } else {
                v13 = *(ptr_u *)(a3->f0x10_64 + ((uint64_t)*(uint16_u *)(a1->f0x20_64 + (v9 << 1)) << 3));
            }
            if (v5 != -1) {
                v14 = v5;
                v15 = (struct s_1443c69c0_35 *)(uint64_t)v5;
            } else {
                v15 = (struct s_1443c69c0_35 *)a3->f0x10_64;
                v14 = *(uint32_u *)(*(uint64_u *)((void *)v15 + ((uint64_t)*(uint16_u *)(a1->f0x20_64 + (v9 << 1)) << 3)) + 60);
            }
            v16 = v9 + 1;
            v17 = (uint16_t)v10;
            if (v12) {
                r13 = (r13 & 0xffffffffffffff00) | 1;
            } else if (v16 >= v17) {
                r13 = 0;
            } else {
                v18 = *(uint32_u *)(v13->f0x0_64 + 3344);
                v15 = *(ptr_u *)*(uint64_u *)(a3->f0x10_64 + ((uint64_t)*(uint16_u *)(a1->f0x20_64 + (v16 << 1)) << 3));
                v11 = (struct s_1443c69c0_34 *)(uint64_t)v18;
                r13 = (r13 & 0xffffffffffffff00) | (uint8_t)(v18 == v15->f0xd10_32);
            }
            v19 = v14 & v1;
            if ((((uint8_t)v19 == 0) | (v19 < 256)) != 0) goto continue_b56;
            v20 = v8->f0x1218_64;
            if (v20 != 0) {
                if ((uint8_t)((fn_t)v20)((uint32_t)v9, v11, v15)   == 0) goto continue_b56;
            }
            if ((a2 & 3) != 1) {
                v21 = a2;
            } else {
                v22 = *(ptr_u *)(*(uint64_u *)(a1->f0x8_64 + (v9 << 3)) + 64);
                if (v22 == NULL) {
                    v23 = 0;
                } else {
                    v23 = (uint32_t)(v22->f0x8_64 >> 39) & 1;
                }
                v21 = v23 + a2;
            }
            v24 = (uint8_t)r13 ^ 1;
            v25 = (uint32_t)sub_145387c70(v13, (uint8_t)((int32_t)v21 > 7 ? (uint32_t)v21 : (a4->f0x8_32 != 0 ? (uint32_t)v21 : (uint32_t)(v21 + 8))), (v16 == v17) | v24);
            v8->f0x1210_32 = v9;
            v26 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v27 = v26->f0x8_8;
            if (v25 == 0) {
                r13 = (r13 & 0xffffffffffffff00) | v24;
            } else {
                v28 = 0;
                do {
                    if (v27 == 0) {
                        sub_1455db994();
                    }
                    sub_144da8830(v13, v8->f0x12a8_64, v28);
                    sub_144e96b00(*(uint64_u *)(a1->f0x8_64 + (v9 << 3)), (uint32_t)v9, a4);
                    v29 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v30 = v29->f0x8_8;
                    if (v30 != 0) {
                        v27 = v30;
                    } else {
                        sub_1455db994();
                        v31 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v27 = v31->f0x8_8;
                    }
                    v32 = (struct s_1443c69c0_41 *)v8->f0x12a8_64;
                    v33 = (struct s_1443c69c0_44 *)v32->f0x12748_64;
                    if (v33 == NULL) goto continue_b36;
                    v34 = v33->f0xa_8;
                    if ((v34 & 0xf) == 0) goto continue_b36;
                    if ((v34 & 1) != 0) {
                        v35 = v32->f0x12750_8;
                        if (v32->f0x1236c_8 != v35) {
                            v32->f0x1236c_8 = v35;
                            v36 = v32->f0x12520_64;
                            if (v32->f0x123ec_8 == v35) {
                                v37 = v36 & 0xfffffffffff7ffff;
                            } else {
                                v37 = v36 | 0x80000;
                            }
                            v32->f0x12520_64 = v37;
                        }
                    }
                    if ((v34 & 2) != 0) {
                        v38 = v32->f0x12752_16;
                        if (v32->f0x1236e_16 != v38) {
                            v32->f0x1236e_16 = v38;
                            v39 = v32->f0x12520_64;
                            if (v32->f0x123ee_16 == v38) {
                                v40 = v39 & 0xffffffffffefffff;
                            } else {
                                v40 = v39 | 0x100000;
                            }
                            v32->f0x12520_64 = v40;
                        }
                    }
                    if ((v34 & 8) != 0) {
                        v41 = v32->f0x12758_32;
                        if (v32->f0x12368_32 != v41) {
                            v32->f0x12368_32 = v41;
                            v42 = v32->f0x12520_64;
                            if (v32->f0x123e8_32 == v41) {
                                v43 = v42 & 0xfffffffffdffffff;
                            } else {
                                v43 = v42 | 0x2000000;
                            }
                            v32->f0x12520_64 = v43;
                        }
                    }
                    if ((v34 & 4) == 0) goto continue_b36;
                    v44 = v32->f0x12754_16;
                    if (v32->f0x12378_16 != v44) {
                        v32->f0x12378_16 = v44;
                        v32->f0x12522_8 = v32->f0x12522_8 | 0x20;
                    }
                continue_b36:
                    v45 = v28 + 1;
                    v32->f0x12748_64 = 0;
                    v28 = v45;
                } while (v25 != v28);
                r13 = v45;
            }
            if (v27 == 0) {
                sub_1455db994();
            }
            *(uint8_t *)(v8->f0x12a8_64 + 0x12743) = 0;
            v8->f0x1220_64 = 0;
        continue_b56:
            v10 = a1->f0x36_16;
            v9 = v16;
        } while (v9 < v10);
        v7 = (void *)v8 + 4624;
    }
    v3->f0x1208_64 = 0;
    *(uint32_u *)v7 = 0xffffffff;
    return (uint64_t)v7;
}
