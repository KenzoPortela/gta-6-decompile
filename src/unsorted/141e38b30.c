#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e38b30.h"
#include "unsorted/140001000.h"
#include "unsorted/140bb2c30.h"
#include "unsorted/141e37bd0.h"
#include "unsorted/142057bb0.h"
#include "unsorted/1437a6980.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"

void sub_141e38b30(struct s_141e38b30_0 *a1, struct s_141e38b30_1 *a2)
{
    uint16_t v1, v7, v34, v35, v36, v40, v45, v50, v53, v58, v59, v60, v61, v75;
    uint64_t v2, v6, v8, v13, v14, v16, v20, v22, v23, v39, v42, v44, v46, v48, v55, v57, v62, v63, v64,
        v65, v68;
    struct s_141e38b30_1 *v3;
    uint32_t v4, v10, v18;
    void *v5, *v9, *v17, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v41, *v43, *v49,
        *v54, *v56, *v66, *v67;
    struct s_141e38b30_34 *v11, *v12, *v15, *v21, *v76;
    struct s_141e38b30_35 *v19;
    struct s_141e38b30_36 *v37, *v38, *v47;
    struct s_141e38b30_38 *v51, *v52, *v71;
    v256_t v69, v70;
    int32_t v72, v74;
    bool v73;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;

    v1 = a2->f0x10_16;
    local_98 = (uint64_t)a1;
    local_90 = (uint64_t)a2;
    if (v1 != 0) {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        local_70 = v2;
        v3 = a2;
        v4 = 0;
        do {
            v5 = (void *)v3->f0x8_64;
            v6 = v4;
            v7 = a1->f0x10_16;
            local_88 = (uint64_t)v3;
            local_78 = v6;
            v8 = v6 * 40;
            v9 = v5 + v8;
            v10 = *(uint32_u *)v9;
            v11 = (struct s_141e38b30_34 *)a1->f0x8_64;
            if (a1->f0x0_8 == 0) {
                if (v7 == 0) goto L_b15;
                v12 = v11;
                v13 = 0;
                while (v12->f0x0_32 != v10) {
                    v13 = v13 + 1;
                    if (v7 == v13) goto L_b15;
                    v12 = (void *)v12 + 40;
                }
            } else {
                if (v7 == 0) goto L_b15;
                v14 = v7;
                v15 = v11;
                do {
                    v16 = v14 >> 1;
                    v17 = (void *)v15 + v16 * 40;
                    v18 = *(uint32_u *)v17;
                    v14 = v18 >= v10 ? v16 : ~v16 + v14;
                    v15 = (struct s_141e38b30_34 *)(v18 < v10 ? (uint64_t)v17 + 40 : (uint64_t)v15);
                } while ((int64_t)v14 > 0);
                if ((uint64_t)v15 == (uint64_t)v11 + (uint64_t)v7 * 40 || v15->f0x0_32 != v10) goto L_b15;
                v13 = ((uint64_t)v15 - (uint64_t)v11) / 40;
            }
            if ((uint32_t)v13 != -1) {
                v19 = (void *)v11 + (uint64_t)(uint32_t)v13 * 40 + 8;
                goto L_b26;
            }
        L_b15:
            a1->f0x0_8 = 0;
            if (v7 != a1->f0x12_16) {
                v20 = v7;
                v21 = v11;
            } else {
                v22 = (uint64_t)v7 << 3;
                v21 = (struct s_141e38b30_34 *)sub_144d9c140(8, (v22 + 128) * 5);
                if (v7 != 0) {
                    v23 = 0;
                    do {
                        v24 = (void *)v21 + v23;
                        if (v24 != NULL) {
                            v25 = (void *)v11 + v23;
                            *(uint32_u *)v24 = *(uint32_u *)v25;
                            *(uint32_u *)(v24 + 8) = *(uint32_u *)(v25 + 8);
                            v26 = v25 + 16;
                            *(uint8_t *)(v24 + 16) = *(uint8_t *)v26;
                            v27 = v25 + 24;
                            *(uint64_u *)(v24 + 24) = *(uint64_u *)v27;
                            v28 = v25 + 32;
                            *(uint32_u *)(v24 + 32) = *(uint32_u *)v28;
                            *(uint64_u *)v27 = 0;
                            *(uint32_u *)v28 = 0;
                            *(uint8_t *)v26 = 1;
                        }
                        v23 = v23 + 40;
                    } while (v22 + ((uint64_t)v7 << 5) != v23);
                }
                v29 = (void *)v21 + (uint64_t)v7 * 40;
                if (v21 != NULL) {
                    *(uint32_u *)v29 = 0;
                    *(uint32_u *)(v29 + 8) = 0;
                    *(uint64_u *)(v29 + 24) = 0;
                    *(uint32_u *)(v29 + 32) = 0;
                    *(uint8_t *)(v29 + 16) = 1;
                }
                *(uint32_u *)(v29 + 40) = 0;
                *(uint32_u *)(v29 + 48) = 0;
                *(uint64_u *)(v29 + 64) = 0;
                *(uint32_u *)(v29 + 72) = 0;
                *(uint8_t *)(v29 + 56) = 1;
                *(uint32_u *)(v29 + 80) = 0;
                *(uint32_u *)(v29 + 88) = 0;
                *(uint64_u *)(v29 + 104) = 0;
                *(uint32_u *)(v29 + 112) = 0;
                *(uint8_t *)(v29 + 96) = 1;
                *(uint32_u *)(v29 + 120) = 0;
                *(uint32_u *)(v29 + 128) = 0;
                *(uint64_u *)(v29 + 144) = 0;
                *(uint32_u *)(v29 + 152) = 0;
                *(uint8_t *)(v29 + 136) = 1;
                *(uint32_u *)(v29 + 160) = 0;
                *(uint32_u *)(v29 + 168) = 0;
                *(uint64_u *)(v29 + 184) = 0;
                *(uint32_u *)(v29 + 192) = 0;
                *(uint8_t *)(v29 + 176) = 1;
                *(uint32_u *)(v29 + 200) = 0;
                *(uint32_u *)(v29 + 208) = 0;
                *(uint64_u *)(v29 + 224) = 0;
                *(uint32_u *)(v29 + 232) = 0;
                *(uint8_t *)(v29 + 216) = 1;
                *(uint32_u *)(v29 + 240) = 0;
                *(uint32_u *)(v29 + 248) = 0;
                *(uint64_u *)(v29 + 264) = 0;
                *(uint32_u *)(v29 + 272) = 0;
                *(uint8_t *)(v29 + 256) = 1;
                *(uint32_u *)(v29 + 280) = 0;
                *(uint32_u *)(v29 + 288) = 0;
                *(uint64_u *)(v29 + 304) = 0;
                *(uint32_u *)(v29 + 312) = 0;
                *(uint8_t *)(v29 + 296) = 1;
                *(uint32_u *)(v29 + 320) = 0;
                *(uint32_u *)(v29 + 328) = 0;
                *(uint64_u *)(v29 + 344) = 0;
                *(uint32_u *)(v29 + 352) = 0;
                *(uint8_t *)(v29 + 336) = 1;
                *(uint32_u *)(v29 + 360) = 0;
                *(uint32_u *)(v29 + 368) = 0;
                *(uint64_u *)(v29 + 384) = 0;
                *(uint32_u *)(v29 + 392) = 0;
                *(uint8_t *)(v29 + 376) = 1;
                *(uint32_u *)(v29 + 400) = 0;
                *(uint32_u *)(v29 + 408) = 0;
                *(uint64_u *)(v29 + 424) = 0;
                *(uint32_u *)(v29 + 432) = 0;
                *(uint8_t *)(v29 + 416) = 1;
                *(uint32_u *)(v29 + 440) = 0;
                *(uint32_u *)(v29 + 448) = 0;
                *(uint64_u *)(v29 + 464) = 0;
                *(uint32_u *)(v29 + 472) = 0;
                *(uint8_t *)(v29 + 456) = 1;
                *(uint32_u *)(v29 + 480) = 0;
                *(uint32_u *)(v29 + 488) = 0;
                *(uint64_u *)(v29 + 504) = 0;
                *(uint32_u *)(v29 + 512) = 0;
                *(uint8_t *)(v29 + 496) = 1;
                *(uint32_u *)(v29 + 520) = 0;
                *(uint32_u *)(v29 + 528) = 0;
                *(uint64_u *)(v29 + 544) = 0;
                *(uint32_u *)(v29 + 552) = 0;
                *(uint8_t *)(v29 + 536) = 1;
                *(uint32_u *)(v29 + 560) = 0;
                *(uint32_u *)(v29 + 568) = 0;
                *(uint64_u *)(v29 + 584) = 0;
                *(uint32_u *)(v29 + 592) = 0;
                *(uint8_t *)(v29 + 576) = 1;
                *(uint32_u *)(v29 + 600) = 0;
                *(uint32_u *)(v29 + 608) = 0;
                *(uint64_u *)(v29 + 624) = 0;
                *(uint32_u *)(v29 + 632) = 0;
                *(uint8_t *)(v29 + 616) = 1;
                sub_141e37bd0(v11, a1->f0x12_16);
                a1->f0x12_16 = v7 + 16;
                a1->f0x8_64 = (uint64_t)v21;
                v20 = a1->f0x10_16;
            }
            a1->f0x10_16 = v20 + 1;
            v30 = (void *)v21 + (uint64_t)(uint16_t)v20 * 40;
            *(uint32_u *)v30 = *(uint32_u *)v9;
            v5 = (void *)v3->f0x8_64;
            v19 = v30 + 8;
        L_b26:
            v31 = v5 + v8;
            v32 = v31 + 8;
            v19->f0x0_32 = *(uint32_u *)v32;
            v19->f0x8_8 = *(uint8_t *)(v31 + 16);
            if (v19 == v32) goto continue_b88;
            v33 = v31 + 32;
            v34 = *(uint16_u *)v33;
            if (v19->f0x18_16 == v34) {
                v35 = v34;
            } else {
                v36 = v19->f0x1a_16;
                if (v36 != 0) {
                    v37 = (struct s_141e38b30_36 *)v19->f0x10_64;
                    local_80 = (uint64_t)v37;
                    v38 = v37;
                    do {
                        if (v38->f0x32_16 != 0) {
                            v39 = v38->f0x28_64;
                            if (v39 != 0) {
                                sub_144d9c130(v39);
                            }
                        }
                        v40 = v38->f0x22_16;
                        if (v40 == 0) goto continue_b41;
                        v41 = (void *)v38->f0x18_64;
                        v42 = 0;
                        do {
                            v43 = v41 + v42;
                            if (*(uint16_u *)(v43 + 26) == 0) goto continue_b38;
                            v44 = *(uint64_u *)(v43 + 16);
                            if (v44 != 0) {
                                sub_144d9c130(v44);
                            }
                        continue_b38:
                            v42 = v42 + 32;
                        } while ((uint32_t)v40 << 5 != v42);
                        if (v41 != NULL) {
                            sub_144d9c130(v41);
                        }
                    continue_b41:
                        v38 = (void *)v38 + 240;
                    } while ((uint64_t)v38 != (uint64_t)v36 * 240 + (uint64_t)v37);
                    if (v37 != NULL) {
                        sub_144d9c130(v37);
                    }
                }
                v35 = *(uint16_u *)v33;
            }
            v45 = v19->f0x18_16;
            if (v45 != v35) {
                v19->f0x18_16 = v35;
                v19->f0x1a_16 = v35;
                if (v35 == 0) {
                    v19->f0x10_64 = 0;
                    goto continue_b88;
                }
                v46 = (uint64_t)v35 * 240;
                v47 = (struct s_141e38b30_36 *)sub_144d9c140(16, v46);
                v48 = 0;
                do {
                    v49 = (void *)v47 + v48;
                    if (v49 == NULL) goto continue_141e390f2;
                    *(uint32_u *)v49 = 0;
                    *(uint64_u *)(v49 + 40) = 0;
                    *(uint32_u *)(v49 + 48) = 0;
                    *(v256_u *)(v49 + 176) = v256(0, 0, 0, 0);
                    *(uint32_u *)(v49 + 208) = 0;
                    *(uint128_u *)(v49 + 16) = 0;
                    *(uint32_u *)(v49 + 32) = 0;
                    *(uint128_u *)(v49 + 56) = 0;
                    *(uint128_u *)(v49 + 144) = 0;
                    *(uint64_u *)(v49 + 160) = 0;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint64_u *)v2 == 0) {
                        *(uint32_u *)(v49 + 212) = 0;
                    }
                    *(uint64_u *)(v49 + 216) = 0xd0000000d;
                    *(uint64_u *)(v49 + 224) = 15;
                    *(uint32_u *)(v49 + 232) = 0;
                continue_141e390f2:
                    v48 = v48 + 240;
                } while (v46 != v48);
                v19->f0x10_64 = (uint64_t)v47;
                v50 = v19->f0x18_16;
            } else {
                v50 = v45;
                v47 = (struct s_141e38b30_36 *)v19->f0x10_64;
            }
            if (v50 == 0) goto continue_b88;
            v51 = *(ptr_u *)(v31 + 24);
            v52 = v51;
            do {
                v47->f0x0_32 = v52->f0x0_32;
                v47->f0x10_64 = v52->f0x10_64;
                if ((void *)v47 == v52) goto continue_b74;
                if (v47->f0x20_16 != v52->f0x20_16) {
                    v53 = v47->f0x22_16;
                    if (v53 != 0) {
                        v54 = (void *)v47->f0x18_64;
                        v55 = 0;
                        do {
                            v56 = v54 + v55;
                            if (*(uint16_u *)(v56 + 26) == 0) goto continue_b81;
                            v57 = *(uint64_u *)(v56 + 16);
                            if (v57 != 0) {
                                sub_144d9c130(v57);
                            }
                        continue_b81:
                            v55 = v55 + 32;
                        } while ((uint32_t)v53 << 5 != v55);
                        if (v54 != NULL) {
                            sub_144d9c130(v54);
                        }
                    }
                }
                sub_142057bb0((void *)v47 + 24, (void *)v52 + 24);
                v58 = v47->f0x30_16;
                v59 = v52->f0x30_16;
                if (v58 == v59 || v47->f0x32_16 == 0) {
                    v60 = v58;
                    v61 = v59;
                } else {
                    v62 = v47->f0x28_64;
                    if (v62 == 0) {
                        v60 = v58;
                        v61 = v59;
                    } else {
                        sub_144d9c130(v62);
                        v60 = v47->f0x30_16;
                        v61 = v52->f0x30_16;
                    }
                }
                if (v60 == v61) {
                    v63 = v47->f0x28_64;
                } else {
                    v47->f0x30_16 = v61;
                    v47->f0x32_16 = v61;
                    if (v61 == 0) {
                        v47->f0x28_64 = 0;
                        goto continue_b74;
                    }
                    v64 = (uint32_t)v61 << 3;
                    v63 = sub_144d9c140(4, v64);
                    v65 = 0;
                    do {
                        v66 = (void *)(v63 + v65);
                        if (v66 != NULL) {
                            *(uint64_u *)v66 = 0;
                        }
                        v65 = v65 + 8;
                    } while (v64 != v65);
                    v47->f0x28_64 = v63;
                    v61 = v47->f0x30_16;
                }
                if (v61 == 0) goto continue_b74;
                v67 = (void *)v52->f0x28_64;
                v68 = 0;
                do {
                    *(uint64_u *)(v63 + v68) = *(uint64_u *)(v67 + v68);
                    v68 = v68 + 8;
                } while ((uint32_t)v61 << 3 != v68);
            continue_b74:
                v69 = *(v256_u *)((void *)v52 + 56);
                v70 = *(v256_u *)((void *)v52 + 88);
                *(v256_u *)((void *)v47 + 112) = *(v256_u *)((void *)v52 + 112);
                *(v256_u *)((void *)v47 + 88) = v70;
                *(v256_u *)((void *)v47 + 56) = v69;
                *(uint128_t *)((void *)v47 + 144) = *(uint128_t *)((void *)v52 + 144);
                v47->f0xa0_64 = v52->f0xa0_64;
                v47->f0xa8_64 = v52->f0xa8_64;
                *(v256_u *)((void *)v47 + 176) = *(v256_u *)((void *)v52 + 176);
                v47->f0xd0_32 = v52->f0xd0_32;
                v47->f0xd4_32 = v52->f0xd4_32;
                v47->f0xe8_32 = v52->f0xe8_32;
                v71 = (void *)v52 + 240;
                *(uint128_u *)((void *)v47 + 216) = *(uint128_u *)((void *)v52 + 216);
                v52 = v71;
                v47 = (void *)v47 + 240;
            } while ((uint64_t)v52 != (uint64_t)v50 * 240 + (uint64_t)v51);
        continue_b88:
            v72 = v4 + 1;
            v73 = v72 >= v3->f0x10_16;
            v74 = v73 ? 0 : v72;
            v3 = v73 ? NULL : v3;
            v4 = v74;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a2->f0x10_16 = 0;
    a2->f0x0_8 = 1;
    if (a1->f0x0_8 == 0) {
        v75 = a1->f0x10_16;
        if (v75 != 0) {
            v76 = (struct s_141e38b30_34 *)a1->f0x8_64;
            sub_1437a6980(v76, (void *)v76 + (uint64_t)v75 * 40, v75);
        }
        a1->f0x0_8 = 1;
    }
    return;
}
