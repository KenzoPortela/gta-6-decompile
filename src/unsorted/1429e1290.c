#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1429e1290.h"
#include "unsorted/140001000.h"
#include "unsorted/140019da0.h"
#include "unsorted/140057970.h"
#include "unsorted/1401175d0.h"
#include "unsorted/14138bf00.h"
#include "unsorted/14139b230.h"
#include "unsorted/1416f5f00.h"
#include "unsorted/141a0b200.h"
#include "unsorted/14223fdb0.h"
#include "unsorted/14298b0e0.h"
#include "unsorted/142990a90.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f61e80.h"
#include "unsorted/144f61f30.h"
#include "unsorted/144f97130.h"
#include "unsorted/1455db8cc.h"

void sub_1429e1290(uint32_t a1, void *a2)
{
    uint128_t xmm7;
    uint32_t v1, v3, v4, v5, v8, v11, v12, v16, v25, v26, v28, v31, v32, v33, v34, v36, v37, v38, v60,
        v61, v62, v63, v67, v69, v71, v76, v91, v94, v95;
    struct s_1429e1290_33 *v2, *v39, *v59;
    uint64_t v6, v10, v13, v18, v21, v22, v23, v29, v35, v45, v49, v50, v53, v55, v56, v64, v66, v68,
        v72, v73, v74, v75, v77, v79, v80, v81, v83, v84, v85, v86, v87, v88, v89, v90, v92, v97, v100,
        v101;
    void *v7, *v30, *v46, *v65;
    uint8_t v9;
    struct s_1429e1290_34 *v14;
    struct s_14139b230_0 *v15, *v17, *v19, *v20;
    uint128_t v24, v43, v51;
    bool v27;
    v256_t v40, v41, v42, v44, v47, v48, v52, v54, v57, v58;
    struct s_1429e1290_35 *v70;
    struct s_14138bfe0_0 *v78;
    struct s_14138bfe0_1 *v82;
    struct s_14139b230_0 *v93, *v96, *v98, *v99;
    uint64_t local_f0;
    uint8_t local_e8[12];
    uint32_t local_dc;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint8_t local_c0[40];

    v1 = *(uint32_u *)&g_147bc47a8;
    if (((a1 == 0) | (v1 == 0)) == 0) {
        v2 = *(ptr_u *)&g_147bc47b0;
        v3 = v1 - 1;
        v4 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
        v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
        v6 = ((v5 >> 16) ^ v5) & v3;
        v7 = (void *)v2 + (v6 << 4);
        v8 = *(uint32_u *)v7;
        if (((v8 == a1) | (v8 == 0)) != 0) {
            v9 = v8 != 0;
        } else {
            for (;;) {
                v6 = (uint32_t)(((v6 << 4) + ((uint64_t)v2 + 16) - (uint64_t)v2) >> 4) & v3;
                v10 = v6 << 4;
                v7 = (void *)v2 + v10;
                v11 = *(uint32_u *)v7;
                v9 = v11 != 0;
                if (v11 == 0) break;
                if (v11 == a1) break;
            }
        }
        if (v9 != 0) {
            v12 = ((uint64_t)v7 - (uint64_t)v2) >> 4;
            for (;;) {
                if (v1 == v12) break;
                v13 = v12;
                if (*(uint32_u *)((void *)v2 + (v13 << 4)) != 0) {
                    if (v12 != v1) goto L_b66;
                    break;
                }
                v12 = v12 + 1;
            }
        }
    }
    local_f0 = (uint64_t)a2;
    v14 = (struct s_1429e1290_34 *)sub_144f97130(16);
    *(uint128_u *)v14 = 0;
    v15 = (struct s_14139b230_0 *)sub_144d9c140(4, 192);
    v16 = v14->f0x4_32;
    if (v16 != 0) {
        v17 = (struct s_14139b230_0 *)v14->f0x8_64;
        v18 = ((uint64_t)v16 << 2) + ((uint64_t)v16 << 3);
        v19 = v15;
        v20 = v17;
        v21 = v18;
        do {
            if (v19 != NULL) {
                sub_141a0c910(v19, v20);
            }
            v19 = (void *)v19 + 12;
            v20 = (void *)v20 + 12;
            v21 = v21 - 12;
        } while (v21 != 0);
        do {
            sub_14139b230(v17);
            v17 = (void *)v17 + 12;
            v18 = v18 - 12;
        } while (v18 != 0);
    }
    v22 = v14->f0x8_64;
    if (v22 != 0) {
        sub_144d9c130(v22);
    }
    v23 = *(uint32_u *)&g_147bc47a8;
    v24 = v_eq32x4(xmm7, xmm7);
    v14->f0x8_64 = (uint64_t)v15;
    v14->f0x0_32 = 16;
    v25 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    *(v256_u *)&local_c0[8] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
    v26 = ((v25 >> 13) ^ v25) * 0xc2b2ae35;
    v2 = *(ptr_u *)&g_147bc47b0;
    for (;;) {
        v27 = (uint32_t)v23 == 0;
        if (!v27) {
            v28 = v23 - 1;
            v29 = ((v26 >> 16) ^ v26) & v28;
            v30 = (void *)v2 + (v29 << 4);
            v31 = *(uint32_u *)v30;
            if (v31 != a1) {
                v32 = v31;
                while (v32 != 0) {
                    v29 = (uint32_t)(((uint64_t)v30 - (uint64_t)v2 + 16) >> 4) & v28;
                    v30 = (void *)v2 + (v29 << 4);
                    v33 = *(uint32_u *)v30;
                    if (v33 == a1) goto L_b58;
                    v32 = v33;
                }
                v34 = *(uint32_u *)&g_147bc47ac;
                if (v34 != (uint32_t)v23 * 75 / 100) break;
                goto L_1429e14fe;
            }
        L_b58:
            if ((uint32_t)v23 != (uint32_t)v29) {
                a2 = (void *)local_f0;
                for (;;) {
                    v35 = (uint32_t)v29;
                    if (*(uint32_u *)((void *)v2 + (v35 << 4)) != 0) break;
                    v36 = (uint32_t)v29 + 1;
                    if ((uint32_t)v23 == v36) goto L_b65;
                    v29 = v36;
                }
                v23 = v35;
            } else {
                a2 = (void *)local_f0;
            }
        L_b65:
            v13 = (uint32_t)v23;
            goto L_b66;
        }
    L_1429e14fe:
        v37 = v23 << 1;
        v38 = v37 < 33 ? 32 : v37;
        v39 = (struct s_1429e1290_33 *)sub_144d9c140(8, (uint64_t)v38 << 4);
        v40 = *(v256_u *)&local_c0[8];
        *(ptr_u *)&g_147bc47b0 = v39;
        *(uint32_u *)&g_147bc47a8 = v38;
        v41 = zext256_64((uint64_t)v38 - 1);
        v42 = v_shuffle64x4(v41, v41, 0, 0, 0, 0);
        v43 = trunc128_256(v42) ^ u128(0x8000000000000000, 0x8000000000000000);
        v44 = xor256(v40, v42);
        v45 = 0;
        v46 = (void *)v39 + 112;
        do {
            v47 = v_shuffle64x4(zext256_64(v45), zext256_64(v45), 0, 0, 0, 0);
            v48 = or256(v47, v256(0x3, 0x2, 0x1, 0x0));
            v49 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v48) ^ u128(0x8000000000000000, 0x8000000000000000), v43));
            v50 = v_truncsats32to16x4((((uint128_t)v49 << 64) | v49) ^ v24);
            if (((uint8_t)v50 & 1) != 0) {
                *(uint32_u *)(v46 - 112) = 0;
            }
            if (((uint8_t)(v50 >> 16) & 1) != 0) {
                *(uint32_u *)(v46 - 96) = 0;
            }
            v51 = v_truncsats32to16x8(zext256_128(v43));
            v52 = concat256_128(v51, v_truncsats32to16x8(v_sgt64x4(xor256(v40, v48), v44)));
            v53 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v52, v52, 0, 2, 1, 3), 128) ^ v24);
            if (((uint8_t)v53 & 1) != 0) {
                *(uint32_u *)(v46 - 80) = 0;
            }
            if (((uint8_t)(v53 >> 16) & 1) != 0) {
                *(uint32_u *)(v46 - 64) = 0;
            }
            v54 = or256(v47, v256(0x7, 0x6, 0x5, 0x4));
            v55 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v54) ^ u128(0x8000000000000000, 0x8000000000000000), v43));
            v56 = v_truncsats32to16x4((((uint128_t)v55 << 64) | v55) ^ v24);
            if (((uint8_t)(v56 >> 32) & 1) != 0) {
                *(uint32_u *)(v46 - 48) = 0;
            }
            if (((uint8_t)(v56 >> 48) & 1) != 0) {
                *(uint32_u *)(v46 - 32) = 0;
            }
            v57 = v_sgt64x4(xor256(v40, v54), v44);
            v58 = concat256_128(v_truncsats32to16x8(v57), v51);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v58, v58, 0, 2, 1, 3), 128) ^ v24) >> 32) & 1) != 0) {
                *(uint32_u *)(v46 - 16) = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v57, v57, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v24) >> 48) & 1) != 0) {
                *(uint32_u *)v46 = 0;
            }
            v45 = v45 + 8;
            v46 = v46 + 128;
        } while ((((uint64_t)v38 + 7) & 0xfffffffffffffff8) != v45);
        if (!v27) {
            v59 = v2;
            do {
                v60 = v59->f0x0_32;
                if (v60 == 0) goto continue_1429e175a;
                v61 = ((v60 >> 16) ^ v60) * 0x85ebca6b;
                v62 = ((v61 >> 13) ^ v61) * 0xc2b2ae35;
                v63 = (v62 >> 16) ^ v62;
                for (;;) {
                    v64 = (uint64_t)(v63 & (v38 - 1)) << 4;
                    v65 = (void *)v39 + v64;
                    if (*(uint32_u *)v65 == 0) break;
                    v63 = (v64 + ((uint64_t)v39 + 16) - (uint64_t)v39) >> 4;
                }
                *(uint32_u *)v65 = v60;
                *(uint64_u *)(v65 + 8) = v59->f0x8_64;
                v59->f0x0_32 = 0;
            continue_1429e175a:
                v59 = (void *)v59 + 16;
            } while ((uint64_t)v59 != ((uint64_t)(uint32_t)v23 << 4) + (uint64_t)v2);
        }
        if (v2 == NULL) {
            v2 = v39;
            v23 = v38;
        } else {
            sub_144d9c130(v2);
            v2 = *(ptr_u *)&g_147bc47b0;
            v23 = *(uint32_u *)&g_147bc47a8;
        }
    }
    *(uint32_u *)v30 = a1;
    v66 = (uint64_t)v30 - (uint64_t)v2;
    *(uint32_u *)&g_147bc47ac = v34 + 1;
    if ((uint32_t)v23 != (uint32_t)(v66 >> 4)) {
        a2 = (void *)local_f0;
        v67 = v66 >> 4;
        for (;;) {
            v68 = v67;
            if (*(uint32_u *)((void *)v2 + (v68 << 4)) != 0) break;
            v69 = v67 + 1;
            if ((uint32_t)v23 == v69) goto L_b108;
            v67 = v69;
        }
        v23 = v68;
    } else {
        a2 = (void *)local_f0;
    }
L_b108:
    v13 = (uint32_t)v23;
    *(ptr_u *)((void *)v2 + (v13 << 4) + 8) = v14;
L_b66:
    v70 = *(ptr_u *)((void *)v2 + (v13 << 4) + 8);
    sub_144f61e80(&local_dc);
    if (v70->f0x4_32 != 0) {
        v71 = local_dc;
        v72 = 8;
        v73 = 0;
        do {
            sub_140019da0(*(uint32_u *)(v70->f0x8_64 + v72), local_e8);
            v74 = sub_144f61f30(v71);
            if (sub_144f61f30(*(uint32_u *)local_e8) != v74) goto continue_1429e1814;
            v75 = v73 * 12;
            v76 = *(uint32_u *)(v70->f0x8_64 + v75);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if ((int32_t)v76 < 0) {
                v77 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232) + ((v76 & 0xf) << 6);
                v78 = (struct s_14138bfe0_0 *)(*(uint64_u *)(*(uint64_u *)(v77 + 5520) + ((v76 >> 4) & 0xffff) * *(uint32_u *)(v77 + 5532)) & 0xffffffffffffff);
            } else {
                v78 = NULL;
            }
            v79 = *(uint64_u *)&g_14abce178;
            local_c8 = (uint64_t)v78;
            if (((v79 + 0x1fffff >= (uint64_t)v78) & (v79 <= (uint64_t)v78)) == 1) {
                v80 = *(uint64_u *)&g_14abce1e8;
                v81 = (uint64_t)&local_c8 - v80;
                if (((v81 > 0xffffff) | ((uint64_t)&local_c8 < v80)) == 0) {
                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v81 >> 9)) = 1;
                    v79 = *(uint64_u *)&g_14abce178;
                    v78 = (struct s_14138bfe0_0 *)local_c8;
                }
            }
            v82 = *(ptr_u *)a2;
            local_d0 = (uint64_t)v82;
            if (((v79 + 0x1fffff >= (uint64_t)v82) & (v79 <= (uint64_t)v82)) == 1) {
                v83 = *(uint64_u *)&g_14abce1e8;
                v84 = (uint64_t)&local_d0 - v83;
                if (((v84 > 0xffffff) | ((uint64_t)&local_d0 < v83)) == 0) {
                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v84 >> 9)) = 1;
                    v82 = (struct s_14138bfe0_1 *)local_d0;
                }
            }
            v85 = sub_14138bfe0(v78, v82);
            v86 = *(uint64_u *)&g_14abce178;
            local_d8 = v85;
            if (((v86 + 0x1fffff >= v85) & (v86 <= v85)) == 1) {
                v87 = *(uint64_u *)&g_14abce1e8;
                v88 = (uint64_t)&local_d8 - v87;
                if (((v88 > 0xffffff) | ((uint64_t)&local_d8 < v87)) == 0) {
                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v88 >> 9)) = 1;
                    v85 = local_d8;
                }
            }
            *(uint32_u *)&local_e8[8] = 0;
            *(uint64_u *)local_c0 = v85;
            sub_1416f5f00(local_e8, local_c0);
            sub_141a0c9a0(v75 + v70->f0x8_64, local_e8);
            v89 = (uint64_t)local_e8;
            sub_14139b230(v89);
            return;
        continue_1429e1814:
            v73 = v73 + 1;
            v72 = v72 + 12;
        } while (v73 < v70->f0x4_32);
    }
    v90 = *(uint64_u *)a2;
    *(uint32_u *)&local_e8[8] = 0;
    *(uint64_u *)local_c0 = v90;
    sub_1416f5f00(local_e8, local_c0);
    v91 = v70->f0x4_32;
    if (v91 != v70->f0x0_32) {
        v92 = v91;
        v93 = (struct s_14139b230_0 *)v70->f0x8_64;
    } else {
        v94 = (v91 > 1 ? v91 >> 1 : 1) + v91;
        v93 = (struct s_14139b230_0 *)sub_144d9c140(4, ((uint64_t)v94 << 2) + ((uint64_t)v94 << 3));
        v95 = v70->f0x4_32;
        if (v95 != 0) {
            v96 = (struct s_14139b230_0 *)v70->f0x8_64;
            v97 = ((uint64_t)v95 << 2) + ((uint64_t)v95 << 3);
            v98 = v93;
            v99 = v96;
            v100 = v97;
            do {
                if (v98 != NULL) {
                    sub_141a0c910(v98, v99);
                }
                v98 = (void *)v98 + 12;
                v99 = (void *)v99 + 12;
                v100 = v100 - 12;
            } while (v100 != 0);
            do {
                sub_14139b230(v96);
                v96 = (void *)v96 + 12;
                v97 = v97 - 12;
            } while (v97 != 0);
        }
        v101 = v70->f0x8_64;
        if (v101 != 0) {
            sub_144d9c130(v101);
        }
        v70->f0x8_64 = (uint64_t)v93;
        v70->f0x0_32 = v94;
        v92 = v70->f0x4_32;
    }
    v70->f0x4_32 = v92 + 1;
    if (v93 != NULL) {
        sub_141a0c910((void *)v93 + (uint64_t)(uint32_t)v92 * 12, local_e8);
    }
    v89 = (uint64_t)local_e8;
    sub_14139b230(v89);
    return;
}
