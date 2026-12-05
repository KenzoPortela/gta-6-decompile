#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141425680.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004810.h"
#include "unsorted/140007980.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000cce0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140031d50.h"
#include "unsorted/140049600.h"
#include "unsorted/14004c030.h"
#include "unsorted/140093d90.h"
#include "unsorted/1400f0f10.h"
#include "unsorted/1401292b0.h"
#include "unsorted/1401dda30.h"
#include "unsorted/14038d880.h"
#include "unsorted/14043a9c0.h"
#include "unsorted/140762560.h"
#include "unsorted/140762580.h"
#include "unsorted/1407625d0.h"
#include "unsorted/140762850.h"
#include "unsorted/1407b9bd0.h"
#include "unsorted/1409ed6c0.h"
#include "unsorted/140a5db50.h"
#include "unsorted/142761770.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9d7a0.h"
#include "unsorted/144d9d8a0.h"
#include "unsorted/144da2360.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/144eeabd0.h"
#include "unsorted/144f43730.h"
#include "unsorted/144fefc00.h"
#include "unsorted/144fefc30.h"
#include "unsorted/144fefc40.h"
#include "unsorted/14509c0b0.h"
#include "unsorted/14509c0f0.h"
#include "unsorted/14509de70.h"
#include "unsorted/1451620d0.h"
#include "unsorted/145162130.h"
#include "unsorted/1451f9a70.h"
#include "unsorted/145290580.h"

int32_t sub_141425680(struct s_141425680_0 *a1, struct s_141425680_1 *a2, uint32_t a3, uint32_t a4, uint8_t a5, uint64_t a6, uint32_t a7)
{
    bool v1, v40, v69;
    struct s_141425680_32 *v2;
    v256_t v3;
    struct s_141425680_34 *v4;
    uint32_t v5, v8, v11, v12, v21, v25, v26, v31, v45, v50, v52, v53, v60, v61, v66, v67, v68, v71, v72,
        v74, v79, v80, v81, v84, v85;
    uint128_t v6, v7;
    struct s_141425680_35 *v9;
    void *v10, *v15, *v19, *v29, *v33, *v42, *v46, *v55, *v57, *v75, *v76, *v83;
    uint16_t v13, v17, v22, v24, v54, v62;
    uint64_t v14, v16, v18, v20, v23, v27, v28, v32, v34, v37, v38, v39, v41, v44, v47, v48, v49, v56,
        v58, v82, v86;
    struct s_141425680_36 *v30;
    struct s_141425680_37 *v35;
    struct s_141425680_38 *v36;
    struct s_141425680_39 *v43;
    struct s_141425680_40 *v51;
    int32_t v59;
    struct s_141425680_43 *v63;
    uint8_t v64, v77;
    struct s_141425680_41 *v65;
    struct s_141425680_44 *v70;
    struct s_141425680_45 *v73;
    struct s_141425680_46 *v78;
    uint8_t local_a0[16];
    uint32_t local_8c;
    uint8_t local_88[64];

    v1 = (uint8_t)a4 == 0;
    if (!v1) {
        if ((uint8_t)sub_140004810() != 0) {
            return 0;
        }
    }
    v2 = (struct s_141425680_32 *)VCALL(a2, 1)(a2);
    if (v2->f0x68_32 == *(uint32_u *)(*(uint64_u *)&g_146c65000 + 104)) {
        return 0;
    }
    v3 = *(v256_u *)((void *)a1 + 64);
    v4 = *(ptr_u *)&g_149e576c8;
    v5 = a7;
    *(v256_u *)&local_88[16] = *(v256_u *)((void *)a1 + 80);
    *(v256_u *)local_88 = v3;
    v6 = *(uint128_t *)((void *)a1 + 112);
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_88[48] = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v6);
    v8 = (a1->f0x188_64 - v4->f0x0_64) / v4->f0x8_32;
    v9 = (struct s_141425680_35 *)sub_1409ed6c0(a2, a1->f0xcc_32, local_88, v8, v5);
    if (v9 == NULL) {
        return 0;
    }
    v10 = (void *)sub_144e3bfa0(v9);
    if ((uint8_t)sub_144e8f490(v10, *(uint32_u *)&g_14999ee54) == 0) {
        if ((uint8_t)sub_144e8f490(v10, *(uint32_u *)&g_1492d79dc) == 0) {
            v11 = a1->f0x88_32;
            v12 = v9->f0x88_32;
            v9->f0x88_16 = (uint16_t)v12 < (uint16_t)v11 ? v12 : v11;
        }
    }
    v13 = a1->f0x2b0_16;
    if (v13 != 0) {
        v14 = a2->f0x8_64;
        v15 = (void *)a1->f0x2a8_64;
        v16 = 0;
        while (v14 != *(uint64_u *)(v15 + (v16 << 3))) {
            v16 = v16 + 1;
            if (v13 == v16) goto L_b14;
        }
        sub_145290d30(v9, *(uint32_u *)(a1->f0x2c8_64 + (v16 << 2)));
    }
L_b14:
    v17 = a1->f0x2f0_16;
    if (v17 != 0) {
        v18 = a2->f0x8_64;
        v19 = (void *)a1->f0x2e8_64;
        v20 = 0;
        while (v18 != *(uint64_u *)(v19 + (v20 << 3))) {
            v20 = v20 + 1;
            if (v17 == v20) goto L_b20;
        }
        v21 = *(uint32_u *)(a1->f0x308_64 + (v20 << 2));
        sub_1451620d0(v9, (uint8_t)v21, (uint8_t)(v21 >> 8));
    }
L_b20:
    v22 = a1->f0x330_16;
    if (v22 != 0) {
        v23 = 0;
        v24 = v22;
        do {
            if (a2->f0x8_64 == *(uint64_u *)(a1->f0x328_64 + (v23 << 3))) {
                VCALL(v9, 8)(v9, *(uint64_u *)(a1->f0x368_64 + ((uint64_t)*(uint32_u *)(a1->f0x348_64 + (v23 << 2)) << 3)), v9->f0x20_64, a1->f0xcc_32);
                v24 = a1->f0x330_16;
            }
            v23 = v23 + 1;
        } while (v23 < v24);
    }
    v25 = v9->f0xbc_32;
    v26 = a1->f0xbc_32;
    *(uint32_u *)&local_a0[4] = a3;
    if (v25 == -1) {
        v27 = v26;
    } else {
        v28 = sub_1401df070(v26);
        *(uint32_u *)local_a0 = (uint32_t)sub_14509de70(a2->f0x74_32, (uint32_t)v28);
        v27 = sub_1401df0b0(local_a0);
    }
    v9->f0xbc_32 = v27;
    v29 = (void *)sub_144e3bfa0(a1);
    v30 = (struct s_141425680_36 *)sub_144e8f430(v29, *(uint32_u *)&g_148fe0f0c);
    if (v30 != NULL) {
        v31 = v30->f0xc_32;
        if (v31 != 0) {
            v32 = a2->f0x8_64;
            v33 = (void *)v30->f0x10_64;
            v34 = 0;
            for (;;) {
                if (v32 == *(uint64_u *)(v33 + (v34 << 3))) break;
                v34 = v34 + 1;
                if (v31 == v34) goto L_b50;
            }
            v35 = (struct s_141425680_37 *)sub_144e8f430(v10, *(uint32_u *)&g_1499aa064);
            if (v35 == NULL) {
                v36 = *(ptr_u *)&g_148fe0ef0;
                v37 = v36->f0x20_64;
                for (;;) {
                    if ((uint32_t)v37 == 0x1fffe) break;
                    v38 = (uint64_t)(uint32_t)v37 << 2;
                    v39 = v36->f0x20_64;
                    v40 = v37 == v39;
                    v36->f0x20_64 = v40 ? (*(uint32_u *)(v36->f0x28_64 + v38) & 0x1ffff) | (v37 & 0xffffffff00000000) : v39;
                    if (v37 == v39) {
                        v36->f0x10_32 = v36->f0x10_32 + 1;
                        v41 = v36->f0x28_64 + v38;
                        *(uint32_u *)v41 = *(uint32_u *)v41 | v36->f0x30_32;
                        v42 = (void *)v36->f0x0_64;
                        if (v42 == NULL) break;
                        v35 = v42 + v36->f0x8_32 * (uint32_t)v37;
                        if (v36->f0x18_64 != 0) {
                            sub_14004c030(v36, v35);
                        }
                        *(uint64_u *)((void *)v35 + 24) = 0;
                        *(ptr_u *)v35 = (void *)&g_1465049a0;
                        *(uint128_u *)&v35->f0x8_32 = 0;
                        sub_145290d80(sub_144e3bfa0(v9), v35);
                        goto L_b41;
                    }
                    v37 = v40 ? v37 : v39;
                }
                __trap("bp");
            }
        L_b41:
            v43 = (struct s_141425680_39 *)sub_145162130(v9->f0x9c_32);
            if (v43 != NULL) {
                *(uint128_u *)((void *)v43 + 16) = *(uint128_u *)((void *)v30 + 40);
                v43->f0x20_64 = v30->f0x38_64;
            }
            v44 = (v34 << 4) + v30->f0x20_64;
            if (v44 != (uint64_t)&v35->f0x8_32) {
                v35->f0xc_32 = 0;
                v45 = *(uint32_u *)(v44 + 4);
                if (v45 != 0) {
                    v46 = *(ptr_u *)(v44 + 8);
                    v47 = (uint64_t)v45 << 3;
                    if (v35->f0x8_32 < v45) {
                        v48 = v35->f0x10_64;
                        *(ptr_u *)&local_a0[8] = v46;
                        if (v48 != 0) {
                            sub_144d9c130(v48);
                        }
                        v35->f0x10_64 = 0;
                        v35->f0x8_32 = 0;
                        v49 = sub_144d9c140(4, v47);
                        v35->f0x10_64 = v49;
                        if (v49 == 0) {
                            __trap("bp");
                        }
                        v46 = *(ptr_u *)&local_a0[8];
                        v35->f0x8_32 = v45;
                    }
                    memcpy(v35->f0x10_64, v46, v47);
                    v35->f0xc_32 = v45;
                }
            }
        }
    }
L_b50:
    v50 = *(uint32_u *)&local_a0[4];
    v51 = (struct s_141425680_40 *)a6;
    v52 = v50 >> 16;
    if ((uint8_t)sub_144d9d7a0((uint16_t)v50, v52) != 0) {
        if ((uint8_t)sub_1451f9a70(*(uint64_u *)(v9->f0x20_64 + 80)) != 0) {
            sub_140762b50(a1, v9);
        }
        v9->f0x35_8 = v9->f0x35_8 | 4;
        if (a1->f0x80_64 == 0) {
            v53 = v50;
        } else {
            if (((v52 == 0xfffc) | (((uint8_t)(v50 >> 16) & 3) != 0)) == 0) {
                sub_144d9d8a0((uint16_t)v52, local_a0);
                if (*(uint32_u *)local_a0 == 0) {
                    v9->f0x88_16 = a1->f0x88_16;
                    v9->f0x90_8 = 0;
                }
            }
            v54 = a1->f0x228_16;
            if (v54 == 0) {
                v53 = v50;
            } else {
                v55 = (void *)a1->f0x220_64;
                v56 = a2->f0x8_64;
                v57 = v55;
                v58 = (uint32_t)v54 << 3;
                while (v56 != *(uint64_u *)v57) {
                    if (v58 == 8) {
                        v53 = v50;
                        goto L_b70;
                    }
                    v57 = v57 + 8;
                    v58 = v58 - 8;
                }
                v59 = (uint32_t)(((uint64_t)v57 - (uint64_t)v55) >> 3);
                if (v59 == -1) {
                    v53 = v50;
                } else {
                    if (v59 >= a1->f0x238_16) {
                        v60 = 0xffffffff;
                    } else {
                        v60 = *(int16_u *)(a1->f0x230_64 + ((uint64_t)(uint32_t)v59 << 1));
                    }
                    if (v59 >= a1->f0x248_16) {
                        v61 = 0xffffffff;
                    } else {
                        v61 = *(int16_u *)(a1->f0x240_64 + ((uint64_t)(uint32_t)v59 << 2));
                    }
                    if (v59 >= a1->f0x258_16) {
                        v62 = 0xffff;
                    } else {
                        v62 = *(uint16_u *)(a1->f0x250_64 + ((uint64_t)(uint32_t)v59 << 2));
                    }
                    v63 = (struct s_141425680_43 *)sub_144da24a0(&g_14a024230, *(uint32_u *)(a1->f0x188_64 + 160));
                    sub_140762580(v9, sub_1407625d0(a2, v63, sub_140762560(v63->f0x10_64, (uint8_t)v63->f0x20_32), v60, v61), v62);
                    v51 = (struct s_141425680_40 *)a6;
                    v53 = *(uint32_u *)&local_a0[4];
                }
            }
        }
    L_b70:
        if (!v1) {
            sub_1427626c0(v9);
        }
        v64 = a5;
        sub_14509c0b0(v9, v53, 0, 0);
        if ((uint8_t)sub_144eeb4c0(v9) != 0) {
            sub_14509ce30(v9, 0, 0, 0);
        }
        v65 = (struct s_141425680_41 *)v9->f0x20_64;
        if (v64 != 0 || v9->f0x80_64 == a1->f0x80_64) {
            v66 = a1->f0x1c8_32;
            v67 = v65->f0x5c_32;
            if (v66 != 0) {
                v68 = v67 & 0x3fffff;
                v69 = v68 != 0x3fffff;
                v70 = *(ptr_u *)(a1->f0x1c0_64 + ((uint64_t)((v69 ? v68 : 0xffffffff) % v66) << 3));
                for (; v70 != NULL; v70 = v70->f0x8_64) {
                    v71 = v70->f0x0_32 & 0x3fffff;
                    if ((uint8_t)(v69 ? (uint32_t)((v71 == v68) & (v71 != 0x3fffff)) : (uint32_t)(v71 == 0x3fffff)) != 0) goto L_b86;
                }
            }
            *(uint32_u *)local_a0 = v67;
            *(uint8_t *)sub_140762950((void *)a1 + 448, local_a0) = 1;
            sub_144f43730(v65->f0x5c_32, &local_8c);
            v72 = local_8c;
            *(uint32_u *)local_a0 = 0xfffffff;
            sub_144fefc40(local_a0, v72, (__clobbered_r8 & 0xffffffffffff0000) | 7);
            v73 = (struct s_141425680_45 *)a1->f0x1b8_64;
            v74 = v73->f0x4_32;
            if (v74 != v73->f0x0_32) {
                v75 = (void *)v73->f0x8_64;
                v73->f0x4_32 = v74 + 1;
                v76 = v75 + ((uint64_t)v74 << 2);
                if (v75 != NULL) {
                    *(uint32_u *)v76 = 0xfffffff;
                }
                sub_144fefc00(v76, local_a0);
            }
            sub_144fefc30(local_a0);
        }
    }
L_b86:
    if (v51 == NULL) {
        return 1;
    }
    v77 = v9->f0x30_8;
    v78 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v77 << 3));
    v79 = (uint32_t)(((uint64_t)v9 - v78->f0x0_64) / v78->f0x8_32) & 0x1ffff;
    v80 = (((uint32_t)v77 & 0x1f) << 17) | v79 | ((*(uint32_u *)(v78->f0x28_64 + ((uint64_t)v79 << 2)) << 5) & 0xffc00000);
    v81 = v51->f0x4_32;
    if (v81 != v51->f0x0_32) {
        v82 = v81;
        v83 = (void *)v51->f0x8_64;
    } else {
        v84 = (v81 > 1 ? v81 >> 1 : 1) + v81;
        v83 = (void *)sub_144d9c140(4, (uint64_t)v84 << 2);
        v85 = v51->f0x4_32;
        if (v85 != 0) {
            memcpy(v83, v51->f0x8_64, (uint64_t)v85 << 2);
        }
        v86 = v51->f0x8_64;
        if (v86 != 0) {
            sub_144d9c130(v86);
        }
        v51->f0x8_64 = (uint64_t)v83;
        v51->f0x0_32 = v84;
        v82 = v51->f0x4_32;
    }
    v51->f0x4_32 = v82 + 1;
    *(uint32_u *)(v83 + ((uint64_t)(uint32_t)v82 << 2)) = v80;
    return 1;
}
