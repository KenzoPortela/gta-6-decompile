#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423fdd70.h"
#include "unsorted/140014c60.h"
#include "unsorted/14003ba20.h"
#include "unsorted/140040480.h"
#include "unsorted/14018ad80.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14047eb00.h"
#include "unsorted/14089a2c0.h"
#include "unsorted/1410f2c50.h"
#include "unsorted/141ceaca0.h"
#include "unsorted/141ceb350.h"
#include "unsorted/141f685f0.h"
#include "unsorted/14221b0f0.h"
#include "unsorted/142236690.h"
#include "unsorted/1425abc60.h"
#include "unsorted/1428cd220.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e4cc20.h"
#include "unsorted/144f66800.h"
#include "unsorted/145c90c10.h"
#include "unsorted/145ca9260.h"

void class_1461ddcd0::vf2(struct s_140040480_0 *a2)
{
    uint32_t v1;

    if (*(uint8_t *)&g_14aa31c52 != 1) {
        return;
    }
    v1 = a2->f0xac_32;
    if (v1 == 17) {
        this->sub_1423fe0a0(((struct s_1400152e0_32 *)(a2))); return;
    }
    if (v1 == 16) {
        sub_1423fdda0(this, a2); return;
    }
    return;
}

void sub_1423fdda0(struct s_1423fdda0_0 *a1, void *a2)
{
    uint64_t v1, v15, v16, v28, v29, v35, v37, v38, v44, v48, v49;
    uint32_t v2, v4, v7, v8, v11, v12, v13, v14, v18, v21, v22, v23, v24, v25, v26, v27, v32, v33, v36,
        v42, v43, v47, v50, v51;
    void *v3, *v9, *v17, *v19, *v30, *v34, *v39, *v40, *v45, *v46;
    uint128_t v5, v6, v10, v20, v31, v41;
    uint64_t local_160;
    uint8_t local_158[256];

    sub_1410f2d40(a2, local_158);
    ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(13, local_158,   &v1);
    v2 = a1->f0x18_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)a1->f0x20_64;
    v4 = (uint32_t)v1 >> 7;
    v5 = (uint8_t)v1 & 0x7f;
    v6 = v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v7 = v4;
    for (;;) {
        v8 = v7 & (v2 - 1);
        v9 = ((char *)(v3)) + (uint64_t)v8 * 400;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v6));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            do {
                v13 = ctz32(v12);
                if (*(uint64_u *)(((char *)(v9)) + 16 + (uint64_t)v13 * 24) != v1) goto continue_1423fde3d;
                v14 = (v8 << 4) | v13;
                if (v14 == -1) {
                    return;
                }
                v15 = *(uint64_u *)(((char *)(v3)) + (uint64_t)(v14 >> 4) * 400 + (uint64_t)(v13 & 0xf) * 24 + 32);
                if (v15 == 0) {
                    v16 = v2;
                } else {
                    sub_142236c80(v15);
                    v16 = a1->f0x18_32;
                }
                if ((uint32_t)v16 == 0) {
                    return;
                }
                v17 = (void *)a1->f0x20_64;
                for (;;) {
                    v18 = v4 & (uint32_t)(v16 - 1);
                    v19 = ((char *)(v17)) + (uint64_t)v18 * 400;
                    v20 = *(uint128_t *)v19;
                    v21 = movemask8x16(v_eq8x16(v20, v6));
                    if (v21 != 0) {
                        v22 = (uint16_t)v21;
                        do {
                            v23 = ctz32(v22);
                            if (*(uint64_u *)(((char *)(v19)) + 16 + (uint64_t)v23 * 24) != v1) goto continue_1423fdede;
                            v24 = (v18 << 4) | v23;
                            if (v24 == -1) {
                                return;
                            }
                            v25 = v24 >> 4;
                            local_160 = (uint64_t)a1;
                            v26 = v25;
                            v27 = v23 & 0xf;
                            for (;;) {
                                v28 = v25;
                                v29 = v28 * 400;
                                v30 = ((char *)(v17)) + v29;
                                v31 = *(uint128_t *)v30;
                                v32 = movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0));
                                v33 = v32 == 0 ? 16 : ctz32(v32);
                                if (v25 != v26) {
                                    if (v33 == 0) break;
                                    v34 = ((char *)(v30)) + 16;
                                    v35 = 0;
                                    while ((v36 = (*(uint32_u *)v34 >> 7) & (uint32_t)(v16 - 1), (v26 < v36 ? (uint32_t)v16 : 0) + (v26 - v36) > v25 - v36 + (v25 < v36 ? (uint32_t)v16 : 0))) {
                                        v35 = v35 + 1;
                                        if (v33 == v35) {
                                            v37 = v33;
                                            a1 = (struct s_1423fdda0_0 *)local_160;
                                            goto L_b32;
                                        }
                                        v34 = ((char *)(v34)) + 24;
                                    }
                                    v38 = v27;
                                    v39 = ((char *)(v17)) + (uint64_t)v26 * 400;
                                    *(uint8_t *)(((char *)(v39)) + v38) = *(uint8_t *)(((char *)(v30)) + v35);
                                    v40 = ((char *)(v39)) + v38 * 24;
                                    *(uint64_u *)(((char *)(v40)) + 16) = *(uint64_u *)v34;
                                    sub_1428cfbe0(((struct s_140095400_0 *)(((char *)(v40)) + 24)), ((struct s_140095400_0 *)(((char *)(v34)) + 8)));
                                    a1 = (struct s_1423fdda0_0 *)local_160;
                                    v17 = (void *)a1->f0x20_64;
                                    v30 = ((char *)(v17)) + v29;
                                    v41 = *(uint128_t *)v30;
                                    v42 = movemask8x16(v_select8x16(v41, v_neg8x16(v41), v41) & v_ne8x16(v41, 0));
                                    v37 = v42 == 0 ? 16 : ctz32(v42);
                                } else {
                                    v37 = v33;
                                    v35 = v27;
                                }
                                v43 = v37 - 1;
                                if (v43 != (uint32_t)v35) {
                                    v44 = (uint32_t)v35;
                                    *(uint8_t *)(((char *)(v30)) + v44) = *(uint8_t *)(((char *)(v30)) + v43);
                                    v45 = ((char *)(v30)) + (uint64_t)v43 * 24;
                                    v46 = ((char *)(v30)) + v44 * 24;
                                    *(uint64_u *)(((char *)(v46)) + 16) = *(uint64_u *)(((char *)(v45)) + 16);
                                    sub_1428cfbe0(((struct s_140095400_0 *)(((char *)(v46)) + 24)), ((struct s_140095400_0 *)(((char *)(v45)) + 24)));
                                    v17 = (void *)a1->f0x20_64;
                                    v26 = v28;
                                    v27 = v43;
                                } else {
                                    v26 = v28;
                                    v27 = v35;
                                }
                            L_b32:
                                if ((uint32_t)v37 != 16) break;
                                v47 = a1->f0x18_32;
                                v25 = (v25 + 1) & (v47 - 1);
                                v16 = v47;
                            }
                            v48 = (uint64_t)v26 * 400 + (uint64_t)v17;
                            v49 = v27;
                            *(uint8_t *)(v49 + v48) = 128;
                            sub_1410f2cb0(((struct s_140fc20d0_0 *)(v48 + v49 * 24 + 24)));
                            a1->f0x1c_32 = a1->f0x1c_32 - 1;
                            return;
                        continue_1423fdede:
                            v50 = (v22 - 1) & v22;
                            v22 = v50;
                        } while (v22 != 0);
                    }
                    if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) {
                        return;
                    }
                    v4 = v18 + 1;
                }
            continue_1423fde3d:
                v51 = (v12 - 1) & v12;
                v12 = v51;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return;
}

void class_1461ddcd0::sub_1423fe0a0(struct s_1400152e0_32 *a2)
{
    uint32_t v1, v5, v6, v9, v10, v11, v13, v22, v23, v27, v30, v31, v43, v47, v48, v51, v52, v53, v54,
        v55, v56, v57, v63, v64, v67, v73, v74, v78, v82, v84;
    uint64_t v2, v14, v16, v17, v18, v25, v26, v28, v33, v34, v38, v44, v58, v59, v60, v66, v68, v69,
        v75, v79, v80, v81;
    void *v3, *v7, *v35, *v36, *v37, *v39, *v40, *v45, *v49, *v61, *v65, *v70, *v71, *v76, *v77;
    uint128_t v4, v8, v46, v50, v62, v72;
    struct class_1461ddcd0 *v12;
    uint8_t v15;
    uint16_t v19, v83;
    struct s_1423fe0a0_32 *v20, *v42;
    struct s_1423fe0a0_33 *v21, *v24, *v29, *v32;
    struct s_1423fe0a0_34 *v41;
    uint8_t local_2e8[48];
    uint8_t local_2b8[16];
    uint8_t local_2a8[40];
    uint8_t local_280[40];
    uint8_t local_258[256];
    uint8_t local_158[256];

    v1 = this->f0x28_32;
    if (v1 == 0) {
        return;
    }
    v2 = a2->f0xb8_64;
    v3 = (void *)this->f0x30_64;
    *(ptr_u *)&local_2e8[40] = this;
    v4 = (uint8_t)v2 & 0x7f;
    v5 = (uint32_t)v2 >> 7;
    for (;;) {
        v6 = v5 & (v1 - 1);
        v7 = ((char *)(v3)) + (uint64_t)v6 * 400;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint64_u *)(((char *)(v7)) + 16 + (uint64_t)v11 * 24) != v2) goto continue_1423fe12a;
                v12 = ((struct class_1461ddcd0 *)(*(ptr_u *)&local_2e8[40]));
                v13 = (v6 << 4) | v11;
                if (v13 == -1) {
                    return;
                }
                *(ptr_u *)&local_280[16] = a2;
                *(uint64_u *)&local_280[24] = *(uint64_u *)(((char *)(v3)) + (uint64_t)(v13 >> 4) * 400 + (uint64_t)(v11 & 0xf) * 24 + 32);
                sub_145ca9700(a2, local_158);
                *(uint64_u *)local_2b8 = 0x8ab8c2f6efe9f9e4;
                *(uint8_t *)&local_2b8[8] = 1;
                v14 = 0;
                v15 = 125;
                do {
                    v16 = (uint64_t)local_2e8 + v14;
                    *(uint8_t *)(v16 + 57) = *(uint8_t *)(v16 + 48) + v15;
                    v14 = v14 + 1;
                    v15 = v15 - 1;
                } while (v14 != 8);
                sub_144e4cc20(local_258, ((void *)("%s%s/config/chunklist.txt")), &local_2b8[9], local_158);
                if (*(uint8_t *)&local_2b8[8] == 1) {
                    v17 = 0;
                    do {
                        *(uint8_t *)(local_2e8 + v17 + 57) = 0;
                        v17 = v17 + 1;
                    } while (v17 != 8);
                }
                *(uint64_u *)local_280 = 0;
                *(uint32_u *)&local_280[8] = 0;
                v18 = sub_141f685f0(local_258, ((void *)(&g_14677e36c)));
                *(uint64_u *)&local_2a8[32] = v18;
                if (v18 != 0) {
                    sub_141ceaca0(((struct s_140006410_0 *)(*(uint64_u *)&local_2a8[32])), ((struct s_141ceaca0_1 *)(local_280)));
                    v19 = *(uint16_u *)&local_280[8];
                    if (v19 != 0) {
                        v20 = ((struct s_1423fe0a0_32 *)(*(ptr_u *)local_280));
                        *(ptr_u *)&local_280[32] = ((char *)((void *)v20)) + (uint64_t)v19 * 40;
                        do {
                            v21 = (struct s_1423fe0a0_33 *)v12->f0x10_64;
                            v22 = v12->f0xc_32;
                            if (v22 == 0) {
                                v23 = 0;
                                v24 = v21;
                            } else {
                                v24 = v21;
                                v25 = ((uint64_t)v22 << 4) + ((uint64_t)v22 << 5);
                                for (;;) {
                                    if ((int8_t)v24->f0xf_8 < 0) {
                                        *(uint128_t *)local_2b8 = *(uint128_u *)v24;
                                    } else {
                                        sub_1401bd1f0(((struct s_140008d40_0 *)(local_2b8)), ((void *)(v24->f0x0_64)), v24->f0x8_16);
                                    }
                                    if ((int8_t)v24->f0x1f_8 < 0) {
                                        *(uint128_u *)local_2a8 = *(uint128_u *)&v24->f0x10_64;
                                    } else {
                                        sub_1401bd1f0(((struct s_140008d40_0 *)(local_2a8)), ((void *)(v24->f0x10_64)), v24->f0x18_16);
                                    }
                                    *(uint8_t *)&local_2a8[20] = v24->f0x24_8;
                                    *(uint32_u *)&local_2a8[16] = v24->f0x20_32;
                                    *(uint32_u *)&local_2a8[24] = v24->f0x28_32;
                                    v26 = sub_14221cc00(((struct s_140008d40_0 *)(local_2a8)), ((struct s_140008d40_0 *)(((char *)((void *)v20)) + 16)));
                                    sub_1403c9020(((struct s_140008d40_0 *)(local_2a8)));
                                    sub_1403c9020(((struct s_140008d40_0 *)(local_2b8)));
                                    if ((uint8_t)v26 != 0) break;
                                    if (v25 == 48) {
                                        v24 = ((struct s_1423fe0a0_33 *)(((char *)((void *)v21)) + (uint64_t)v22 * 48));
                                        break;
                                    }
                                    v24 = ((struct s_1423fe0a0_33 *)(((char *)((void *)v24)) + 48));
                                    v25 = v25 - 48;
                                }
                                v12 = ((struct class_1461ddcd0 *)(*(ptr_u *)&local_2e8[40]));
                                v23 = v12->f0xc_32;
                                v21 = (struct s_1423fe0a0_33 *)v12->f0x10_64;
                            }
                            if ((uint64_t)v24 != (uint64_t)v23 * 48 + (uint64_t)v21 && (uint32_t)(((uint64_t)v24 - (uint64_t)v21) >> 4) * 0xaaaaaaab != -1) goto continue_b52;
                            sub_1401bd1f0(((struct s_140008d40_0 *)(local_2b8)), 0, 0);
                            sub_1401bd1f0(((struct s_140008d40_0 *)(local_2a8)), 0, 0);
                            *(uint8_t *)&local_2a8[20] = 0;
                            sub_14047eb00(((struct s_140008d40_0 *)(local_2b8)), ((struct s_140008d40_0 *)(v20)));
                            sub_14047eb00(((struct s_140008d40_0 *)(local_2a8)), ((struct s_140008d40_0 *)(((char *)((void *)v20)) + 16)));
                            *(uint32_u *)&local_2a8[16] = v20->f0x20_32;
                            *(uint8_t *)&local_2a8[20] = v20->f0x24_8;
                            *(uint32_u *)&local_2a8[24] = 1;
                            v27 = v12->f0xc_32;
                            if (v27 != v12->f0x8_32) {
                                v28 = v27;
                                v29 = (struct s_1423fe0a0_33 *)v12->f0x10_64;
                            } else {
                                v30 = (v27 < 2 ? 1 : v27 >> 1) + v27;
                                v29 = (struct s_1423fe0a0_33 *)sub_144d9c140(8, ((uint64_t)v30 << 4) + ((uint64_t)v30 << 5));
                                v31 = v12->f0xc_32;
                                if (v31 != 0) {
                                    v32 = (struct s_1423fe0a0_33 *)v12->f0x10_64;
                                    v33 = ((uint64_t)v31 << 4) + ((uint64_t)v31 << 5);
                                    v34 = 0;
                                    do {
                                        v35 = ((char *)((void *)v29)) + v34;
                                        if (v35 != NULL) {
                                            v36 = ((char *)((void *)v32)) + v34;
                                            *(uint128_u *)v35 = *(uint128_u *)v36;
                                            *(uint128_u *)v36 = 0;
                                            v37 = ((char *)(v36)) + 16;
                                            *(uint128_u *)(((char *)(v35)) + 16) = *(uint128_u *)v37;
                                            *(uint128_u *)v37 = 0;
                                            *(uint8_t *)(((char *)(v35)) + 36) = *(uint8_t *)(((char *)(v36)) + 36);
                                            *(uint32_u *)(((char *)(v35)) + 32) = *(uint32_u *)(((char *)(v36)) + 32);
                                            *(uint32_u *)(((char *)(v35)) + 40) = *(uint32_u *)(((char *)(v36)) + 40);
                                        }
                                        v34 = v34 + 48;
                                    } while (v33 != v34);
                                    do {
                                        sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)v32)) + 16)));
                                        sub_1403c9020(((struct s_140008d40_0 *)(v32)));
                                        v32 = ((struct s_1423fe0a0_33 *)(((char *)((void *)v32)) + 48));
                                        v33 = v33 - 48;
                                    } while (v33 != 0);
                                }
                                v38 = v12->f0x10_64;
                                if (v38 != 0) {
                                    sub_144d9c130(v38);
                                }
                                v12->f0x10_64 = (uint64_t)v29;
                                v12->f0x8_32 = v30;
                                v28 = v12->f0xc_32;
                            }
                            v12->f0xc_32 = v28 + 1;
                            if (v29 != NULL) {
                                v39 = ((char *)((void *)v29)) + (uint64_t)(uint32_t)v28 * 48;
                                if (*(int8_t *)&local_2b8[15] < 0) {
                                    *(uint128_u *)v39 = *(uint128_u *)local_2b8;
                                } else {
                                    sub_1401bd1f0(((struct s_140008d40_0 *)(v39)), ((void *)(*(uint64_u *)local_2b8)), *(uint16_u *)&local_2b8[8]);
                                }
                                v40 = ((char *)(v39)) + 16;
                                if (*(int8_t *)&local_2a8[15] < 0) {
                                    *(uint128_u *)v40 = *(uint128_u *)local_2a8;
                                } else {
                                    sub_1401bd1f0(((struct s_140008d40_0 *)(v40)), ((void *)(*(uint64_u *)local_2a8)), *(uint16_u *)&local_2a8[8]);
                                }
                                *(uint8_t *)(((char *)(v39)) + 36) = *(uint8_t *)&local_2a8[20];
                                *(uint32_u *)(((char *)(v39)) + 32) = *(uint32_u *)&local_2a8[16];
                                *(uint32_u *)(((char *)(v39)) + 40) = *(uint32_u *)&local_2a8[24];
                            }
                            v41 = (struct s_1423fe0a0_34 *)sub_144ddb100(v20->f0x20_32);
                            v41->f0xcc_32 = v41->f0xcc_32 + 1;
                            v42 = (struct s_1423fe0a0_32 *)v20->f0x0_64;
                            sub_1425abc60(((struct s_141208150_0 *)(v41)), ((void *)((int8_t)v20->f0xf_8 < 0 ? (uint64_t)v20 : (v42 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v42))), 0, 0);
                            sub_1403c9020(((struct s_140008d40_0 *)(local_2a8)));
                            sub_1403c9020(((struct s_140008d40_0 *)(local_2b8)));
                        continue_b52:
                            v20 = ((struct s_1423fe0a0_32 *)(((char *)((void *)v20)) + 40));
                        } while ((uint64_t)v20 != *(uint64_u *)&local_280[32]);
                    }
                }
                sub_145c90c10(((struct s_140006410_0 *)(*(uint64_u *)&local_2a8[32])));
                sub_142236c80(*(uint64_u *)&local_280[24]);
                v43 = v12->f0x28_32;
                if (v43 != 0) {
                    v44 = *(uint64_u *)(*(uint64_u *)&local_280[16] + 184);
                    v45 = (void *)v12->f0x30_64;
                    v46 = (uint8_t)v44 & 0x7f;
                    v47 = (uint32_t)v44 >> 7;
                    for (;;) {
                        v48 = v47 & (v43 - 1);
                        v49 = ((char *)(v45)) + (uint64_t)v48 * 400;
                        v50 = *(uint128_t *)v49;
                        v51 = movemask8x16(v_eq8x16(v50, v_shuffle8x16(v46, v46, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v51 != 0) {
                            v52 = (uint16_t)v51;
                            do {
                                v53 = ctz32(v52);
                                if (*(uint64_u *)(((char *)(v49)) + 16 + (uint64_t)v53 * 24) != v44) goto continue_1423fe5e3;
                                v54 = (v48 << 4) | v53;
                                if (v54 == -1) goto break_b77;
                                v55 = v54 >> 4;
                                v56 = v55;
                                v57 = v53 & 0xf;
                                v58 = v43;
                                for (;;) {
                                    v59 = v55;
                                    v60 = v59 * 400;
                                    v61 = ((char *)(v45)) + v60;
                                    v62 = *(uint128_t *)v61;
                                    v63 = movemask8x16(v_select8x16(v62, v_neg8x16(v62), v62) & v_ne8x16(v62, 0));
                                    v64 = v63 == 0 ? 16 : ctz32(v63);
                                    if (v55 != v56) {
                                        if (v64 == 0) break;
                                        v65 = ((char *)(v61)) + 16;
                                        v66 = 0;
                                        while ((v67 = (*(uint32_u *)v65 >> 7) & (uint32_t)(v58 - 1), (v56 < v67 ? (uint32_t)v58 : 0) + (v56 - v67) > (v55 < v67 ? (uint32_t)v58 : 0) + (v55 - v67))) {
                                            v66 = v66 + 1;
                                            if (v64 == v66) {
                                                v68 = v64;
                                                goto L_b74;
                                            }
                                            v65 = ((char *)(v65)) + 24;
                                        }
                                        v69 = v57;
                                        v70 = ((char *)(v45)) + (uint64_t)v56 * 400;
                                        *(uint8_t *)(((char *)(v70)) + v69) = *(uint8_t *)(((char *)(v61)) + v66);
                                        v71 = ((char *)(v70)) + v69 * 24;
                                        *(uint64_u *)(((char *)(v71)) + 16) = *(uint64_u *)v65;
                                        sub_1428cfbe0(((struct s_140095400_0 *)(((char *)(v71)) + 24)), ((struct s_140095400_0 *)(((char *)(v65)) + 8)));
                                        v45 = *(ptr_u *)(*(uint64_u *)&local_2e8[40] + 48);
                                        v61 = ((char *)(v45)) + v60;
                                        v72 = *(uint128_t *)v61;
                                        v73 = movemask8x16(v_select8x16(v72, v_neg8x16(v72), v72) & v_ne8x16(v72, 0));
                                        v68 = v73 == 0 ? 16 : ctz32(v73);
                                    } else {
                                        v68 = v64;
                                        v66 = v57;
                                    }
                                    v74 = v68 - 1;
                                    if (v74 != (uint32_t)v66) {
                                        v75 = (uint32_t)v66;
                                        *(uint8_t *)(((char *)(v61)) + v75) = *(uint8_t *)(((char *)(v61)) + v74);
                                        v76 = ((char *)(v61)) + (uint64_t)v74 * 24;
                                        v77 = ((char *)(v61)) + v75 * 24;
                                        *(uint64_u *)(((char *)(v77)) + 16) = *(uint64_u *)(((char *)(v76)) + 16);
                                        sub_1428cfbe0(((struct s_140095400_0 *)(((char *)(v77)) + 24)), ((struct s_140095400_0 *)(((char *)(v76)) + 24)));
                                        v45 = *(ptr_u *)(*(uint64_u *)&local_2e8[40] + 48);
                                        v56 = v59;
                                        v57 = v74;
                                    } else {
                                        v56 = v59;
                                        v57 = v66;
                                    }
                                L_b74:
                                    if ((uint32_t)v68 != 16) break;
                                    v78 = *(uint32_u *)(*(uint64_u *)&local_2e8[40] + 40);
                                    v55 = (v55 + 1) & (v78 - 1);
                                    v58 = v78;
                                }
                                v79 = (uint64_t)v56 * 400 + (uint64_t)v45;
                                v80 = v57;
                                *(uint8_t *)(v80 + v79) = 128;
                                sub_1410f2cb0(((struct s_140fc20d0_0 *)(v79 + v80 * 24 + 24)));
                                v81 = *(uint64_u *)&local_2e8[40] + 44;
                                *(uint32_u *)v81 = *(uint32_u *)v81 - 1;
                                goto break_b77;
                            continue_1423fe5e3:
                                v82 = (v52 - 1) & v52;
                                v52 = v82;
                            } while (v52 != 0);
                        }
                        if (movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0)) != 0) break;
                        v47 = v48 + 1;
                    }
                }
            break_b77:
                v83 = *(uint16_u *)&local_280[10];
                if (v83 == 0) {
                    return;
                }
                sub_141ceb350(((struct s_140008d40_0 *)(*(uint64_u *)local_280)), v83);
                return;
            continue_1423fe12a:
                v84 = (v10 - 1) & v10;
                v10 = v84;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return;
}
