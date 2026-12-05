#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141dea310.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14006a130.h"
#include "unsorted/140100770.h"
#include "unsorted/1401291e0.h"
#include "unsorted/1408f70f0.h"
#include "unsorted/140cdf980.h"
#include "unsorted/1410c2720.h"
#include "unsorted/141c80570.h"
#include "unsorted/142e8bcc0.h"
#include "unsorted/142ebd1a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fa9440.h"
#include "unsorted/1452d3cd0.h"
#include "unsorted/145416590.h"

void sub_141dea310(uint32_t a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1, v2, v15, v16, v17, v19, v41, v42, v51, v53, v54, v55, v56, v57, v58, v59, v60, v61, v63,
        v69, v70, v74, v86, v88, v93, v94, v95, v98;
    uint32_t v3, v6, v7, v10, v11, v12, v13, v22, v25, v27, v28, v29, v30, v33, v34, v35, v36, v37, v38,
        v39, v40, v43, v44, v45, v46, v47, v48, v49, v50, v52, v66, v67, v68, v72, v73, v78, v80, v83,
        v84, v91, v96;
    void *v4, *v8, *v20, *v21, *v26, *v31, *v62, *v64, *v65, *v75, *v76, *v77, *v79, *v82, *v89, *v90;
    uint128_t v5, v9, v32, v71;
    struct s_141dea310_33 *v14;
    bool v18;
    uint8_t v23;
    struct s_141dea310_34 *v24;
    struct s_145416590_0 *v81;
    struct s_144fa9920_0 *v85, *v87;
    struct s_144fa9920_0 *v92;
    struct s_145416590_1 *v97;
    uint64_t local_690;
    uint32_t local_684;
    uint64_t local_680;
    uint64_t local_678;
    uint32_t local_670;
    uint32_t local_66c;
    uint32_t local_668;
    uint32_t local_664;
    uint64_t local_660;
    uint64_t local_658;
    uint64_t local_650;
    uint32_t local_644;
    uint8_t local_640[16];
    uint8_t local_630[24];
    uint8_t local_5d0[36];
    uint8_t local_5a8[1328];

    v1 = a1;
    v2 = ((uint64_t)(sub_141c80570(a4)));
    local_690 = v2;
    v3 = *(uint32_u *)v2;
    if (v3 != 0) {
        v4 = *(ptr_u *)(local_690 + 8);
        v5 = (uint8_t)a1 & 0x7f;
        v6 = a1 >> 7;
        for (;;) {
            v7 = v6 & (v3 - 1);
            v8 = ((char *)(v4)) + (uint64_t)v7 * 400;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = (uint16_t)v10;
                do {
                    v12 = ctz32(v11);
                    if (*(uint32_u *)(((char *)(v8)) + 16 + (uint64_t)v12 * 24) == a1) {
                        if ((v12 | (v7 << 4)) == -1) goto break_b9;
                        return;
                    }
                    v13 = (v11 - 1) & v11;
                    v11 = v13;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
    }
break_b9:
    v14 = ((struct class_146628a10 *)(*(ptr_u *)&g_147ed55f0));
    v15 = v14->f0x20_64;
    for (;;) {
        if ((uint32_t)v15 == 0x1fffe) break;
        v16 = (uint64_t)(uint32_t)v15 << 2;
        v17 = v14->f0x20_64;
        v18 = v15 == v17;
        v14->f0x20_64 = v18 ? (*(uint32_u *)(v14->f0x28_64 + v16) & 0x1ffff) | (v15 & 0xffffffff00000000) : v17;
        if (v15 == v17) {
            v14->f0x10_32 = v14->f0x10_32 + 1;
            v19 = v14->f0x28_64 + v16;
            *(uint32_u *)v19 = *(uint32_u *)v19 | v14->f0x30_32;
            v20 = (void *)v14->f0x0_64;
            if (v20 == NULL) break;
            v21 = ((char *)(v20)) + v14->f0x8_32 * (uint32_t)v15;
            if (v14->f0x18_64 != 0) {
                sub_14004c030(v14, v21);
            }
            sub_142edaa20(((struct s_142edaa20_0 *)(v21)), 0);
            ((struct class_146393b60 *)((struct class_146393b60 *)local_5a8))->ctor(v21);
            sub_142eca790(((struct class_146393b60 *)(local_5a8)), 0, 0xf0000001, 0);
            if ((uint8_t)sub_1452d3cd0(((struct s_140500000_0 *)(&g_14abb6920))) == 0) {
                ((struct class_146393b60 *)((struct class_146393b60 *)local_5a8))->ctor_2();
                return;
            }
            if (*(uint8_t *)&g_14abb6920 != 1) {
                ((struct class_146393b60 *)((struct class_146393b60 *)local_5a8))->ctor_2();
                return;
            }
            v22 = *(uint32_u *)&g_1498f70b0;
            *(uint64_u *)&local_5d0[8] = 0;
            *(uint32_u *)&local_5d0[16] = 0x611b9654;
            *(uint8_t *)&local_5d0[20] = 0;
            *(ptr_u *)local_5d0 = (void *)&g_146397180;
            *(uint32_u *)&local_5d0[24] = a1;
            *(uint32_u *)&local_5d0[28] = a2;
            *(uint32_u *)&local_5d0[32] = a3;
            local_644 = v22;
            sub_144fa9690(((struct s_141fe5280_0 *)(local_630)), ((struct s_1405334e0_37 *)(local_5a8)), &local_644, 0);
            sub_142e8bcc0(((struct s_142e8bcc0_0 *)(local_640)), local_5d0, 2);
            sub_142ece3d0(((struct s_142ece3d0_0 *)(local_640)), ((struct s_140609c80_0 *)(local_630)));
            local_668 = a1;
            v23 = (uint8_t)a1 & 0x7f;
            local_66c = a1 >> 7;
            local_670 = (v1 & 0xffffffffffffff00) | v23;
            for (;;) {
                v24 = (struct s_141dea310_34 *)local_690;
                v25 = v24->f0x0_32;
                v26 = (void *)v24->f0x8_64;
                if (v25 == 0) {
                    v27 = 0;
                    v28 = 0;
                } else {
                    v29 = local_66c;
                    for (;;) {
                        v30 = v29 & (v25 - 1);
                        v31 = ((char *)(v26)) + (uint64_t)v30 * 400;
                        v32 = *(uint128_t *)v31;
                        v33 = movemask8x16(v_eq8x16(v32, v_shuffle8x16((uint128_t)v23, (uint128_t)v23, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v33 != 0) {
                            v34 = (uint16_t)v33;
                            do {
                                v35 = ctz32(v34);
                                if (*(uint32_u *)(((char *)(v31)) + 16 + (uint64_t)v35 * 24) != (uint32_t)v1) goto continue_141dea5b4;
                                v36 = v25 << 4;
                                v37 = v35 | (v30 << 4);
                                if (v37 == v36) {
                                    v38 = v36;
                                } else {
                                    v39 = v37;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v26)) + (uint64_t)(v39 >> 4) * 400 + (v39 & 0xf)))) {
                                            v38 = v39;
                                            goto L_b68;
                                        }
                                        v40 = v39 + 1;
                                        v39 = v40;
                                    } while (v36 != v39);
                                    v38 = v36;
                                }
                            L_b68:
                                v41 = v38 >> 4;
                                v42 = v38 & 0xf;
                                goto break_b69;
                            continue_141dea5b4:
                                v43 = (v34 - 1) & v34;
                                v34 = v43;
                            } while (v34 != 0);
                        }
                        v44 = movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0));
                        if (v44 != 0) break;
                        v29 = v30 + 1;
                    }
                    v24 = (struct s_141dea310_34 *)local_690;
                    v45 = v24->f0x4_32;
                    if (v45 != v25 * 1392 / 100) {
                        v46 = ctz32(v44);
                        *(uint8_t *)(((char *)(v31)) + v46) = local_670;
                        v24->f0x4_32 = v24->f0x4_32 + 1;
                        v26 = (void *)v24->f0x8_64;
                        v47 = (v30 << 4) | v46;
                        v48 = v24->f0x0_32 << 4;
                        if (v47 == v48) {
                            v49 = v47;
                        } else {
                            v49 = v47;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v26)) + (uint64_t)(v49 >> 4) * 400 + (v49 & 0xf)))) break;
                                v50 = v49 + 1;
                                if (v48 == v50) {
                                    v49 = v48;
                                    break;
                                }
                                v49 = v50;
                            }
                        }
                        v42 = v49 & 0xf;
                        v41 = v49 >> 4;
                        v51 = v41 * 400 + (uint64_t)v26 + v42 * 24;
                        *(uint32_u *)(v51 + 16) = v1;
                        *(uint128_u *)(v51 + 24) = 0;
                        break;
                    }
                    v27 = v45;
                    v28 = v25;
                }
                v52 = v27 << 1;
                local_660 = (uint64_t)v26;
                v53 = mulhi_u64((uint64_t)(v52 < 17 ? 16 : v52) * 100 + 86, 0x2f149902f149903) - 1;
                v54 = (v53 >> 1) | v53;
                v55 = (v54 >> 2) | v54;
                v56 = (v55 >> 4) | v55;
                v57 = (v56 >> 8) | v56;
                v58 = ((v57 >> 16) | v57) + 1;
                v59 = (v58 >> 4) * 400;
                v60 = sub_144d9c140(16, v59);
                v24->f0x8_64 = v60;
                v24->f0x0_32 = (uint32_t)(v58 >> 4);
                v61 = 0;
                do {
                    *(uint64_u *)(v60 + v61) = 0x8080808080808080;
                    *(uint64_u *)(((char *)((void *)(v60 + v61))) + 8) = 0x8080808080808080;
                    v61 = v61 + 400;
                } while (v59 != v61);
                if (v28 != 0) {
                    v62 = (void *)local_660;
                    local_658 = (uint64_t)v28 * 400 + (uint64_t)v62;
                    do {
                        local_680 = (uint64_t)v62;
                        local_650 = (uint64_t)v62 + 16;
                        v63 = 0;
                        do {
                            if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v62)) + v63))) goto continue_b34;
                            v64 = (void *)local_650;
                            local_678 = v63;
                            v65 = ((char *)(v64)) + v63 * 24;
                            v66 = v24->f0x0_32;
                            v67 = *(uint32_u *)v65;
                            local_664 = ((uint64_t)v67 & 0xffffffffffffff00) | ((uint8_t)v67 & 0x7f);
                            v68 = (v66 - 1) & (v67 >> 7);
                            v69 = v66;
                            do {
                                v70 = v24->f0x8_64 + (uint64_t)v68 * 400;
                                v71 = *(uint128_t *)v70;
                                v72 = movemask8x16(v_select8x16(v71, v_neg8x16(v71), v71) & v_ne8x16(v71, 0));
                                if (v72 == 0) {
                                    v73 = v72;
                                    goto continue_b53;
                                }
                                v74 = ctz32(v72);
                                v75 = (void *)(v70 + v74 * 24);
                                *(uint8_t *)(v70 + v74) = local_664;
                                *(uint32_u *)(((char *)(v75)) + 16) = *(uint32_u *)v65;
                                v76 = ((char *)(v75)) + 24;
                                *(uint128_u *)v76 = 0;
                                v77 = ((char *)(v65)) + 12;
                                v78 = *(uint32_u *)v77;
                                v79 = ((char *)(v65)) + 8;
                                v80 = *(uint32_u *)v79;
                                if (((v80 != 0) | (v78 == 0)) != 1) {
                                    local_684 = v72;
                                    v81 = (struct s_145416590_0 *)sub_144d9c140(8, (uint64_t)v78 * 216);
                                    v82 = ((char *)(v75)) + 32;
                                    *(ptr_u *)v82 = v81;
                                    if (v81 == NULL) {
                                        __trap("bp");
                                    }
                                    *(uint32_u *)v76 = v78;
                                    v83 = *(uint32_u *)v77;
                                    if (v83 == 0) {
                                        v84 = 0;
                                    } else {
                                        v85 = ((struct s_1408fa190_0 *)(*(ptr_u *)(((char *)(v65)) + 16)));
                                        v86 = (uint64_t)v83 * 216;
                                        v87 = v85;
                                        v88 = v86;
                                        do {
                                            if (v81 != NULL) {
                                                sub_145416590(v81, ((struct s_14006a130_0 *)(v87)));
                                            }
                                            v81 = ((struct s_14006a130_0 *)(((char *)((void *)v81)) + 216));
                                            v87 = ((struct s_1408fa190_0 *)(((char *)((void *)v87)) + 216));
                                            v88 = v88 - 216;
                                        } while (v88 != 0);
                                        do {
                                            sub_144fa98f0(v85);
                                            v85 = ((struct s_1408fa190_0 *)(((char *)((void *)v85)) + 216));
                                            v86 = v86 - 216;
                                        } while (v86 != 0);
                                        v84 = *(uint32_u *)v77;
                                        v81 = ((struct s_14006a130_0 *)(*(ptr_u *)v82));
                                        v24 = (struct s_141dea310_34 *)local_690;
                                    }
                                    v62 = (void *)local_680;
                                    v63 = local_678;
                                    v73 = local_684;
                                    *(uint32_u *)v76 = *(uint32_u *)v79;
                                    *(uint32_u *)v79 = 0;
                                    *(uint32_u *)(((char *)(v75)) + 28) = v84;
                                    *(uint32_u *)v77 = 0;
                                    if (v81 != NULL) {
                                        sub_144d9c130(((uint64_t)(v81)));
                                        v62 = (void *)local_680;
                                        v63 = local_678;
                                        v73 = local_684;
                                    }
                                } else {
                                    *(uint32_u *)v76 = v80;
                                    *(uint32_u *)(((char *)(v75)) + 28) = v78;
                                    *(uint32_u *)v77 = 0;
                                    v73 = v72;
                                }
                                v89 = ((char *)(v75)) + 32;
                                *(uint64_u *)v89 = 0;
                                v90 = ((char *)(v65)) + 16;
                                *(uint64_u *)v89 = *(uint64_u *)v90;
                                *(uint64_u *)v90 = 0;
                                *(uint32_u *)v79 = 0;
                                *(uint8_t *)(((char *)(v62)) + v63) = 128;
                                v91 = *(uint32_u *)v77;
                                if (v91 != 0) {
                                    v92 = NULL;
                                    v93 = (uint64_t)v91 * 216;
                                    do {
                                        sub_144fa98f0(v92);
                                        v92 = ((struct s_1408fa190_0 *)(((char *)((void *)v92)) + 216));
                                        v93 = v93 - 216;
                                    } while (v93 != 0);
                                    v94 = *(uint64_u *)v90;
                                    v24 = (struct s_141dea310_34 *)local_690;
                                    v62 = (void *)local_680;
                                    v63 = local_678;
                                    v73 = v73;
                                    *(uint32_u *)v77 = 0;
                                    if (v94 != 0) {
                                        sub_144d9c130(v94);
                                        v63 = local_678;
                                        v62 = (void *)local_680;
                                    }
                                }
                                *(uint32_u *)v79 = 0;
                                *(uint64_u *)v90 = 0;
                                v69 = v24->f0x0_32;
                            continue_b53:
                                v68 = (v68 + 1) & (uint32_t)(v69 - 1);
                            } while ((uint16_t)v73 == 0);
                        continue_b34:
                            v63 = v63 + 1;
                        } while (v63 != 16);
                        v62 = ((char *)(v62)) + 400;
                    } while ((uint64_t)v62 != local_658);
                }
                v95 = local_660;
                v1 = local_668;
                if (v95 != 0) {
                    sub_144d9c130(v95);
                }
            }
        break_b69:
            v96 = *(uint32_u *)&local_630[12];
            if (v96 != 0) {
                v97 = ((struct s_14006a130_0 *)(*(ptr_u *)&local_630[16]));
                v98 = (uint64_t)v96 * 216;
                do {
                    sub_1408f9d30(((struct s_1408f9d30_0 *)(((char *)(v26)) + v41 * 400 + v42 * 24 + 24)), v97);
                    v97 = ((struct s_14006a130_0 *)(((char *)((void *)v97)) + 216));
                    v98 = v98 - 216;
                } while (v98 != 0);
            }
            sub_144fa9760(((struct s_140609c80_0 *)(local_630)));
            ((struct class_146393b60 *)((struct class_146393b60 *)local_5a8))->ctor_2();
            return;
        }
        v15 = v18 ? v15 : v17;
    }
    __trap("bp");
}
