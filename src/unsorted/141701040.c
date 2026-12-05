#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141701040.h"
#include "unsorted/14003afa0.h"
#include "unsorted/14007a980.h"
#include "unsorted/1400e8a70.h"
#include "unsorted/1401292b0.h"
#include "unsorted/140303030.h"
#include "unsorted/1407696f0.h"
#include "unsorted/140c995b0.h"
#include "unsorted/1413d46b0.h"
#include "unsorted/1413d6920.h"
#include "unsorted/14173d950.h"
#include "unsorted/1423d3fb0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9edb0.h"
#include "unsorted/144da2360.h"
#include "unsorted/144decf20.h"
#include "unsorted/144e23f40.h"
#include "unsorted/144eea0b0.h"
#include "unsorted/144fefc00.h"
#include "unsorted/144fefc30.h"
#include "unsorted/144fefc40.h"
#include "unsorted/1451c93b0.h"

void sub_141701040(struct s_141701040_0 *a1, uint64_t a2)
{
    uint8_t v1, v2, v3, v4;

    if (a1->f0x0_8 != 0) {
        a1->f0x5_8 = a1->f0x5_8 & 0xdf;
        sub_1417010c0(a1, a2); return;
    }
    v1 = a1->f0x5_8;
    v2 = (uint8_t)((uint8_t)(a2 >> 32) - 3) < 254;
    v3 = a1->f0x2_16 == 0 ? (uint32_t)(a1->f0x4_8 >> 4) : (uint32_t)(v1 & 0xf);
    if (v3 == 1) {
        v4 = v2;
    } else {
        v4 = (v3 == 2) & v2;
    }
    a1->f0x5_8 = (v1 & 0xdf) | (v4 << 5);
    sub_1423d7010(a2); return;
}

void sub_1417010c0(struct s_1417010c0_0 *a1, uint64_t a2)
{
    uint8_t v1, v25;
    uint32_t v2, v4, v9, v10, v13, v15, v16, v20, v21, v24, v26, v28, v29, v33, v34, v37, v43, v44, v45,
        v49, v54, v55, v58, v61, v62, v63, v65, v68, v76, v77, v78, v80, v84, v86, v90;
    uint64_t v3, v12, v14, v19, v27, v32, v39, v42, v47, v48, v52, v53, v57, v60, v64, v67, v70, v73,
        v81, v82, v89;
    struct s_1403030f0_0 *v5, *v38;
    struct s_1403030f0_0 *v6;
    struct s_1417010c0_32 *v7;
    struct s_1417010c0_33 *v8;
    void *v11, *v17, *v18, *v22, *v30, *v31, *v35, *v40, *v41, *v46, *v50, *v51, *v56, *v59, *v66, *v69,
        *v74, *v75, *v79, *v83, *v85, *v87, *v88;
    struct s_1417010c0_34 *v23, *v36, *v71, *v72;
    uint32_t local_84;
    uint8_t local_7d[5];
    uint8_t local_78[40];
    uint32_t local_4c;
    uint64_t local_48;

    if (*(uint8_t *)&g_149df7910 != 1) {
        return;
    }
    v1 = a1->f0x4_8;
    v2 = (uint32_t)v1 & 0xf;
    if ((a2 >> 40) & 1) {
        a1->f0x2_16 = a1->f0x2_16 + (uint16_t)(((uint32_t)((a2 >> 48) & 1) - 1) | 1);
        v3 = v1 >> 4;
    } else {
        v3 = a2 >> 32;
    }
    sub_1423d69c0(a1, v3);
    v4 = a1->f0x2_16 == 0 ? (uint32_t)(a1->f0x4_8 >> 4) : (uint32_t)(a1->f0x5_8 & 0xf);
    if ((uint8_t)v4 == (uint8_t)v2) {
        return;
    }
    *(ptr_u *)&local_78[24] = a1;
    a1->f0x0_8 = 0;
    v5 = (struct s_1403030f0_0 *)sub_144ded1e0(&g_14a024230);
    v6 = (struct s_1403030f0_0 *)sub_144eea0b0(&g_14aad3da0);
    v7 = (struct s_1417010c0_32 *)sub_144da24a0(&g_14a024230, (uint32_t)a2);
    v8 = (struct s_1417010c0_33 *)sub_144e23f40((uint32_t)a2);
    if ((uint8_t)v4 == 3 && (int8_t)v8->f0x5_8 <= -1) {
        v9 = *(uint32_u *)&g_149df79d4;
        if (v9 != 0) {
            v10 = (uint32_t)a2 & 0x3fffff;
            v11 = *(ptr_u *)&g_149df79d8;
            v12 = v9;
            for (;;) {
                v13 = *(uint32_u *)(v11 + 4) & 0x3fffff;
                if ((uint8_t)(v13 == 0x3fffff ? (uint32_t)(v10 == 0x3fffff) : (uint32_t)((v10 == v13) & (v10 != 0x3fffff))) == 1) break;
                if (v12 == 1) goto L_b13;
                v11 = v11 + 16;
                v12 = v12 - 1;
            }
            sub_144d9edb0(*(uint32_u *)&g_14a024238, &local_4c, *(uint32_u *)v11);
            sub_144fefc40(v11 + 8, local_4c, (__clobbered_r8 & 0xffffffffffff0000) | 2);
        }
    }
L_b13:
    *(uint128_t *)local_78 = 0;
    sub_140c995b0(&local_48, (uint32_t)a2);
    v14 = local_48;
    sub_1413d56f0(v14, local_78);
    if (v2 <= 3) {
        switch ((uint64_t)v2) {
        case 1:
            if ((uint8_t)v4 == 0) {
                v15 = (v14 & 0xffffffffffffff00) | 1;
                local_84 = 0;
                goto L_b49;
            }
            if ((uint8_t)v4 != 3) {
                if ((uint8_t)v4 != 2) break;
                sub_1423d6a10(v14);
                v16 = *(uint32_u *)&local_78[4];
                if (v16 != 0) {
                    v17 = *(ptr_u *)&local_78[8];
                    v18 = *(ptr_u *)&g_14aad4050;
                    v19 = 0;
                    do {
                        v20 = *(uint32_u *)(v17 + v19) & 0x3fffff;
                        v21 = v20 == 0x3fffff ? 0xffffffff : v20;
                        v19 = v19 + 4;
                        v22 = v18 + ((uint64_t)(v21 >> 5) << 2);
                        *(uint32_u *)v22 = *(uint32_u *)v22 & rol32(0xfffffffe, (uint8_t)v21 & 0x1f);
                    } while ((uint64_t)v16 << 2 != v19);
                }
                v23 = (struct s_1417010c0_34 *)v7->f0x0_64;
                if (v23 == NULL) {
                    sub_14173d950((uint32_t)a2);
                    break;
                }
                sub_1413d6920(v23, 0, 0);
                v24 = (a2 & 0xffffffffffffff00) | 1;
                v15 = 0;
                v25 = 1;
                v26 = 0;
                v27 = 0;
                goto L_b75;
            }
        case 0:
            if ((uint8_t)v4 == 3) {
                local_84 = 0;
                v28 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
                goto L_b56;
            }
            if ((uint8_t)v4 == 1) {
                local_84 = 0;
                v15 = (v14 & 0xffffffffffffff00) | 1;
                v28 = 0;
                v25 = 0;
                goto L_b63;
            }
            if (v4 == 2) {
                v7->f0x26_8 = v7->f0x26_8 | 1;
                sub_1423d6a10(v14);
                v29 = *(uint32_u *)&local_78[4];
                if (v29 != 0) {
                    v30 = *(ptr_u *)&local_78[8];
                    v31 = *(ptr_u *)&g_14aad4050;
                    v32 = 0;
                    do {
                        v33 = *(uint32_u *)(v30 + v32) & 0x3fffff;
                        v34 = v33 == 0x3fffff ? 0xffffffff : v33;
                        v32 = v32 + 4;
                        v35 = v31 + ((uint64_t)(v34 >> 5) << 2);
                        *(uint32_u *)v35 = *(uint32_u *)v35 & rol32(0xfffffffe, (uint8_t)v34 & 0x1f);
                    } while ((uint64_t)v29 << 2 != v32);
                    local_84 = 0;
                    v15 = (v14 & 0xffffffffffffff00) | 1;
                    v28 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
                    v25 = 1;
                    goto L_b63;
                }
                sub_1423d54e0(v5, (uint32_t)a2);
                v36 = (struct s_1417010c0_34 *)v7->f0x0_64;
                if (v36 != NULL) {
                    sub_1413d6920(v36, 0, 0);
                    v24 = 0;
                    v15 = (v14 & 0xffffffffffffff00) | 1;
                    v25 = 1;
                    v26 = 0;
                    v27 = 0;
                    goto L_b75;
                }
                sub_1413d46b0(*(uint64_u *)&local_78[24], local_7d, (uint32_t)a2);
                if (*(uint8_t *)local_7d == 0) {
                    sub_14173d950((uint32_t)a2);
                }
            }
            break;
        case 2:
            v37 = *(uint32_u *)&local_78[4];
            if (v37 == 0) {
                v38 = v5;
                v39 = v37;
            } else {
                v40 = *(ptr_u *)&local_78[8];
                v41 = *(ptr_u *)&g_14aad4050;
                v39 = (uint64_t)v37 << 2;
                v42 = 0;
                do {
                    v43 = *(uint32_u *)(v40 + v42) & 0x3fffff;
                    v44 = v43 == 0x3fffff ? 0xffffffff : v43;
                    v42 = v42 + 4;
                    v45 = (uint32_t)1 << ((uint8_t)v44 & 0x1f);
                    v46 = v41 + ((uint64_t)(v44 >> 5) << 2);
                    *(uint32_u *)v46 = *(uint32_u *)v46 | v45;
                } while (v39 != v42);
                v38 = (struct s_1403030f0_0 *)(uint64_t)v45;
            }
            if ((uint8_t)v4 == 0) {
                ((void (*)(FD_ANYARGS))sub_1423d6a90)(v14,   &v47);
                local_84 = (v47 & 0xffffffffffffff00) | 1;
                v15 = 0;
                goto L_b49;
            }
            if ((uint8_t)v4 == 3) {
                local_84 = (v39 & 0xffffffffffffff00) | 1;
                v28 = 0;
                goto L_b56;
            }
            if ((uint8_t)v4 == 1) {
                sub_1423d6a90(v14);
                v48 = v4;
                v15 = 0;
                v25 = 1;
                v26 = 0;
                v24 = ((uint64_t)v38 & 0xffffffffffffff00) | 1;
                v7->f0x26_8 = v7->f0x26_8 & 0xfe;
                v27 = (v48 & 0xffffffffffffff00) | 1;
                goto L_b73;
            }
            break;
        case 3:
            v15 = (v14 & 0xffffffffffffff00) | 1;
            if ((uint8_t)v4 == 0) {
                local_84 = 0;
                goto L_b49;
            }
            local_84 = 0;
            if (v4 == 1) {
                v28 = 0;
                v25 = 0;
                goto L_b63;
            }
            if (v4 == 2) {
                v7->f0x26_8 = v7->f0x26_8 | 1;
                v49 = *(uint32_u *)&local_78[4];
                if (v49 == 0) {
                    sub_1423d54e0(v5, (uint32_t)a2);
                    v24 = ((uint64_t)v5 & 0xffffffffffffff00) | 1;
                    v15 = 0;
                    v25 = 1;
                    v26 = 0;
                    v27 = 0;
                    goto L_b75;
                }
                v50 = *(ptr_u *)&local_78[8];
                v51 = *(ptr_u *)&g_14aad4050;
                v52 = (uint64_t)v49 << 2;
                v53 = 0;
                do {
                    v54 = *(uint32_u *)(v50 + v53) & 0x3fffff;
                    v55 = v54 == 0x3fffff ? 0xffffffff : v54;
                    v53 = v53 + 4;
                    v56 = v51 + ((uint64_t)(v55 >> 5) << 2);
                    *(uint32_u *)v56 = *(uint32_u *)v56 & rol32(0xfffffffe, (uint8_t)v55 & 0x1f);
                } while (v52 != v53);
                local_84 = (v52 & 0xffffffffffffff00) | 1;
                v15 = 0;
                v28 = 0;
                v25 = 1;
                goto L_b63;
            }
            break;
        default:
            __unreachable();
        }
    }
L_b98:
    v57 = *(uint64_u *)&local_78[8];
    if (v57 != 0) {
        sub_144d9c130(v57);
    }
    return;
L_b49:
    *(uint64_u *)&local_78[16] = a2;
    sub_1403030f0(v5, (uint32_t)a2);
    v58 = *(uint32_u *)&local_78[4];
    if (v58 == 0) {
        v24 = local_84;
    } else {
        v59 = *(ptr_u *)&local_78[8];
        *(uint32_u *)&local_7d[1] = v15;
        *(ptr_u *)&local_78[32] = v7;
        v60 = 0;
        do {
            v61 = *(uint32_u *)(v59 + v60);
            sub_1403030f0(v6, v61);
            v62 = v61 & 0x3fffff;
            v63 = v62 == 0x3fffff ? 0xffffffff : v62;
            v60 = v60 + 4;
            v64 = *(uint64_u *)&g_14aad4050 + ((uint64_t)(v63 >> 5) << 2);
            *(uint32_u *)v64 = *(uint32_u *)v64 | ((uint32_t)1 << ((uint8_t)v63 & 0x1f));
        } while ((uint64_t)v58 << 2 != v60);
        v24 = local_84;
        v7 = *(ptr_u *)&local_78[32];
        v15 = *(uint32_u *)&local_7d[1];
    }
    v28 = v24;
    v27 = v28;
    v25 = v28;
    v26 = 0;
    goto L_b67;
L_b63:
    *(uint32_u *)&local_7d[1] = v15;
    v65 = *(uint32_u *)&local_78[4];
    *(uint64_u *)&local_78[16] = a2;
    sub_1423d54e0(v5, (uint32_t)a2);
    if (v65 != 0) {
        v66 = *(ptr_u *)&local_78[8];
        v67 = 0;
        do {
            sub_1423d54e0(v6, *(uint32_u *)(v66 + v67));
            v67 = v67 + 4;
        } while ((uint64_t)v65 << 2 != v67);
    }
    v27 = 0;
    v15 = *(uint32_u *)&local_7d[1];
    v26 = 0;
    v24 = local_84;
    goto L_b67;
L_b56:
    *(uint64_u *)&local_78[16] = a2;
    sub_1451c93b0(v5, (uint32_t)a2);
    v68 = *(uint32_u *)&local_78[4];
    if (v68 == 0) {
        v27 = 0;
        v15 = (v14 & 0xffffffffffffff00) | 1;
        v25 = 0;
        v24 = 0;
        v26 = local_84;
    } else {
        v69 = *(ptr_u *)&local_78[8];
        v70 = 0;
        do {
            sub_1451c93b0(v6, *(uint32_u *)(v69 + v70));
            v70 = v70 + 4;
        } while ((uint64_t)v68 << 2 != v70);
        v27 = 0;
        v15 = ((uint64_t)v7 & 0xffffffffffffff00) | 1;
        v25 = 0;
        v24 = 0;
        v26 = local_84;
    }
L_b67:
    if ((uint8_t)v28 == 0) {
        a2 = *(uint64_u *)&local_78[16];
        goto L_b75;
    }
    if ((uint8_t)v27 == 0) {
        v27 = 0;
        a2 = *(uint64_u *)&local_78[16];
    } else {
        a2 = *(uint64_u *)&local_78[16];
        v7->f0x26_8 = v7->f0x26_8 & 0xfe;
        v27 = (v27 & 0xffffffffffffff00) | 1;
    }
L_b73:
    v71 = (struct s_1417010c0_34 *)v7->f0x0_64;
    if (v71 != NULL) {
        sub_1413d6920(v71, (uint32_t)v27, (uint32_t)v27);
    }
L_b75:
    if (v25 != 0) {
        v72 = (struct s_1417010c0_34 *)v7->f0x0_64;
        if (v72 != NULL) {
            if (v72->f0x10_32 != 0) {
                v73 = 0;
                do {
                    v74 = *(ptr_u *)(v72->f0x8_64 + (v73 << 3));
                    if (v74 == NULL) goto continue_b83;
                    v75 = *(ptr_u *)v74;
                    if ((uint8_t)v27 == 0) {
                        VTCALL(v75, 41)(v74, 1, 1, 2);
                    } else {
                        VTCALL(v75, 40)(v74, 0, 1, 0);
                    }
                continue_b83:
                    v72 = (struct s_1417010c0_34 *)v7->f0x0_64;
                    v73 = v73 + 1;
                } while (v73 < v72->f0x10_32);
                v26 = v26;
            }
        }
    }
    if ((uint8_t)v24 == 0) {
        if ((uint8_t)v15 != 0) {
            sub_1413d46b0(*(uint64_u *)&local_78[24], local_7d, (uint32_t)a2);
            if (*(uint8_t *)local_7d == 0) {
                sub_14173d950((uint32_t)a2);
            }
        }
    } else {
        sub_14173d950((uint32_t)a2);
    }
    if ((uint8_t)v26 == 0) goto L_b98;
    v76 = *(uint32_u *)&g_149df793c;
    if (v76 == 0) goto L_b98;
    v77 = (uint32_t)a2 & 0x3fffff;
    v78 = 0;
    v79 = *(ptr_u *)&g_149df7940;
    v80 = v76;
    for (;;) {
        v81 = v78;
        v82 = v81 << 3;
        v83 = v79 + v82;
        v84 = *(uint32_u *)v83 & 0x3fffff;
        if ((uint8_t)(v84 != 0x3fffff ? (uint32_t)((v77 == v84) & (v77 != 0x3fffff)) : (uint32_t)(v77 == 0x3fffff)) != 1) goto continue_b97;
        sub_144fefc30(v83 + 4);
        v85 = *(ptr_u *)&g_149df7940;
        v86 = *(uint32_u *)&g_149df793c - 1;
        if (v86 != v78) {
            v87 = v85 + ((uint64_t)v86 << 3);
            v88 = v85 + v82;
            *(uint32_u *)v88 = *(uint32_u *)v87;
            sub_144fefc00(v88 + 4, v87 + 4);
            v89 = *(uint32_u *)&g_149df793c - 1;
            v85 = *(ptr_u *)&g_149df7940;
            v81 = v89;
        } else {
            v89 = v86;
        }
        *(uint32_u *)&g_149df793c = v81;
        sub_144fefc30(v85 + (v89 << 3) + 4);
        v78 = v78 - 1;
        v80 = *(uint32_u *)&g_149df793c;
        v79 = *(ptr_u *)&g_149df7940;
    continue_b97:
        v90 = v78 + 1;
        if (v90 >= v80) goto L_b98;
        v78 = v90;
    }
}
