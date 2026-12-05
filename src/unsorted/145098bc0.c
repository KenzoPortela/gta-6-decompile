#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145098bc0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140006c10.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14003a170.h"
#include "unsorted/140075140.h"
#include "unsorted/1401338a0.h"
#include "unsorted/14016a240.h"
#include "unsorted/1401da390.h"
#include "unsorted/1401da3f0.h"
#include "unsorted/1401da430.h"
#include "unsorted/1401da550.h"
#include "unsorted/1401da720.h"
#include "unsorted/1401da8a0.h"
#include "unsorted/1401daa90.h"
#include "unsorted/1401dace0.h"
#include "unsorted/1401db080.h"
#include "unsorted/1406ef850.h"
#include "unsorted/14095d0a0.h"
#include "unsorted/1422e02c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e3af50.h"
#include "unsorted/144e9e0a0.h"
#include "unsorted/1455db8cc.h"

void sub_145098bc0(void)
{
    struct s_145098bc0_32 *v1;
    uint32_t v2, v4, v6, v14, v15, v19, v21, v22, v28, v42, v47, v51, v56, v61, v69, v71, v72, v74, v75,
        v76, v78, v83;
    uint64_t v3, v9, v11, v12, v13, v20, v24, v35, v36, v38, v41, v44, v46, v49, v55, v63, v70;
    struct s_145098bc0_33 *v5;
    void *v7, *v10, *v16, *v18, *v23, *v25, *v26, *v29, *v30, *v32, *v33, *v34, *v37, *v39, *v40, *v43,
        *v45, *v48, *v52, *v53, *v54, *v57, *v58, *v59, *v60, *v62, *v64, *v65, *v66, *v67, *v68, *v77,
        *v79, *v82;
    struct s_145098bc0_35 *v8;
    struct s_145098bc0_36 *v17;
    struct s_145098bc0_37 *v27;
    struct s_145098bc0_38 *v31;
    struct s_145098bc0_39 *v50;
    struct s_145098bc0_41 *v73;
    uint16_t v80;
    int32_t v81;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint32_t local_94;
    uint64_t local_90;
    uint8_t local_88[48];

    sub_140004b40(&g_147128880);
    v1 = *(ptr_u *)&g_14712b5f0;
    local_b0 = (uint64_t)v1;
    v2 = v1->f0xc_32;
    if (v2 != 0) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = (struct s_145098bc0_33 *)local_b0;
            v6 = (uint32_t)v3 & 0xffffff;
            v7 = (void *)v5->f0x0_64;
            if (((v7 == NULL) | ((~*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & v5->f0x30_32) != 0)) != 0) goto continue_b3;
            *(uint64_u *)&local_88[8] = v3;
            v8 = v7 + v6 * *(uint32_u *)(local_b0 + 8);
            *(ptr_u *)local_88 = v8;
            if (*(uint8_t *)((void *)v8 + 3143) == 1) {
                sub_1401da720(local_88, 1);
                v8 = *(ptr_u *)local_88;
                if (v8 == NULL) {
                    v3 = *(uint64_u *)&local_88[8];
                    v4 = *(uint32_u *)(local_b0 + 12);
                    goto continue_b3;
                }
            }
            if (v8->f0x264_32 == 0) {
                v3 = *(uint64_u *)&local_88[8];
                v4 = *(uint32_u *)(local_b0 + 12);
            } else {
                local_a8 = (uint64_t)v8;
                v9 = 0;
                do {
                    v10 = (void *)v8->f0x268_64;
                    v11 = v8->f0x264_32;
                    v12 = v9 + 1;
                    local_90 = v12;
                    if (v12 >= v11) goto continue_b52;
                    v13 = (uint64_t)v10 + (v9 << 7) + 112;
                    v14 = local_90;
                    local_a0 = v13;
                    v15 = v14;
                    do {
                        v16 = (void *)v8->f0x268_64;
                        v17 = v16 + ((uint64_t)v15 << 7);
                        v18 = (void *)v17 + 112;
                        if (*(uint32_u *)v13 != *(uint32_u *)v18) goto continue_b11;
                        v19 = v8->f0x264_32 - 1;
                        if (v19 != v15) {
                            v20 = ((uint64_t)v19 << 7) + (uint64_t)v16;
                            v21 = *(uint32_u *)(v20 + 112);
                            local_b8 = v20;
                            *(uint32_u *)v18 = v21;
                            *(uint8_t *)((void *)v17 + 122) = *(uint8_t *)(v20 + 122);
                            *(uint16_u *)((void *)v17 + 116) = *(uint16_u *)(v20 + 116);
                            *(uint8_t *)((void *)v17 + 123) = *(uint8_t *)(v20 + 123);
                            *(uint8_t *)((void *)v17 + 124) = *(uint8_t *)(v20 + 124);
                            *(uint8_t *)((void *)v17 + 125) = *(uint8_t *)(v20 + 125);
                            *(uint64_u *)((void *)v17 + 104) = *(uint64_u *)(v20 + 104);
                            v22 = v17->f0x1c_32;
                            if (v22 != 0) {
                                v23 = (void *)(*(uint64_u *)((void *)v17 + 32) + 16);
                                v24 = (uint64_t)v22 << 6;
                                do {
                                    *(uint32_u *)(v23 - 12) = 0;
                                    v25 = v23 - 8;
                                    v26 = *(ptr_u *)v25;
                                    if (((v26 == NULL) | (v23 == v26)) == 0) {
                                        sub_144d9c130(v26);
                                    }
                                    *(uint32_u *)(v23 - 16) = 4;
                                    *(uint64_u *)v25 = 0;
                                    v23 = v23 + 64;
                                    v24 = v24 - 64;
                                } while (v24 != 0);
                            }
                            v27 = (struct s_145098bc0_37 *)local_b8;
                            v17->f0x1c_32 = 0;
                            v28 = v27->f0x1c_32;
                            if (v28 != 0) {
                                local_94 = v15;
                                v29 = (void *)v17 + 32;
                                v30 = *(ptr_u *)v29;
                                v31 = (struct s_145098bc0_38 *)local_b8;
                                *(ptr_u *)&local_88[24] = v17;
                                v32 = (void *)v31->f0x20_64;
                                v33 = (void *)v17 + 24;
                                if (*(uint32_u *)v33 < v28) {
                                    v34 = (void *)v17 + 40;
                                    if (v34 != v30) {
                                        sub_1401da390(v30);
                                    }
                                    *(ptr_u *)v29 = v34;
                                    *(uint32_u *)v33 = 1;
                                    if (v28 != 1) {
                                        v30 = (void *)sub_1401da3f0((uint64_t)v28 << 6);
                                        *(ptr_u *)v29 = v30;
                                        if (v30 == NULL) {
                                            *(ptr_u *)v29 = v34;
                                            *(uint32_u *)v33 = v28;
                                            v30 = v34;
                                        } else {
                                            *(uint32_u *)v33 = v28;
                                        }
                                    } else {
                                        *(uint32_u *)v33 = v28;
                                        v30 = v34;
                                    }
                                }
                                *(uint64_u *)&local_88[16] = v28;
                                v35 = (uint64_t)v28 << 6;
                                *(ptr_u *)&local_88[40] = v30 + 16;
                                *(uint64_u *)&local_88[32] = v35;
                                v36 = 0;
                                do {
                                    if ((uint64_t)v30 + v36 == 0) goto continue_b31;
                                    v37 = (void *)(*(uint64_u *)&local_88[40] + v36);
                                    v38 = (uint64_t)v30 + 48 + v36;
                                    v39 = (void *)(v38 - 40);
                                    *(ptr_u *)v39 = v37;
                                    v40 = (void *)(v38 - 48);
                                    *(uint64_u *)v40 = 4;
                                    v41 = (uint64_t)v32 + 4 + v36;
                                    v42 = *(uint32_u *)v41;
                                    if (v42 != 0) {
                                        v43 = *(ptr_u *)(v41 + 4);
                                        v44 = (uint64_t)v42 << 3;
                                        if (v42 < 5) {
                                            v45 = v37;
                                        } else {
                                            v45 = (void *)sub_144d9c140(8, v44);
                                            if (v45 == NULL) {
                                                v45 = v37;
                                            }
                                            *(ptr_u *)v39 = v45;
                                            *(uint32_u *)v40 = v42;
                                        }
                                        memcpy(v45, v43, v44);
                                        v35 = *(uint64_u *)&local_88[32];
                                        *(uint32_u *)(v38 - 44) = v42;
                                    }
                                    v46 = *(uint64_u *)(v41 + 44);
                                    *(uint64_u *)(v38 + 6) = *(uint64_u *)(v41 + 50);
                                    *(uint64_u *)v38 = v46;
                                continue_b31:
                                    v36 = v36 + 64;
                                } while (v35 != v36);
                                v17 = *(ptr_u *)&local_88[24];
                                v8 = (struct s_145098bc0_35 *)local_a8;
                                v13 = local_a0;
                                v15 = local_94;
                                v17->f0x1c_32 = *(uint64_u *)&local_88[16];
                            }
                            v47 = v17->f0x4_32;
                            if (v47 != 0) {
                                v48 = (void *)v17->f0x8_64;
                                v49 = (uint64_t)v47 << 2;
                                for (;;) {
                                    sub_144e3af50(v48);
                                    if (v49 == 4) break;
                                    v48 = v48 + 4;
                                    v49 = v49 - 4;
                                }
                            }
                            v50 = (struct s_145098bc0_39 *)local_b8;
                            v17->f0x4_32 = 0;
                            v51 = v50->f0x4_32;
                            if (v51 != 0) {
                                v52 = (void *)v50->f0x8_64;
                                v53 = (void *)v17->f0x8_64;
                                if (v17->f0x0_32 < v51) {
                                    v54 = (void *)v17 + 16;
                                    if (((v53 == NULL) | (v54 == v53)) == 0) {
                                        sub_144d9c130(v53);
                                    }
                                    v17->f0x8_64 = (uint64_t)v54;
                                    v17->f0x0_32 = 2;
                                    if (v51 < 3) {
                                        v17->f0x0_32 = v51;
                                        v53 = v54;
                                    } else {
                                        v53 = (void *)sub_144d9c140(4, (uint64_t)v51 << 2);
                                        v17->f0x8_64 = (uint64_t)v53;
                                        if (v53 == NULL) {
                                            v17->f0x8_64 = (uint64_t)v54;
                                            v53 = v54;
                                        }
                                        v17->f0x0_32 = v51;
                                    }
                                }
                                v55 = (uint64_t)v51 << 2;
                                do {
                                    if (v53 != NULL) {
                                        *(uint32_u *)v53 = 0x80000000;
                                        sub_144e9e0a0(v53, v52);
                                    }
                                    v53 = v53 + 4;
                                    v52 = v52 + 4;
                                    v55 = v55 - 4;
                                } while (v55 != 0);
                                v17->f0x4_32 = v51;
                                v50 = (struct s_145098bc0_39 *)local_b8;
                                v8 = (struct s_145098bc0_35 *)local_a8;
                                v13 = local_a0;
                            }
                            v17->f0x76_8 = v50->f0x76_8;
                            v17->f0x77_8 = v50->f0x77_8;
                            v17->f0x78_8 = v50->f0x78_8;
                            v17->f0x7e_8 = v50->f0x7e_8;
                            v16 = (void *)v8->f0x268_64;
                        }
                        v56 = v8->f0x264_32 - 1;
                        v8->f0x264_32 = v56;
                        v57 = v16 + ((uint64_t)v56 << 7);
                        v58 = v57 + 32;
                        v59 = *(ptr_u *)v58;
                        v60 = v57 + 28;
                        v61 = *(uint32_u *)v60;
                        if (v61 != 0) {
                            v62 = v59 + 16;
                            v63 = (uint64_t)v61 << 6;
                            do {
                                *(uint32_u *)(v62 - 12) = 0;
                                v64 = v62 - 8;
                                v65 = *(ptr_u *)v64;
                                if (((v65 == NULL) | (v62 == v65)) == 0) {
                                    sub_144d9c130(v65);
                                }
                                *(uint32_u *)(v62 - 16) = 4;
                                *(uint64_u *)v64 = 0;
                                v62 = v62 + 64;
                                v63 = v63 - 64;
                            } while (v63 != 0);
                            v59 = *(ptr_u *)v58;
                        }
                        *(uint32_u *)v60 = 0;
                        if ((uint64_t)v57 + 40 != (uint64_t)v59) {
                            sub_1401da390(v59);
                        }
                        *(uint32_u *)(v57 + 24) = 1;
                        *(uint64_u *)v58 = 0;
                        sub_1401da390(0);
                        *(uint64_u *)v58 = 0;
                        v66 = v57 + 8;
                        v67 = *(ptr_u *)v66;
                        v68 = v57 + 4;
                        v69 = *(uint32_u *)v68;
                        if (v69 != 0) {
                            v70 = (uint64_t)v69 << 2;
                            do {
                                sub_144e3af50(v67);
                                v67 = v67 + 4;
                                v70 = v70 - 4;
                            } while (v70 != 0);
                            v67 = *(ptr_u *)v66;
                            v8 = (struct s_145098bc0_35 *)local_a8;
                            v13 = local_a0;
                        }
                        *(uint32_u *)v68 = 0;
                        if ((uint64_t)v57 + 16 != (uint64_t)v67 && v67 != NULL) {
                            sub_144d9c130(v67);
                        }
                        *(uint32_u *)v57 = 2;
                        *(uint64_u *)v66 = 0;
                        v15 = v15 - 1;
                    continue_b11:
                        v71 = v15 + 1;
                        v15 = v71;
                    } while (v15 < v8->f0x264_32);
                continue_b52:
                    v9 = local_90;
                } while (v9 < v8->f0x264_32);
                v3 = *(uint64_u *)&local_88[8];
                v4 = *(uint32_u *)(local_b0 + 12);
            }
        continue_b3:
            v72 = (uint32_t)v3 + 1;
            v3 = v72;
        } while (v72 < v4);
    }
    sub_1401da430();
    sub_1401da550();
    sub_1401dace0();
    sub_1401da8a0();
    sub_1401db080();
    sub_1401daa90();
    v73 = *(ptr_u *)&g_14712b5f0;
    v74 = v73->f0xc_32;
    if (v74 == 0) {
        sub_1450992f0();
        sub_144d9dab0(&g_147128880); return;
    }
    v75 = 0;
    v76 = v74;
    do {
        v77 = (void *)v73->f0x0_64;
        v78 = v75 & 0xffffff;
        if (((v77 == NULL) | ((~*(uint32_u *)(v73->f0x28_64 + ((uint64_t)v78 << 2)) & v73->f0x30_32) != 0)) != 0) goto continue_b58;
        v79 = v77 + v78 * v73->f0x8_32;
        if (*(uint8_t *)(v79 + 65) != 1) goto continue_b58;
        v80 = *(uint16_u *)(v79 + 56);
        v81 = f32_to_i32_trunc((float)(int32_t)(uint32_t)v80 * 0.1f);
        v82 = v79 + 3088;
        if (*(uint64_u *)v82 >= v80 - (uint64_t)(uint16_t)((uint16_t)v81 > 99 ? 100 : v81)) {
            sub_1406ef850(v79 + 656);
            sub_1406ef850(v79 + 704);
            sub_1406ef850(v79 + 752);
            sub_1406ef850(v79 + 800);
            sub_1406ef850(v79 + 848);
            sub_1406ef850(v79 + 896);
            sub_1406ef850(v79 + 944);
            sub_1406ef850(v79 + 992);
            sub_1406ef850(v79 + 1040);
            sub_1406ef850(v79 + 1088);
            *(uint64_u *)v82 = 0;
            v76 = v73->f0xc_32;
        }
    continue_b58:
        v83 = v75 + 1;
        v75 = v83;
    } while (v75 < v76);
    sub_1450992f0();
    sub_144d9dab0(&g_147128880); return;
}

void sub_1450992f0(void)
{
    struct s_1450992f0_34 *v1;
    uint32_t v2, v3, v4, v6, v13, v16, v17;
    void *v5, *v7, *v14, *v15;
    uint128_t v8, v9;
    uint8_t v10, v11;
    float v12;
    uint64_t local_28;

    if (*(int32_u *)&g_14712b5ec > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14712b5ec);
        if (*(uint32_u *)&g_14712b5ec == -1) {
            *(uint8_t *)&g_14712b5e8 = (uint8_t)sub_140075140();
            sub_1455db934(&g_14712b5ec);
        }
    }
    v1 = *(ptr_u *)&g_14712b5f0;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    v4 = v2;
    do {
        v5 = (void *)v1->f0x0_64;
        v6 = v3 & 0xffffff;
        if (((v5 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v6 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b4;
        v7 = v5 + v6 * v1->f0x8_32;
        local_28 = (uint64_t)v7;
        if (*(uint8_t *)(v7 + 72) != 1) {
            v8 = 0;
        } else {
            v9 = *(uint32_u *)(v7 + 20);
            v8 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
        }
        *(uint128_t *)(v7 + 3072) = v8;
        if (*(uint8_t *)(v7 + 61) != 1) {
            v10 = 0;
        } else {
            v10 = *(uint8_t *)(v7 + 3140);
        }
        *(uint8_t *)(v7 + 3138) = v10;
        if (*(uint8_t *)(v7 + 62) != 1) {
            v11 = 0;
        } else {
            v11 = *(uint8_t *)(v7 + 58) == 0 ? 1 : (uint32_t)*(uint8_t *)&g_14712b5e8;
        }
        *(uint8_t *)(v7 + 3136) = v11;
        *(uint8_t *)(v7 + 3137) = ((v10 | *(uint8_t *)(v7 + 59)) & 1) != 0 ? 1 : (uint32_t)v11;
        v12 = *(float_u *)(v7 + 52);
        *(float_u *)(v7 + 3132) = v12 * v12;
        v13 = *(uint32_u *)&g_14abbef50;
        v14 = v7 + 3088;
        *(uint64_u *)v14 = *(uint64_u *)v14 + v13;
        v15 = v7 + 3108;
        v16 = *(uint32_u *)v15 + v13;
        *(uint32_u *)v15 = v16;
        if (*(uint64_u *)v7 >= v16) {
            *(uint32_u *)(v7 + 648) = 0;
            *(uint32_u *)(v7 + 696) = 0;
            *(uint32_u *)(v7 + 744) = 0;
            *(uint32_u *)(v7 + 792) = 0;
            *(uint32_u *)(v7 + 840) = 0;
            *(uint32_u *)(v7 + 888) = 0;
            *(uint32_u *)(v7 + 936) = 0;
            *(uint32_u *)(v7 + 984) = 0;
            *(uint32_u *)(v7 + 1032) = 0;
            *(uint32_u *)(v7 + 1080) = 0;
            *(uint32_u *)(v7 + 1128) = 0;
        } else {
            sub_1401da720(&local_28, 0);
        }
        v4 = v1->f0xc_32;
    continue_b4:
        v17 = v3 + 1;
        v3 = v17;
    } while (v3 < v4);
    return;
}
