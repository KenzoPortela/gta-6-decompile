#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e3a2b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/14002dec0.h"
#include "unsorted/14003b650.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140066af0.h"
#include "unsorted/14006ba10.h"
#include "unsorted/140073ea0.h"
#include "unsorted/140096e60.h"
#include "unsorted/14033e6a0.h"
#include "unsorted/1403dd5e0.h"
#include "unsorted/1404245d0.h"
#include "unsorted/1404570c0.h"
#include "unsorted/140557080.h"
#include "unsorted/140651480.h"
#include "unsorted/14084e5a0.h"
#include "unsorted/14095e9b0.h"
#include "unsorted/14099ada0.h"
#include "unsorted/140a97f90.h"
#include "unsorted/140f3fa20.h"
#include "unsorted/140f45470.h"
#include "unsorted/140fdc9e0.h"
#include "unsorted/140fdddc0.h"
#include "unsorted/141070560.h"
#include "unsorted/1410f3750.h"
#include "unsorted/1411d93d0.h"
#include "unsorted/1414af520.h"
#include "unsorted/14157b710.h"
#include "unsorted/14180f200.h"
#include "unsorted/141943380.h"
#include "unsorted/141a57190.h"
#include "unsorted/142e669e0.h"
#include "unsorted/143d3b650.h"
#include "unsorted/144da6540.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144db7a10.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e4f2e0.h"
#include "unsorted/144e68150.h"
#include "unsorted/144e98ba0.h"
#include "unsorted/144f1bb50.h"
#include "unsorted/14502b780.h"
#include "unsorted/145046910.h"
#include "unsorted/1450563d0.h"
#include "unsorted/145406060.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145743d80.h"
#include "unsorted/1457638f0.h"
#include "unsorted/145770190.h"
#include "unsorted/1457b6fa0.h"
#include "unsorted/1457b7ac0.h"
#include "unsorted/1457c6eb0.h"
#include "unsorted/1458631e0.h"
#include "unsorted/1458e5150.h"
#include "unsorted/14595f040.h"
#include "unsorted/1459cb470.h"
#include "unsorted/1459d9060.h"
#include "unsorted/145a01980.h"
#include "unsorted/145a06df0.h"
#include "unsorted/145a284f0.h"
#include "unsorted/145a76ac0.h"
#include "unsorted/145b11b90.h"
#include "unsorted/145b5eb70.h"
#include "unsorted/145be6f40.h"
#include "unsorted/145d98ad0.h"
#include "unsorted/145dafe10.h"
#include "unsorted/145db0440.h"
#include "unsorted/145efd010.h"

void sub_141e3a2b0(struct s_141e3a2b0_0 *a1, uint32_t a2)
{
    struct s_141e3a2b0_32 *rdi;
    struct s_141e3a2b0_35 *v1;
    struct s_141e3a2b0_36 *v2;
    uint32_t v3, v6, v8, v9, v14, v17, v19, v23, v25, v28, v29, v30, v31, v32, v35, v36, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v50, v51, v54, v55, v56, v57, v60, v62, v64;
    struct s_141e3a2b0_32 *v4;
    struct s_141e3a2b0_37 *v5;
    uint64_t v7, v10, v11, v13, v15, v24, v69;
    void *v12, *v16, *v27, *v33, *v37, *v48, *v52;
    struct s_141e3a2b0_40 *v18;
    struct s_141e3a2b0_41 *v20;
    struct s_141e3a2b0_42 *v21;
    struct s_140fdddc0_0 *v22;
    struct s_141e3a2b0_43 *v26;
    uint128_t v34, v38, v49, v53;
    struct s_141e3a2b0_46 *v58;
    struct s_1403dd960_0 *v59;
    struct s_14099b5d0_0 *v61;
    struct s_141070560_0 *v63;
    struct s_14180f200_0 *v65;
    struct s_141e3a2b0_47 *v66;
    struct s_141e3a2b0_48 *v67;
    struct s_141e3a2b0_49 *v68;
    uint64_t local_90;
    uint8_t local_88[12];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v1->f0x13a4_16 = v1->f0x13a4_16 + 1;
    local_90 = (uint64_t)v1;
    v2 = (struct s_141e3a2b0_36 *)sub_144db6340(a1->f0x9c_32);
    sub_145efd010(v2);
    v3 = a1->f0x9c_32;
    v4 = (struct s_141e3a2b0_32 *)sub_144e68150(v3);
    if (v4 != NULL) {
        *(uint64_u *)local_88 = 16;
        sub_140f3fa20(v2->f0x5f0_8, (void *)v4 + 768, local_88, (void *)v2 + 1712);
        v5 = (struct s_141e3a2b0_37 *)sub_141943a10(a1->f0x9c_32);
        v6 = v4->f0x350_32;
        if (v6 != 0) {
            v7 = v6;
        } else {
            v7 = (uint32_t)*(int16_u *)(a1->f0x20_64 + 968);
        }
        v8 = v4->f0x3a8_32;
        v9 = v4->f0x35c_32;
        v10 = v5->f0x58_64;
        v11 = ((uint64_t)v3 & 0xffffffffffffff00) | v5->f0x60_8;
        *(uint64_u *)local_88 = v4->f0x360_64;
        *(uint32_u *)&local_88[8] = v9;
        sub_140a981d0(v5, v7, v8 == 0 ? (uint32_t)v7 : v8, local_88);
        rdi = v4;
        v12 = (void *)v5 + 96;
    } else {
        v5 = (struct s_141e3a2b0_37 *)sub_141943a10(v3);
        v10 = v5->f0x58_64;
        v11 = ((uint64_t)v3 & 0xffffffffffffff00) | v5->f0x60_8;
        sub_143d3b650(v5);
        v12 = (void *)v5 + 96;
    }
    if (v5->f0x58_64 != v10) {
        v13 = ((uint64_t)rdi & 0xffffffffffffff00) | 1;
    } else {
        v13 = (uint32_t)((v11 & 0xffffffffffffff00) | ((uint8_t)v11 | *(uint8_t *)v12));
    }
    v14 = *(uint32_u *)(VCALL(a1, 21)(a1)   + 20);
    v15 = VCALL(a1, 21)(a1);
    v16 = (void *)v5 + 16;
    sub_1410f3750(v2, v16, v15 + 24, v14);
    v17 = a1->f0x9c_32;
    v18 = (struct s_141e3a2b0_40 *)sub_144e25990(v17);
    if (v18 == NULL) {
        v19 = v17;
    } else {
        sub_145dafe10(v18->f0x18_64, v16, (uint8_t)a2);
        v19 = a1->f0x9c_32;
    }
    v20 = (struct s_141e3a2b0_41 *)sub_141a578a0(v19);
    if (v20 != NULL) {
        v20->f0x4c8_8 = 1;
    }
    if ((uint8_t)a2 != 0) {
        sub_145046e60(sub_14095f3b0(a1), a1);
    }
    v21 = (struct s_141e3a2b0_42 *)sub_144db7a10(a1->f0x9c_32);
    if (v21 != NULL) {
        sub_145be6f40(v21, v5);
        v22 = (struct s_140fdddc0_0 *)sub_145406060(a1->f0x9c_32);
        if (v22 != NULL) {
            sub_140fdddc0(v22);
        } else if ((uint8_t)sub_140fdcf90(a1) != 0) {
            if ((uint8_t)sub_1404245d0(a1->f0x9c_32) == 0) {
                sub_140651480(*(uint64_u *)&g_14ab56e30, a1, 0x3000b, 0, 1, 5);
            }
        }
        if ((uint8_t)sub_1411d93d0(v21->f0x8_64) != 0) {
            v2->f0x6b2_8 = v2->f0x6b2_8 | 0x40;
            sub_145db0440(*(uint64_u *)&g_14ab56e30, local_88, a1);
        }
    }
    v23 = a1->f0x9c_32;
    v24 = sub_14502b780(v23);
    if (v24 == 0) {
        v25 = v23;
    } else {
        sub_140f45470(v24 + 560);
        v25 = a1->f0x9c_32;
    }
    v26 = (struct s_141e3a2b0_43 *)sub_144e98ba0(v25);
    if (v26 != NULL) {
        v27 = (void *)v26->f0xa0_64;
        if (v27 != NULL && (*(uint8_t *)v27 & 1) != 0) {
            v28 = v5->f0x30_32;
            if (v28 != 0) {
                v29 = *(uint32_u *)(*(uint64_u *)&g_146c45718 + 104);
                v30 = ((v29 >> 16) ^ v29) * 0x85ebca6b;
                v31 = ((v30 >> 13) ^ v30) * 0xc2b2ae35;
                v32 = (v31 >> 16) ^ v31;
                v33 = (void *)v5->f0x38_64;
                v34 = (uint8_t)v32 & 0x7f;
                v35 = v32 >> 7;
                for (;;) {
                    v36 = v35 & (v28 - 1);
                    v37 = v33 + (uint64_t)v36 * 144;
                    v38 = *(uint128_t *)v37;
                    v39 = movemask8x16(v_eq8x16(v38, v_shuffle8x16(v34, v34, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v39 != 0) {
                        v40 = (uint16_t)v39;
                        do {
                            v41 = ctz32(v40);
                            if (*(uint32_u *)(v37 + ((uint64_t)v41 << 3) + 16) != v29) goto continue_141e3a5e9;
                            if ((v41 | (v36 << 4)) == -1) goto break_b38;
                            sub_142e772b0(a1);
                            goto break_b38;
                        continue_141e3a5e9:
                            v42 = (v40 - 1) & v40;
                            v40 = v42;
                        } while (v40 != 0);
                    }
                    if (movemask8x16(v_select8x16(v38, v_neg8x16(v38), v38) & v_ne8x16(v38, 0)) != 0) break;
                    v35 = v36 + 1;
                }
            }
        }
    }
break_b38:
    v43 = v5->f0x30_32;
    if (v43 != 0) {
        v44 = *(uint32_u *)(*(uint64_u *)&g_146c40ed8 + 104);
        v45 = ((v44 >> 16) ^ v44) * 0x85ebca6b;
        v46 = ((v45 >> 13) ^ v45) * 0xc2b2ae35;
        v47 = (v46 >> 16) ^ v46;
        v48 = (void *)v5->f0x38_64;
        v49 = (uint8_t)v47 & 0x7f;
        v50 = v47 >> 7;
        for (;;) {
            v51 = v50 & (v43 - 1);
            v52 = v48 + (uint64_t)v51 * 144;
            v53 = *(uint128_t *)v52;
            v54 = movemask8x16(v_eq8x16(v53, v_shuffle8x16(v49, v49, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v54 != 0) {
                v55 = (uint16_t)v54;
                do {
                    v56 = ctz32(v55);
                    if (*(uint32_u *)(v52 + ((uint64_t)v56 << 3) + 16) != v44) goto continue_141e3a69d;
                    v57 = (v51 << 4) | v56;
                    if (v57 == -1) goto break_b50;
                    v58 = *(ptr_u *)(v5->f0x28_64 + ((uint64_t)*(uint32_u *)(v48 + (uint64_t)(v57 >> 4) * 144 + ((uint64_t)(v56 & 0xf) << 3) + 20) << 3));
                    if (v58 == NULL || (v58->f0x20_8 & 1) == 0) goto break_b50;
                    v59 = (struct s_1403dd960_0 *)sub_14157b710(a1);
                    sub_1403dd960(v59, 0, 1);
                    sub_1403dd960(v59, 1, 1);
                    sub_1403dd960(v59, 3, 1);
                    sub_1403dd960(v59, 2, 1);
                    sub_1403dd960(v59, 4, 1);
                    goto break_b50;
                continue_141e3a69d:
                    v60 = (v55 - 1) & v55;
                    v55 = v60;
                } while (v55 != 0);
            }
            if (movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0)) != 0) break;
            v50 = v51 + 1;
        }
    }
break_b50:
    v61 = (struct s_14099b5d0_0 *)sub_144f1bf10(a1->f0x9c_32);
    if (v61 != NULL) {
        sub_14099b5d0(v61, 0);
    }
    sub_145a76ac0(a1);
    sub_145b5eb70(a1);
    sub_145b11b90(a1);
    sub_145743d80(a1);
    sub_1457c6eb0(a1);
    sub_14595f040(a1);
    sub_145a06df0(a1);
    sub_1458e5150(a1, (uint32_t)((v13 & 0xffffffffffffff00) | (((uint8_t)v13 | (uint8_t)a2) & 1)));
    sub_1459d9060(a1);
    sub_1457b6fa0(a1);
    sub_1457638f0(a1);
    sub_145770190(a1);
    sub_1457b7ac0(a1);
    sub_1459cb470(a1);
    sub_145a284f0(a1);
    sub_1458631e0(a1);
    sub_145a01980(a1);
    v62 = a1->f0x9c_32;
    v63 = (struct s_141070560_0 *)sub_1450572a0(v62);
    if (v63 == NULL) {
        v64 = v62;
    } else {
        sub_141070560(v63);
        v64 = a1->f0x9c_32;
    }
    v65 = (struct s_14180f200_0 *)sub_144e4f2e0(v64);
    if (v65 != NULL) {
        sub_14180f200(v65);
    }
    sub_1414af520(a1);
    v66 = *(ptr_u *)&g_14ab56e38;
    if (v66 != NULL) {
        v67 = (struct s_141e3a2b0_48 *)sub_144da6540(v66->f0x9c_32);
        if (v67 != NULL) {
            v68 = (struct s_141e3a2b0_49 *)v67->f0x10a0_64;
            if (v68 != NULL && v68->f0x2b48_64 == (uint64_t)a1) {
                v68->f0x3578_8 = 1;
            }
        }
    }
    v69 = local_90 + 5028;
    sub_145d98ad0(a1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint16_u *)v69 = *(uint16_u *)v69 - 1;
    return;
}
