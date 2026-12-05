#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1449e4820.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/1401774e0.h"
#include "unsorted/14020c490.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/1408a0f70.h"
#include "unsorted/140d60310.h"
#include "unsorted/141269f80.h"
#include "unsorted/1418532d0.h"
#include "unsorted/141945420.h"
#include "unsorted/1419992b0.h"
#include "unsorted/141a5f680.h"
#include "unsorted/141ce59e0.h"
#include "unsorted/1428536c0.h"
#include "unsorted/142d39980.h"
#include "unsorted/142d3c1f0.h"
#include "unsorted/143c71ba0.h"
#include "unsorted/143c73f50.h"
#include "unsorted/1449b2d00.h"
#include "unsorted/1449b2f90.h"
#include "unsorted/1449c7070.h"
#include "unsorted/1449c9c70.h"
#include "unsorted/1449cde50.h"
#include "unsorted/1449e61a0.h"
#include "unsorted/144dd09f0.h"
#include "unsorted/144fdb1a0.h"
#include "unsorted/1451a38f0.h"
#include "unsorted/1452fe1a0.h"
#include "unsorted/1457487f0.h"

uint64_t sub_1449e4820(struct s_1449e4820_0 *a1)
{
    float v1, v36;
    uint32_t v2, v3, v5, v21, v38, v60;
    void *v4, *v12, *v13, *v20, *v28, *v35, *v37, *v45, *v52, *v59, *v67, *v74, *v81, *v88;
    struct s_1449e4820_32 *v6;
    uint64_t v7, v8, v9, v11, v15, v16, v17, v19, v23, v24, v25, v27, v30, v31, v32, v34, v40, v41, v42,
        v44, v47, v48, v49, v51, v54, v55, v56, v58, v62, v63, v64, v66, v69, v70, v71, v73, v76, v77,
        v78, v80, v83, v84, v85, v87;
    bool v10, v18, v26, v33, v43, v50, v57, v65, v72, v79, v86;
    struct s_1449e4820_36 *v14;
    struct s_1449e4820_43 *v22;
    struct s_1449e4820_34 *v29;
    struct s_1449e4820_39 *v39;
    struct s_1449e4820_40 *v46;
    struct s_1449e4820_35 *v53;
    struct s_1449e4820_37 *v61;
    struct s_1449e4820_38 *v68;
    struct s_1449e4820_42 *v75;
    struct s_1449e4820_41 *v82;
    uint8_t local_198[305];
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1->f0x110_f32;
    v2 = a1->f0x118_32;
    *(v256_u *)&local_198[8] = v256(0, 0, 0, 0);
    v3 = !(v1 >= 0.0f) ? v2 : v2 | 0x40;
    *(uint32_u *)&local_198[40] = 0;
    *(ptr_u *)local_198 = (void *)&g_146714218;
    *(uint128_t *)&local_198[48] = 0;
    *(uint32_u *)&local_198[64] = 0x104083;
    *(uint128_u *)&local_198[72] = 0;
    *(uint32_u *)&local_198[88] = 0;
    *(uint64_u *)&local_198[92] = 0xbf800000;
    *(uint8_t *)&local_198[100] = 0;
    *(v256_u *)&local_198[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_198[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_198[168] = 0;
    *(uint8_t *)&local_198[184] = 0;
    *(uint128_t *)&local_198[192] = 0;
    *(uint32_u *)&local_198[208] = 0;
    *(uint64_u *)&local_198[212] = 0x42700000;
    *(uint8_t *)&local_198[220] = 0;
    *(uint128_t *)&local_198[224] = 0;
    *(uint32_u *)&local_198[244] = 0;
    *(v256_u *)&local_198[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_198[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_198[92] = 0x40800000;
    *(uint32_u *)&local_198[212] = 0x42700000;
    *(uint32_u *)&local_198[240] = 0x1ffff;
    local_58 = 0;
    local_48 = 0;
    if ((uint8_t)sub_144fdb1a0(&local_48, &local_58) == 0) {
        *(uint32_u *)&local_198[244] = 0;
    }
    *(uint128_t *)&local_198[272] = 0;
    *(uint128_t *)&local_198[128] = 0;
    sub_14126a770(((struct s_140fdecc0_1 *)(local_198)), ((struct s_1400016d0_33 *)(a1->f0x10_64)));
    v4 = (void *)a1->f0x18_64;
    if (v4 != NULL) {
        local_38 = *(uint128_t *)v4;
        sub_1452fe1a0(local_198, &local_38);
    }
    *(uint32_u *)&local_198[92] = a1->f0xcc_32;
    *(uint32_u *)&local_198[212] = a1->f0x2c_32;
    v5 = a1->f0x8_32 - 2;
    if (v5 > 17) {
        return 0;
    }
    switch ((uint64_t)v5) {
    case 0:
        v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v7 = v6->f0x20_64;
        for (;;) {
            if ((uint32_t)v7 == 0x1fffe) {
                __trap("bp");
            }
            v8 = (uint64_t)(uint32_t)v7 << 2;
            v9 = v6->f0x20_64;
            v10 = v7 == v9;
            v6->f0x20_64 = v10 ? (*(uint32_u *)(v6->f0x28_64 + v8) & 0x1ffff) | (v7 & 0xffffffff00000000) : v9;
            if (v7 != v9) {
                v7 = v10 ? v7 : v9;
            } else {
                break;
            }
        }
        v6->f0x10_32 = v6->f0x10_32 + 1;
        v11 = v6->f0x28_64 + v8;
        *(uint32_u *)v11 = *(uint32_u *)v11 | v6->f0x30_32;
        v12 = (void *)v6->f0x0_64;
        if (v12 != NULL) {
            v13 = ((char *)(v12)) + v6->f0x8_32 * (uint32_t)v7;
            if (v6->f0x18_64 != 0) {
                sub_14004c030(v6, v13);
            }
            ((struct class_1466bcc10 *)((struct class_1466bcc10 *)v13))->ctor(((struct s_140fdecc0_1 *)(local_198)), 0, 0);
            return (uint64_t)v13;
        }
        break;
    case 1:
        v14 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v15 = v14->f0x20_64;
        for (;;) {
            if ((uint32_t)v15 == 0x1fffe) {
                __trap("bp");
            }
            v16 = (uint64_t)(uint32_t)v15 << 2;
            v17 = v14->f0x20_64;
            v18 = v15 == v17;
            v14->f0x20_64 = v18 ? (*(uint32_u *)(v14->f0x28_64 + v16) & 0x1ffff) | (v15 & 0xffffffff00000000) : v17;
            if (v15 != v17) {
                v15 = v18 ? v15 : v17;
            } else {
                break;
            }
        }
        v14->f0x10_32 = v14->f0x10_32 + 1;
        v19 = v14->f0x28_64 + v16;
        *(uint32_u *)v19 = *(uint32_u *)v19 | v14->f0x30_32;
        v20 = (void *)v14->f0x0_64;
        if (v20 != NULL) {
            v13 = ((char *)(v20)) + v14->f0x8_32 * (uint32_t)v15;
            if (v14->f0x18_64 != 0) {
                sub_14004c030(v14, v13);
            }
            ((struct class_1466b8450 *)((struct class_1466b8450 *)v13))->ctor(((struct s_140fdecc0_1 *)(local_198)), 0);
            return (uint64_t)v13;
        }
        break;
    case 2:
        v21 = *(uint32_u *)(a1->f0x0_64 + 156);
        if ((uint8_t)sub_1451a38f0(v21) != 0) {
            if ((uint8_t)sub_144dd09f0(v21) == 0) {
                v22 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v23 = v22->f0x20_64;
                for (;;) {
                    if ((uint32_t)v23 == 0x1fffe) {
                        __trap("bp");
                    }
                    v24 = (uint64_t)(uint32_t)v23 << 2;
                    v25 = v22->f0x20_64;
                    v26 = v23 == v25;
                    v22->f0x20_64 = v26 ? (*(uint32_u *)(v22->f0x28_64 + v24) & 0x1ffff) | (v23 & 0xffffffff00000000) : v25;
                    if (v23 != v25) {
                        v23 = v26 ? v23 : v25;
                    } else {
                        break;
                    }
                }
                v22->f0x10_32 = v22->f0x10_32 + 1;
                v27 = v22->f0x28_64 + v24;
                *(uint32_u *)v27 = *(uint32_u *)v27 | v22->f0x30_32;
                v28 = (void *)v22->f0x0_64;
                if (v28 == NULL) break;
                v13 = ((char *)(v28)) + v22->f0x8_32 * (uint32_t)v23;
                if (v22->f0x18_64 != 0) {
                    sub_14004c030(v22, v13);
                }
                ((struct class_1466beb80 *)((struct class_1466beb80 *)v13))->ctor(((struct s_140fdecc0_1 *)(local_198)), ((struct class_146714220 *)(((char *)((void *)a1)) + 48)));
                return (uint64_t)v13;
            }
        }
        v29 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v30 = v29->f0x20_64;
        for (;;) {
            if ((uint32_t)v30 == 0x1fffe) break;
            v31 = (uint64_t)(uint32_t)v30 << 2;
            v32 = v29->f0x20_64;
            v33 = v30 == v32;
            v29->f0x20_64 = v33 ? (*(uint32_u *)(v29->f0x28_64 + v31) & 0x1ffff) | (v30 & 0xffffffff00000000) : v32;
            if (v30 == v32) {
                v29->f0x10_32 = v29->f0x10_32 + 1;
                v34 = v29->f0x28_64 + v31;
                *(uint32_u *)v34 = *(uint32_u *)v34 | v29->f0x30_32;
                v35 = (void *)v29->f0x0_64;
                if (v35 == NULL) break;
                v13 = ((char *)(v35)) + v29->f0x8_32 * (uint32_t)v30;
                if (v29->f0x18_64 != 0) {
                    sub_14004c030(v29, v13);
                }
                ((struct class_1466b0ca0 *)((struct class_1466b0ca0 *)v13))->ctor(((struct s_140fdecc0_1 *)(local_198)), v3, a1->f0x108_32, a1->f0x110_32);
                v36 = a1->f0x10c_f32;
                if (v36 > 0.0f) {
                    *(float_u *)(((char *)(v13)) + 636) = v36;
                }
                if (*(int32_u *)&g_146dc49b4 > -1) {
                    return (uint64_t)v13;
                }
                v37 = ((char *)(v13)) + 320;
                v38 = *(uint32_u *)v37;
                if ((v38 >> 17) & 1) {
                    return (uint64_t)v13;
                }
                *(uint32_u *)v37 = v38 | 0x20000;
                return (uint64_t)v13;
            }
            v30 = v33 ? v30 : v32;
        }
        __trap("bp");
    case 3:
        v39 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v40 = v39->f0x20_64;
        for (;;) {
            if ((uint32_t)v40 == 0x1fffe) {
                __trap("bp");
            }
            v41 = (uint64_t)(uint32_t)v40 << 2;
            v42 = v39->f0x20_64;
            v43 = v40 == v42;
            v39->f0x20_64 = v43 ? (*(uint32_u *)(v39->f0x28_64 + v41) & 0x1ffff) | (v40 & 0xffffffff00000000) : v42;
            if (v40 != v42) {
                v40 = v43 ? v40 : v42;
            } else {
                break;
            }
        }
        v39->f0x10_32 = v39->f0x10_32 + 1;
        v44 = v39->f0x28_64 + v41;
        *(uint32_u *)v44 = *(uint32_u *)v44 | v39->f0x30_32;
        v45 = (void *)v39->f0x0_64;
        if (v45 != NULL) {
            v13 = ((char *)(v45)) + v39->f0x8_32 * (uint32_t)v40;
            if (v39->f0x18_64 != 0) {
                sub_14004c030(v39, v13);
            }
            ((struct class_1466c1590 *)((struct class_1466c1590 *)v13))->ctor_2(((struct s_140fdecc0_1 *)(local_198)), 0);
            return (uint64_t)v13;
        }
        break;
    case 4:
        v46 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v47 = v46->f0x20_64;
        for (;;) {
            if ((uint32_t)v47 == 0x1fffe) {
                __trap("bp");
            }
            v48 = (uint64_t)(uint32_t)v47 << 2;
            v49 = v46->f0x20_64;
            v50 = v47 == v49;
            v46->f0x20_64 = v50 ? (*(uint32_u *)(v46->f0x28_64 + v48) & 0x1ffff) | (v47 & 0xffffffff00000000) : v49;
            if (v47 != v49) {
                v47 = v50 ? v47 : v49;
            } else {
                break;
            }
        }
        v46->f0x10_32 = v46->f0x10_32 + 1;
        v51 = v46->f0x28_64 + v48;
        *(uint32_u *)v51 = *(uint32_u *)v51 | v46->f0x30_32;
        v52 = (void *)v46->f0x0_64;
        if (v52 != NULL) {
            v13 = ((char *)(v52)) + v46->f0x8_32 * (uint32_t)v47;
            if (v46->f0x18_64 != 0) {
                sub_14004c030(v46, v13);
            }
            ((struct class_1466a6f00 *)((struct class_1466a6f00 *)v13))->ctor(((struct s_140fdecc0_1 *)(local_198)), -1.0f, a1->f0x108_32, v3);
            return (uint64_t)v13;
        }
        break;
    case 5:
        v53 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v54 = v53->f0x20_64;
        for (;;) {
            if ((uint32_t)v54 == 0x1fffe) {
                __trap("bp");
            }
            v55 = (uint64_t)(uint32_t)v54 << 2;
            v56 = v53->f0x20_64;
            v57 = v54 == v56;
            v53->f0x20_64 = v57 ? (*(uint32_u *)(v53->f0x28_64 + v55) & 0x1ffff) | (v54 & 0xffffffff00000000) : v56;
            if (v54 != v56) {
                v54 = v57 ? v54 : v56;
            } else {
                break;
            }
        }
        v53->f0x10_32 = v53->f0x10_32 + 1;
        v58 = v53->f0x28_64 + v55;
        *(uint32_u *)v58 = *(uint32_u *)v58 | v53->f0x30_32;
        v59 = (void *)v53->f0x0_64;
        if (v59 != NULL) {
            v13 = ((char *)(v59)) + v53->f0x8_32 * (uint32_t)v54;
            if (v53->f0x18_64 != 0) {
                sub_14004c030(v53, v13);
            }
            ((struct class_1466b64b0 *)((struct class_1466b64b0 *)v13))->ctor(((struct s_140fdecc0_1 *)(local_198)), 20, 0, 0xbf800000, 20, 0, 0);
            return (uint64_t)v13;
        }
        break;
    case 6:
        v60 = *(uint32_u *)&local_198[64];
        if (!((v60 >> 21) & 1)) {
            *(uint32_u *)&local_198[64] = v60 | 0x200000;
        }
        v61 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v62 = v61->f0x20_64;
        for (;;) {
            if ((uint32_t)v62 == 0x1fffe) {
                __trap("bp");
            }
            v63 = (uint64_t)(uint32_t)v62 << 2;
            v64 = v61->f0x20_64;
            v65 = v62 == v64;
            v61->f0x20_64 = v65 ? (*(uint32_u *)(v61->f0x28_64 + v63) & 0x1ffff) | (v62 & 0xffffffff00000000) : v64;
            if (v62 != v64) {
                v62 = v65 ? v62 : v64;
            } else {
                break;
            }
        }
        v61->f0x10_32 = v61->f0x10_32 + 1;
        v66 = v61->f0x28_64 + v63;
        *(uint32_u *)v66 = *(uint32_u *)v66 | v61->f0x30_32;
        v67 = (void *)v61->f0x0_64;
        if (v67 != NULL) {
            v13 = ((char *)(v67)) + v61->f0x8_32 * (uint32_t)v62;
            if (v61->f0x18_64 != 0) {
                sub_14004c030(v61, v13);
            }
            ((struct class_1466a7c90 *)((struct class_1466a7c90 *)v13))->ctor(((struct s_140fdecc0_1 *)(local_198)), 0, 1.0f);
            return (uint64_t)v13;
        }
        break;
    case 7:
        v68 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v69 = v68->f0x20_64;
        for (;;) {
            if ((uint32_t)v69 == 0x1fffe) {
                __trap("bp");
            }
            v70 = (uint64_t)(uint32_t)v69 << 2;
            v71 = v68->f0x20_64;
            v72 = v69 == v71;
            v68->f0x20_64 = v72 ? (*(uint32_u *)(v68->f0x28_64 + v70) & 0x1ffff) | (v69 & 0xffffffff00000000) : v71;
            if (v69 != v71) {
                v69 = v72 ? v69 : v71;
            } else {
                break;
            }
        }
        v68->f0x10_32 = v68->f0x10_32 + 1;
        v73 = v68->f0x28_64 + v70;
        *(uint32_u *)v73 = *(uint32_u *)v73 | v68->f0x30_32;
        v74 = (void *)v68->f0x0_64;
        if (v74 != NULL) {
            v13 = ((char *)(v74)) + v68->f0x8_32 * (uint32_t)v69;
            if (v68->f0x18_64 != 0) {
                sub_14004c030(v68, v13);
            }
            ((struct class_1466bacc0 *)((struct class_1466bacc0 *)v13))->ctor(((struct s_140fdecc0_1 *)(local_198)), -1.0f, 20, 0);
            return (uint64_t)v13;
        }
        break;
    case 8: case 9: case 10: case 12: case 13: case 14: case 15: case 16:
        return 0;
    case 11:
        v75 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v76 = v75->f0x20_64;
        for (;;) {
            if ((uint32_t)v76 == 0x1fffe) {
                __trap("bp");
            }
            v77 = (uint64_t)(uint32_t)v76 << 2;
            v78 = v75->f0x20_64;
            v79 = v76 == v78;
            v75->f0x20_64 = v79 ? (*(uint32_u *)(v75->f0x28_64 + v77) & 0x1ffff) | (v76 & 0xffffffff00000000) : v78;
            if (v76 != v78) {
                v76 = v79 ? v76 : v78;
            } else {
                break;
            }
        }
        v75->f0x10_32 = v75->f0x10_32 + 1;
        v80 = v75->f0x28_64 + v77;
        *(uint32_u *)v80 = *(uint32_u *)v80 | v75->f0x30_32;
        v81 = (void *)v75->f0x0_64;
        if (v81 != NULL) {
            v13 = ((char *)(v81)) + v75->f0x8_32 * (uint32_t)v76;
            if (v75->f0x18_64 != 0) {
                sub_14004c030(v75, v13);
            }
            ((struct class_1466b7690 *)((struct class_1466b7690 *)v13))->ctor(((struct s_140fdecc0_1 *)(local_198)));
            return (uint64_t)v13;
        }
        break;
    case 17:
        v82 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v83 = v82->f0x20_64;
        for (;;) {
            if ((uint32_t)v83 == 0x1fffe) {
                __trap("bp");
            }
            v84 = (uint64_t)(uint32_t)v83 << 2;
            v85 = v82->f0x20_64;
            v86 = v83 == v85;
            v82->f0x20_64 = v86 ? (*(uint32_u *)(v82->f0x28_64 + v84) & 0x1ffff) | (v83 & 0xffffffff00000000) : v85;
            if (v83 != v85) {
                v83 = v86 ? v83 : v85;
            } else {
                break;
            }
        }
        v82->f0x10_32 = v82->f0x10_32 + 1;
        v87 = v82->f0x28_64 + v84;
        *(uint32_u *)v87 = *(uint32_u *)v87 | v82->f0x30_32;
        v88 = (void *)v82->f0x0_64;
        if (v88 != NULL) {
            v13 = ((char *)(v88)) + v82->f0x8_32 * (uint32_t)v83;
            if (v82->f0x18_64 != 0) {
                sub_14004c030(v82, v13);
            }
            ((struct class_1466aa040 *)((struct class_1466aa040 *)v13))->ctor();
            return (uint64_t)v13;
        }
        break;
    default:
        __unreachable();
    }
    __trap("bp");
}
