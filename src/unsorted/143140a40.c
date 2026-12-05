#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143140a40.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140005030.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/140576380.h"
#include "unsorted/140643e70.h"
#include "unsorted/140661a20.h"
#include "unsorted/1409934b0.h"
#include "unsorted/140c18c80.h"
#include "unsorted/1413c6c50.h"
#include "unsorted/1431413d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1455db8cc.h"

void sub_143140a40(struct s_143140a40_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v5, v9, v10, v11, v14, v18, v20, v22, v25, v29, v31, v32, v33, v34, v35, v36,
        v37, v38, v44, v45, v46, v49, v59, v60, v64, v65, v77, v83, v84;
    void *v2, *v12, *v13, *v15, *v16, *v19, *v21, *v23, *v26, *v27, *v28, *v30, *v40, *v42, *v52, *v53,
        *v54, *v55, *v56, *v58, *v61, *v67, *v68, *v69, *v71, *v72, *v74, *v76, *v80, *v81;
    uint64_t v6, v7, v39, v41, v48, v50, v51, v57, v62, v66, v70, v73, v75, v78, v79, v82, v85;
    struct s_143140a40_33 *v8;
    struct s_143140a40_34 *v17;
    struct s_143140a40_35 *v24;
    uint128_t v43, v63;
    struct s_143140a40_40 *v47;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[8];

    sub_140644b10(local_48, 2);
    v1 = a1->f0xc0_32;
    v2 = (void *)a1->f0xc8_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v6 == (uint64_t)(v1 & 0xfffffff) * 400) {
        sub_140644920(local_48);
        return;
    }
    v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
    local_78 = a2;
    local_70 = (uint64_t)a1;
    local_58 = v7 + 5208;
    local_60 = v7 + 5232;
    v8 = v2 + (v6 + 16);
    v9 = v3;
    v10 = a2;
    do {
        v11 = v8->f0xc_32;
        if (v11 != 0) {
            v12 = (void *)v8->f0x10_64;
            local_7c = v4;
            local_74 = v9;
            local_68 = (uint64_t)v2;
            local_50 = (uint64_t)v8;
            v13 = v12;
            v14 = v11;
            do {
                v15 = *(ptr_u *)v12;
                if (v15 == NULL) {
                    v16 = v13 + ((uint64_t)v14 << 3);
                } else {
                    v17 = *(ptr_u *)v15;
                    if (v17 == NULL) {
                        sub_1431413d0(0);
                        sub_144d9c130(v15);
                        v18 = v8->f0xc_32;
                        v19 = (void *)v8->f0x10_64;
                        v16 = v19 + ((uint64_t)v18 << 3);
                    } else {
                        v20 = v17->f0xc_32;
                        if (v20 != 0) {
                            v21 = (void *)v17->f0x10_64;
                            v22 = v20;
                            v23 = v21;
                            do {
                                v24 = *(ptr_u *)v21;
                                if (v24 != NULL) {
                                    if (v24->f0x4_32 != v10) {
                                        v21 = v21 + 8;
                                        continue;
                                    }
                                    v25 = v24->f0x0_32;
                                    if (v25 != 0) {
                                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                            sub_1455db994();
                                        }
                                        v26 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)local_58 << 3)) + 136);
                                        sub_140004b40(v26);
                                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                            sub_1455db994();
                                            v27 = *(ptr_u *)local_60;
                                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                                sub_1455db994();
                                            }
                                        } else {
                                            v27 = *(ptr_u *)local_60;
                                        }
                                        sub_140c18c80(v27 + 5512, v25, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)local_58 << 3)) + 129) & 1);
                                        sub_144d9dab0(v26);
                                        v10 = local_78;
                                        v8 = (struct s_143140a40_33 *)local_50;
                                    }
                                    sub_144d9c130(v24);
                                    v22 = v17->f0xc_32;
                                }
                                *(uint64_u *)v21 = 0;
                                v28 = v21 + 8;
                                memmove(v21, v28, ((uint64_t)v22 << 3) + v17->f0x10_64 - (uint64_t)v28);
                                v29 = v17->f0xc_32 - 1;
                                v17->f0xc_32 = v29;
                                v22 = v29;
                                v23 = (void *)v17->f0x10_64;
                            } while ((uint64_t)v21 != (uint64_t)v23 + ((uint64_t)v22 << 3));
                            if (v22 != 0) {
                                v14 = v8->f0xc_32;
                                v12 = v12 + 8;
                                v9 = local_74;
                                v2 = (void *)local_68;
                                goto continue_b35;
                            }
                            v17 = *(ptr_u *)v15;
                            v9 = local_74;
                            v2 = (void *)local_68;
                        }
                        sub_1431413d0(v17);
                        sub_144d9c130(v15);
                        v16 = (void *)(((uint64_t)v8->f0xc_32 << 3) + v8->f0x10_64);
                    }
                }
                v30 = v12 + 8;
                memmove(v12, v30, v16 - (uint64_t)v30);
                v31 = v8->f0xc_32 - 1;
                v8->f0xc_32 = v31;
                v14 = v31;
            continue_b35:
                v13 = (void *)v8->f0x10_64;
            } while ((uint64_t)v12 != (uint64_t)v13 + ((uint64_t)v14 << 3));
            a1 = (struct s_143140a40_0 *)local_70;
            v32 = local_7c;
            if (v14 != 0) {
                if (v32 == v9) {
                    v4 = v32;
                    v9 = v4;
                    goto continue_b89;
                }
                v33 = v32;
                for (;;) {
                    v34 = v33 + 1;
                    if (v34 >= v9) {
                        if (v34 == v9) break;
                        v33 = v34;
                    } else {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v34 >> 4) * 400 + (v34 & 0xf)))) {
                            v4 = v34;
                            goto continue_b89;
                        }
                        v33 = v34;
                    }
                }
                v4 = v9;
                goto continue_b89;
            }
            v4 = v32;
        }
        if (v4 != v9) {
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
                v35 = v4 + 1;
                if (v9 == v35) {
                    v4 = v9;
                    break;
                }
                v4 = v35;
            }
        }
        local_7c = v4;
        v36 = v4 >> 4;
        v37 = v36;
        v38 = v4 & 0xf;
        for (;;) {
            v39 = v36;
            v40 = (void *)a1->f0xc8_64;
            v41 = v39 * 400;
            v42 = v40 + v41;
            v43 = *(uint128_t *)v42;
            v44 = movemask8x16(v_select8x16(v43, v_neg8x16(v43), v43) & v_ne8x16(v43, 0));
            v45 = v44 == 0 ? 16 : ctz32(v44);
            if (v36 != v37) {
                if (v45 == 0) break;
                v46 = a1->f0xc0_32;
                v47 = v42 + 16;
                v48 = 0;
                while ((v49 = (v47->f0x0_32 >> 7) & (v46 + 0x1ffffff), v37 - v49 + (v37 < v49 ? v46 : 0) > (v36 < v49 ? v46 : 0) + (v36 - v49))) {
                    v48 = v48 + 1;
                    if (v45 == v48) {
                        v50 = v45;
                        goto L_b75;
                    }
                    v47 = (void *)v47 + 24;
                }
                v51 = v38;
                v52 = v40 + (uint64_t)v37 * 400;
                *(uint8_t *)(v52 + v51) = *(uint8_t *)(v42 + v48);
                v53 = v52 + v51 * 24;
                v54 = v53 + 16;
                *(uint32_u *)v54 = v47->f0x0_32;
                if (v47 != v54) {
                    v55 = v53 + 28;
                    *(uint32_u *)v55 = 0;
                    v56 = v53 + 32;
                    v57 = *(uint64_u *)v56;
                    if (v57 != 0) {
                        sub_144d9c130(v57);
                    }
                    *(uint64_u *)v56 = 0;
                    v58 = v53 + 24;
                    *(uint32_u *)v58 = 0;
                    v59 = v47->f0xc_32;
                    v60 = v47->f0x8_32;
                    if (((v60 != 0) | (v59 == 0)) != 1) {
                        v61 = (void *)sub_144d9c140(8, (uint64_t)v59 << 3);
                        *(ptr_u *)v56 = v61;
                        if (v61 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)v58 = v59;
                        memcpy(v61, v47->f0x10_64, (uint64_t)v47->f0xc_32 << 3);
                        v62 = *(uint64_u *)v56;
                        *(uint64_u *)v58 = v47->f0x8_64;
                        v47->f0x8_64 = 0;
                        if (v62 != 0) {
                            sub_144d9c130(v62);
                        }
                    } else {
                        *(uint32_u *)v58 = v60;
                        *(uint32_u *)v55 = v59;
                        v47->f0xc_32 = 0;
                    }
                    *(uint64_u *)v56 = 0;
                    *(uint64_u *)v56 = v47->f0x10_64;
                    v47->f0x10_64 = 0;
                    v47->f0x8_32 = 0;
                }
                v42 = (void *)(*(uint64_u *)(local_70 + 200) + v41);
                v63 = *(uint128_t *)v42;
                v64 = movemask8x16(v_select8x16(v63, v_neg8x16(v63), v63) & v_ne8x16(v63, 0));
                v50 = v64 == 0 ? 16 : ctz32(v64);
            } else {
                v50 = v45;
                v48 = v38;
            }
            v65 = v50 - 1;
            if (v65 != (uint32_t)v48) {
                v66 = (uint32_t)v48;
                *(uint8_t *)(v42 + v66) = *(uint8_t *)(v42 + v65);
                v67 = v42 + (uint64_t)v65 * 24;
                v68 = v42 + v66 * 24;
                *(uint32_u *)(v68 + 16) = *(uint32_u *)(v67 + 16);
                *(uint32_u *)(v68 + 28) = 0;
                v69 = v68 + 32;
                v70 = *(uint64_u *)v69;
                if (v70 != 0) {
                    sub_144d9c130(v70);
                }
                *(uint64_u *)v69 = 0;
                v71 = v68 + 24;
                *(uint32_u *)v71 = 0;
                v72 = v67 + 24;
                v73 = *(uint64_u *)v72;
                if ((((uint32_t)v73 != 0) | ((uint32_t)(v73 >> 32) == 0)) != 1) {
                    *(uint64_u *)v69 = 0;
                    *(uint32_u *)v71 = 0;
                    v74 = (void *)sub_144d9c140(8, (uint64_t)(uint32_t)(v73 >> 32) << 3);
                    *(ptr_u *)v69 = v74;
                    if (v74 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)v71 = (uint32_t)(v73 >> 32);
                    memcpy(v74, *(uint64_u *)(v67 + 32), (uint64_t)*(uint32_u *)(v67 + 28) << 3);
                    v75 = *(uint64_u *)v69;
                    *(uint64_u *)v71 = *(uint64_u *)v72;
                    *(uint64_u *)v72 = 0;
                    if (v75 != 0) {
                        sub_144d9c130(v75);
                    }
                } else {
                    *(uint64_u *)v71 = v73;
                    *(uint64_u *)v72 = 0;
                }
                *(uint64_u *)v69 = 0;
                v76 = v67 + 32;
                *(uint64_u *)v69 = *(uint64_u *)v76;
                *(uint64_u *)v76 = 0;
                *(uint32_u *)v72 = 0;
                v37 = v39;
                v38 = v65;
            } else {
                v37 = v39;
                v38 = v48;
            }
        L_b75:
            a1 = (struct s_143140a40_0 *)local_70;
            if ((uint32_t)v50 != 16) {
                v40 = (void *)a1->f0xc8_64;
                break;
            }
            v36 = (v36 + 1) & (a1->f0xc0_32 - 1);
        }
        v77 = local_7c;
        v78 = v38;
        v79 = (uint64_t)v37 * 400 + (uint64_t)v40;
        *(uint8_t *)(v78 + v79) = 128;
        v80 = (void *)(v79 + v78 * 24);
        *(uint32_u *)(v80 + 28) = 0;
        v81 = v80 + 32;
        v82 = *(uint64_u *)v81;
        if (v82 != 0) {
            sub_144d9c130(v82);
        }
        *(uint32_u *)(v80 + 24) = 0;
        *(uint64_u *)v81 = 0;
        a1->f0xc4_32 = a1->f0xc4_32 - 1;
        v2 = (void *)a1->f0xc8_64;
        v83 = a1->f0xc0_32 << 4;
        if (v77 != v83) {
            v10 = local_78;
            v4 = v77;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) {
                    v9 = v83;
                    break;
                }
                v84 = v4 + 1;
                if (v83 == v84) {
                    v9 = v83;
                    v4 = v9;
                    break;
                }
                v4 = v84;
            }
        } else {
            v4 = v77;
            v10 = local_78;
            v9 = v4;
        }
    continue_b89:
        v85 = (uint64_t)(v4 >> 4) * 400 + (uint64_t)v2 + (uint64_t)(v4 & 0xf) * 24;
        v8 = (struct s_143140a40_33 *)(v85 + 16);
    } while (v85 != (uint64_t)(a1->f0xc0_32 & 0xfffffff) * 400 + a1->f0xc8_64);
    sub_140644920(local_48);
    return;
}
