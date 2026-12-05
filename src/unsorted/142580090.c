#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142580090.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400042c0.h"
#include "unsorted/140107ca0.h"
#include "unsorted/1406d2a60.h"
#include "unsorted/140f45470.h"
#include "unsorted/141f8a920.h"
#include "unsorted/1425694a0.h"
#include "unsorted/14256b890.h"
#include "unsorted/14257ff60.h"
#include "unsorted/144d9a260.h"

void sub_142580090(void)
{
    struct s_142580090_32 *v1;
    struct s_142580090_33 *v2, *v4;
    uint16_t v3, v5, v12, v14;
    void *v6, *v8, *v9, *v15, *v17, *v18;
    uint64_t v7, v10, v16, v19, v20, v21, v22, v23, v24;
    struct s_142580090_34 *v11, *v13;

    sub_1425802c0(*(uint64_u *)&g_149dc62c8);
    v1 = *(ptr_u *)&g_149dc62c8;
    if (v1 == NULL) {
        *(uint64_u *)&g_149dc62c8 = 0;
        return;
    }
    v2 = (struct s_142580090_33 *)v1->f0x68_64;
    v3 = v1->f0x62_16;
    if (v3 != 0) {
        v4 = v2;
        do {
            v5 = v4->f0xa_16;
            if (v5 == 0) goto continue_b10;
            v6 = (void *)v4->f0x0_64;
            v7 = 0;
            do {
                v8 = v6 + v7;
                *(uint32_u *)(v8 + 12) = 0;
                v9 = v8 + 16;
                v10 = *(uint64_u *)v9;
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
                *(uint32_u *)(v8 + 8) = 0;
                *(uint64_u *)v9 = 0;
                v7 = v7 + 24;
            } while ((uint64_t)((uint32_t)v5 << 3) * 3 != v7);
            if (v6 != NULL) {
                sub_144d9c130(v6);
            }
        continue_b10:
            v4 = (void *)v4 + 16;
        } while ((uint64_t)v4 != ((uint32_t)v3 << 4) + (uint64_t)v2);
        v2 = (struct s_142580090_33 *)v1->f0x68_64;
    }
    v1->f0x62_16 = 0;
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    v1->f0x60_16 = 0;
    v1->f0x68_64 = 0;
    v11 = (struct s_142580090_34 *)v1->f0x58_64;
    v12 = v1->f0x52_16;
    if (v12 != 0) {
        v13 = v11;
        do {
            v14 = v13->f0xa_16;
            if (v14 == 0) goto continue_b23;
            v15 = (void *)v13->f0x0_64;
            v16 = 0;
            do {
                v17 = v15 + v16;
                *(uint32_u *)(v17 + 12) = 0;
                v18 = v17 + 16;
                v19 = *(uint64_u *)v18;
                if (v19 != 0) {
                    sub_144d9c130(v19);
                }
                *(uint32_u *)(v17 + 8) = 0;
                *(uint64_u *)v18 = 0;
                v16 = v16 + 24;
            } while ((uint64_t)((uint32_t)v14 << 3) * 3 != v16);
            if (v15 != NULL) {
                sub_144d9c130(v15);
            }
        continue_b23:
            v13 = (void *)v13 + 16;
        } while ((uint64_t)v13 != ((uint32_t)v12 << 4) + (uint64_t)v11);
        v11 = (struct s_142580090_34 *)v1->f0x58_64;
    }
    v1->f0x52_16 = 0;
    if (v11 != NULL) {
        sub_144d9c130(v11);
    }
    v1->f0x50_16 = 0;
    v1->f0x58_64 = 0;
    sub_142580790((void *)v1 + 64);
    v20 = v1->f0x48_64;
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    v1->f0x40_32 = 0;
    v1->f0x48_64 = 0;
    sub_142580790((void *)v1 + 48);
    v21 = v1->f0x38_64;
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    v1->f0x30_32 = 0;
    v1->f0x38_64 = 0;
    sub_142580790((void *)v1 + 32);
    v22 = v1->f0x28_64;
    if (v22 != 0) {
        sub_144d9c130(v22);
    }
    v1->f0x20_32 = 0;
    v1->f0x28_64 = 0;
    sub_142580790((void *)v1 + 16);
    v23 = v1->f0x18_64;
    if (v23 != 0) {
        sub_144d9c130(v23);
    }
    v1->f0x10_32 = 0;
    v1->f0x18_64 = 0;
    sub_140f45470(v1);
    v24 = v1->f0x8_64;
    if (v24 != 0) {
        sub_144d9c130(v24);
    }
    sub_144d9c130(v1);
    *(uint64_u *)&g_149dc62c8 = 0;
    return;
}

void sub_1425802c0(struct s_1425802c0_0 *a1)
{
    struct s_1425802c0_32 *v1;
    uint64_t v2, v4, v6, v8, v14, v17, v23, v26, v30, v32, v43, v45, v58, v60, v61;
    struct s_1425802c0_33 *v3;
    struct s_1425802c0_34 *v5;
    struct s_1425802c0_35 *v7;
    struct s_1425802c0_36 *v9, *v11;
    uint16_t v10, v12, v19, v21;
    void *v13, *v15, *v16, *v22, *v24, *v25, *v27, *v29, *v31, *v33, *v34, *v35, *v37, *v40, *v42, *v44,
        *v46, *v47, *v48, *v50, *v54;
    struct s_1425802c0_37 *v18, *v20;
    uint32_t v28, v36, v38, v39, v41, v49, v51, v52, v53, v55, v56, v57, v59, v62, v63;
    uint8_t local_58[24];

    sub_140f45470(a1);
    v1 = (struct s_1425802c0_32 *)sub_142580080(a1, 0);
    sub_142580790(v1);
    v2 = v1->f0x8_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    v1->f0x8_64 = 0;
    v1->f0x0_32 = 0;
    v3 = (struct s_1425802c0_33 *)sub_142580080(a1, 1);
    sub_142580790(v3);
    v4 = v3->f0x8_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    v3->f0x8_64 = 0;
    v3->f0x0_32 = 0;
    v5 = (struct s_1425802c0_34 *)sub_142580080(a1, 2);
    sub_142580790(v5);
    v6 = v5->f0x8_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    v5->f0x8_64 = 0;
    v5->f0x0_32 = 0;
    v7 = (struct s_1425802c0_35 *)sub_142580080(a1, 3);
    sub_142580790(v7);
    v8 = v7->f0x8_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    v7->f0x8_64 = 0;
    v7->f0x0_32 = 0;
    v9 = (struct s_1425802c0_36 *)a1->f0x58_64;
    v10 = a1->f0x52_16;
    if (v10 != 0) {
        v11 = v9;
        do {
            v12 = v11->f0xa_16;
            if (v12 == 0) goto continue_b17;
            v13 = (void *)v11->f0x0_64;
            v14 = 0;
            do {
                v15 = v13 + v14;
                *(uint32_u *)(v15 + 12) = 0;
                v16 = v15 + 16;
                v17 = *(uint64_u *)v16;
                if (v17 != 0) {
                    sub_144d9c130(v17);
                }
                *(uint32_u *)(v15 + 8) = 0;
                *(uint64_u *)v16 = 0;
                v14 = v14 + 24;
            } while ((uint64_t)((uint32_t)v12 << 3) * 3 != v14);
            if (v13 != NULL) {
                sub_144d9c130(v13);
            }
        continue_b17:
            v11 = (void *)v11 + 16;
        } while ((uint64_t)v11 != ((uint32_t)v10 << 4) + (uint64_t)v9);
        v9 = (struct s_1425802c0_36 *)a1->f0x58_64;
    }
    a1->f0x52_16 = 0;
    if (v9 != NULL) {
        sub_144d9c130(v9);
    }
    a1->f0x58_64 = 0;
    a1->f0x50_16 = 0;
    v18 = (struct s_1425802c0_37 *)a1->f0x68_64;
    v19 = a1->f0x62_16;
    if (v19 != 0) {
        v20 = v18;
        do {
            v21 = v20->f0xa_16;
            if (v21 == 0) goto continue_b30;
            v22 = (void *)v20->f0x0_64;
            v23 = 0;
            do {
                v24 = v22 + v23;
                *(uint32_u *)(v24 + 12) = 0;
                v25 = v24 + 16;
                v26 = *(uint64_u *)v25;
                if (v26 != 0) {
                    sub_144d9c130(v26);
                }
                *(uint32_u *)(v24 + 8) = 0;
                *(uint64_u *)v25 = 0;
                v23 = v23 + 24;
            } while ((uint64_t)((uint32_t)v21 << 3) * 3 != v23);
            if (v22 != NULL) {
                sub_144d9c130(v22);
            }
        continue_b30:
            v20 = (void *)v20 + 16;
        } while ((uint64_t)v20 != ((uint32_t)v19 << 4) + (uint64_t)v18);
        v18 = (struct s_1425802c0_37 *)a1->f0x68_64;
    }
    a1->f0x62_16 = 0;
    if (v18 != NULL) {
        sub_144d9c130(v18);
    }
    a1->f0x68_64 = 0;
    a1->f0x60_16 = 0;
    v27 = *(ptr_u *)&g_14764a758;
    v28 = *(uint32_u *)&g_14764a750;
    if (v28 != 0) {
        v29 = v27;
        do {
            v30 = 0;
            do {
                v31 = v29 + v30;
                if (sub_overflow_s8(0, *(uint8_t *)v31)) goto continue_b46;
                *(uint8_t *)v31 = 128;
                v32 = (uint64_t)v29 + 16 + v30 * 24;
                v33 = (void *)(v32 + 16);
                v34 = *(ptr_u *)v33;
                v35 = (void *)(v32 + 12);
                v36 = *(uint32_u *)v35;
                v37 = v34;
                v38 = v36;
                while (v38 != 0) {
                    if (*(uint64_u *)v37 != 0) {
                        v39 = v38 - 1;
                        *(uint64_u *)v37 = 0;
                        *(uint32_u *)v35 = v39;
                        v38 = v39;
                    }
                    v37 = v37 + 8;
                }
                if (v34 != NULL) {
                    sub_144d9c130(v34);
                }
                *(uint32_u *)(v32 + 8) = 0;
                *(uint64_u *)v33 = 0;
            continue_b46:
                v30 = v30 + 1;
            } while (v30 != 16);
            v29 = v29 + 400;
        } while ((uint64_t)v29 != (uint64_t)v28 * 400 + (uint64_t)v27);
        v27 = *(ptr_u *)&g_14764a758;
    }
    *(uint32_u *)&g_14764a754 = 0;
    if (v27 != NULL) {
        sub_144d9c130(v27);
    }
    v40 = *(ptr_u *)&g_14764a768;
    v41 = *(uint32_u *)&g_14764a760;
    *(uint64_u *)&g_14764a758 = 0;
    *(uint32_u *)&g_14764a750 = 0;
    if (v41 != 0) {
        v42 = v40;
        do {
            v43 = 0;
            do {
                v44 = v42 + v43;
                if (sub_overflow_s8(0, *(uint8_t *)v44)) goto continue_b63;
                *(uint8_t *)v44 = 128;
                v45 = (uint64_t)v42 + 16 + v43 * 24;
                v46 = (void *)(v45 + 16);
                v47 = *(ptr_u *)v46;
                v48 = (void *)(v45 + 12);
                v49 = *(uint32_u *)v48;
                v50 = v47;
                v51 = v49;
                while (v51 != 0) {
                    if (*(uint64_u *)v50 != 0) {
                        v52 = v51 - 1;
                        *(uint64_u *)v50 = 0;
                        *(uint32_u *)v48 = v52;
                        v51 = v52;
                    }
                    v50 = v50 + 8;
                }
                if (v47 != NULL) {
                    sub_144d9c130(v47);
                }
                *(uint32_u *)(v45 + 8) = 0;
                *(uint64_u *)v46 = 0;
            continue_b63:
                v43 = v43 + 1;
            } while (v43 != 16);
            v42 = v42 + 400;
        } while ((uint64_t)v42 != (uint64_t)v41 * 400 + (uint64_t)v40);
        v40 = *(ptr_u *)&g_14764a768;
    }
    *(uint32_u *)&g_14764a764 = 0;
    if (v40 != NULL) {
        sub_144d9c130(v40);
    }
    v53 = *(uint32_u *)&g_14764a770;
    v54 = *(ptr_u *)&g_14764a778;
    *(uint64_u *)&g_14764a768 = 0;
    *(uint32_u *)&g_14764a760 = 0;
    v55 = v53 << 4;
    if (v55 == 0) {
        v56 = 0;
    } else {
        v56 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v54 + (uint64_t)(v56 >> 4) * 2192 + (v56 & 0xf)))) break;
            v57 = v56 + 1;
            if (v55 == v57) {
                v56 = v55;
                break;
            }
            v56 = v57;
        }
    }
    v58 = (uint64_t)(v53 & 0xfffffff) * 2192;
    v59 = v56 & 0xf;
    v60 = (uint64_t)(v56 >> 4) * 2192 + ((v59 << 7) + ((uint64_t)v59 << 3));
    if (v60 == v58) {
        sub_14256c880(&g_14764a770);
        return;
    }
    v61 = v60 + 16;
    do {
        sub_141f8a920(local_58);
        sub_140107cf0(local_58, v54 + 8 + v61, 0);
        if (v56 == v55) {
            v62 = v55;
            goto continue_b84;
        }
        v62 = v56 + 1;
        for (;;) {
            if (v62 >= v55) {
                if (v62 == v55) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v54 + (uint64_t)(v62 >> 4) * 2192 + (v62 & 0xf)))) goto continue_b84;
            v62 = v62 + 1;
        }
        v62 = v55;
    continue_b84:
        v63 = v62 & 0xf;
        v61 = (uint64_t)(v62 >> 4) * 2192 + ((v63 << 7) + ((uint64_t)v63 << 3)) + 16;
        v56 = v62;
    } while (v61 != v58 + 16);
    sub_14256c880(&g_14764a770);
    return;
}

void sub_142580790(struct s_142580790_0 *a1)
{
    uint32_t v1;
    void *v2, *v4, *v6, *v8, *v10, *v12, *v14, *v16, *v18, *v20, *v22, *v24, *v26, *v28, *v30, *v32, *v34;
    uint64_t v3, v5, v7, v9, v11, v13, v15, v17, v19, v21, v23, v25, v27, v29, v31, v33, v35;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = 0;
    do {
        v4 = v2 + v3;
        if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
            *(uint8_t *)v4 = 128;
            if (*(uint16_u *)(v4 + 50) != 0) {
                v5 = *(uint64_u *)(v4 + 40);
                if (v5 != 0) {
                    sub_144d9c130(v5);
                }
            }
        }
        v6 = v4 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
            *(uint8_t *)v6 = 128;
            if (*(uint16_u *)(v4 + 106) != 0) {
                v7 = *(uint64_u *)(v4 + 96);
                if (v7 != 0) {
                    sub_144d9c130(v7);
                }
            }
        }
        v8 = v4 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
            *(uint8_t *)v8 = 128;
            if (*(uint16_u *)(v4 + 162) != 0) {
                v9 = *(uint64_u *)(v4 + 152);
                if (v9 != 0) {
                    sub_144d9c130(v9);
                }
            }
        }
        v10 = v4 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
            *(uint8_t *)v10 = 128;
            if (*(uint16_u *)(v4 + 218) != 0) {
                v11 = *(uint64_u *)(v4 + 208);
                if (v11 != 0) {
                    sub_144d9c130(v11);
                }
            }
        }
        v12 = v4 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
            *(uint8_t *)v12 = 128;
            if (*(uint16_u *)(v4 + 274) != 0) {
                v13 = *(uint64_u *)(v4 + 264);
                if (v13 != 0) {
                    sub_144d9c130(v13);
                }
            }
        }
        v14 = v4 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
            *(uint8_t *)v14 = 128;
            if (*(uint16_u *)(v4 + 330) != 0) {
                v15 = *(uint64_u *)(v4 + 320);
                if (v15 != 0) {
                    sub_144d9c130(v15);
                }
            }
        }
        v16 = v4 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            *(uint8_t *)v16 = 128;
            if (*(uint16_u *)(v4 + 386) != 0) {
                v17 = *(uint64_u *)(v4 + 376);
                if (v17 != 0) {
                    sub_144d9c130(v17);
                }
            }
        }
        v18 = v4 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
            if (*(uint16_u *)(v4 + 442) != 0) {
                v19 = *(uint64_u *)(v4 + 432);
                if (v19 != 0) {
                    sub_144d9c130(v19);
                }
            }
        }
        v20 = v4 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
            if (*(uint16_u *)(v4 + 498) != 0) {
                v21 = *(uint64_u *)(v4 + 488);
                if (v21 != 0) {
                    sub_144d9c130(v21);
                }
            }
        }
        v22 = v4 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
            *(uint8_t *)v22 = 128;
            if (*(uint16_u *)(v4 + 554) != 0) {
                v23 = *(uint64_u *)(v4 + 544);
                if (v23 != 0) {
                    sub_144d9c130(v23);
                }
            }
        }
        v24 = v4 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
            *(uint8_t *)v24 = 128;
            if (*(uint16_u *)(v4 + 610) != 0) {
                v25 = *(uint64_u *)(v4 + 600);
                if (v25 != 0) {
                    sub_144d9c130(v25);
                }
            }
        }
        v26 = v4 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            *(uint8_t *)v26 = 128;
            if (*(uint16_u *)(v4 + 666) != 0) {
                v27 = *(uint64_u *)(v4 + 656);
                if (v27 != 0) {
                    sub_144d9c130(v27);
                }
            }
        }
        v28 = v4 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
            *(uint8_t *)v28 = 128;
            if (*(uint16_u *)(v4 + 722) != 0) {
                v29 = *(uint64_u *)(v4 + 712);
                if (v29 != 0) {
                    sub_144d9c130(v29);
                }
            }
        }
        v30 = v4 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
            *(uint8_t *)v30 = 128;
            if (*(uint16_u *)(v4 + 778) != 0) {
                v31 = *(uint64_u *)(v4 + 768);
                if (v31 != 0) {
                    sub_144d9c130(v31);
                }
            }
        }
        v32 = v4 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
            *(uint8_t *)v32 = 128;
            if (*(uint16_u *)(v4 + 834) != 0) {
                v33 = *(uint64_u *)(v4 + 824);
                if (v33 != 0) {
                    sub_144d9c130(v33);
                }
            }
        }
        v34 = v4 + 15;
        if (sub_overflow_s8(0, *(uint8_t *)v34)) goto continue_b66;
        *(uint8_t *)v34 = 128;
        if (*(uint16_u *)(v4 + 890) == 0) goto continue_b66;
        v35 = *(uint64_u *)(v4 + 880);
        if (v35 != 0) {
            sub_144d9c130(v35);
        }
    continue_b66:
        v3 = v3 + 912;
    } while ((uint64_t)v1 * 912 != v3);
    a1->f0x4_32 = 0;
    return;
}
