#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145515b90.h"
#include "unsorted/1405e7fe0.h"
#include "unsorted/1413e0dc0.h"
#include "unsorted/1413e17c0.h"
#include "unsorted/1413e18b0.h"
#include "unsorted/142e81eb0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457582d0.h"

void sub_145515b90(void)
{
    uint32_t v1, v3, v4, v5, v10, v11, v13, v14, v15, v19;
    void *v2, *v9, *v12;
    uint64_t v6, v7, v8, v16, v17, v18;
    uint8_t local_9;

    v1 = *(uint32_u *)&g_149e40d68;
    v2 = *(ptr_u *)&g_149e40d70;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v7 != v6) {
        v8 = v7 + 16;
        for (;;) {
            v9 = *(ptr_u *)(((char *)(v2)) + v8 + 8);
            *(uint8_t *)(((char *)(v9)) + 72) = 0;
            *(uint8_t *)(((char *)(v9)) + 74) = 0;
            if (v4 == v3) {
                v10 = v3;
            } else {
                v10 = v4 + 1;
                for (;;) {
                    if (v10 >= v3) {
                        if (v10 == v3) {
                            v10 = v3;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v10 >> 4) * 272 + (v10 & 0xf)))) break;
                    v10 = v10 + 1;
                }
            }
            v8 = (uint64_t)(v10 >> 4) * 272 + (uint8_t)(v10 << 4) + 16;
            if (v8 == v6 + 16) break;
            v4 = v10;
        }
    }
    v11 = *(uint32_u *)&g_149e40d78;
    v12 = *(ptr_u *)&g_149e40d80;
    v13 = v11 << 4;
    if (v13 != 0) {
        v14 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v12)) + (uint64_t)(v14 >> 4) * 528 + (v14 & 0xf)))) break;
            v15 = v14 + 1;
            if (v13 == v15) {
                v14 = v13;
                break;
            }
            v14 = v15;
        }
    } else {
        v14 = 0;
    }
    v16 = (uint64_t)(v11 & 0xfffffff) * 528;
    v17 = (uint64_t)(v14 >> 4) * 528 + ((v14 & 0xf) << 5);
    if (v17 != v16) {
        v18 = v17 + 16;
        for (;;) {
            *(uint8_t *)(((char *)(v12)) + v18 + 28) = 0;
            if (v14 != v13) {
                v19 = v14 + 1;
                for (;;) {
                    if (v19 >= v13) {
                        if (v19 == v13) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v12)) + (uint64_t)(v19 >> 4) * 528 + (v19 & 0xf)))) goto L_b28;
                    v19 = v19 + 1;
                }
                v19 = v13;
            } else {
                v19 = v13;
            }
        L_b28:
            v18 = (uint64_t)(v19 >> 4) * 528 + ((v19 & 0xf) << 5) + 16;
            if (v18 == v16 + 16) break;
            v14 = v19;
        }
    }
    local_9 = 0;
    sub_1413e0dc0(&local_9);
    sub_145515dd0(&local_9);
    if (local_9 != 0) {
        sub_1413e18b0(); return;
    }
    return;
}

void sub_145515dd0(void *a1)
{
    uint32_t v1, v3, v4, v5, v8, v10, v11, v12, v13, v14, v15, v16, v17, v19, v20, v21, v23, v24, v27,
        v28, v29, v30, v31, v32, v33, v35, v36, v37, v38, v39, v40, v42, v47, v48, v51, v52, v53, v57,
        v59, v60, v61;
    void *v2, *v18, *v25, *v44;
    uint64_t v6, v41, v49, v50, v54, v55, v56, v62, v64;
    struct s_145515dd0_32 *v7;
    struct s_145515dd0_33 *v9, *v34;
    uint128_t v22, v26;
    int32_t v43;
    int64_t v45, v63;
    struct s_145515dd0_34 *v46;
    struct s_145758640_0 *v58;
    struct s_145515dd0_35 *v65, *v66;
    uint32_t local_84;
    uint64_t local_80;
    uint8_t local_78[48];
    uint32_t local_44;

    v1 = *(uint32_u *)&g_149e40d68;
    v2 = *(ptr_u *)&g_149e40d70;
    *(uint8_t *)&local_78[23] = 0;
    *(uint32_u *)&local_78[16] = 0;
    *(uint128_t *)local_78 = 0;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v6 == (uint64_t)(v1 & 0xfffffff) * 272) {
        return;
    }
    v7 = ((struct s_145515dd0_32 *)(((char *)(v2)) + (v6 + 16)));
    v8 = v3;
    do {
        v9 = (struct s_145515dd0_33 *)v7->f0x8_64;
        if (v9 == NULL) {
            if (v4 != v8) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
                    v10 = v4 + 1;
                    if (v8 == v10) {
                        v4 = v8;
                        break;
                    }
                    v4 = v10;
                }
            }
            sub_145759320(v4);
            v2 = *(ptr_u *)&g_149e40d70;
            v11 = *(uint32_u *)&g_149e40d68 << 4;
            if (v4 == v11) {
                v12 = v11;
                *(uint8_t *)a1 = 1;
                v8 = v4;
                v4 = v12;
                goto continue_b20;
            }
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) {
                    v13 = v11;
                    *(uint8_t *)a1 = 1;
                    v8 = v4;
                    v4 = v13;
                    goto continue_b20;
                }
                v14 = v4 + 1;
                v4 = v14;
            } while (v11 != v4);
            v15 = v11;
            v4 = v15;
        } else {
            v16 = v9->f0x44_32;
            v17 = *(uint32_u *)&g_149e40d78;
            if (v17 != 0) {
                v18 = *(ptr_u *)&g_149e40d80;
                v19 = ((v16 >> 16) ^ v16) * 0x85ebca6b;
                v20 = ((v19 >> 13) ^ v19) * 0xc2b2ae35;
                v21 = (v20 >> 16) ^ v20;
                v22 = (uint8_t)v21 & 0x7f;
                v23 = v21 >> 7;
                for (;;) {
                    v24 = v23 & (v17 - 1);
                    v25 = ((char *)(v18)) + (uint64_t)v24 * 528;
                    v26 = *(uint128_t *)v25;
                    v27 = movemask8x16(v_eq8x16(v26, v_shuffle8x16(v22, v22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v27 != 0) {
                        v28 = (uint16_t)v27;
                        do {
                            v29 = ctz32(v28);
                            if (*(uint32_u *)(((char *)(v25)) + 16 + (v29 << 5)) != v16) goto continue_1455161e4;
                            v30 = (v24 << 4) | v29;
                            if (v30 == -1 || *(uint8_t *)(((char *)(v18)) + (uint64_t)(v30 >> 4) * 528 + ((v29 & 0xf) << 5) + 46) == 0) goto break_b10;
                            v31 = v16;
                            goto L_b44;
                        continue_1455161e4:
                            v32 = (v28 - 1) & v28;
                            v28 = v32;
                        } while (v28 != 0);
                    }
                    if (movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0)) != 0) break;
                    v23 = v24 + 1;
                }
            }
        break_b10:
            if (v9->f0x4a_8 == 0) {
                if (v9->f0x48_8 == 0) {
                    if ((uint8_t)sub_1457589b0(v9) != 0) {
                        v31 = *(uint32_u *)(v7->f0x8_64 + 68);
                        goto L_b44;
                    }
                }
                if (v4 == v8) {
                    v8 = v4;
                    goto continue_b20;
                }
                v33 = v4 + 1;
                for (;;) {
                    if (v33 >= v8) {
                        if (v33 == v8) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v33 >> 4) * 272 + (v33 & 0xf)))) {
                        v4 = v8;
                        v8 = v33;
                        goto continue_b20;
                    }
                    v33 = v33 + 1;
                }
                v4 = v8;
                goto continue_b20;
            }
            v31 = v16;
        L_b44:
            local_44 = v31;
            sub_1413e17c0(((struct s_1400f1680_0 *)(local_78)), &local_44);
            v34 = (struct s_145515dd0_33 *)v7->f0x8_64;
            if (v34 != NULL) {
                ((struct class_146393690 *)((struct class_146393690 *)v34))->ctor_2();
                sub_144d9c130(((uint64_t)(v34)));
            }
            v7->f0x8_64 = 0;
            if (v4 != v8) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
                    v35 = v4 + 1;
                    if (v8 == v35) {
                        v4 = v8;
                        break;
                    }
                    v4 = v35;
                }
            }
            sub_145759320(v4);
            v2 = *(ptr_u *)&g_149e40d70;
            v36 = *(uint32_u *)&g_149e40d68 << 4;
            if (v4 != v36) {
                do {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) {
                        v37 = v36;
                        *(uint8_t *)a1 = 1;
                        v8 = v4;
                        v4 = v37;
                        goto continue_b20;
                    }
                    v38 = v4 + 1;
                    v4 = v38;
                } while (v36 != v4);
                v39 = v36;
                v40 = v39;
                *(uint8_t *)a1 = 1;
                v8 = v40;
                v4 = v39;
                goto continue_b20;
            }
            v15 = v36;
        }
        *(uint8_t *)a1 = 1;
        v8 = v4;
        v4 = v15;
    continue_b20:
        v41 = ((v8 & 0xf) << 4) + ((uint64_t)(v8 >> 4) * 272 + (uint64_t)v2);
        v7 = (struct s_145515dd0_32 *)(v41 + 16);
        v42 = v8;
        v8 = v4;
        v4 = v42;
    } while (v41 != (uint64_t)(*(uint32_u *)&g_149e40d68 & 0xfffffff) * 272 + *(uint64_u *)&g_149e40d70);
    v43 = *(uint32_u *)&local_78[8];
    v44 = *(ptr_u *)local_78;
    if (v43 > 0) {
        v45 = 0;
        for (;;) {
            v46 = ((struct s_145515dd0_34 *)(*(ptr_u *)(((char *)(v44)) + (v45 << 3))));
            if (v46 != NULL) {
                for (;;) {
                    v47 = v46->f0x0_32;
                    v48 = (uint32_t)sub_145758450(v47);
                    v49 = ((v48 & 0xf) << 5) + ((uint64_t)(v48 >> 4) * 528 + *(uint64_u *)&g_149e40d80);
                    if (v48 != -1 && *(uint8_t *)(v49 + 44) == 0) {
                        v50 = *(uint64_u *)(v49 + 32);
                        v51 = *(uint32_u *)((v48 == -1 ? 0 : v49 + 16) + 8) << 4;
                        local_84 = v51;
                        local_80 = v50;
                        if (v51 == 0) {
                            v52 = 0;
                        } else {
                            v52 = 0;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)((v52 & 0xf) + ((uint64_t)(v52 >> 4) * 144 + local_80)))) break;
                                v53 = v52 + 1;
                                if (local_84 == v53) {
                                    v52 = local_84;
                                    break;
                                }
                                v52 = v53;
                            }
                        }
                        v54 = (uint64_t)v51 * 9;
                        v55 = (uint64_t)(v52 >> 4) * 144 + ((uint64_t)(v52 & 0xf) << 3);
                        if (v55 != v54) {
                            *(uint64_u *)&local_78[40] = v54 + 16;
                            v56 = v55 + 16;
                            do {
                                v57 = *(uint32_u *)(local_80 + v56);
                                *(uint64_u *)&local_78[32] = v57;
                                v58 = (struct s_145758640_0 *)sub_145758600(((uint64_t)v57 << 32) | v47);
                                if (v58 != NULL) {
                                    sub_145758640(v58, *(uint64_u *)&local_78[32]);
                                    *(uint8_t *)a1 = 1;
                                }
                                v59 = local_84;
                                if (v52 == v59) {
                                    v60 = v59;
                                    goto continue_b90;
                                }
                                v60 = v52 + 1;
                                for (;;) {
                                    v61 = local_84;
                                    if (v60 >= v61) {
                                        if (v60 == v61) break;
                                    } else if (!sub_overflow_s8(0, *(uint8_t *)((v60 & 0xf) + ((uint64_t)(v60 >> 4) * 144 + local_80)))) goto continue_b90;
                                    v60 = v60 + 1;
                                }
                                v60 = local_84;
                            continue_b90:
                                v56 = (uint64_t)(v60 >> 4) * 144 + ((uint64_t)(v60 & 0xf) << 3) + 16;
                                v52 = v60;
                            } while (v56 != *(uint64_u *)&local_78[40]);
                        }
                        v62 = sub_145758450(v47);
                        if ((uint32_t)v62 != -1) {
                            sub_142e889d0((uint32_t)v62);
                        }
                    }
                    v46 = (struct s_145515dd0_34 *)v46->f0x8_64;
                    if (v46 != NULL) continue;
                    v63 = (int32_t)v45;
                    for (;;) {
                        v45 = v63 + 1;
                        if (v45 >= (int64_t)(uint64_t)(uint32_t)v43) goto break_b22;
                        v46 = ((struct s_145515dd0_34 *)(*(ptr_u *)(((char *)(v44)) + (v63 << 3) + 8)));
                        if (v46 != NULL) break;
                        v63 = v45;
                    }
                }
            }
            v45 = v45 + 1;
            if ((uint32_t)v43 == (uint64_t)v45) break;
        }
    }
break_b22:
    if (v43 == 0) {
        if (v44 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v44))); return;
    }
    v64 = 0;
    for (;;) {
        v65 = ((struct s_145515dd0_35 *)(*(ptr_u *)(((char *)(v44)) + (v64 << 3))));
        if (v65 != NULL) {
            for (;;) {
                v66 = (struct s_145515dd0_35 *)v65->f0x8_64;
                sub_144d9c130(((uint64_t)(v65)));
                if (v66 == NULL) break;
                v65 = v66;
            }
        }
        v64 = v64 + 1;
        if (v64 >= (uint32_t)v43) break;
    }
    if (v44 != NULL) {
        sub_144d9c130(((uint64_t)(v44))); return;
    }
    return;
}
