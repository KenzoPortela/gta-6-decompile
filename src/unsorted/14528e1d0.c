#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14528e1d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/140007d30.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140047c00.h"
#include "unsorted/140049600.h"
#include "unsorted/1400746e0.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400aea90.h"
#include "unsorted/1400f3720.h"
#include "unsorted/14013d6d0.h"
#include "unsorted/1401f2f70.h"
#include "unsorted/140253370.h"
#include "unsorted/14033c250.h"
#include "unsorted/1404610e0.h"
#include "unsorted/1404610f0.h"
#include "unsorted/140461710.h"
#include "unsorted/140461c60.h"
#include "unsorted/140461da0.h"
#include "unsorted/140461e80.h"
#include "unsorted/1404e0560.h"
#include "unsorted/1408ec6a0.h"
#include "unsorted/140b2e630.h"
#include "unsorted/144db7b80.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd1230.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ec11b0.h"
#include "unsorted/144ee9d60.h"
#include "unsorted/144fe3520.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/1451f5410.h"
#include "unsorted/14528e900.h"
#include "unsorted/14528e9b0.h"
#include "unsorted/14528ea30.h"
#include "unsorted/145430cf0.h"
#include "unsorted/145430e70.h"
#include "unsorted/1455db8cc.h"

void sub_14528e1d0(struct s_14528e1d0_0 *a1)
{
    uint64_t rbp;
    uint8_t v1, v5, v12, v65;
    void *v2, *v10, *v20, *v28, *v32, *v47, *v54;
    struct s_14528e1d0_33 *v3;
    uint64_t v4, v53, v55;
    float v6, v7, v9, v13, v19, v67;
    uint128_t v8, v11, v29, v33, v44, v48, v66, v68;
    uint32_t v14, v15, v17, v22, v23, v24, v25, v26, v27, v30, v31, v34, v35, v36, v37, v39, v40, v41,
        v42, v43, v45, v46, v49, v50, v51, v52, v57, v58, v60, v63;
    struct s_14528e1d0_43 *v16;
    struct s_140461710_0 *v18;
    struct s_14528e1d0_34 *v21;
    struct s_14528e1d0_36 *v38;
    struct s_1400746e0_0 *v56;
    struct s_14528e1d0_38 *v59;
    struct s_14528e1d0_39 *v61;
    struct s_14528e1d0_40 *v62;
    struct s_14528e1d0_41 *v64;
    uint8_t local_6a8[288];
    uint8_t local_578[8];

    v1 = a1->f0x10_32;
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v3 = (struct s_14528e1d0_33 *)sub_144e258f0(v2);
    if (v3 != NULL) {
        if ((v1 & 2) == 0) {
            v4 = sub_144eb3750(*(uint32_u *)(v2 + 156));
            v5 = v4 != 0;
        } else {
            v5 = 1;
        }
        v3->f0x1bb_8 = (v3->f0x1bb_8 & 0xfe) | v5;
    }
    if ((v1 & 2) != 0) {
        sub_144ee9d60(local_578, v2);
        if (*(uint64_u *)local_578 == 0) {
            sub_1451f5530(local_6a8);
        } else {
            sub_1404610f0(local_578, local_6a8, 2);
        }
        if (*(uint32_u *)&local_6a8[272] == 0 || *(uint32_u *)&local_6a8[276] == 0) {
            v6 = 0.0f;
        } else {
            v7 = *(float_u *)&local_6a8[284];
            ((void (*)(FD_ANYARGS))sub_14033c480)(*(uint64_u *)(sub_1450bb780(*(uint32_u *)(v2 + 156)) + 8),   &v8);
            v6 = as_f32((uint32_t)v8) * v7;
        }
        v9 = a1->f0x54_f32;
        v10 = v2 + 156;
        v11 = sub_14528ea30(*(uint32_u *)v10, 0);
        if (f32_max_x86(as_f32(as_u32(v9) ^ 0x80000000), v9) > f32_max_x86(as_f32((uint32_t)(v11 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v11)) + 0.08726646f || v6 > 1.5f) {
            v12 = 0;
        } else {
            v13 = *(float_u *)(v2 + 88);
            if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v13) ^ u128(0x8000000080000000, 0x8000000080000000))), v13) > 0.5f) {
                v12 = 0;
            } else if ((uint8_t)sub_14528e9b0(a1->f0x8_64, 0, 0) != 0) {
                v12 = 0;
            } else {
                v14 = *(uint32_u *)v10;
                if ((uint8_t)sub_144dc3fc0(v14) != 0) {
                    v12 = 1;
                } else {
                    if ((uint8_t)sub_14528e7f0(v14) != 0) {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v15 = *(uint32_u *)v10;
                        v16 = (struct s_14528e1d0_43 *)sub_144eb3780(v15);
                        if (v16 == NULL) {
                            v17 = v15;
                        } else {
                            if ((uint8_t)sub_144ec11b0(v16->f0xf74_32, 264) != 0) goto L_b68;
                            v17 = v15;
                        }
                    } else {
                        v17 = v14;
                    }
                    v18 = (struct s_140461710_0 *)sub_144dd1230(v17);
                    if (v18 != NULL) {
                        v19 = as_f32((uint32_t)sub_140461710(v18));
                        if (v19 == 1.0f) goto L_b68;
                    }
                    sub_1451f5440(local_6a8);
                    goto L_b18;
                L_b68:
                    v12 = 0;
                }
            }
        }
        sub_140461e80(a1, 0, v12, 3.4028235e38f, 0x7f7fffff, 0, 0);
        return;
    }
L_b18:
    v20 = v2 + 156;
    v21 = (struct s_14528e1d0_34 *)sub_144fe37f0(*(uint32_u *)v20);
    v22 = v21->f0x30_32;
    if (v22 != 0) {
        v23 = v22 - 1;
        v24 = *(uint32_u *)(*(uint64_u *)&g_146dc9dc8 + 104);
        v25 = ((v24 >> 16) ^ v24) * 0x85ebca6b;
        v26 = ((v25 >> 13) ^ v25) * 0xc2b2ae35;
        v27 = (v26 >> 16) ^ v26;
        v28 = (void *)v21->f0x38_64;
        v29 = (uint8_t)v27 & 0x7f;
        v30 = v27 >> 7;
        for (;;) {
            v31 = v30 & v23;
            v32 = v28 + (uint64_t)v31 * 144;
            v33 = *(uint128_t *)v32;
            v34 = movemask8x16(v_eq8x16(v33, v_shuffle8x16(v29, v29, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v34 != 0) {
                v35 = (uint16_t)v34;
                do {
                    v36 = ctz32(v35);
                    if (*(uint32_u *)(v32 + ((uint64_t)v36 << 3) + 16) != v24) goto continue_14528e400;
                    v37 = (v31 << 4) | v36;
                    if (v37 == -1) {
                        v38 = NULL;
                        goto break_b28;
                    }
                    v38 = *(ptr_u *)(v21->f0x28_64 + ((uint64_t)*(uint32_u *)(v28 + (uint64_t)(v37 >> 4) * 144 + ((uint64_t)(v36 & 0xf) << 3) + 20) << 3));
                    goto break_b28;
                continue_14528e400:
                    v39 = (v35 - 1) & v35;
                    v35 = v39;
                } while (v35 != 0);
            }
            if (movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0)) != 0) {
                v38 = NULL;
                break;
            }
            v30 = v31 + 1;
        }
    break_b28:
        v40 = *(uint32_u *)(*(uint64_u *)&g_146dc9bc0 + 104);
        v41 = ((v40 >> 16) ^ v40) * 0x85ebca6b;
        v42 = ((v41 >> 13) ^ v41) * 0xc2b2ae35;
        v43 = (v42 >> 16) ^ v42;
        v44 = (uint8_t)v43 & 0x7f;
        v45 = v43 >> 7;
        for (;;) {
            v46 = v45 & v23;
            v47 = v28 + (uint64_t)v46 * 144;
            v48 = *(uint128_t *)v47;
            v49 = movemask8x16(v_eq8x16(v48, v_shuffle8x16(v44, v44, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v49 != 0) {
                v50 = (uint16_t)v49;
                do {
                    v51 = ctz32(v50);
                    if (*(uint32_u *)(v47 + ((uint64_t)v51 << 3) + 16) != v40) goto continue_14528e4c8;
                    v52 = (v46 << 4) | v51;
                    if (v52 == -1 || v38 == NULL) goto break_b45;
                    v53 = v52 >> 4;
                    v54 = v28 + v53 * 144;
                    if (*(uint64_u *)(v21->f0x28_64 + ((uint64_t)*(uint32_u *)(v54 + ((uint64_t)(v51 & 0xf) << 3) + 20) << 3)) == 0) goto break_b45;
                    v55 = *(uint64_u *)(*(uint64_u *)v2 + 168);
                    if (v55 != (uint64_t)class_1462e6510__vf21) {
                        v56 = (struct s_1400746e0_0 *)((fn_t)v55)(v2, v54, v53, v40);
                    } else {
                        v56 = (struct s_1400746e0_0 *)class_1462e6510__vf21((struct class_1462e6510 *)v2);
                    }
                    if (v56 == NULL) goto break_b45;
                    sub_1404610e0(local_578, v38->f0xa4_32);
                    v57 = *(uint32_u *)local_578;
                    *(uint32_u *)local_6a8 = 0xffffffff;
                    sub_1400746e0(v56, v57, local_6a8);
                    if (v57 == 0) {
                        rbp = v57;
                        goto break_b45;
                    }
                    v58 = *(uint32_u *)local_6a8;
                    if (v58 == -1) {
                        rbp = v57;
                        goto break_b45;
                    }
                    v59 = (struct s_14528e1d0_38 *)sub_144e258f0(v2);
                    if (v59 == NULL) {
                        rbp = v57;
                        goto break_b45;
                    }
                    if ((uint8_t)sub_144e2a530(v59->f0x170_64, v59->f0x1bc_8, v58) == 0) {
                        rbp = v57;
                        goto break_b45;
                    }
                    return;
                continue_14528e4c8:
                    v60 = (v50 - 1) & v50;
                    v50 = v60;
                } while (v50 != 0);
            }
            if (movemask8x16(v_select8x16(v48, v_neg8x16(v48), v48) & v_ne8x16(v48, 0)) != 0) break;
            v45 = v46 + 1;
        }
    }
break_b45:
    a1->f0x10_8 = a1->f0x10_8 & 0xef;
    v61 = (struct s_14528e1d0_39 *)sub_14528e820(*(uint32_u *)v20);
    if (v61 != NULL) {
        v62 = (struct s_14528e1d0_40 *)sub_144dd7540(v61->f0x9c_32);
    } else {
        v62 = NULL;
    }
    v63 = *(uint32_u *)v20;
    v64 = (struct s_14528e1d0_41 *)sub_144eb34d0(v63);
    if (v64 == NULL) {
        v65 = 0;
    } else {
        v65 = (v64->f0x10_8 & 2) >> 1;
    }
    if (v62 != NULL && v62->f0x4e4_32 == 0xbc9403c8) {
        if ((v62->f0x556_8 & 2) == 0) {
            v66 = 0;
        } else {
            v67 = *(float_u *)(v2 + 72);
            if ((uint8_t)sub_145430cf0(v2, 6) == 0) {
                v66 = 0;
            } else {
                ((uint64_t (*)(FD_ANYARGS))sub_144fe3520)(v63, *(uint8_t *)(v2 + 250),   &v66);
                if (!(0.0f > v67)) {
                    v66 = v66 ^ u128(0x8000000080000000, 0x8000000080000000);
                }
            }
        }
        v68 = 0x3fc00000;
    } else {
        if ((v65 | ((uint8_t)sub_14528e890(a1->f0x8_64, a1->f0x10_32) ^ 1)) != 0) {
            return;
        }
        v66 = sub_140461c60(*(uint64_u *)(v2 + 32), *(uint32_u *)v20, (uint16_t)a1->f0x10_32);
        if (a1->f0xbc_8 != 0) {
            v66 = v66 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v68 = 0x3f800000;
    }
    sub_140461da0(a1, v66, v68);
    return;
}

int8_t sub_14528e7f0(uint32_t a1)
{
    struct s_14528e7f0_32 *v1;
    uint8_t v2;

    v1 = (struct s_14528e7f0_32 *)sub_144db7b80(a1);
    if (v1 != NULL) {
        v2 = v1->f0x70_f32 >= 1.0f;
    } else {
        v2 = 0;
    }
    return v2;
}

void *sub_14528e820(uint32_t a1)
{
    struct s_14528e820_32 *v1;
    struct s_14528e820_33 *v2;
    struct s_14528e820_34 *v3;
    void *v4;

    v1 = (struct s_14528e820_32 *)sub_144eb3780(a1);
    if (v1 != NULL) {
        v2 = (struct s_14528e820_33 *)sub_14528e870((void *)v1 + 280, (uint32_t)(int8_t)v1->f0x40_8);
        if (v2 != NULL) {
            v3 = (struct s_14528e820_34 *)v2->f0x10_64;
            if (v3 != NULL) {
                v4 = (uint8_t)sub_140b2f3d0(v3->f0x9c_32) != 0 ? (void *)v3 : NULL;
                return v4;
            }
        }
    }
    return NULL;
}

uint64_t sub_14528e870(struct s_14528e880_0 *a1, uint32_t a2)
{
    return sub_14528e880(a1, a2);
}

uint64_t sub_14528e880(struct s_14528e880_0 *a1, uint32_t a2)
{
    if (a1->f0x10_64 != 0) {
        return sub_14528e900(a1, a2);
    }
    return 0;
}

uint64_t sub_14528e890(uint64_t a1, uint32_t a2)
{
    void *v1;
    struct s_14528e890_32 *v2;
    uint32_t v3;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14528e890_32 *)sub_144eb3750(*(uint32_u *)(v1 + 156));
    if (v2 == NULL) {
        return (a2 & 2) >> 1;
    }
    v3 = v2->f0x9c_32;
    if ((uint8_t)sub_140b2f3a0(v3) != 0) {
        if ((uint8_t)sub_145430e70(v3, 42) == 0) {
            return sub_1408f0f80(v1, 0);
        }
    }
    return 0;
}
